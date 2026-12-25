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

struct Unk02159e74B *data_02159e74;

struct Unk02159e80B *data_02159e80;

s32 ReleaseFieldDisplay(void) {
    s32 value;

    data_02159e88 = NULL;
    func_02004270();
    value = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (value == 0) {
        value = reg_GX_POWCNT | 0x8000;
        reg_GX_POWCNT = value;
    }
    return value;
}

s32 ApplyFieldDisplay(void) {
    s32 disp3dControl;

    func_020042d8(data_02159e88->mUnk_00);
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

    if (data_02159e88->mSwapTimer == 0) {
        return;
    }
    for (y = 0, charRow = 0; y < 0xc0; y += 0x40, charRow += 8) {
        for (x = 0, charCol = 0; x < 0x100; x += 0x40, charCol += 8) {
            obj.mUnk_00B = (y & 0xff) | 0xc0000c00 | (x & 0x1ff) << 0x10;
            obj.mCharAttr = (charCol + ((u32) charRow << 5) + 0x100) | 0xfc00;
            func_02006c64(data_02159e74->mUnk_10, &obj);
        }
    }
}

void ToggleFieldCaptureScreen(struct ScreenSwap *fieldDisplay) {
    s32 screen;

    screen = fieldDisplay->mSwapped;
    func_020a5fcc()->mUnk_00.mScreenHalfBits = screen;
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
    struct Unk021555f4 *camera;

    if (data_02159e88->mSwapTimer != 0) {
        ToggleFieldCaptureScreen(data_02159e88);
        frames = data_02159e88->mSwapTimer;
        if (frames <= 0) {
            return (s32) &data_02159e88;
        }
        data_02159e88->mSwapTimer = frames - 1;
        framesLeft = data_02159e88->mSwapTimer;
        if (framesLeft != 0) {
            return framesLeft;
        }
        camera = func_020a5fcc();
        camera->mUnk_00.mScreenHalfBits ^= 1;
        return (s32) camera;
    }
    layerPending = data_02159e88->mRestorePending;
    if (layerPending == 0) {
        return layerPending;
    }
    GX_SetBankForSubOBJ(8);
    layout = data_02159e88->mRestoreMode;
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
    doneDisplay = data_02159e88;
    doneDisplay->mRestorePending = 0;
    return (s32) doneDisplay;
}

void StopFieldCapture(s32 layout) {
    struct ScreenSwap *fieldDisplay;
    struct Unk021555f4 *camera;

    data_02159e88->mRestorePending = 1;
    data_02159e88->mRestoreMode = layout;
    fieldDisplay = data_02159e88;
    if (fieldDisplay->mSwapped != 1) {
        fieldDisplay->mSwapTimer = 1;
        return;
    }
    fieldDisplay->mSwapTimer = 0;
    camera = func_020a5fcc();
    camera->mUnk_00.mScreenHalfBits ^= 1;
}

