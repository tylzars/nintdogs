#include "main/code_020d8594.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02068744.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "code_0206b374.h"
#include "code_02088dd0.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d6808.h"
#include "main/code_020df8dc.h"
#include "registers.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0209be34.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d44f4.h"
#include "screen_data_unpack.h"
#include "code_0208e824.h"
#include "code_02090d30.h"
#include "code_0208cc84.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020ea53c.h"
#include "vram_transfer_queue.h"
#include "main/code_020e11cc.h"
#include "code_02070c3c.h"
#include "code_02077f1c.h"
#include "code_020782bc.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "model_set_and_texture_getters.h"
#include "main/data_02130fb0.h"
#include "main/data_021314d4.h"

struct FieldWork *gFieldWork;

struct WalkData *gWalkData;

s32 ReleaseFieldDisplay(void) {
    s32 value;

    gScreenSwap = NULL;
    DisableAllBanksAndNullDisplaySettings();
    value = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (value == 0) {
        value = reg_GX_POWCNT | 0x8000;
        reg_GX_POWCNT = value;
    }
    return value;
}

s32 ApplyFieldDisplay(void) {
    s32 disp3dControl;

    InitDisplayFromSettings(gScreenSwap->mDisplaySettings);
    disp3dControl = (reg_G3X_DISP3DCNT & 0xffffcffd) | 2;
    reg_G3X_DISP3DCNT = disp3dControl;
    return disp3dControl;
}

void DrawSubScreenCaptureObjs(void) {
    s32 y;
    s32 charRow;
    s32 x;
    s32 charCol;
    struct OamEntry obj;

    if (gScreenSwap->mSwapTimer == 0) {
        return;
    }
    for (y = 0, charRow = 0; y < 0xc0; y += 0x40, charRow += 8) {
        for (x = 0, charCol = 0; x < 0x100; x += 0x40, charCol += 8) {
            obj.mAttr01 = (y & 0xff) | 0xc0000c00 | (x & 0x1ff) << 0x10;
            obj.mCharAttr = (charCol + ((u32) charRow << 5) + 0x100) | 0xfc00;
            AddOamBufferEntry(gFieldWork->mSubOam, &obj);
        }
    }
}