void StartFieldCapture(void) {
    struct Unk021555f4 *camera;

    data_02159e88->mSwapTimer = -1;
    camera = func_020a5fcc();
    camera->mUnk_00.mScreenHalfBits ^= 1;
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
    struct Unk020cf098 *dog;
    s32 broken;
    s16 v9;
    struct Unk020cf098 *v11;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v12;
    s16 v17;
    struct ItemUseCount *v18;
    s32 v19;
    s16 v20;
    struct Unk020cf098 *v21;
    s16 v22;
    s32 v23;
    struct Unk020cf098 *v25;
    s16 v26;
    struct Unk020cf098 *v27;
    s16 v28;
    struct Unk020cf098 *v29;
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
        if (dog->mUnk_00 != 0xffff && broken == 1) {
            ResetDog(j);
            intact = 0;
        }
    }
    ResetItemUseCounts(b4);
    for (v9 = 0; v9 < 3; v9++) {
        v11 = GetDog(v9);
        if (v11->mUnk_00 != 0xffff && (v12 = v11->mUnk_06) >= 0) {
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
                if (v21->mUnk_00 != 0xffff && v21->mUnk_06 == v18->mItemId) {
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
        v25 = func_020ce084(v22);
        if (v25->mUnk_00 != 0xffff) {
            for (v26 = 0; v26 < 3; v26++) {
                v27 = GetDog(v26);
                if (v25->mUnk_640.mUnk_00 == v27->mUnk_640.mUnk_00 && v25->mUnk_640.mUnk_04 == v27->mUnk_640.mUnk_04) {
                    if (v25->mUnk_648 == v27->mUnk_640B.mUnk_08 && v25->mUnk_64a == v27->mUnk_640B.mUnk_0a) {
                        func_020cdfd4(v22);
                        intact = 0;
                    }
                }
            }
        }
    }
    for (v28 = 0; v28 < 5; v28++) {
        v29 = func_020ce084(v28);
        v30 = LoadSaveBlock(screen->mSaveHeap, 5, (u16) v28);
        if (v29->mUnk_00 != 0xffff && v30 == 1) {
            func_020cdfd4(v28);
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
    struct Unk020cf098 *dog;
    struct RTCDate date;
    struct RTCTime time;

    for (i = 0; i < 3; i++) {
        dog = GetDog(i);
        if (dog->mUnk_00 != 0xffff) {
            func_0200718c(&date, &time);
            if (func_020cd6bc(&dog->mUnk_7f8) != 0) {
                func_020cd01c(&dog->mUnk_7f8, &date, &time);
            }
            if (func_020cd6bc(&dog->mUnk_834) != 0) {
                func_020cd01c(&dog->mUnk_834, &date, &time);
            }
            if (func_020cd6bc(&dog->mUnk_848) != 0) {
                func_020cd01c(&dog->mUnk_848, &date, &time);
            }
        }
    }
    InitOwnerProfileIfEmpty();
    if (TryFinishInteriorOrder() != 0) {
        RequestInteriorNotice();
    }
    func_020ce0e8(data_02154228);
    func_02096e4c(GetMicGain());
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

struct Unk0200562c *CreateBootScreenDisplay(struct Unk0207d42cB **heap) {
    struct Unk0200562c *display;
    struct Unk02005e08 params;

    func_02005e08(&params);
    params.mUnk_02 = 4;
    params.mUnk_04 = 4;
    params.mUnk_06 = 1;
    params.mUnk_08 = 0;
    params.mUnk_0a = 0;
    params.mUnk_0c = 0;
    EnableMessageWindowPlanes(&params);
    params.mUnk_0e = 3;
    params.mUnk_1c = 4;
    params.mUnk_10 = 0x40;
    display = func_0200562c(heap, &params);
    func_020055a4(&display->mUnk_2c, 3, 0, 0, 0, 6, 1);
    func_020055a4(&display->mUnk_78, 3, 0, 0, 0, 6, 1);
    SetMessageWindowBgs(display);
    return display;
}

struct BootScreen *CreateBootScreen(struct Unk0207d42cB **heap, s32 *result) {
    struct BootScreen *screen;
    volatile u16 zero;
    volatile u16 zero2;

    screen = func_020038a8(heap, 0x1ac);
    screen->mUnk_00 = result;
    screen->mState = 0;
    screen->mStateFrames = 0;
    screen->mDone = 0;
    screen->mSaveBroken = 0;
    screen->mMainChars = NULL;
    screen->mMainPalette = NULL;
    screen->mMainScreenMap = NULL;
    screen->mSubChars = NULL;
    screen->mSubPalette = NULL;
    screen->mSubScreenMap = NULL;
    screen->mHasDog = 0;
    screen->mSaveHeap = func_020034f0(heap, 0x40000);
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
    struct Unk0207d42cB **heap;
    struct Unk0200562c *display;
    void *charFile;
    void *plttFile;
    NNSG2dBinaryFileHeader *screenFile;
    void *subCharFile;
    void *subPlttFile;
    NNSG2dBinaryFileHeader *subScreenFile;
    struct Unk020068b4Z heapParams;

    heap = func_02002e48(func_02002e50());
    heapParams.mUnk_00 = 0xff;
    heapParams.mUnk_02 = 0;
    func_020068b4(heap, &heapParams);
    func_020068b0(heap, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    LoadSceneDirArchive(heap, 0);
    func_020cbea0(heap, 1);
    display = CreateBootScreenDisplay(heap);
    func_020075b8(heap);
    gBootScreen = CreateBootScreen(heap, result);
    charFile = FindSceneDirFile(gNinlogoNcgrName);
    plttFile = FindSceneDirFile(gNinlogoNclrName);
    screenFile = FindSceneDirFile(gNinlogoNscrName);
    gBootScreen->mMainChars = func_02006b9c(charFile);
    gBootScreen->mMainPalette = func_02006b68(plttFile);
    NNS_G2dGetUnpackedScreenData(screenFile, &gBootScreen->mMainScreenMap);
    subCharFile = FindSceneDirFile(gNinlogoDNcgrName);
    subPlttFile = FindSceneDirFile(gNinlogoDNclrName);
    subScreenFile = FindSceneDirFile(gNinlogoDNscrName);
    gBootScreen->mSubChars = func_02006b9c(subCharFile);
    gBootScreen->mSubPalette = func_02006b68(subPlttFile);
    NNS_G2dGetUnpackedScreenData(subScreenFile, &gBootScreen->mSubScreenMap);
    func_020042d8(display);
    GX_LoadBG2Char(gBootScreen->mMainChars->mUnk_14, 0, 0x8000);
    GX_LoadBG2Scr(&gBootScreen->mMainScreenMap->mUnk_0c, 0, 0x800);
    GX_LoadBGPltt(gBootScreen->mMainPalette->mRawData, 0, 0x40);
    GXS_LoadBG2Char(gBootScreen->mSubChars->mUnk_14, 0, 0x8000);
    GXS_LoadBG2Scr(&gBootScreen->mSubScreenMap->mUnk_0c, 0, 0x800);
    GXS_LoadBGPltt(gBootScreen->mSubPalette->mRawData, 0, 0x1c0);
    UploadMessageWindow();
    func_020058f0();
}

static inline void StartSaveDataReset(struct BootScreen *screen) {
    LoadAllSaveBlocks(screen->mSaveHeap);
    if (IsSaveCardOk() != 0) {
        screen->mState = 5;
        screen->mStateFrames = 0;
        OpenMessageWindow(1, 0x835, 1, NULL, NULL);
        func_0208ff8c(0x43);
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
            if (func_02003a00() == 0) {
                return;
            }
            screen->mState = 1;
            screen->mStateFrames = 0;
            func_02090988();
            break;
        case 1:
            func_020c82a0();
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
                func_0208ff28(0x43, 0x1e);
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
            func_0208ff28(0x43, 0x1e);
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
                func_0208ff8c(0x43);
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
            func_020c0b00();
            gSystemFlags.mUnk_02 = 1;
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
    func_02003de8(0x1e);
    do {
        func_0200412c();
        UpdateBootScreen();
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    } while (gBootScreen->mDone == 0);
    func_02003c90(0x3c);
    func_02003aa0(UpdateBootScreen, TransferBootScreenVram);
    noDogs = 0;
    if (gBootScreen->mHasDog == 0) {
        noDogs = 1;
    }
    ResetTempSaveBlocks();
    ResetMessageWindow();
    func_020075a4();
    func_020cbd60();
    ReleaseSceneDirArchive();
    func_02004270();
    func_02006894();
    gBootScreen = NULL;
    return noDogs;
}

s32 func_020da498(void) {
    return 0;
}

s32 RunDiscDogCompe(void) {
    s32 picked;
    s32 dog;
    struct Unk02002e48 task;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, 1);
    func_02002fc0(&task, RunField);
    func_02002e60(&task, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(1, 0, select.mClass);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, NULL);
        SetupDiscDogCompeField(&compe, select.mDogIndex, select.mClass);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &compe);
        SetupCompeEndField(select.mDogIndex, 0, select.mClass, 1);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &compe);
    }
    return picked;
}

s32 RunAgilityCompe(void) {
    s32 picked;
    s32 dog;
    struct Unk02002e48 task;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, 2);
    func_02002fc0(&task, RunField);
    func_02002e60(&task, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(2, 1, select.mClass);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, NULL);
        SetupAgilityCompeField(&compe, select.mDogIndex, select.mClass);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &compe);
        SetupCompeEndField(select.mDogIndex, 1, select.mClass, 2);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &compe);
    }
    return picked;
}

s32 RunDogShow(void) {
    s32 picked;
    s32 dog;
    struct Unk02002e48 task;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, 3);
    func_02002fc0(&task, RunField);
    func_02002e60(&task, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(3, 2, select.mClass);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, NULL);
        SetupDogShowField(&compe, select.mDogIndex, select.mClass);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &compe);
        SetupCompeEndField(select.mDogIndex, 2, select.mClass, 3);
        func_02002fc0(&task, RunField);
        func_02002e60(&task, &compe);
    }
    return picked;
}

static inline void ResetActivityResult(struct ActivityResult *result) {
    result->mDogIndex = -1;
    result->mActivity = -1;
    result->mUnk_04 = 0;
    result->mStat7 = 0;
    result->mUnk_08 = 0;
    result->mUnk_0a = -1;
}

static inline void SetActivityResult(struct ActivityResult *result, s16 dog, s32 activity, s32 stat,
                                     const struct HomeFieldArgs *homeArgs) {
    result->mDogIndex = dog;
    result->mActivity = activity;
    result->mUnk_04 = 1;
    if (dog >= 0) {
        result->mStat7 = stat;
    }
    result->mUnk_0a = homeArgs->mUnk_08;
}

void RunGameLoop(void) {
    s32 netPlayed;
    struct BathFieldArgs bathArgs;
    struct BrushingFieldArgs brushArgs;
    struct Unk02002e48 task;
    struct ActivityResult result;
    struct HomeFieldArgs homeArgs;
    struct DogSelectArgs walkSelect;
    struct Unk02002e48 bathTask;
    struct DogSelectArgs bathSelect;
    struct Unk02002e48 brushTask;
    struct DogSelectArgs brushSelect;
    struct Unk02002e48 eventTask;
    struct Unk02002e48 netTask;
    struct DogSelectArgs netSelect;

    ResetActivityResult(&result);
    CreateFieldSetup(func_02002e48(func_02002e50()));
    while (TRUE) {
        s32 request;

        func_02002fc0(&task, RunField);
        SetupHomeField(&homeArgs, &result);
        request = func_02002e60(&task, &homeArgs);
        ResetActivityResult(&result);
        switch (request) {
            case 2:
                func_02002fc0(&task, func_020e7b6c);
                func_02002e60(&task, NULL);
                break;
            case 5:
                result.mDogIndex = RunDiscDogCompe();
                result.mActivity = 0;
                result.mUnk_04 = 1;
                break;
            case 6:
                result.mDogIndex = RunAgilityCompe();
                result.mActivity = 1;
                result.mUnk_04 = 1;
                break;
            case 7:
                result.mDogIndex = RunDogShow();
                result.mActivity = 2;
                result.mUnk_04 = 1;
                break;
            case 0xd: {
                SetupDogSelectField(&walkSelect, 6);
                func_02002fc0(&task, RunField);
                func_02002e60(&task, &walkSelect);
                result.mDogIndex = -1;
                result.mActivity = 3;
                result.mUnk_04 = 0;
                if (walkSelect.mDogIndex >= 0) {
                    func_02002fc0(&task, func_020e5984);
                    if (func_02002e60(&task, &walkSelect) != 0) {
                        result.mDogIndex = walkSelect.mDogIndex;
                        result.mActivity = 3;
                        result.mUnk_04 = 1;
                    }
                }
                break;
            }
            case 0xa: {
                s32 bathArg;
                s16 bathDog;
                s32 bathStat;

                bathArg = homeArgs.mUnk_08;
                bathDog = -1;
                bathStat = 0;
                SetupDogSelectField(&bathSelect, 4);
                func_02002fc0(&bathTask, RunField);
                func_02002e60(&bathTask, &bathSelect);
                if (bathSelect.mDogIndex >= 0) {
                    bathDog = bathSelect.mDogIndex;
                    SetupBathField(&bathArgs, bathDog, bathArg);
                    func_02002fc0(&bathTask, RunField);
                    func_02002e60(&bathTask, &bathArgs);
                    bathStat = bathArgs.mStat7;
                }
                SetActivityResult(&result, bathDog, 4, bathStat, &homeArgs);
                break;
            }
            case 0xb: {
                s32 brushArg;
                s16 brushDog;
                s32 brushStat;

                brushArg = homeArgs.mUnk_08;
                brushDog = -1;
                brushStat = 0;
                SetupDogSelectField(&brushSelect, 5);
                func_02002fc0(&brushTask, RunField);
                func_02002e60(&brushTask, &brushSelect);
                if (brushSelect.mDogIndex >= 0) {
                    brushDog = brushSelect.mDogIndex;
                    SetupBrushingField(&brushArgs, brushDog, brushArg);
                    func_02002fc0(&brushTask, RunField);
                    func_02002e60(&brushTask, &brushArgs);
                    brushStat = brushArgs.mStat7;
                }
                SetActivityResult(&result, brushDog, 5, brushStat, &homeArgs);
                break;
            }
            case 0x18:
                RunOverlayEntry(0x19, (void *) homeArgs.mUnk_08);
                result.mDogIndex = -1;
                result.mActivity = 0xc;
                result.mUnk_04 = 1;
                result.mUnk_0a = homeArgs.mUnk_08;
                break;
            case 0x16: {
                SetupEventDogField(homeArgs.mUnk_04, homeArgs.mUnk_06);
                func_02002fc0(&eventTask, RunField);
                func_02002e60(&eventTask, NULL);
                result.mDogIndex = -1;
                result.mActivity = 0xd;
                result.mUnk_04 = 1;
                break;
            }
            case 8: {
                s16 netDog;

                netDog = -1;
                netPlayed = 0;
                SetupDogSelectField(&netSelect, 7);
                func_02002fc0(&netTask, RunField);
                func_02002e60(&netTask, &netSelect);
                if (netSelect.mDogIndex >= 0) {
                    func_02002fc0(&netTask, func_020e8aac);
                    if (func_02002e60(&netTask, &netSelect) == 0xc) {
                        netPlayed = 1;
                    }
                    netDog = netSelect.mDogIndex;
                }
                result.mDogIndex = netDog;
                result.mActivity = 6;
                result.mUnk_04 = 1;
                if (netDog >= 0) {
                    result.mUnk_08 = netPlayed;
                }
                break;
            }
            case 0xf:
                RunOverlayEntry(0x15, (void *) 3);
                result.mDogIndex = -1;
                result.mActivity = 7;
                result.mUnk_04 = 1;
                break;
            case 0x10:
                RunOverlayEntry(0x15, NULL);
                result.mDogIndex = -1;
                result.mActivity = 8;
                result.mUnk_04 = 1;
                break;
            case 0x11:
                RunOverlayEntry(0x15, (void *) 2);
                result.mDogIndex = -1;
                result.mActivity = 9;
                result.mUnk_04 = 1;
                break;
            case 0x13: {
                s32 kennelDone;

                kennelDone = 0;
                func_02002fc0(&task, func_020eacb8);
                if (func_02002e60(&task, NULL) != 0) {
                    kennelDone = 1;
                }
                result.mDogIndex = -1;
                result.mActivity = 0xa;
                result.mUnk_04 = kennelDone;
                break;
            }
            case 0x14: {
                s32 hotelDone;

                hotelDone = 0;
                SetupDogHotelField();
                func_02002fc0(&task, RunField);
                if (func_02002e60(&task, NULL) != 1) {
                    hotelDone = 1;
                }
                result.mDogIndex = -1;
                result.mActivity = 0xb;
                result.mUnk_04 = hotelDone;
                break;
            }
        }
    }
}