void ToggleFieldCaptureScreen(struct ScreenSwap *fieldDisplay) {
    s32 screen;

    screen = fieldDisplay->mSwapped;
    GetFieldCamera()->mCamera.mScreenHalfBits = screen;
    fieldDisplay->mSwapped ^= 1;
    if (fieldDisplay->mSwapped == 0) {
        reg_GX_POWCNT |= 0x8000;
        GX_SetBankForSubOBJ(8);
        GX_ResetBankForSubBG();
        GX_SetBankForLCDC(4);
        *(volatile s32 *) 0x4000064 = 0x80360010;
        GX_SetGraphicsMode(1, 0, 1);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (fieldDisplay->mMainPlaneMask << 8);
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
        GXS_SetGraphicsMode(3);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1000;
        return;
    }
    reg_GX_POWCNT &= ~0x8000;
    GX_SetBankForSubBG(4);
    GX_ResetBankForSubOBJ();
    GX_SetBankForLCDC(8);
    *(volatile s32 *) 0x4000064 = 0x80370010;
    GX_SetGraphicsMode(1, 0, 1);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (fieldDisplay->mMainPlaneMask << 8);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    GXS_SetGraphicsMode(3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4284;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT &= ~0x40;
}

s32 UpdateFieldCapture(void) {
    s32 layerPending;
    s32 layout;
    struct ScreenSwap *doneDisplay;
    s32 frames;
    s32 framesLeft;
    struct FieldCamera *camera;

    if (gScreenSwap->mSwapTimer != 0) {
        ToggleFieldCaptureScreen(gScreenSwap);
        frames = gScreenSwap->mSwapTimer;
        if (frames <= 0) {
            return (s32) &gScreenSwap;
        }
        gScreenSwap->mSwapTimer = frames - 1;
        framesLeft = gScreenSwap->mSwapTimer;
        if (framesLeft != 0) {
            return framesLeft;
        }
        camera = GetFieldCamera();
        camera->mCamera.mScreenHalfBits ^= 1;
        return (s32) camera;
    }
    layerPending = gScreenSwap->mRestorePending;
    if (layerPending == 0) {
        return layerPending;
    }
    GX_SetBankForSubOBJ(8);
    layout = gScreenSwap->mRestoreMode;
    switch (layout) {
        case 1:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1300;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0xc00;
            break;
        case 2:
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
            break;
    }
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT &= ~0x40;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xf00;
    doneDisplay = gScreenSwap;
    doneDisplay->mRestorePending = 0;
    return (s32) doneDisplay;
}

void StopFieldCapture(s32 layout) {
    struct ScreenSwap *fieldDisplay;
    struct FieldCamera *camera;

    gScreenSwap->mRestorePending = 1;
    gScreenSwap->mRestoreMode = layout;
    fieldDisplay = gScreenSwap;
    if (fieldDisplay->mSwapped != 1) {
        fieldDisplay->mSwapTimer = 1;
        return;
    }
    fieldDisplay->mSwapTimer = 0;
    camera = GetFieldCamera();
    camera->mCamera.mScreenHalfBits ^= 1;
}

void StartFieldCapture(void) {
    struct FieldCamera *camera;

    gScreenSwap->mSwapTimer = -1;
    camera = GetFieldCamera();
    camera->mCamera.mScreenHalfBits ^= 1;
}

static inline void ResetItemUseCounts(struct ItemUseCount *counts) {
    s16 i;
    s16 zero;

    zero = 0;
    for (i = 0; i < 3; i++) {
        counts->mUnk_02 = 1;
        counts->mItemId = -1;
        counts->mCount = zero;
        counts++;
    }
}

BOOL RepairSaveData(struct BootScreen *screen) {
    s32 intact;
    s16 i;
    s16 j;
    struct DogSaveData *dog;
    s32 broken;
    s16 v9;
    struct DogSaveData *v11;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v12;
    s16 v17;
    struct ItemUseCount *v18;
    s32 v19;
    s16 v20;
    struct DogSaveData *v21;
    s16 v22;
    s32 v23;
    struct DogSaveData *v25;
    s16 v26;
    struct DogSaveData *v27;
    s16 v28;
    struct DogSaveData *v29;
    s32 v30;
    struct ItemUseCount b4[4];

    intact = 1;
    if (LoadRegistryBlock() == 1) {
        screen->mSaveBroken = intact;
        return 0;
    }
    if (LoadFriendBlock() == 1) {
        intact = 0;
    }
    if (LoadSaveBlock(screen->mSaveHeap, 3, 0) == 1) {
        intact = 0;
    }
    for (i = 0; i < 3; i++) {
        if (LoadDogBlock(i) == 1) {
            intact = 0;
        }
    }
    for (j = 0; j < 3; j++) {
        dog = GetDog(j);
        broken = LoadSoundColBlock(j);
        if (dog->mBreed != 0xffff && broken == 1) {
            ResetDog(j);
            intact = 0;
        }
    }
    ResetItemUseCounts(b4);
    for (v9 = 0; v9 < 3; v9++) {
        v11 = GetDog(v9);
        if (v11->mBreed != 0xffff && (v12 = v11->mWornItemId) >= 0) {
            v13 = -1;
            for (v14 = 0; v14 < 3; v14++) {
                if (v12 == b4[v14].mItemId) {
                    v13 = v14;
                    break;
                }
            }
            if (v13 < 0) {
                v15 = -1;
                for (v16 = 0; v16 < 3; v16++) {
                    if (b4[v16].mItemId == -1) {
                        v15 = v16;
                        break;
                    }
                }
                b4[v15].mItemId = v12;
                b4[v15].mCount = 1;
            } else {
                b4[v13].mCount++;
            }
        }
    }
    v18 = b4;
    for (v17 = 0; v17 < 3; v17++) {
        v19 = v18->mItemId;
        if (v19 >= 0 && v18->mCount > GetItemCount(1, v19)) {
            for (v20 = 0; v20 < 3; v20++) {
                v21 = GetDog(v20);
                if (v21->mBreed != 0xffff && v21->mWornItemId == v18->mItemId) {
                    RemoveDogAccessory(v20);
                }
            }
        }
        v18++;
    }
    v23 = 0;
    for (v22 = 0; v22 < 5; v22++) {
        if (LoadSaveBlock(screen->mSaveHeap, 4, (u16) v22) == 1) {
            intact = 0;
        }
        v25 = GetHotelDog(v22);
        if (v25->mBreed != 0xffff) {
            for (v26 = 0; v26 < 3; v26++) {
                v27 = GetDog(v26);
                if (v25->mOwnerID.mFirstWord == v27->mOwnerID.mFirstWord &&
                    v25->mOwnerID.mSecondWord == v27->mOwnerID.mSecondWord) {
                    if (v25->mDogSerial == v27->mOwnerTag.mSerial && v25->mSerialRandom == v27->mOwnerTag.mRandomTag) {
                        ResetHotelDog(v22);
                        intact = 0;
                    }
                }
            }
        }
    }
    for (v28 = 0; v28 < 5; v28++) {
        v29 = GetHotelDog(v28);
        v30 = LoadSaveBlock(screen->mSaveHeap, 5, (u16) v28);
        if (v29->mBreed != 0xffff && v30 == 1) {
            ResetHotelDog(v28);
            intact = 0;
        }
    }
    if (HasAnyDog() == 0 && IsMoneyBelowStart() != 0) {
        SetMoney(data_021314ec);
    }
    return intact;
}

void ApplySaveData(struct BootScreen *screen) {
    s16 i;
    struct DogSaveData *dog;
    struct RTCDate date;
    struct RTCTime time;

    for (i = 0; i < 3; i++) {
        dog = GetDog(i);
        if (dog->mBreed != 0xffff) {
            ReadRtcDateAndTime(&date, &time);
            if (IsTimeStampValid(&dog->mContestStamp) != 0) {
                MeasureSecondsSinceStamp(&dog->mContestStamp, &date, &time);
            }
            if (IsTimeStampValid(&dog->mWalkStamp) != 0) {
                MeasureSecondsSinceStamp(&dog->mWalkStamp, &date, &time);
            }
            if (IsTimeStampValid(&dog->mLessonStamp) != 0) {
                MeasureSecondsSinceStamp(&dog->mLessonStamp, &date, &time);
            }
        }
    }
    InitOwnerProfileIfEmpty();
    if (TryFinishInteriorOrder() != 0) {
        RequestInteriorNotice();
    }
    CopyStoredVoice(gVoice);
    SetVoiceMicGain(GetMicGain());
    if (IsBacklightAutoOffEnabled() != 0) {
        gSleepState->mFlags |= SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
        gSleepState->mNoInputFrames = 0;
    } else {
        gSleepState->mFlags &= ~SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
    }
    screen->mHasDog = HasAnyDog();
    screen->mState = 0xd;
    screen->mStateFrames = 0;
}

void UpdateBootScreenPrompt(struct BootScreen *screen) {
    struct MessageWindow *window;
    s32 choice;

    window = gMessageWindow;
    if (window->mIsClosed == 0) {
        return;
    }
    choice = window->mChoice;
    switch (choice) {
        default:
            return;
        case 0:
            if (IsMacAddressSet() == 0) {
                screen->mState = 0xf;
                screen->mStateFrames = 0;
                OpenMessageWindow(1, 0x837, NULL, NULL, NULL);
                return;
            }
            screen->mState = 0x10;
            screen->mStateFrames = 0;
            return;
        case 1:
            screen->mState = 0x11;
            screen->mStateFrames = 0;
            DisableWirelessSearch();
            return;
    }
}

struct DisplaySettings *CreateBootScreenDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = 4;
    params.mSubDisplayMask = 4;
    params.mDispMode = 1;
    params.mMainBgMode = 0;
    params.mBg0As = 0;
    params.mSubBgMode = 0;
    EnableMessageWindowPlanes(&params);
    params.mBankForBG = 3;
    params.mBankForSubBG = 4;
    params.mBankForOBJ = 0x40;
    display = CreateDisplaySettings(heap, &params);
    SetBg2RecordParams(&display->mMainBgRecords, 3, 0, 0, 0, 6, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 3, 0, 0, 0, 6, 1);
    SetMessageWindowBgs(display);
    return display;
}

struct BootScreen *CreateBootScreen(NNSFndHeapHandle heap, s32 *result) {
    struct BootScreen *screen;
    volatile u16 zero;
    volatile u16 zero2;

    screen = HeapAlloc(heap, 0x1ac);
    screen->mResult = result;
    screen->mState = 0;
    screen->mStateFrames = 0;
    screen->mDone = 0;
    screen->mSaveBroken = NULL;
    screen->mMainChars = NULL;
    screen->mMainPalette = NULL;
    screen->mMainScreenMap = NULL;
    screen->mSubChars = NULL;
    screen->mSubPalette = NULL;
    screen->mSubScreenMap = NULL;
    screen->mHasDog = NULL;
    screen->mSaveHeap = CreateFrmHeapFromFront(heap, 0x40000);
    zero = 0;
    MIi_CpuClear16(zero, screen->mUnk_30, 0x13c);
    zero2 = 0;
    MIi_CpuClear16(zero2, screen->mUnk_16c, 0x40);
    return screen;
}

char gNinlogoDNcgrName[16] = "/ninlogo_d.NCGR";
char gNinlogoDNclrName[16] = "/ninlogo_d.NCLR";
char gNinlogoDNscrName[16] = "/ninlogo_d.NSCR";
char gNinlogoNcgrName[] = "/ninlogo.NCGR";
char gNinlogoNclrName[] = "/ninlogo.NCLR";
char gNinlogoNscrName[] = "/ninlogo.NSCR";
s32 gFieldModelDrop = 0x199;