struct ScreenSwap *data_02159e88;

static inline void ResetWalkDataFields(void) {
    s16 i;

    data_02159e80->mUnk_00 = -1;
    i = 0;
    do {
        data_02159e80->mNpcRecordIndices[i] = -1;
        data_02159e80->mUnk_08[i] = 1;
        i++;
    } while (i < 2);
}

void ResetWalkData(void) {
    ResetWalkDataFields();
}

void CreateWalkData(struct Unk0207d42cB **heap) {
    data_02159e80 = func_020038a8(heap, 0x10);
    ResetWalkDataFields();
}

void ClearWalkDataPointer(void) {
    data_02159e80 = NULL;
}

void SetWalkRoadId(s32 roadId) {
    data_02159e80->mUnk_00 = roadId;
}

void SetCompeFirstEntrant(struct Unk020d9b88 *compe, s32 place, s32 value4, s32 value6, s32 keepIds) {
    struct Unk020e3708B *entry;
    s16 i;

    compe->mUnk_18[0].mUnk_00 = place;
    entry = compe->mUnk_18;
    entry->mUnk_02 = -2;
    entry->mUnk_04 = value4;
    entry->mUnk_06 = value6;
    if (keepIds == 0) {
        for (i = 1; i < 4; i++) {
            compe->mUnk_18[i].mUnk_00++;
        }
    } else {
        compe->mUnk_06 = 1;
    }
}

void SetCompeEntrant(struct Unk020d9b88 *compe, s16 index, s32 value4, s32 value6) {
    struct Unk020e3708B *entrants;
    struct Unk020e3708B *entry;

    entrants = compe->mUnk_18;
    entrants[index].mUnk_00 = index;
    entry = &entrants[index];
    entry->mUnk_02 = -2;
    entry->mUnk_04 = value4;
    entry->mUnk_06 = value6;
}

void ResetFieldSetup(struct Unk02159e7cB *setup, s32 mode) {
    s32 i;
    struct Unk020d9938C *dogSlot;

    setup->mUnk_00 = mode;
    setup->mUnk_02 = 0xffff;
    setup->mUnk_04 = 0xffff;
    setup->mUnk_06 = -1;
    setup->mUnk_08 = -1;
    setup->mUnk_0a = -1;
    setup->mUnk_0c = -1;
    setup->mUnk_0e = -1;
    setup->mUnk_10 = -1;
    setup->mUnk_12 = 0;
    setup->mUnk_14 = 0;
    setup->mUnk_16 = 0;
    setup->mUnk_18 = -1;
    setup->mUnk_1a = 0;
    setup->mUnk_1c = -1;
    setup->mUnk_1e = 0;
    dogSlot = setup->mUnk_20;
    for (i = 0; i < 3; i++) {
        ResetFieldDogSlot(dogSlot);
        dogSlot++;
    }
    switch (mode) {
        case 7:
        case 9:
        case 0xc:
            setup->mUnk_02 = 0x16;
            return;
        case 8:
        case 0x10:
            setup->mUnk_02 = 0x17;
            return;
        case 3:
            setup->mUnk_02 = 0x18;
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
            setup->mUnk_02 = 0x1a;
            return;
    }
}

struct Unk02159e7cB *CreateFieldSetup(struct Unk0207d42cB **heap) {
    struct Unk02159e7cB *setup;

    setup = func_020038a8(heap, 0x5c);
    ResetFieldSetup(setup, 0);
    data_02159e7c = setup;
    return setup;
}

void SetupKennelIntroField(void) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xc000);
    setup->mUnk_04 = 9;
}

void SetupHomeField(struct HomeFieldArgs *args, struct ActivityResult *result) {
    struct Unk02159e7cB *setup;
    s32 i;
    struct Unk020d9938C *slot;
    s32 dog;
    s32 dogIndex;
    struct Unk020d9938C *slots;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0);
    setup->mUnk_04 = 0;
    slot = setup->mUnk_20;
    setup->mUnk_0c = result->mActivity;
    setup->mUnk_12 = result->mUnk_04;
    setup->mUnk_14 = result->mStat7;
    setup->mUnk_16 = result->mUnk_08;
    setup->mUnk_18 = result->mUnk_0a;
    for (i = 0; i < 3; i++) {
        slot->mUnk_00 |= 1;
        slot->mUnk_02 = i;
        slot++;
    }
    dog = result->mDogIndex;
    if (dog >= 0) {
        dogIndex = (s16) dog;
        slots = data_02159e7c->mUnk_20;
        slots[dogIndex].mUnk_00 |= 4;
    }
    if (!args) {
        return;
    }
    args->mTag = 0x434e5454;
    args->mUnk_04 = 0;
    args->mUnk_06 = -1;
    args->mUnk_08 = -1;
}

static inline void AddSelectedFieldDog(struct Unk02159e7cB *setup) {
    s16 dog;
    struct Unk020d9938C *slot;

    dog = setup->mUnk_0e;
    slot = setup->mUnk_20 + dog;
    slot->mUnk_00 |= 1;
    slot->mUnk_02 = dog;
}

void SetupWalkParkField(s32 dog) {
    struct Unk02159e7cB *setup;
    struct Unk020d9938C *slot;
    s16 guest;
    s16 guest2;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xa);
    setup->mUnk_04 = 6;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
    guest = (setup->mUnk_0e + 1) % 3;
    guest2 = (setup->mUnk_0e + 2) % 3;
    slot = data_02159e7c->mUnk_20 + guest;
    slot->mUnk_00 |= 1;
    slot->mUnk_00 |= 2;
    slot = data_02159e7c->mUnk_20 + guest2;
    slot->mUnk_00 |= 1;
    slot->mUnk_00 |= 2;
    setup->mUnk_1c = guest;
}

void InitCompeFieldArgs(struct CompeFieldArgs *a0) {
    s16 v1;
    struct Unk020e3708B *v2;

    a0->mTag = 0x434d5045;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_0e = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_12 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_16 = 0;
    v2 = a0->mEntrants;
    for (v1 = 0; v1 < 4; v1++) {
        v2->mUnk_00 = 0;
        v2->mUnk_02 = -1;
        v2->mUnk_04 = 0;
        v2->mUnk_06 = 0;
        v2->mUnk_08 = 0;
        v2++;
    }
}

void SetupDiscDogCompeField(void *args, s32 dog, s32 dogClass) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 1);
    setup->mUnk_04 = 1;
    setup->mUnk_06 = 0;
    setup->mUnk_08 = dogClass;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupAgilityCompeField(void *args, s32 dog, s32 dogClass) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 3);
    setup->mUnk_04 = 2;
    setup->mUnk_06 = 1;
    setup->mUnk_08 = dogClass;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupWalkAgilityField(struct CompeFieldArgs *args, s32 dog, s32 dogClass) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 3);
    setup->mUnk_04 = 2;
    setup->mUnk_06 = 1;
    setup->mUnk_08 = 0;
    setup->mUnk_0a = dogClass;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupDogShowField(void *args, s32 dog, s32 dogClass) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 4);
    setup->mUnk_04 = 3;
    setup->mUnk_06 = 2;
    setup->mUnk_08 = dogClass;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
    if (args == NULL) {
        return;
    }
    InitCompeFieldArgs(args);
}