void InitBootScreen(s32 *result) {
    NNSFndHeapHandle heap;
    struct DisplaySettings *display;
    void *charFile;
    void *plttFile;
    NNSG2dBinaryFileHeader *screenFile;
    void *subCharFile;
    void *subPlttFile;
    NNSG2dBinaryFileHeader *subScreenFile;
    struct DebugMonitorParams heapParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapParams.mGroupId = 0xff;
    heapParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    LoadSceneDirArchive(heap, 0);
    LoadMessageFile(heap, 1);
    display = CreateBootScreenDisplay(heap);
    CreateVramTransferQueue(heap);
    gBootScreen = CreateBootScreen(heap, result);
    charFile = FindSceneDirFile(gNinlogoNcgrName);
    plttFile = FindSceneDirFile(gNinlogoNclrName);
    screenFile = FindSceneDirFile(gNinlogoNscrName);
    gBootScreen->mMainChars = LoadNcgrData(charFile);
    gBootScreen->mMainPalette = LoadNclrData(plttFile);
    NNS_G2dGetUnpackedScreenData(screenFile, &gBootScreen->mMainScreenMap);
    subCharFile = FindSceneDirFile(gNinlogoDNcgrName);
    subPlttFile = FindSceneDirFile(gNinlogoDNclrName);
    subScreenFile = FindSceneDirFile(gNinlogoDNscrName);
    gBootScreen->mSubChars = LoadNcgrData(subCharFile);
    gBootScreen->mSubPalette = LoadNclrData(subPlttFile);
    NNS_G2dGetUnpackedScreenData(subScreenFile, &gBootScreen->mSubScreenMap);
    InitDisplayFromSettings(display);
    GX_LoadBG2Char(gBootScreen->mMainChars->mRawData, 0, 0x8000);
    GX_LoadBG2Scr(&gBootScreen->mMainScreenMap->mData, 0, 0x800);
    GX_LoadBGPltt(gBootScreen->mMainPalette->mRawData, 0, 0x40);
    GXS_LoadBG2Char(gBootScreen->mSubChars->mRawData, 0, 0x8000);
    GXS_LoadBG2Scr(&gBootScreen->mSubScreenMap->mData, 0, 0x800);
    GXS_LoadBGPltt(gBootScreen->mSubPalette->mRawData, 0, 0x1c0);
    UploadMessageWindow();
    WaitIrqAndTurnOnDisplays();
}

static inline void StartSaveDataReset(struct BootScreen *screen) {
    LoadAllSaveBlocks(screen->mSaveHeap);
    if (IsSaveCardOk() != 0) {
        screen->mState = 5;
        screen->mStateFrames = 0;
        OpenMessageWindow(1, 0x835, 1, NULL, NULL);
        PlayCommonSound(0x43);
        InvalidateSaveEntry(0, 0, 0);
        StartSaveQueue();
        QueueSaveEntry(0, 0, 0, 1);
    } else {
        screen->mState = 9;
        screen->mStateFrames = 0;
        OpenMessageWindow(1, 0x838, NULL, NULL, NULL);
    }
}

void UpdateBootScreen(void) {
    struct BootScreen *screen;

    screen = gBootScreen;
    switch (screen->mState) {
        case 0:
            if (AreBrightnessFadesClear() == 0) {
                return;
            }
            screen->mState = 1;
            screen->mStateFrames = 0;
            PlayRandomSequence();
            break;
        case 1:
            InitDogAnmFileIds();
            screen->mState = 2;
            screen->mStateFrames = 0;
            break;
        case 2:
            if ((u16) (gKeyState.mDown & 0xf03) == 0xf03) {
                screen->mState = 3;
                screen->mStateFrames = 0;
                OpenMessageWindow(1, 0x834, NULL, NULL, NULL);
            } else if (screen->mStateFrames >= 10) {
                screen->mState = 8;
                screen->mStateFrames = 0;
            } else {
                screen->mStateFrames++;
            }
            break;
        case 3:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            switch (gMessageWindow->mChoice) {
                case 0:
                    screen->mState = 4;
                    screen->mStateFrames = 0;
                    OpenMessageWindow(1, 0x835, NULL, NULL, NULL);
                    break;
                case 1:
                    screen->mState = 8;
                    screen->mStateFrames = 0;
                    break;
            }
            break;
        case 4:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            switch (gMessageWindow->mChoice) {
                case 0:
                    StartSaveDataReset(screen);
                    break;
                case 1:
                    screen->mState = 8;
                    screen->mStateFrames = 0;
                    break;
            }
            break;
        case 5:
            if (AdvanceSaveQueue() == NULL) {
                return;
            }
            screen->mState = 6;
            screen->mStateFrames = 0;
            ResetAllSaveData();
            QueueAllSaveData(1);
            break;
        case 6:
            if (AdvanceSaveQueue() == NULL) {
                return;
            }
            if (IsRegistryValid() != 0) {
                screen->mState = 10;
                screen->mStateFrames = 0;
                CloseMessageWindow();
                StopCommonSound(0x43, 0x1e);
            } else {
                screen->mState = 7;
                screen->mStateFrames = 0;
                ResetSaveEntry(0, 0, 0);
                StartSaveQueue();
                QueueSaveEntry(0, 0, 0, 1);
            }
            break;
        case 7:
            if (AdvanceSaveQueue() == NULL) {
                return;
            }
            screen->mState = 10;
            screen->mStateFrames = 0;
            CloseMessageWindow();
            StopCommonSound(0x43, 0x1e);
            break;
        case 8: {
            s32 intact;

            intact = RepairSaveData(screen);
            if (IsSaveCardOk() != 0) {
                if (intact != 0) {
                    screen->mState = 10;
                    screen->mStateFrames = 0;
                    return;
                }
                screen->mState = 11;
                screen->mStateFrames = 0;
                OpenMessageWindow(0, 0x4ba, NULL, NULL, NULL);
            } else {
                screen->mState = 9;
                screen->mStateFrames = 0;
                OpenMessageWindow(1, 0x838, NULL, NULL, NULL);
            }
            break;
        }
        case 11:
            screen->mStateFrames++;
            if (screen->mStateFrames < 0xf0) {
                return;
            }
            screen->mState = 12;
            screen->mStateFrames = 0;
            OpenMessageWindow(0, 0x4bb, NULL, NULL, NULL);
            break;
        case 12:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            if (screen->mSaveBroken != 0) {
                StartSaveDataReset(screen);
            } else {
                screen->mState = 6;
                screen->mStateFrames = 0;
                WriteAllSaveFooters(TRUE);
                OpenMessageWindow(1, 0x835, 1, NULL, NULL);
                PlayCommonSound(0x43);
                QueueAllSaveData(1);
            }
            break;
        case 10:
            ApplySaveData(screen);
            break;
        case 13:
            if (GetWirelessSearch() == 0) {
                screen->mState = 17;
                screen->mStateFrames = 0;
                return;
            }
            screen->mState = 14;
            screen->mStateFrames = 0;
            OpenMessageWindow(1, 0x836, NULL, NULL, NULL);
            break;
        case 14:
            UpdateBootScreenPrompt(screen);
            break;
        case 15:
            if (gMessageWindow->mIsClosed != 0) {
                screen->mState = 17;
                screen->mStateFrames = 0;
            }
            break;
        case 16:
            StartPictoChatScan();
            gSystemFlags.mPictoChatScanOn = 1;
            screen->mState = 17;
            screen->mStateFrames = 0;
            break;
        case 17:
            screen->mState = 18;
            screen->mStateFrames = 0;
            screen->mDone = 1;
            break;
        case 18:
            break;
    }
}