void SetupDogSelectField(struct DogSelectArgs *args, s32 purpose) {
    struct Unk02159e7cB *setup;
    s32 i;
    struct Unk020d9938C *slot;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 2);
    setup->mUnk_04 = 0;
    slot = setup->mUnk_20;
    for (i = 0; i < 3; i++) {
        slot->mUnk_00 |= 1;
        slot->mUnk_02 = i;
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
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xc002);
    setup->mUnk_04 = fieldKind;
    setup->mUnk_06 = compeKind;
    setup->mUnk_08 = dogClass;
}

void SetupCompeEndField(s32 dog, s32 compeKind, s32 dogClass, s32 fieldKind) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0x8003);
    setup->mUnk_04 = fieldKind;
    setup->mUnk_0e = dog;
    setup->mUnk_06 = compeKind;
    setup->mUnk_08 = dogClass;
    AddSelectedFieldDog(setup);
}

enum func_020d9440_inline_enum { func_020d9440_inline_enum_0, func_020d9440_inline_enum_1 };

struct NetFieldArgs *InitNetFieldArgs(struct NetFieldArgs *args) {
    enum { K0 } a;
    enum func_020d9440_inline_enum v2;
    args->mTag = 0x4e455457;
    args->mUnk_04 = 0;
    v2 = (enum func_020d9440_inline_enum)(-1);
    args->mUnk_08 = (s16) v2;
    a = -1;
    args->mUnk_0a = a;
    return args;
}

void SetupNetItemField(s32 dog) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 6);
    setup->mUnk_04 = 0;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
}

void SetupNetConnectField(s32 dog) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 7);
    setup->mUnk_04 = 4;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
}

void SetupBathField(struct BathFieldArgs *args, s32 dog, s32 value10) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 8);
    setup->mUnk_04 = 7;
    setup->mUnk_0e = dog;
    setup->mUnk_10 = value10;
    AddSelectedFieldDog(setup);
    if (args) {
        args->mTag = 0x42415448;
        args->mStat7 = 0;
    }
}

void SetupBrushingField(struct BrushingFieldArgs *args, s32 dog, s32 value10) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0x10);
    setup->mUnk_04 = 0;
    setup->mUnk_0e = dog;
    setup->mUnk_10 = value10;
    AddSelectedFieldDog(setup);
    if (args) {
        args->mTag = 0x42415448;
        args->mStat7 = 0;
    }
}

void SetupEventDogField(s32 eventKind, s32 dog) {
    struct Unk02159e7cB *setup;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0x11);
    setup->mUnk_04 = 0;
    setup->mUnk_1a = eventKind;
    setup->mUnk_0e = dog;
    AddSelectedFieldDog(setup);
}

struct Unk02159e7cB *data_02159e7c;

struct Unk02159e78B *data_02159e78;

static inline const struct Unk02130fb0 *GetFieldTableEntry(s32 i) {
    return &data_02130fb0[i];
}

void SetupWalkField(s32 dog) {
    struct Unk02159e7cB *setup;
    s16 index;
    struct Unk020d9938C *slot;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 9);
    setup->mUnk_04 = 4;
    setup->mUnk_0e = dog;
    index = setup->mUnk_0e;
    slot = setup->mUnk_20 + index;
    slot->mUnk_00 |= 1;
    slot->mUnk_02 = index;
}

void SetupWalkMeetField(s32 dog) {
    struct Unk02159e7cB *setup;
    s16 index;
    struct Unk020d9938C *slot;
    s16 guest;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xc);
    setup->mUnk_04 = 4;
    setup->mUnk_0e = dog;
    index = setup->mUnk_0e;
    slot = data_02159e7c->mUnk_20 + index;
    slot->mUnk_00 |= 1;
    slot->mUnk_02 = index;
    guest = (setup->mUnk_0e + 1) % 3;
    slot = data_02159e7c->mUnk_20 + guest;
    slot->mUnk_00 |= 1;
    slot->mUnk_00 |= 2;
    setup->mUnk_1c = guest;
}

void SetupNetPlayField(s32 dog, struct Unk02159eb0B *received) {
    struct Unk02159e7cB *setup;
    s16 index;
    struct Unk020d9938C *slot;
    s16 guest;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xb);
    setup->mUnk_04 = 5;
    setup->mUnk_0e = dog;
    index = setup->mUnk_0e;
    slot = data_02159e7c->mUnk_20 + index;
    slot->mUnk_00 |= 1;
    slot->mUnk_02 = index;
    guest = (setup->mUnk_0e + 1) % 3;
    slot = data_02159e7c->mUnk_20 + guest;
    slot->mUnk_00 |= 1;
    slot->mUnk_00 |= 2;
    slot->mUnk_04 = received->mUnk_00;
    slot->mUnk_08 = received->mUnk_85c;
    slot->mUnk_0c = received->mUnk_210c;
    setup->mUnk_1c = guest;
}

void SetupKennelField(void) {
    struct Unk02159e7cB *setup;
    struct Unk02159e7cB *current;
    struct Unk020d9938C *slots;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xd);
    setup->mUnk_04 = 8;
    current = data_02159e7c;
    current->mUnk_20[0].mUnk_00 |= 1;
    current->mUnk_20[0].mUnk_00 |= 2;
    slots = data_02159e7c->mUnk_20;
    slots[1].mUnk_00 |= 1;
    slots[1].mUnk_00 |= 2;
    slots = data_02159e7c->mUnk_20;
    slots[2].mUnk_00 |= 1;
    slots[2].mUnk_00 |= 2;
    setup->mUnk_1c = 0;
}