struct BootScreen *gBootScreen;

void TransferBootScreenVram(void) {
    NNS_GfdDoVramTransfer();
}

BOOL RunBootScreen(s32 *result) {
    s32 noDogs;

    *result = 0;
    InitBootScreen(result);
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        UpdateBootScreen();
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    } while (gBootScreen->mDone == 0);
    StartFadeToFadedPositive(0x3c);
    RunFramesUntilFaded(UpdateBootScreen, TransferBootScreenVram);
    noDogs = 0;
    if (gBootScreen->mHasDog == 0) {
        noDogs = 1;
    }
    ResetTempSaveBlocks();
    ResetMessageWindow();
    ClearVramTransferQueuePointer();
    ClearMessageFiles();
    ReleaseSceneDirArchive();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    gBootScreen = NULL;
    return noDogs;
}

s32 NopGameLoopCall(void) {
    return 0;
}

s32 RunDiscDogCompe(void) {
    s32 picked;
    s32 dog;
    struct HeapCall task;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, 1);
    InitHeapCall(&task, RunField);
    RunHeapCall(&task, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(1, 0, select.mClass);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, NULL);
        SetupDiscDogCompeField(&compe, select.mDogIndex, select.mClass);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &compe);
        SetupCompeEndField(select.mDogIndex, 0, select.mClass, 1);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &compe);
    }
    return picked;
}

s32 RunAgilityCompe(void) {
    s32 picked;
    s32 dog;
    struct HeapCall task;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, 2);
    InitHeapCall(&task, RunField);
    RunHeapCall(&task, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(2, 1, select.mClass);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, NULL);
        SetupAgilityCompeField(&compe, select.mDogIndex, select.mClass);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &compe);
        SetupCompeEndField(select.mDogIndex, 1, select.mClass, 2);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &compe);
    }
    return picked;
}

s32 RunDogShow(void) {
    s32 picked;
    s32 dog;
    struct HeapCall task;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, 3);
    InitHeapCall(&task, RunField);
    RunHeapCall(&task, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(3, 2, select.mClass);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, NULL);
        SetupDogShowField(&compe, select.mDogIndex, select.mClass);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &compe);
        SetupCompeEndField(select.mDogIndex, 2, select.mClass, 3);
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, &compe);
    }
    return picked;
}

static inline void ResetActivityResult(struct ActivityResult *result) {
    result->mDogIndex = -1;
    result->mActivity = -1;
    result->mIsActivityDone = 0;
    result->mStat7 = 0;
    result->mNetPlayed = 0;
    result->mItemId = -1;
}

static inline void SetActivityResult(struct ActivityResult *result, s16 dog, s32 activity, s32 stat,
                                     const struct HomeFieldArgs *homeArgs) {
    result->mDogIndex = dog;
    result->mActivity = activity;
    result->mIsActivityDone = 1;
    if (dog >= 0) {
        result->mStat7 = stat;
    }
    result->mItemId = homeArgs->mItemId;
}

void RunGameLoop(void) {
    s32 netPlayed;
    struct BathOrBrushingFieldArgs bathArgs;
    struct BathOrBrushingFieldArgs brushArgs;
    struct HeapCall task;
    struct ActivityResult result;
    struct HomeFieldArgs homeArgs;
    struct DogSelectArgs walkSelect;
    struct HeapCall bathTask;
    struct DogSelectArgs bathSelect;
    struct HeapCall brushTask;
    struct DogSelectArgs brushSelect;
    struct HeapCall eventTask;
    struct HeapCall netTask;
    struct DogSelectArgs netSelect;

    ResetActivityResult(&result);
    CreateFieldSetup(GetHeap(GetCurrentHeapCall()));
    while (TRUE) {
        s32 request;

        InitHeapCall(&task, RunField);
        SetupHomeField(&homeArgs, &result);
        request = RunHeapCall(&task, &homeArgs);
        ResetActivityResult(&result);
        switch (request) {
            case 2:
                InitHeapCall(&task, RunSaveScreen);
                RunHeapCall(&task, NULL);
                break;
            case 5:
                result.mDogIndex = RunDiscDogCompe();
                result.mActivity = 0;
                result.mIsActivityDone = 1;
                break;
            case 6:
                result.mDogIndex = RunAgilityCompe();
                result.mActivity = 1;
                result.mIsActivityDone = 1;
                break;
            case 7:
                result.mDogIndex = RunDogShow();
                result.mActivity = 2;
                result.mIsActivityDone = 1;
                break;
            case 0xd: {
                SetupDogSelectField(&walkSelect, 6);
                InitHeapCall(&task, RunField);
                RunHeapCall(&task, &walkSelect);
                result.mDogIndex = -1;
                result.mActivity = 3;
                result.mIsActivityDone = 0;
                if (walkSelect.mDogIndex >= 0) {
                    InitHeapCall(&task, RunWalk);
                    if (RunHeapCall(&task, &walkSelect) != 0) {
                        result.mDogIndex = walkSelect.mDogIndex;
                        result.mActivity = 3;
                        result.mIsActivityDone = 1;
                    }
                }
                break;
            }
            case 0xa: {
                s32 bathArg;
                s16 bathDog;
                s32 bathStat;

                bathArg = homeArgs.mItemId;
                bathDog = -1;
                bathStat = 0;
                SetupDogSelectField(&bathSelect, 4);
                InitHeapCall(&bathTask, RunField);
                RunHeapCall(&bathTask, &bathSelect);
                if (bathSelect.mDogIndex >= 0) {
                    bathDog = bathSelect.mDogIndex;
                    SetupBathField(&bathArgs, bathDog, bathArg);
                    InitHeapCall(&bathTask, RunField);
                    RunHeapCall(&bathTask, &bathArgs);
                    bathStat = bathArgs.mRaisedStat7;
                }
                SetActivityResult(&result, bathDog, 4, bathStat, &homeArgs);
                break;
            }
            case 0xb: {
                s32 brushArg;
                s16 brushDog;
                s32 brushStat;

                brushArg = homeArgs.mItemId;
                brushDog = -1;
                brushStat = 0;
                SetupDogSelectField(&brushSelect, 5);
                InitHeapCall(&brushTask, RunField);
                RunHeapCall(&brushTask, &brushSelect);
                if (brushSelect.mDogIndex >= 0) {
                    brushDog = brushSelect.mDogIndex;
                    SetupBrushingField(&brushArgs, brushDog, brushArg);
                    InitHeapCall(&brushTask, RunField);
                    RunHeapCall(&brushTask, &brushArgs);
                    brushStat = brushArgs.mRaisedStat7;
                }
                SetActivityResult(&result, brushDog, 5, brushStat, &homeArgs);
                break;
            }
            case 0x18:
                RunOverlayEntry(0x19, (void *) homeArgs.mItemId);
                result.mDogIndex = -1;
                result.mActivity = 0xc;
                result.mIsActivityDone = 1;
                result.mItemId = homeArgs.mItemId;
                break;
            case 0x16: {
                SetupEventDogField(homeArgs.mEventKind, homeArgs.mEventDogIndex);
                InitHeapCall(&eventTask, RunField);
                RunHeapCall(&eventTask, NULL);
                result.mDogIndex = -1;
                result.mActivity = 0xd;
                result.mIsActivityDone = 1;
                break;
            }
            case 8: {
                s16 netDog;

                netDog = -1;
                netPlayed = 0;
                SetupDogSelectField(&netSelect, 7);
                InitHeapCall(&netTask, RunField);
                RunHeapCall(&netTask, &netSelect);
                if (netSelect.mDogIndex >= 0) {
                    InitHeapCall(&netTask, RunNetPlay);
                    if (RunHeapCall(&netTask, &netSelect) == 0xc) {
                        netPlayed = 1;
                    }
                    netDog = netSelect.mDogIndex;
                }
                result.mDogIndex = netDog;
                result.mActivity = 6;
                result.mIsActivityDone = 1;
                if (netDog >= 0) {
                    result.mNetPlayed = netPlayed;
                }
                break;
            }
            case 0xf:
                RunOverlayEntry(0x15, (void *) 3);
                result.mDogIndex = -1;
                result.mActivity = 7;
                result.mIsActivityDone = 1;
                break;
            case 0x10:
                RunOverlayEntry(0x15, NULL);
                result.mDogIndex = -1;
                result.mActivity = 8;
                result.mIsActivityDone = 1;
                break;
            case 0x11:
                RunOverlayEntry(0x15, (void *) 2);
                result.mDogIndex = -1;
                result.mActivity = 9;
                result.mIsActivityDone = 1;
                break;
            case 0x13: {
                s32 kennelDone;

                kennelDone = 0;
                InitHeapCall(&task, RunKennel);
                if (RunHeapCall(&task, NULL) != 0) {
                    kennelDone = 1;
                }
                result.mDogIndex = -1;
                result.mActivity = 0xa;
                result.mIsActivityDone = kennelDone;
                break;
            }
            case 0x14: {
                s32 hotelDone;

                hotelDone = 0;
                SetupDogHotelField();
                InitHeapCall(&task, RunField);
                if (RunHeapCall(&task, NULL) != 1) {
                    hotelDone = 1;
                }
                result.mDogIndex = -1;
                result.mActivity = 0xb;
                result.mIsActivityDone = hotelDone;
                break;
            }
        }
    }
}

struct ScreenSwap *gScreenSwap;

static inline void ResetWalkDataFields(void) {
    s16 i;

    gWalkData->mRoadId = -1;
    for (i = 0; i < 2; i++) {
        gWalkData->mNpcRecordIndices[i] = -1;
        gWalkData->mNpcLevels[i] = 1;
    }
}

void ResetWalkData(void) {
    ResetWalkDataFields();
}

void CreateWalkData(NNSFndHeapHandle heap) {
    gWalkData = HeapAlloc(heap, 0x10);
    ResetWalkDataFields();
}

void ClearWalkDataPointer(void) {
    gWalkData = NULL;
}

void SetWalkRoadId(s32 roadId) {
    gWalkData->mRoadId = roadId;
}

void SetCompeFirstEntrant(struct CompeFieldArgs *compe, s32 place, s32 value4, s32 value6, s32 keepIds) {
    struct CompeEntrant *entry;
    s16 i;

    compe->mEntrants[0].mPlace = place;
    entry = compe->mEntrants;
    entry->mNpcDogIndex = -2;
    entry->mScore = value4;
    entry->mTime = value6;
    if (keepIds == 0) {
        for (i = 1; i < 4; i++) {
            compe->mEntrants[i].mPlace++;
        }
    } else {
        compe->mTiedForFirst = 1;
    }
}

void SetCompeEntrant(struct CompeFieldArgs *compe, s16 index, s32 value4, s32 value6) {
    struct CompeEntrant *entrants;
    struct CompeEntrant *entry;

    entrants = compe->mEntrants;
    entrants[index].mPlace = index;
    entry = &entrants[index];
    entry->mNpcDogIndex = -2;
    entry->mScore = value4;
    entry->mTime = value6;
}

void ResetFieldSetup(struct FieldSetup *setup, s32 mode) {
    s32 i;
    struct FieldDogSlot *dogSlot;

    setup->mMode = mode;
    setup->mOverlayEntry = 0xffff;
    setup->mFieldKind = 0xffff;
    setup->mCompeKind = -1;
    setup->mCompeClass = -1;
    setup->mCourseLevel = -1;
    setup->mLastActivity = -1;
    setup->mDogIndex = -1;
    setup->mItemId = -1;
    setup->mIsActivityDone = 0;
    setup->mStat7 = 0;
    setup->mIsNetPlayed = 0;
    setup->mListItemId = -1;
    setup->mEventKind = 0;
    setup->mGuestDogIndex = -1;
    setup->mUnk_1e = 0;
    dogSlot = setup->mDogSlots;
    for (i = 0; i < 3; i++) {
        ResetFieldDogSlot(dogSlot);
        dogSlot++;
    }
    switch (mode) {
        case 7:
        case 9:
        case 0xc:
            setup->mOverlayEntry = 0x16;
            return;
        case 8:
        case 0x10:
            setup->mOverlayEntry = 0x17;
            return;
        case 3:
            setup->mOverlayEntry = 0x18;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 0xa:
        case 0xb:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            setup->mOverlayEntry = 0x1a;
            return;
    }
}

struct FieldSetup *CreateFieldSetup(NNSFndHeapHandle heap) {
    struct FieldSetup *setup;

    setup = HeapAlloc(heap, 0x5c);
    ResetFieldSetup(setup, 0);
    gFieldSetup = setup;
    return setup;
}

void SetupKennelIntroField(void) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xc000);
    setup->mFieldKind = 9;
}

void SetupHomeField(struct HomeFieldArgs *args, struct ActivityResult *result) {
    struct FieldSetup *setup;
    s32 i;
    struct FieldDogSlot *slot;
    s32 dog;
    s32 dogIndex;
    struct FieldDogSlot *slots;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0);
    setup->mFieldKind = 0;
    slot = setup->mDogSlots;
    setup->mLastActivity = result->mActivity;
    setup->mIsActivityDone = result->mIsActivityDone;
    setup->mStat7 = result->mStat7;
    setup->mIsNetPlayed = result->mNetPlayed;
    setup->mListItemId = result->mItemId;
    for (i = 0; i < 3; i++) {
        slot->mFlags |= 1;
        slot->mDogIndex = i;
        slot++;
    }
    dog = result->mDogIndex;
    if (dog >= 0) {
        dogIndex = (s16) dog;
        slots = gFieldSetup->mDogSlots;
        slots[dogIndex].mFlags |= 4;
    }
    if (!args) {
        return;
    }
    args->mTag = 0x434e5454;
    args->mEventKind = 0;
    args->mEventDogIndex = -1;
    args->mItemId = -1;
}