void SetupKennelHomeField(void) {
    struct Unk02159e7cB *setup;
    struct Unk02159e7cB *current;
    struct Unk020d9938C *slots;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0x12);
    setup->mUnk_04 = 8;
    current = data_02159e7c;
    current->mUnk_20[0].mUnk_00 |= 1;
    current->mUnk_20[0].mUnk_00 |= 2;
    slots = data_02159e7c->mUnk_20;
    slots[1].mUnk_00 |= 1;
    slots[1].mUnk_00 |= 2;
    slots = data_02159e7c->mUnk_20;
    slots[2].mUnk_00 |= 1;
    slots[2].mUnk_00 |= 2;
    setup->mUnk_1c = 0;
}

void SetupDogHotelField(void) {
    struct Unk02159e7cB *setup;
    struct Unk02159e7cB *current;

    setup = data_02159e7c;
    ResetFieldSetup(setup, 0xe);
    setup->mUnk_04 = 0xa;
    current = data_02159e7c;
    current->mUnk_20[0].mUnk_00 |= 1;
    current->mUnk_20[0].mUnk_00 |= 2;
    setup->mUnk_1c = 0;
}

s32 GetLastActivityDogSlot(void) {
    s16 i;
    struct Unk020d9938C *slot;
    s32 found;

    slot = data_02159e7c->mUnk_20;
    found = -1;
    for (i = 0; i < 3; i++) {
        if ((slot->mUnk_00 & 4) != 0) {
            found = i;
            break;
        }
        slot++;
    }
    return found;
}

void ClearFieldSetupPointer(void) {
    data_02159e7c = NULL;
}

s32 CountFieldDogs(void) {
    s16 i;
    s16 count;

    count = 0;
    for (i = 0; i < 3; i++) {
        if ((data_02159e7c->mUnk_20[i].mUnk_00 & 1) != 0) {
            count++;
        }
    }
    return count;
}

void ResetFieldDogSlot(struct Unk020d9938C *slot) {
    slot->mUnk_00 = 0;
    slot->mUnk_02 = 0xffff;
    slot->mUnk_04 = NULL;
    slot->mUnk_08 = NULL;
    slot->mUnk_0c = NULL;
    slot->mUnk_10 = 1;
}