static inline void AddSelectedFieldDog(struct FieldSetup *setup) {
    s16 dog;
    struct FieldDogSlot *slot;

    dog = setup->mDogIndex;
    slot = setup->mDogSlots + dog;
    slot->mFlags |= 1;
    slot->mDogIndex = dog;
}

void SetupWalkParkField(s32 dog) {
    struct FieldSetup *setup;
    struct FieldDogSlot *slot;
    s16 guest;
    s16 guest2;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xa);
    setup->mFieldKind = 6;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
    guest = (setup->mDogIndex + 1) % 3;
    guest2 = (setup->mDogIndex + 2) % 3;
    slot = gFieldSetup->mDogSlots + guest;
    slot->mFlags |= 1;
    slot->mFlags |= 2;
    slot = gFieldSetup->mDogSlots + guest2;
    slot->mFlags |= 1;
    slot->mFlags |= 2;
    setup->mGuestDogIndex = guest;
}

void InitCompeFieldArgs(struct CompeFieldArgs *a0) {
    s16 v1;
    struct CompeEntrant *v2;

    a0->mTag = 0x434d5045;
    a0->mPlace = 0;
    a0->mTiedForFirst = 0;
    a0->mDiscDogScore = 0;
    a0->mAgilityScore = 0;
    a0->mAgilityTime = 0;
    a0->mAgilityTotal = 0;
    a0->mDogShowScore = 0;
    a0->mFirstJudgeTotal = 0;
    a0->mSecondJudgeTotal = 0;
    a0->mThirdJudgeTotal = 0;
    v2 = a0->mEntrants;
    for (v1 = 0; v1 < 4; v1++) {
        v2->mPlace = 0;
        v2->mNpcDogIndex = -1;
        v2->mScore = 0;
        v2->mTime = 0;
        v2->mTimeOverLimit = 0;
        v2++;
    }
}

void SetupDiscDogCompeField(void *args, s32 dog, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 1);
    setup->mFieldKind = 1;
    setup->mCompeKind = 0;
    setup->mCompeClass = dogClass;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupAgilityCompeField(void *args, s32 dog, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 3);
    setup->mFieldKind = 2;
    setup->mCompeKind = 1;
    setup->mCompeClass = dogClass;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupWalkAgilityField(struct CompeFieldArgs *args, s32 dog, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 3);
    setup->mFieldKind = 2;
    setup->mCompeKind = 1;
    setup->mCompeClass = 0;
    setup->mCourseLevel = dogClass;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupDogShowField(void *args, s32 dog, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 4);
    setup->mFieldKind = 3;
    setup->mCompeKind = 2;
    setup->mCompeClass = dogClass;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupDogSelectField(struct DogSelectArgs *args, s32 purpose) {
    struct FieldSetup *setup;
    s32 i;
    struct FieldDogSlot *slot;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 2);
    setup->mFieldKind = 0;
    slot = setup->mDogSlots;
    for (i = 0; i < 3; i++) {
        slot->mFlags |= 1;
        slot->mDogIndex = i;
        slot++;
    }
    if (!args) {
        return;
    }
    args->mTag = 0x4453454c;
    args->mPurpose = purpose;
    args->mDogIndex = -1;
    args->mClass = -1;
}

void SetupCompeLogoField(s32 fieldKind, s32 compeKind, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xc002);
    setup->mFieldKind = fieldKind;
    setup->mCompeKind = compeKind;
    setup->mCompeClass = dogClass;
}

void SetupCompeEndField(s32 dog, s32 compeKind, s32 dogClass, s32 fieldKind) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0x8003);
    setup->mFieldKind = fieldKind;
    setup->mDogIndex = dog;
    setup->mCompeKind = compeKind;
    setup->mCompeClass = dogClass;
    AddSelectedFieldDog(setup);
}

struct NetFieldArgs *InitNetFieldArgs(struct NetFieldArgs *args) {
    args->mTag = 0x4e455457;
    args->mHasVoice = 0;
    args->mItem.mKind = -1;
    args->mItem.mItemId = -1;
    return args;
}

void SetupNetItemField(s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 6);
    setup->mFieldKind = 0;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

void SetupNetConnectField(s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 7);
    setup->mFieldKind = 4;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

void SetupBathField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 value10) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 8);
    setup->mFieldKind = 7;
    setup->mDogIndex = dog;
    setup->mItemId = value10;
    AddSelectedFieldDog(setup);
    if (args) {
        args->mTag = 0x42415448;
        args->mRaisedStat7 = 0;
    }
}

void SetupBrushingField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 value10) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0x10);
    setup->mFieldKind = 0;
    setup->mDogIndex = dog;
    setup->mItemId = value10;
    AddSelectedFieldDog(setup);
    if (args) {
        args->mTag = 0x42415448;
        args->mRaisedStat7 = 0;
    }
}

void SetupEventDogField(s32 eventKind, s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0x11);
    setup->mFieldKind = 0;
    setup->mEventKind = eventKind;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

struct FieldSetup *gFieldSetup;

struct Field *gField;

void SetupWalkField(s32 dog) {
    struct FieldSetup *setup;
    s16 index;
    struct FieldDogSlot *slot;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 9);
    setup->mFieldKind = 4;
    setup->mDogIndex = dog;
    index = setup->mDogIndex;
    slot = setup->mDogSlots + index;
    slot->mFlags |= 1;
    slot->mDogIndex = index;
}

void SetupWalkMeetField(s32 dog) {
    struct FieldSetup *setup;
    s16 index;
    struct FieldDogSlot *slot;
    s16 guest;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xc);
    setup->mFieldKind = 4;
    setup->mDogIndex = dog;
    index = setup->mDogIndex;
    slot = gFieldSetup->mDogSlots + index;
    slot->mFlags |= 1;
    slot->mDogIndex = index;
    guest = (setup->mDogIndex + 1) % 3;
    slot = gFieldSetup->mDogSlots + guest;
    slot->mFlags |= 1;
    slot->mFlags |= 2;
    setup->mGuestDogIndex = guest;
}

void SetupNetPlayField(s32 dog, struct NetPartnerData *received) {
    struct FieldSetup *setup;
    s16 index;
    struct FieldDogSlot *slot;
    s16 guest;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xb);
    setup->mFieldKind = 5;
    setup->mDogIndex = dog;
    index = setup->mDogIndex;
    slot = gFieldSetup->mDogSlots + index;
    slot->mFlags |= 1;
    slot->mDogIndex = index;
    guest = (setup->mDogIndex + 1) % 3;
    slot = gFieldSetup->mDogSlots + guest;
    slot->mFlags |= 1;
    slot->mFlags |= 2;
    slot->mSaveData = &received->mDog;
    slot->mTrickVoices = received->mTrickVoices;
    slot->mTrickPatterns = received->mTrickPatterns;
    setup->mGuestDogIndex = guest;
}

void SetupKennelField(void) {
    struct FieldSetup *setup;
    struct FieldSetup *current;
    struct FieldDogSlot *slots;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xd);
    setup->mFieldKind = 8;
    current = gFieldSetup;
    current->mDogSlots[0].mFlags |= 1;
    current->mDogSlots[0].mFlags |= 2;
    slots = gFieldSetup->mDogSlots;
    slots[1].mFlags |= 1;
    slots[1].mFlags |= 2;
    slots = gFieldSetup->mDogSlots;
    slots[2].mFlags |= 1;
    slots[2].mFlags |= 2;
    setup->mGuestDogIndex = 0;
}

void SetupKennelHomeField(void) {
    struct FieldSetup *setup;
    struct FieldSetup *current;
    struct FieldDogSlot *slots;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0x12);
    setup->mFieldKind = 8;
    current = gFieldSetup;
    current->mDogSlots[0].mFlags |= 1;
    current->mDogSlots[0].mFlags |= 2;
    slots = gFieldSetup->mDogSlots;
    slots[1].mFlags |= 1;
    slots[1].mFlags |= 2;
    slots = gFieldSetup->mDogSlots;
    slots[2].mFlags |= 1;
    slots[2].mFlags |= 2;
    setup->mGuestDogIndex = 0;
}

void SetupDogHotelField(void) {
    struct FieldSetup *setup;
    struct FieldSetup *current;

    setup = gFieldSetup;
    ResetFieldSetup(setup, 0xe);
    setup->mFieldKind = 0xa;
    current = gFieldSetup;
    current->mDogSlots[0].mFlags |= 1;
    current->mDogSlots[0].mFlags |= 2;
    setup->mGuestDogIndex = 0;
}

s32 GetLastActivityDogSlot(void) {
    s16 i;
    struct FieldDogSlot *slot;
    s32 found;

    slot = gFieldSetup->mDogSlots;
    found = -1;
    for (i = 0; i < 3; i++) {
        if ((slot->mFlags & 4) != 0) {
            found = i;
            break;
        }
        slot++;
    }
    return found;
}

void ClearFieldSetupPointer(void) {
    gFieldSetup = NULL;
}

s32 CountFieldDogs(void) {
    s16 i;
    s16 count;

    count = 0;
    for (i = 0; i < 3; i++) {
        if ((gFieldSetup->mDogSlots[i].mFlags & 1) != 0) {
            count++;
        }
    }
    return count;
}

void ResetFieldDogSlot(struct FieldDogSlot *slot) {
    slot->mFlags = NULL;
    slot->mDogIndex = 0xffff;
    slot->mSaveData = NULL;
    slot->mTrickVoices = NULL;
    slot->mTrickPatterns = NULL;
    slot->mReactionLevel = 1;
}

void DrawFieldModel(struct FieldModel *model, s32 unused) {
    struct Model *renderObj;
    struct Model *renderObj2;

    if (model->mRecordPending != 0) {
        renderObj = model->mModelObject.mModel;
        renderObj->mRenderObj.mFlag |= 1;
    }
    DrawModelObject(model);
    renderObj2 = model->mModelObject.mModel;
    renderObj2->mRenderObj.mFlag &= ~1;
    model->mRecordPending = 0;
}

s32 LookupParkFieldIndex(s32 dogClass) {
    s32 fieldIndex;

    fieldIndex = 0xffff;
    switch (dogClass) {
        case 0:
            fieldIndex = 8;
            break;
        case 1:
            fieldIndex = 8;
            break;
        case 2:
            fieldIndex = 9;
            break;
        case 3:
            fieldIndex = 0xa;
            break;
        case 4:
            fieldIndex = 0xb;
            break;
        case 5:
            fieldIndex = 0xc;
            break;
    }
    return fieldIndex;
}

s32 LookupArenaFieldIndex(s32 dogClass) {
    s32 fieldIndex;

    fieldIndex = 0xffff;
    switch (dogClass) {
        case 0:
            fieldIndex = 0xd;
            break;
        case 1:
            fieldIndex = 0xd;
            break;
        case 2:
            fieldIndex = 0xe;
            break;
        case 3:
            fieldIndex = 0xf;
            break;
        case 4:
            fieldIndex = 0x10;
            break;
        case 5:
            fieldIndex = 0x11;
            break;
    }
    return fieldIndex;
}

s32 LookupTheaterFieldIndex(s32 dogClass) {
    s32 fieldIndex;

    fieldIndex = 0xffff;
    switch (dogClass) {
        case 0:
            fieldIndex = 0x12;
            break;
        case 1:
            fieldIndex = 0x12;
            break;
        case 2:
            fieldIndex = 0x13;
            break;
        case 3:
            fieldIndex = 0x14;
            break;
        case 4:
            fieldIndex = 0x15;
            break;
        case 5:
            fieldIndex = 0x16;
            break;
    }
    return fieldIndex;
}

s32 LookupFieldIndex(s32 fieldKind, s32 dogClass) {
    s32 fieldIndex;

    fieldIndex = 0xffff;
    switch (fieldKind) {
        case 0:
            fieldIndex = GetInteriorId();
            break;
        case 1:
            fieldIndex = LookupParkFieldIndex(dogClass);
            break;
        case 2:
            fieldIndex = LookupArenaFieldIndex(dogClass);
            break;
        case 3:
            fieldIndex = LookupTheaterFieldIndex(dogClass);
            break;
        case 4:
            fieldIndex = 0x18;
            break;
        case 5:
            fieldIndex = 0x19;
            break;
        case 6:
            fieldIndex = 0x1a;
            break;
        case 7:
            fieldIndex = 0x1c;
            break;
        case 8:
            fieldIndex = 0x1d;
            break;
        case 9:
            fieldIndex = 0x1b;
            break;
        case 0xa:
            fieldIndex = 0x1e;
            break;
    }
    return fieldIndex;
}

void InitField(struct Field *field, s32 fieldKind, s32 dogClass) {
    s32 fieldIndex;
    s32 mode;
    s32 depth;
    s32 scale;

    fieldIndex = LookupFieldIndex(fieldKind, dogClass);
    field->mModel = NULL;
    field->mUnk_04 = 8;
    field->mFieldIndex = fieldIndex;
    field->mScale = 0x1000;
    field->mModelRes = NULL;
    field->mVrModelRes = NULL;
    field->mNsbca = NULL;
    field->mNsbma = NULL;
    field->mVrNsbca = NULL;
    field->mOffsetZ = 0;
    field->mBaseRadius = GetFieldTableEntry(fieldIndex)->mRadius;
    mode = gFieldSetup->mMode;
    switch (mode) {
        case 0xc:
            field->mBaseRadius = 0xa000;
            break;
        case 0x8003:
            if (field->mBaseRadius > 0x13000) {
                field->mBaseRadius = 0x13000;
            }
            break;
    }
    field->mScale = 0x1000;
    if (fieldIndex == 0x1b) {
        field->mOffsetZ = 0x5000;
    }
    depth = field->mBaseRadius;
    scale = field->mScale;
    field->mRadius = MUL_FIXED12_ROUNDED(depth, scale);
}