void DrawFieldModel(struct Unk020d8674 *model, s32 unused) {
    struct Unk0210efa4B *renderObj;
    struct Unk0210efa4B *renderObj2;

    if (model->mUnk_88 != 0) {
        renderObj = model->mUnk_00.mModel;
        renderObj->mUnk_04.mFlag |= 1;
    }
    func_01ffdfe4(model);
    renderObj2 = model->mUnk_00.mModel;
    renderObj2->mUnk_04.mFlag &= ~1;
    model->mUnk_88 = 0;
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

void InitField(struct Unk02159e78B *field, s32 fieldKind, s32 dogClass) {
    s32 fieldIndex;
    s32 mode;
    s32 depth;
    s32 scale;

    fieldIndex = LookupFieldIndex(fieldKind, dogClass);
    field->mUnk_00 = NULL;
    field->mUnk_04 = 8;
    field->mUnk_06 = fieldIndex;
    field->mUnk_08 = 0x1000;
    field->mUnk_18 = NULL;
    field->mUnk_1c = NULL;
    field->mUnk_20 = NULL;
    field->mUnk_24 = NULL;
    field->mUnk_28 = 0;
    field->mUnk_10 = 0;
    field->mUnk_14 = GetFieldTableEntry(fieldIndex)->mUnk_14;
    mode = data_02159e7c->mUnk_00;
    switch (mode) {
        case 0xc:
            field->mUnk_14 = 0xa000;
            break;
        case 0x8003:
            if (field->mUnk_14 > 0x13000) {
                field->mUnk_14 = 0x13000;
            }
            break;
    }
    field->mUnk_08 = 0x1000;
    if (fieldIndex == 0x1b) {
        field->mUnk_10 = 0x5000;
    }
    depth = field->mUnk_14;
    scale = field->mUnk_08;
    field->mUnk_0c = MUL_FIXED12_ROUNDED(depth, scale);
}

struct Unk02159e78B *CreateField(struct Unk0207d42cB **heap, s32 fieldKind, s32 dogClass) {
    struct Unk02159e78B *field;

    field = func_020038a8(heap, 0x2c);
    InitField(field, fieldKind, dogClass);
    if (data_02159e7c->mUnk_00 == 0xd && HasAnyDog() == 0) {
        func_020893f8(0);
    } else {
        func_02089640(field->mUnk_06);
    }
    data_02159e78 = field;
    return field;
}

struct Unk02159e78B **ClearFieldPointer(void) {
    data_02159e78 = NULL;
    return &data_02159e78;
}

void LoadFieldModelFiles(struct Unk0207d42cB **heap) {
    NNSG3dResFileHeader *modelFile;
    struct Unk02159e78B *modelField;
    struct Unk020ca3a8 *model;
    NNSG3dResFileHeader *vrModelFile;
    struct Unk02159e78B *vrField;
    struct Unk020ca3a8 *vrModel;
    struct Unk02159e78B *animField;
    struct Unk02159e78B *matAnimField;

    modelFile = LoadFieldModel(heap, data_02159e78->mUnk_06);
    if (modelFile != NULL) {
        SetupResAndFreeTexData(modelFile, heap);
        modelField = data_02159e78;
        modelField->mUnk_18 = func_020ca3a8(heap, modelFile);
        model = data_02159e78->mUnk_18;
        model->mUnk_04 |= 2;
    } else {
        data_02159e78->mUnk_18 = NULL;
    }
    vrModelFile = LoadFieldVrModel(heap, data_02159e78->mUnk_06);
    if (vrModelFile != NULL) {
        SetupResAndFreeTexData(vrModelFile, heap);
        vrField = data_02159e78;
        vrField->mUnk_1c = func_020ca3a8(heap, vrModelFile);
        vrModel = data_02159e78->mUnk_1c;
        vrModel->mUnk_04 |= 2;
    } else {
        data_02159e78->mUnk_1c = NULL;
    }
    animField = data_02159e78;
    animField->mUnk_20 = LoadFieldNsbca(heap, animField->mUnk_06);
    matAnimField = data_02159e78;
    matAnimField->mUnk_24 = LoadFieldNsbma(heap, matAnimField->mUnk_06);
    data_02159e78->mUnk_28 = 0;
}

void CreateFieldModels(struct Unk0207d42cB **heap, struct GroupNode *parent) {
    void *model;
    struct Unk020d8674 *modelObject;
    struct Unk020c95fcV *jointAnim;
    struct Unk020c93d4 *matAnim;
    s32 scale;
    void *vrModel;
    struct ModelObject *vrObject;
    u8 allocator[20];

    model = data_02159e78->mUnk_18;
    if (model != NULL) {
        modelObject = func_020caa6c(heap, 0x90, model);
        if (data_02159e78->mUnk_06 == 0x1f) {
            func_020782bc(modelObject->mUnk_00.mModel->mUnk_04.mResMdl, 1, 0x3f000000);
            func_020782bc(modelObject->mUnk_00.mModel->mUnk_04.mResMdl, 1, 0x1f0000);
        }
        func_02003908(allocator, heap, 4);
        modelObject->mUnk_88 = 1;
        modelObject->mUnk_8c = func_02077f1c(allocator, modelObject->mUnk_00.mModel->mUnk_04.mResMdl);
        modelObject->mUnk_00.mModel->mUnk_04.mRecMatAnm = modelObject->mUnk_8c;
        if (data_02159e78->mUnk_20 != NULL) {
            func_020ca9b8(&modelObject->mUnk_00, heap, 1);
            func_020ca7c8(&modelObject->mUnk_00, data_02159e78->mUnk_20);
            jointAnim = modelObject->mUnk_00.mNsbcaAnims;
            if (data_02159e78->mUnk_06 == 0x1b) {
                jointAnim->mUnk_14.mUnk_00 = 1;
                jointAnim->mUnk_14.mUnk_08 = 0;
            } else {
                jointAnim->mUnk_14.mUnk_00 = 0;
            }
        }
        if (data_02159e78->mUnk_24 != NULL) {
            func_020ca918(&modelObject->mUnk_00, heap, 1);
            matAnim = modelObject->mUnk_00.mNsbmaAnims;
            SetMatAnim(matAnim, data_02159e78->mUnk_24);
            matAnim->mUnk_00 = 1;
            if (func_02112160() == 3) {
                matAnim->mUnk_0c = 0x1000;
            }
            matAnim->mUnk_08 = 0;
        }
        func_020ca4a8(&modelObject->mUnk_00.mNode, (void (*)()) DrawFieldModel);
        scale = data_02159e78->mUnk_08;
        modelObject->mUnk_00.mScale.x = scale;
        modelObject->mUnk_00.mScale.y = scale;
        modelObject->mUnk_00.mScale.z = scale;
        modelObject->mUnk_00.mPos.y = -gFieldModelDrop;
        modelObject->mUnk_00.mPos.z += data_02159e78->mUnk_10;
        func_020ca4f4(parent, &modelObject->mUnk_00.mNode);
        func_020ca7a0(&modelObject->mUnk_00, TakePolygonId(3));
        data_02159e78->mUnk_00 = modelObject;
    }
    vrModel = data_02159e78->mUnk_1c;
    if (vrModel == NULL) {
        return;
    }
    vrObject = func_020caa6c(heap, 0x88, vrModel);
    func_020ca4f4(parent, &vrObject->mNode);
    func_020ca7a0(vrObject, TakePolygonId(3));
    if (data_02159e78->mUnk_28 == 0) {
        return;
    }
    func_020ca9b8(vrObject, heap, 1);
    func_020ca7c8(vrObject, data_02159e78->mUnk_28);
    vrObject->mNsbcaAnims->mUnk_14.mUnk_00 = 0;
}

s32 func_020d85bc(void) {
    struct Unk021555f4 *camera;
    s32 depth;
    s32 depth2;
    Vec3 pos;
    Vec3 worldPos;

    data_02159e78->mUnk_00->mUnk_00.mNsbcaAnims->mUnk_14.mUnk_08 = 0x1000;
    camera = func_020a5fcc();
    depth = data_02159e78->mUnk_10;
    pos.x = 0x5000;
    pos.y = 0x9000;
    pos.z = depth;
    ComputeViewPos(camera, &pos, &worldPos);
    func_0208fc74(0x31, 2, &worldPos);
    depth2 = data_02159e78->mUnk_10;
    pos.x = -0x6000;
    pos.y = 0;
    pos.z = depth2;
    ComputeViewPos(camera, &pos, &worldPos);
    return func_0208fc74(0x31, 3, &worldPos);
}

s32 func_020d8594(void) {
    return GetFieldTableEntry(data_02159e78->mUnk_06)->mUnk_18;
}