struct Field *CreateField(NNSFndHeapHandle heap, s32 fieldKind, s32 dogClass) {
    struct Field *field;

    field = HeapAlloc(heap, 0x2c);
    InitField(field, fieldKind, dogClass);
    if (gFieldSetup->mMode == 0xd && HasAnyDog() == 0) {
        StartScreenSound(0);
    } else {
        LoadAreaSound(field->mFieldIndex);
    }
    gField = field;
    return field;
}

struct Field **ClearFieldPointer(void) {
    gField = NULL;
    return &gField;
}

void LoadFieldModelFiles(NNSFndHeapHandle heap) {
    NNSG3dResFileHeader *modelFile;
    struct Field *modelField;
    struct ModelRes *model;
    NNSG3dResFileHeader *vrModelFile;
    struct Field *vrField;
    struct ModelRes *vrModel;
    struct Field *animField;
    struct Field *matAnimField;

    modelFile = LoadFieldModel(heap, gField->mFieldIndex);
    if (modelFile != NULL) {
        SetupResAndFreeTexData(modelFile, heap);
        modelField = gField;
        modelField->mModelRes = FindOrAddModelRes(heap, modelFile);
        model = gField->mModelRes;
        model->mFlags |= 2;
    } else {
        gField->mModelRes = NULL;
    }
    vrModelFile = LoadFieldVrModel(heap, gField->mFieldIndex);
    if (vrModelFile != NULL) {
        SetupResAndFreeTexData(vrModelFile, heap);
        vrField = gField;
        vrField->mVrModelRes = FindOrAddModelRes(heap, vrModelFile);
        vrModel = gField->mVrModelRes;
        vrModel->mFlags |= 2;
    } else {
        gField->mVrModelRes = NULL;
    }
    animField = gField;
    animField->mNsbca = LoadFieldNsbca(heap, animField->mFieldIndex);
    matAnimField = gField;
    matAnimField->mNsbma = LoadFieldNsbma(heap, matAnimField->mFieldIndex);
    gField->mVrNsbca = 0;
}

void CreateFieldModels(NNSFndHeapHandle heap, struct GroupNode *parent) {
    void *model;
    struct FieldModel *modelObject;
    struct NsbcaAnim *jointAnim;
    struct MatAnim *matAnim;
    s32 scale;
    void *vrModel;
    struct ModelObject *vrObject;
    u8 allocator[20];

    model = gField->mModelRes;
    if (model != NULL) {
        modelObject = CreateModelObject(heap, 0x90, model);
        if (gField->mFieldIndex == 0x1f) {
            SetAllMaterialPolyAttrMaskBits(modelObject->mModelObject.mModel->mRenderObj.mResMdl, 1, 0x3f000000);
            SetAllMaterialPolyAttrMaskBits(modelObject->mModelObject.mModel->mRenderObj.mResMdl, 1, 0x1f0000);
        }
        InitHeapAllocator(allocator, heap, 4);
        modelObject->mRecordPending = 1;
        modelObject->mMatRecordBuffer =
            AllocMatRecordBuffer(allocator, modelObject->mModelObject.mModel->mRenderObj.mResMdl);
        modelObject->mModelObject.mModel->mRenderObj.mRecMatAnm = modelObject->mMatRecordBuffer;
        if (gField->mNsbca != NULL) {
            CreateModelNsbcaAnims(&modelObject->mModelObject, heap, 1);
            SetModelNsbcaAnim(&modelObject->mModelObject, gField->mNsbca);
            jointAnim = modelObject->mModelObject.mNsbcaAnims;
            if (gField->mFieldIndex == 0x1b) {
                jointAnim->mFrameState.mPlayMode = 1;
                jointAnim->mFrameState.mUnk_08 = 0;
            } else {
                jointAnim->mFrameState.mPlayMode = 0;
            }
        }
        if (gField->mNsbma != NULL) {
            CreateModelNsbmaAnims(&modelObject->mModelObject, heap, 1);
            matAnim = modelObject->mModelObject.mNsbmaAnims;
            SetMatAnim(matAnim, gField->mNsbma);
            matAnim->mPlayMode.mPlayMode = 1;
            if (GetTimeOfDay() == TIME_OF_DAY_NIGHT) {
                matAnim->mPlayMode.mFrameIndex = 0x1000;
            }
            matAnim->mPlayMode.mUnk_08 = 0;
        }
        SetNodeDrawCallback(&modelObject->mModelObject.mNode, (void (*)()) DrawFieldModel);
        scale = gField->mScale;
        modelObject->mModelObject.mScale.x = scale;
        modelObject->mModelObject.mScale.y = scale;
        modelObject->mModelObject.mScale.z = scale;
        modelObject->mModelObject.mPos.y = -gFieldModelDrop;
        modelObject->mModelObject.mPos.z += gField->mOffsetZ;
        AddChildNode(parent, &modelObject->mModelObject.mNode);
        SetModelPolygonId(&modelObject->mModelObject, TakePolygonId(3));
        gField->mModel = modelObject;
    }
    vrModel = gField->mVrModelRes;
    if (vrModel == NULL) {
        return;
    }
    vrObject = CreateModelObject(heap, 0x88, vrModel);
    AddChildNode(parent, &vrObject->mNode);
    SetModelPolygonId(vrObject, TakePolygonId(3));
    if (gField->mVrNsbca == 0) {
        return;
    }
    CreateModelNsbcaAnims(vrObject, heap, 1);
    SetModelNsbcaAnim(vrObject, gField->mVrNsbca);
    vrObject->mNsbcaAnims->mFrameState.mPlayMode = 0;
}

// Plays the kennel field model's animation with its two sounds
s32 StartKennelFieldAnim(void) {
    struct FieldCamera *camera;
    s32 depth;
    s32 depth2;
    Vec3 pos;
    Vec3 worldPos;

    gField->mModel->mModelObject.mNsbcaAnims->mFrameState.mUnk_08 = 0x1000;
    camera = GetFieldCamera();
    depth = gField->mOffsetZ;
    pos.x = 0x5000;
    pos.y = 0x9000;
    pos.z = depth;
    ComputeViewPos(camera, &pos, &worldPos);
    PlaySoundAt(0x31, 2, &worldPos);
    depth2 = gField->mOffsetZ;
    pos.x = -0x6000;
    pos.y = 0;
    pos.z = depth2;
    ComputeViewPos(camera, &pos, &worldPos);
    return PlaySoundAt(0x31, 3, &worldPos);
}

s32 DoesFieldScaleThrowBySwipe(void) {
    return GetFieldTableEntry(gField->mFieldIndex)->mScalesThrowBySwipe;
}
