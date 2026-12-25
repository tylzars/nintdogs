#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "graphics_init_and_modes.h"
#include "vram_bank_reset.h"
#include "vram_bank_assign.h"
#include "Trick/voice_recognizer.h"
#include "Camera/field_camera_creation.h"
#include "Save/save_time_stamps.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "System/lid_sleep.h"
#include "Field/field_frame_loop.h"
#include "Field/field_loading.h"
#include "Field/field_item_menu_states.h"
#include "registers.h"
#include "background_screen_loading.h"
#include "palette_obj_oam_loading.h"
#include "System/game_file_loading.h"
#include "Graphics/material_animation_setup.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Menu/message_window_slides.h"
#include "Wireless/pictochat_scan.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Walk/walk_run_states.h"
#include "Save/save_screen_update.h"
#include "Wireless/net_play_run.h"
#include "Hotel/hotel_and_kennel_work.h"
#include "vram_transfer_queue.h"
#include "all_materials_set.h"
#include "material_poly_attr_mask.h"
#include "Graphics/model_anim_blending.h"
#include "Field/time_of_day_light.h"
#include "Field/field_table.h"
#include "character_data_unpack.h"
#include "cell_to_oam_conversion.h"
#include "Field/field_state_control.h"
#include "model_draw_single_shape.h"
#include "model_material_set.h"
#include "background_character_loading.h"
#include "System/startup_and_heap_calls.h"
#include "System/system_globals_setup.h"
#include "Graphics/oam_cell_loading.h"
#include "System/clock_and_touch.h"
#include "Graphics/vram_upload_queue.h"

#define BOOT_SCREEN_STATE_FADE_IN 0
#define BOOT_SCREEN_STATE_INIT_ANIM_FILES 1
#define BOOT_SCREEN_STATE_KEY_CHECK 2
#define BOOT_SCREEN_STATE_ERASE_ASK 3
#define BOOT_SCREEN_STATE_ERASE_CONFIRM 4
#define BOOT_SCREEN_STATE_ERASE_REGISTRY 5
#define BOOT_SCREEN_STATE_SAVE_ALL 6
#define BOOT_SCREEN_STATE_SAVE_REGISTRY 7
#define BOOT_SCREEN_STATE_REPAIR 8
#define BOOT_SCREEN_STATE_CARD_ERROR 9
#define BOOT_SCREEN_STATE_APPLY 10
#define BOOT_SCREEN_STATE_BROKEN_NOTICE 11
#define BOOT_SCREEN_STATE_BROKEN_RECOVER 12
#define BOOT_SCREEN_STATE_SEARCH_CHECK 0xd
#define BOOT_SCREEN_STATE_SEARCH_PROMPT 14
#define BOOT_SCREEN_STATE_NO_MAC_NOTICE 0xf
#define BOOT_SCREEN_STATE_SEARCH_START 0x10
#define BOOT_SCREEN_STATE_FINISH 17
#define BOOT_SCREEN_STATE_DONE 18

struct FieldWork *gFieldWork;

struct WalkData *gWalkData;

s32 ReleaseFieldDisplay(void) {
    s32 power;

    gScreenSwap = NULL;
    DisableAllBanksAndNullDisplaySettings();
    power = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (power == 0) {
        power = reg_GX_POWCNT | 0x8000;
        reg_GX_POWCNT = power;
    }
    return power;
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
    BOOL restorePending;
    s32 restoreMode;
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
    restorePending = gScreenSwap->mRestorePending;
    if (!restorePending) {
        return restorePending;
    }
    GX_SetBankForSubOBJ(8);
    restoreMode = gScreenSwap->mRestoreMode;
    switch (restoreMode) {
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
    doneDisplay->mRestorePending = FALSE;
    return (s32) doneDisplay;
}

void StopFieldCapture(s32 restoreMode) {
    struct ScreenSwap *fieldDisplay;
    struct FieldCamera *camera;

    gScreenSwap->mRestorePending = TRUE;
    gScreenSwap->mRestoreMode = restoreMode;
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
        counts->mKind = 1;
        counts->mItemId = -1;
        counts->mCount = zero;
        counts++;
    }
}

BOOL RepairSaveData(struct BootScreen *screen) {
    BOOL intact;
    s16 i;
    s16 j;
    struct DogSaveData *dog;
    s32 broken;
    s16 wearerIndex;
    struct DogSaveData *wearer;
    s32 foundIndex;
    s16 searchIndex;
    s32 freeIndex;
    s16 freeSearchIndex;
    s32 wornItemId;
    s16 countIndex;
    struct ItemUseCount *useCount;
    s32 useItemId;
    s16 accessoryDogIndex;
    struct DogSaveData *accessoryDog;
    s16 hotelIndex;
    struct DogSaveData *hotelDog;
    s16 ownedIndex;
    struct DogSaveData *ownedDog;
    s16 hotelCheckIndex;
    struct DogSaveData *checkedDog;
    s32 loadResult;
    struct ItemUseCount useCounts[4];

    intact = TRUE;
    if (LoadRegistryBlock() == 1) {
        screen->mSaveBroken = intact;
        return FALSE;
    }
    if (LoadFriendBlock() == 1) {
        intact = FALSE;
    }
    if (LoadSaveBlock(screen->mSaveHeap, SAVE_BLOCK_VOICE, 0) == 1) {
        intact = FALSE;
    }
    for (i = 0; i < 3; i++) {
        if (LoadDogBlock(i) == 1) {
            intact = FALSE;
        }
    }
    for (j = 0; j < 3; j++) {
        dog = GetDog(j);
        broken = LoadSoundColBlock(j);
        if (dog->mBreed != 0xffff && broken == 1) {
            ResetDog(j);
            intact = FALSE;
        }
    }
    ResetItemUseCounts(useCounts);
    for (wearerIndex = 0; wearerIndex < 3; wearerIndex++) {
        wearer = GetDog(wearerIndex);
        if (wearer->mBreed != 0xffff && (wornItemId = wearer->mWornItemId) >= 0) {
            foundIndex = -1;
            for (searchIndex = 0; searchIndex < 3; searchIndex++) {
                if (wornItemId == useCounts[searchIndex].mItemId) {
                    foundIndex = searchIndex;
                    break;
                }
            }
            if (foundIndex < 0) {
                freeIndex = -1;
                for (freeSearchIndex = 0; freeSearchIndex < 3; freeSearchIndex++) {
                    if (useCounts[freeSearchIndex].mItemId == -1) {
                        freeIndex = freeSearchIndex;
                        break;
                    }
                }
                useCounts[freeIndex].mItemId = wornItemId;
                useCounts[freeIndex].mCount = 1;
            } else {
                useCounts[foundIndex].mCount++;
            }
        }
    }
    useCount = useCounts;
    for (countIndex = 0; countIndex < 3; countIndex++) {
        useItemId = useCount->mItemId;
        if (useItemId >= 0 && useCount->mCount > GetItemCount(ITEM_TYPE_ACCESSORY, useItemId)) {
            for (accessoryDogIndex = 0; accessoryDogIndex < 3; accessoryDogIndex++) {
                accessoryDog = GetDog(accessoryDogIndex);
                if (accessoryDog->mBreed != 0xffff && accessoryDog->mWornItemId == useCount->mItemId) {
                    RemoveDogAccessory(accessoryDogIndex);
                }
            }
        }
        useCount++;
    }
    for (hotelIndex = 0; hotelIndex < 5; hotelIndex++) {
        if (LoadSaveBlock(screen->mSaveHeap, SAVE_BLOCK_HOTEL_DOG, (u16) hotelIndex) == 1) {
            intact = FALSE;
        }
        hotelDog = GetHotelDog(hotelIndex);
        if (hotelDog->mBreed != 0xffff) {
            for (ownedIndex = 0; ownedIndex < 3; ownedIndex++) {
                ownedDog = GetDog(ownedIndex);
                if (hotelDog->mOwnerID.mFirstWord == ownedDog->mOwnerID.mFirstWord &&
                    hotelDog->mOwnerID.mSecondWord == ownedDog->mOwnerID.mSecondWord) {
                    if (hotelDog->mDogSerial == ownedDog->mOwnerTag.mSerial &&
                        hotelDog->mSerialRandom == ownedDog->mOwnerTag.mRandomTag) {
                        ResetHotelDog(hotelIndex);
                        intact = FALSE;
                    }
                }
            }
        }
    }
    for (hotelCheckIndex = 0; hotelCheckIndex < 5; hotelCheckIndex++) {
        checkedDog = GetHotelDog(hotelCheckIndex);
        loadResult = LoadSaveBlock(screen->mSaveHeap, SAVE_BLOCK_HOTEL_SOUND_COL, (u16) hotelCheckIndex);
        if (checkedDog->mBreed != 0xffff && loadResult == 1) {
            ResetHotelDog(hotelCheckIndex);
            intact = FALSE;
        }
    }
    if (!HasAnyDog() && IsMoneyBelowStart()) {
        SetMoney(gStartMoney);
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
            if (IsTimeStampValid(&dog->mContestStamp)) {
                MeasureSecondsSinceStamp(&dog->mContestStamp, &date, &time);
            }
            if (IsTimeStampValid(&dog->mWalkStamp)) {
                MeasureSecondsSinceStamp(&dog->mWalkStamp, &date, &time);
            }
            if (IsTimeStampValid(&dog->mLessonStamp)) {
                MeasureSecondsSinceStamp(&dog->mLessonStamp, &date, &time);
            }
        }
    }
    InitOwnerProfileIfEmpty();
    if (TryFinishInteriorOrder()) {
        RequestInteriorNotice();
    }
    CopyStoredVoice(gVoice);
    SetVoiceMicGain(GetMicGain());
    if (IsBacklightAutoOffEnabled()) {
        gSleepState->mFlags |= SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
        gSleepState->mNoInputFrames = 0;
    } else {
        gSleepState->mFlags &= ~SLEEP_FLAG_BACKLIGHT_AUTO_OFF;
    }
    screen->mHasDog = HasAnyDog();
    screen->mState = BOOT_SCREEN_STATE_SEARCH_CHECK;
    screen->mStateFrames = 0;
}

void UpdateBootScreenPrompt(struct BootScreen *screen) {
    struct MessageWindow *window;
    s32 choice;

    window = gMessageWindow;
    if (!window->mIsClosed) {
        return;
    }
    choice = window->mChoice;
    switch (choice) {
        default:
            return;
        case MESSAGE_CHOICE_FIRST:
            if (!IsMacAddressSet()) {
                screen->mState = BOOT_SCREEN_STATE_NO_MAC_NOTICE;
                screen->mStateFrames = 0;
                OpenMessageWindow(MESSAGE_FILE_ETC, 0x837, 0, NULL, FALSE);
                return;
            }
            screen->mState = BOOT_SCREEN_STATE_SEARCH_START;
            screen->mStateFrames = 0;
            return;
        case MESSAGE_CHOICE_SECOND:
            screen->mState = BOOT_SCREEN_STATE_FINISH;
            screen->mStateFrames = 0;
            DisableWirelessSearch();
            return;
    }
}

struct DisplaySettings *CreateBootScreenDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = DISPLAY_LAYER_BG2;
    params.mSubDisplayMask = DISPLAY_LAYER_BG2;
    params.mDispMode = 1;
    params.mMainBgMode = 0;
    params.mBg0As = 0;
    params.mSubBgMode = 0;
    EnableMessageWindowPlanes(&params);
    params.mBankForBG = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForSubBG = VRAM_BANK_C;
    params.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &params);
    SetBg2RecordParams(&display->mMainBgRecords, 3, 0, 0, 0, 6, 1);
    SetBg2RecordParams(&display->mSubBgRecords, 3, 0, 0, 0, 6, 1);
    SetMessageWindowBgs(display);
    return display;
}

struct BootScreen *CreateBootScreen(NNSFndHeapHandle heap, s32 *result) {
    struct BootScreen *screen;
    volatile u16 fill;
    volatile u16 fill2;

    screen = HeapAlloc(heap, sizeof(struct BootScreen));
    screen->mResult = result;
    screen->mState = BOOT_SCREEN_STATE_FADE_IN;
    screen->mStateFrames = 0;
    screen->mDone = FALSE;
    screen->mSaveBroken = FALSE;
    screen->mMainChars = NULL;
    screen->mMainPalette = NULL;
    screen->mMainScreenMap = NULL;
    screen->mSubChars = NULL;
    screen->mSubPalette = NULL;
    screen->mSubScreenMap = NULL;
    screen->mHasDog = FALSE;
    screen->mSaveHeap = CreateFrmHeapFromFront(heap, 0x40000);
    fill = 0;
    MIi_CpuClear16(fill, screen->mUnk_30, sizeof(screen->mUnk_30));
    fill2 = 0;
    MIi_CpuClear16(fill2, screen->mUnk_16c, sizeof(screen->mUnk_16c));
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
    struct DebugMonitorParams monitorParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    LoadSceneDirArchive(heap, SCENE_ARCHIVE_NINVIEW);
    LoadMessageFile(heap, MESSAGE_FILE_ETC);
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
    GX_LoadBG2Scr(gBootScreen->mMainScreenMap->mData, 0, 0x800);
    GX_LoadBGPltt(gBootScreen->mMainPalette->mRawData, 0, 0x40);
    GXS_LoadBG2Char(gBootScreen->mSubChars->mRawData, 0, 0x8000);
    GXS_LoadBG2Scr(gBootScreen->mSubScreenMap->mData, 0, 0x800);
    GXS_LoadBGPltt(gBootScreen->mSubPalette->mRawData, 0, 0x1c0);
    UploadMessageWindow();
    WaitIrqAndTurnOnDisplays();
}

static inline void StartSaveDataReset(struct BootScreen *screen) {
    LoadAllSaveBlocks(screen->mSaveHeap);
    if (IsSaveCardOk()) {
        screen->mState = BOOT_SCREEN_STATE_ERASE_REGISTRY;
        screen->mStateFrames = 0;
        OpenMessageWindow(MESSAGE_FILE_ETC, 0x835, 1, NULL, FALSE);
        PlayCommonSound(COMMON_SOUND_SAVING);
        InvalidateSaveEntry(0, 0, 0);
        StartSaveQueue();
        QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
    } else {
        screen->mState = BOOT_SCREEN_STATE_CARD_ERROR;
        screen->mStateFrames = 0;
        OpenMessageWindow(MESSAGE_FILE_ETC, MESSAGE_ID_SAVE_CARD_ERROR, 0, NULL, FALSE);
    }
}

void UpdateBootScreen(void) {
    struct BootScreen *screen;

    screen = gBootScreen;
    switch (screen->mState) {
        case BOOT_SCREEN_STATE_FADE_IN:
            if (!AreBrightnessFadesClear()) {
                return;
            }
            screen->mState = BOOT_SCREEN_STATE_INIT_ANIM_FILES;
            screen->mStateFrames = 0;
            PlayRandomSequence();
            break;
        case BOOT_SCREEN_STATE_INIT_ANIM_FILES:
            InitDogAnmFileIds();
            screen->mState = BOOT_SCREEN_STATE_KEY_CHECK;
            screen->mStateFrames = 0;
            break;
        case BOOT_SCREEN_STATE_KEY_CHECK:
            if ((u16) (gKeyState.mDown & KEY_MASK_SAVE_RESET) == KEY_MASK_SAVE_RESET) {
                screen->mState = BOOT_SCREEN_STATE_ERASE_ASK;
                screen->mStateFrames = 0;
                OpenMessageWindow(MESSAGE_FILE_ETC, 0x834, 0, NULL, FALSE);
            } else if (screen->mStateFrames >= 10) {
                screen->mState = BOOT_SCREEN_STATE_REPAIR;
                screen->mStateFrames = 0;
            } else {
                screen->mStateFrames++;
            }
            break;
        case BOOT_SCREEN_STATE_ERASE_ASK:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            switch (gMessageWindow->mChoice) {
                case MESSAGE_CHOICE_FIRST:
                    screen->mState = BOOT_SCREEN_STATE_ERASE_CONFIRM;
                    screen->mStateFrames = 0;
                    OpenMessageWindow(MESSAGE_FILE_ETC, 0x835, 0, NULL, FALSE);
                    break;
                case MESSAGE_CHOICE_SECOND:
                    screen->mState = BOOT_SCREEN_STATE_REPAIR;
                    screen->mStateFrames = 0;
                    break;
            }
            break;
        case BOOT_SCREEN_STATE_ERASE_CONFIRM:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            switch (gMessageWindow->mChoice) {
                case MESSAGE_CHOICE_FIRST:
                    StartSaveDataReset(screen);
                    break;
                case MESSAGE_CHOICE_SECOND:
                    screen->mState = BOOT_SCREEN_STATE_REPAIR;
                    screen->mStateFrames = 0;
                    break;
            }
            break;
        case BOOT_SCREEN_STATE_ERASE_REGISTRY:
            if (!AdvanceSaveQueue()) {
                return;
            }
            screen->mState = BOOT_SCREEN_STATE_SAVE_ALL;
            screen->mStateFrames = 0;
            ResetAllSaveData();
            QueueAllSaveData(1);
            break;
        case BOOT_SCREEN_STATE_SAVE_ALL:
            if (!AdvanceSaveQueue()) {
                return;
            }
            if (IsRegistryValid()) {
                screen->mState = BOOT_SCREEN_STATE_APPLY;
                screen->mStateFrames = 0;
                CloseMessageWindow();
                StopCommonSound(COMMON_SOUND_SAVING, 0x1e);
            } else {
                screen->mState = BOOT_SCREEN_STATE_SAVE_REGISTRY;
                screen->mStateFrames = 0;
                ResetSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0);
                StartSaveQueue();
                QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            }
            break;
        case BOOT_SCREEN_STATE_SAVE_REGISTRY:
            if (!AdvanceSaveQueue()) {
                return;
            }
            screen->mState = BOOT_SCREEN_STATE_APPLY;
            screen->mStateFrames = 0;
            CloseMessageWindow();
            StopCommonSound(COMMON_SOUND_SAVING, 0x1e);
            break;
        case BOOT_SCREEN_STATE_REPAIR: {
            BOOL intact;

            intact = RepairSaveData(screen);
            if (IsSaveCardOk()) {
                if (intact) {
                    screen->mState = BOOT_SCREEN_STATE_APPLY;
                    screen->mStateFrames = 0;
                    return;
                }
                screen->mState = BOOT_SCREEN_STATE_BROKEN_NOTICE;
                screen->mStateFrames = 0;
                OpenMessageWindow(MESSAGE_FILE_STAT, 0x4ba, 0, NULL, FALSE);
            } else {
                screen->mState = BOOT_SCREEN_STATE_CARD_ERROR;
                screen->mStateFrames = 0;
                OpenMessageWindow(MESSAGE_FILE_ETC, MESSAGE_ID_SAVE_CARD_ERROR, 0, NULL, FALSE);
            }
            break;
        }
        case BOOT_SCREEN_STATE_BROKEN_NOTICE:
            screen->mStateFrames++;
            if (screen->mStateFrames < 0xf0) {
                return;
            }
            screen->mState = BOOT_SCREEN_STATE_BROKEN_RECOVER;
            screen->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_STAT, 0x4bb, 0, NULL, FALSE);
            break;
        case BOOT_SCREEN_STATE_BROKEN_RECOVER:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            if (screen->mSaveBroken) {
                StartSaveDataReset(screen);
            } else {
                screen->mState = BOOT_SCREEN_STATE_SAVE_ALL;
                screen->mStateFrames = 0;
                WriteAllSaveFooters(TRUE);
                OpenMessageWindow(MESSAGE_FILE_ETC, 0x835, 1, NULL, FALSE);
                PlayCommonSound(COMMON_SOUND_SAVING);
                QueueAllSaveData(1);
            }
            break;
        case BOOT_SCREEN_STATE_APPLY:
            ApplySaveData(screen);
            break;
        case BOOT_SCREEN_STATE_SEARCH_CHECK:
            if (GetWirelessSearch() == 0) {
                screen->mState = BOOT_SCREEN_STATE_FINISH;
                screen->mStateFrames = 0;
                return;
            }
            screen->mState = BOOT_SCREEN_STATE_SEARCH_PROMPT;
            screen->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_ETC, 0x836, 0, NULL, FALSE);
            break;
        case BOOT_SCREEN_STATE_SEARCH_PROMPT:
            UpdateBootScreenPrompt(screen);
            break;
        case BOOT_SCREEN_STATE_NO_MAC_NOTICE:
            if (gMessageWindow->mIsClosed) {
                screen->mState = BOOT_SCREEN_STATE_FINISH;
                screen->mStateFrames = 0;
            }
            break;
        case BOOT_SCREEN_STATE_SEARCH_START:
            StartPictoChatScan();
            gSystemFlags.mPictoChatScanOn = TRUE;
            screen->mState = BOOT_SCREEN_STATE_FINISH;
            screen->mStateFrames = 0;
            break;
        case BOOT_SCREEN_STATE_FINISH:
            screen->mState = BOOT_SCREEN_STATE_DONE;
            screen->mStateFrames = 0;
            screen->mDone = TRUE;
            break;
        case BOOT_SCREEN_STATE_DONE:
            break;
    }
}

struct BootScreen *gBootScreen;

void TransferBootScreenVram(void) {
    NNS_GfdDoVramTransfer();
}

BOOL RunBootScreen(s32 *result) {
    BOOL noDogs;

    *result = 0;
    InitBootScreen(result);
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        UpdateBootScreen();
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    } while (!gBootScreen->mDone);
    StartFadeToFadedPositive(0x3c);
    RunFramesUntilFaded(UpdateBootScreen, TransferBootScreenVram);
    noDogs = FALSE;
    if (!gBootScreen->mHasDog) {
        noDogs = TRUE;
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
    struct HeapCall call;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, DOG_SELECT_PURPOSE_DISC_DOG);
    InitHeapCall(&call, RunField);
    RunHeapCall(&call, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(1, 0, select.mClass);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, NULL);
        SetupDiscDogCompeField(&compe, select.mDogIndex, select.mClass);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, &compe);
        SetupCompeEndField(select.mDogIndex, 0, select.mClass, 1);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, &compe);
    }
    return picked;
}

s32 RunAgilityCompe(void) {
    s32 picked;
    s32 dog;
    struct HeapCall call;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, DOG_SELECT_PURPOSE_AGILITY);
    InitHeapCall(&call, RunField);
    RunHeapCall(&call, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(2, 1, select.mClass);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, NULL);
        SetupAgilityCompeField(&compe, select.mDogIndex, select.mClass);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, &compe);
        SetupCompeEndField(select.mDogIndex, 1, select.mClass, 2);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, &compe);
    }
    return picked;
}

s32 RunDogShow(void) {
    s32 picked;
    s32 dog;
    struct HeapCall call;
    struct DogSelectArgs select;
    struct CompeFieldArgs compe;

    picked = -1;
    SetupDogSelectField(&select, DOG_SELECT_PURPOSE_DOG_SHOW);
    InitHeapCall(&call, RunField);
    RunHeapCall(&call, &select);
    dog = select.mDogIndex;
    if (dog >= 0) {
        picked = dog;
        SetupCompeLogoField(3, 2, select.mClass);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, NULL);
        SetupDogShowField(&compe, select.mDogIndex, select.mClass);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, &compe);
        SetupCompeEndField(select.mDogIndex, 2, select.mClass, 3);
        InitHeapCall(&call, RunField);
        RunHeapCall(&call, &compe);
    }
    return picked;
}

static inline void ResetActivityResult(struct ActivityResult *result) {
    result->mDogIndex = -1;
    result->mActivity = LAST_ACTIVITY_NONE;
    result->mIsActivityDone = FALSE;
    result->mStat7 = 0;
    result->mNetPlayed = FALSE;
    result->mItemId = -1;
}

static inline void SetActivityResult(struct ActivityResult *result, s16 dog, s32 activity, s32 stat,
                                     const struct HomeFieldArgs *homeArgs) {
    result->mDogIndex = dog;
    result->mActivity = activity;
    result->mIsActivityDone = TRUE;
    if (dog >= 0) {
        result->mStat7 = stat;
    }
    result->mItemId = homeArgs->mItemId;
}

void RunGameLoop(void) {
    BOOL netPlayed;
    struct BathOrBrushingFieldArgs bathArgs;
    struct BathOrBrushingFieldArgs brushArgs;
    struct HeapCall call;
    struct ActivityResult result;
    struct HomeFieldArgs homeArgs;
    struct DogSelectArgs walkSelect;
    struct HeapCall bathCall;
    struct DogSelectArgs bathSelect;
    struct HeapCall brushCall;
    struct DogSelectArgs brushSelect;
    struct HeapCall eventCall;
    struct HeapCall netCall;
    struct DogSelectArgs netSelect;

    ResetActivityResult(&result);
    CreateFieldSetup(GetHeap(GetCurrentHeapCall()));
    while (TRUE) {
        s32 request;

        InitHeapCall(&call, RunField);
        SetupHomeField(&homeArgs, &result);
        request = RunHeapCall(&call, &homeArgs);
        ResetActivityResult(&result);
        switch (request) {
            case 2:
                InitHeapCall(&call, RunSaveScreen);
                RunHeapCall(&call, NULL);
                break;
            case 5:
                result.mDogIndex = RunDiscDogCompe();
                result.mActivity = LAST_ACTIVITY_DISC_DOG;
                result.mIsActivityDone = TRUE;
                break;
            case 6:
                result.mDogIndex = RunAgilityCompe();
                result.mActivity = LAST_ACTIVITY_AGILITY;
                result.mIsActivityDone = TRUE;
                break;
            case 7:
                result.mDogIndex = RunDogShow();
                result.mActivity = LAST_ACTIVITY_DOG_SHOW;
                result.mIsActivityDone = TRUE;
                break;
            case 0xd: {
                SetupDogSelectField(&walkSelect, DOG_SELECT_PURPOSE_WALK);
                InitHeapCall(&call, RunField);
                RunHeapCall(&call, &walkSelect);
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_WALK;
                result.mIsActivityDone = FALSE;
                if (walkSelect.mDogIndex >= 0) {
                    InitHeapCall(&call, RunWalk);
                    if (RunHeapCall(&call, &walkSelect) != 0) {
                        result.mDogIndex = walkSelect.mDogIndex;
                        result.mActivity = LAST_ACTIVITY_WALK;
                        result.mIsActivityDone = TRUE;
                    }
                }
                break;
            }
            case 0xa: {
                s32 bathItemId;
                s16 bathDog;
                s32 bathStat;

                bathItemId = homeArgs.mItemId;
                bathDog = -1;
                bathStat = 0;
                SetupDogSelectField(&bathSelect, DOG_SELECT_PURPOSE_BATH);
                InitHeapCall(&bathCall, RunField);
                RunHeapCall(&bathCall, &bathSelect);
                if (bathSelect.mDogIndex >= 0) {
                    bathDog = bathSelect.mDogIndex;
                    SetupBathField(&bathArgs, bathDog, bathItemId);
                    InitHeapCall(&bathCall, RunField);
                    RunHeapCall(&bathCall, &bathArgs);
                    bathStat = bathArgs.mRaisedStat7;
                }
                SetActivityResult(&result, bathDog, LAST_ACTIVITY_BATH, bathStat, &homeArgs);
                break;
            }
            case 0xb: {
                s32 brushItemId;
                s16 brushDog;
                s32 brushStat;

                brushItemId = homeArgs.mItemId;
                brushDog = -1;
                brushStat = 0;
                SetupDogSelectField(&brushSelect, DOG_SELECT_PURPOSE_BRUSHING);
                InitHeapCall(&brushCall, RunField);
                RunHeapCall(&brushCall, &brushSelect);
                if (brushSelect.mDogIndex >= 0) {
                    brushDog = brushSelect.mDogIndex;
                    SetupBrushingField(&brushArgs, brushDog, brushItemId);
                    InitHeapCall(&brushCall, RunField);
                    RunHeapCall(&brushCall, &brushArgs);
                    brushStat = brushArgs.mRaisedStat7;
                }
                SetActivityResult(&result, brushDog, LAST_ACTIVITY_BRUSHING, brushStat, &homeArgs);
                break;
            }
            case 0x18:
                RunOverlayEntry(OVERLAY_ENTRY_TRAINING_BOOK, homeArgs.mItemId);
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_TRAINING_BOOK;
                result.mIsActivityDone = TRUE;
                result.mItemId = homeArgs.mItemId;
                break;
            case 0x16: {
                SetupEventDogField(homeArgs.mEventKind, homeArgs.mEventDogIndex);
                InitHeapCall(&eventCall, RunField);
                RunHeapCall(&eventCall, NULL);
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_EVENT_DOG;
                result.mIsActivityDone = TRUE;
                break;
            }
            case 8: {
                s16 netDog;

                netDog = -1;
                netPlayed = FALSE;
                SetupDogSelectField(&netSelect, DOG_SELECT_PURPOSE_NET_PLAY);
                InitHeapCall(&netCall, RunField);
                RunHeapCall(&netCall, &netSelect);
                if (netSelect.mDogIndex >= 0) {
                    InitHeapCall(&netCall, RunNetPlay);
                    if (RunHeapCall(&netCall, &netSelect) == 0xc) {
                        netPlayed = TRUE;
                    }
                    netDog = netSelect.mDogIndex;
                }
                result.mDogIndex = netDog;
                result.mActivity = LAST_ACTIVITY_NET_PLAY;
                result.mIsActivityDone = TRUE;
                if (netDog >= 0) {
                    result.mNetPlayed = netPlayed;
                }
                break;
            }
            case 0xf:
                RunOverlayEntry(OVERLAY_ENTRY_SHOP, 3);
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_REFORM_SHOP;
                result.mIsActivityDone = TRUE;
                break;
            case 0x10:
                RunOverlayEntry(OVERLAY_ENTRY_SHOP, 0);
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_NORMAL_SHOP;
                result.mIsActivityDone = TRUE;
                break;
            case 0x11:
                RunOverlayEntry(OVERLAY_ENTRY_SHOP, 2);
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_RECYCLE_SHOP;
                result.mIsActivityDone = TRUE;
                break;
            case 0x13: {
                BOOL kennelDone;

                kennelDone = FALSE;
                InitHeapCall(&call, RunKennel);
                if (RunHeapCall(&call, NULL) != 0) {
                    kennelDone = TRUE;
                }
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_KENNEL;
                result.mIsActivityDone = kennelDone;
                break;
            }
            case 0x14: {
                BOOL hotelDone;

                hotelDone = FALSE;
                SetupDogHotelField();
                InitHeapCall(&call, RunField);
                if (RunHeapCall(&call, NULL) != 1) {
                    hotelDone = TRUE;
                }
                result.mDogIndex = -1;
                result.mActivity = LAST_ACTIVITY_DOG_HOTEL;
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
    gWalkData = HeapAlloc(heap, sizeof(struct WalkData));
    ResetWalkDataFields();
}

void ClearWalkDataPointer(void) {
    gWalkData = NULL;
}

void SetWalkRoadId(s32 roadId) {
    gWalkData->mRoadId = roadId;
}

void SetCompeFirstEntrant(struct CompeFieldArgs *compe, s32 place, s32 score, s32 time, BOOL isTiedForFirst) {
    struct CompeEntrant *entry;
    s16 i;

    compe->mEntrants[0].mPlace = place;
    entry = compe->mEntrants;
    entry->mNpcDogIndex = -2;
    entry->mScore = score;
    entry->mTime = time;
    if (!isTiedForFirst) {
        for (i = 1; i < 4; i++) {
            compe->mEntrants[i].mPlace++;
        }
    } else {
        compe->mTiedForFirst = TRUE;
    }
}

void SetCompeEntrant(struct CompeFieldArgs *compe, s16 place, s32 score, s32 time) {
    struct CompeEntrant *entrants;
    struct CompeEntrant *entry;

    entrants = compe->mEntrants;
    entrants[place].mPlace = place;
    entry = &entrants[place];
    entry->mNpcDogIndex = -2;
    entry->mScore = score;
    entry->mTime = time;
}

void ResetFieldSetup(struct FieldSetup *setup, s32 mode) {
    s32 i;
    struct FieldDogSlot *dogSlot;

    setup->mMode = mode;
    setup->mOverlayEntry = OVERLAY_ENTRY_UNSET;
    setup->mFieldKind = FIELD_KIND_NONE;
    setup->mCompeKind = COMPE_KIND_NONE;
    setup->mCompeClass = -1;
    setup->mCourseLevel = -1;
    setup->mLastActivity = LAST_ACTIVITY_NONE;
    setup->mDogIndex = -1;
    setup->mItemId = -1;
    setup->mIsActivityDone = FALSE;
    setup->mStat7 = 0;
    setup->mIsNetPlayed = FALSE;
    setup->mListItemId = -1;
    setup->mEventKind = TUTORIAL_EVENT_NONE;
    setup->mGuestDogIndex = -1;
    setup->mUnk_1e = 0;
    dogSlot = setup->mDogSlots;
    for (i = 0; i < 3; i++) {
        ResetFieldDogSlot(dogSlot);
        dogSlot++;
    }
    switch (mode) {
        case FIELD_MODE_NET_CONNECT:
        case FIELD_MODE_WALK:
        case FIELD_MODE_WALK_MEET:
            setup->mOverlayEntry = OVERLAY_ENTRY_WALK;
            return;
        case FIELD_MODE_BATH:
        case FIELD_MODE_BRUSHING:
            setup->mOverlayEntry = OVERLAY_ENTRY_BATH;
            return;
        case FIELD_MODE_AGILITY:
            setup->mOverlayEntry = OVERLAY_ENTRY_AGILITY;
            return;
        case FIELD_MODE_HOME:
        case FIELD_MODE_DISC_DOG_COMPE:
        case FIELD_MODE_DOG_SELECT:
        case FIELD_MODE_DOG_SHOW:
        case 5:
        case FIELD_MODE_NET_ITEM:
        case FIELD_MODE_WALK_PARK:
        case FIELD_MODE_NET_PLAY:
        case FIELD_MODE_KENNEL:
        case FIELD_MODE_DOG_HOTEL:
        case 0xf:
        default:
            setup->mOverlayEntry = OVERLAY_ENTRY_DEFAULT_FIELD;
            return;
    }
}

struct FieldSetup *CreateFieldSetup(NNSFndHeapHandle heap) {
    struct FieldSetup *setup;

    setup = HeapAlloc(heap, sizeof(struct FieldSetup));
    ResetFieldSetup(setup, FIELD_MODE_HOME);
    gFieldSetup = setup;
    return setup;
}

void SetupKennelIntroField(void) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_KENNEL_INTRO);
    setup->mFieldKind = FIELD_KIND_KENNEL_1;
}

void SetupHomeField(struct HomeFieldArgs *args, struct ActivityResult *result) {
    struct FieldSetup *setup;
    s32 i;
    struct FieldDogSlot *slot;
    s32 dog;
    s32 dogIndex;
    struct FieldDogSlot *slots;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_HOME);
    setup->mFieldKind = FIELD_KIND_INTERIOR;
    slot = setup->mDogSlots;
    setup->mLastActivity = result->mActivity;
    setup->mIsActivityDone = result->mIsActivityDone;
    setup->mStat7 = result->mStat7;
    setup->mIsNetPlayed = result->mNetPlayed;
    setup->mListItemId = result->mItemId;
    for (i = 0; i < 3; i++) {
        slot->mFlags |= FIELD_DOG_SLOT_USED;
        slot->mDogIndex = i;
        slot++;
    }
    dog = result->mDogIndex;
    if (dog >= 0) {
        dogIndex = (s16) dog;
        slots = gFieldSetup->mDogSlots;
        slots[dogIndex].mFlags |= FIELD_DOG_SLOT_LAST_ACTIVITY;
    }
    if (!args) {
        return;
    }
    args->mTag = FIELD_ARGS_TAG_HOME;
    args->mEventKind = 0;
    args->mEventDogIndex = -1;
    args->mItemId = -1;
}

static inline void AddSelectedFieldDog(struct FieldSetup *setup) {
    s16 dog;
    struct FieldDogSlot *slot;

    dog = setup->mDogIndex;
    slot = setup->mDogSlots + dog;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mDogIndex = dog;
}

void SetupWalkParkField(s32 dog) {
    struct FieldSetup *setup;
    struct FieldDogSlot *slot;
    s16 guest;
    s16 guest2;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_WALK_PARK);
    setup->mFieldKind = FIELD_KIND_FLD_PARK1;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
    guest = (setup->mDogIndex + 1) % 3;
    guest2 = (setup->mDogIndex + 2) % 3;
    slot = gFieldSetup->mDogSlots + guest;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mFlags |= FIELD_DOG_SLOT_GUEST;
    slot = gFieldSetup->mDogSlots + guest2;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mFlags |= FIELD_DOG_SLOT_GUEST;
    setup->mGuestDogIndex = guest;
}

void InitCompeFieldArgs(struct CompeFieldArgs *args) {
    s16 i;
    struct CompeEntrant *entrant;

    args->mTag = FIELD_ARGS_TAG_COMPE;
    args->mPlace = 0;
    args->mTiedForFirst = FALSE;
    args->mDiscDogScore = 0;
    args->mAgilityScore = 0;
    args->mAgilityTime = 0;
    args->mAgilityTotal = 0;
    args->mDogShowScore = 0;
    args->mFirstJudgeTotal = 0;
    args->mSecondJudgeTotal = 0;
    args->mThirdJudgeTotal = 0;
    entrant = args->mEntrants;
    for (i = 0; i < 4; i++) {
        entrant->mPlace = 0;
        entrant->mNpcDogIndex = -1;
        entrant->mScore = 0;
        entrant->mTime = 0;
        entrant->mTimeOverLimit = 0;
        entrant++;
    }
}

void SetupDiscDogCompeField(void *args, s32 dog, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_DISC_DOG_COMPE);
    setup->mFieldKind = FIELD_KIND_PARK;
    setup->mCompeKind = COMPE_KIND_DISC_DOG;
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
    ResetFieldSetup(setup, FIELD_MODE_AGILITY);
    setup->mFieldKind = FIELD_KIND_ARENA;
    setup->mCompeKind = COMPE_KIND_AGILITY;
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
    ResetFieldSetup(setup, FIELD_MODE_AGILITY);
    setup->mFieldKind = FIELD_KIND_ARENA;
    setup->mCompeKind = COMPE_KIND_AGILITY;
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
    ResetFieldSetup(setup, FIELD_MODE_DOG_SHOW);
    setup->mFieldKind = FIELD_KIND_THEATER;
    setup->mCompeKind = COMPE_KIND_DOG_SHOW;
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
    ResetFieldSetup(setup, FIELD_MODE_DOG_SELECT);
    setup->mFieldKind = FIELD_KIND_INTERIOR;
    slot = setup->mDogSlots;
    for (i = 0; i < 3; i++) {
        slot->mFlags |= FIELD_DOG_SLOT_USED;
        slot->mDogIndex = i;
        slot++;
    }
    if (!args) {
        return;
    }
    args->mTag = FIELD_ARGS_TAG_DOG_SELECT;
    args->mPurpose = purpose;
    args->mDogIndex = -1;
    args->mClass = -1;
}

void SetupCompeLogoField(s32 fieldKind, s32 compeKind, s32 dogClass) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_COMPE_LOGO);
    setup->mFieldKind = fieldKind;
    setup->mCompeKind = compeKind;
    setup->mCompeClass = dogClass;
}

void SetupCompeEndField(s32 dog, s32 compeKind, s32 dogClass, s32 fieldKind) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_COMPE_END);
    setup->mFieldKind = fieldKind;
    setup->mDogIndex = dog;
    setup->mCompeKind = compeKind;
    setup->mCompeClass = dogClass;
    AddSelectedFieldDog(setup);
}

struct NetFieldArgs *InitNetFieldArgs(struct NetFieldArgs *args) {
    args->mTag = FIELD_ARGS_TAG_NET;
    args->mHasVoice = FALSE;
    args->mItem.mKind = -1;
    args->mItem.mItemId = -1;
    return args;
}

void SetupNetItemField(s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_NET_ITEM);
    setup->mFieldKind = FIELD_KIND_INTERIOR;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

void SetupNetConnectField(s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_NET_CONNECT);
    setup->mFieldKind = FIELD_KIND_SANPO;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

void SetupBathField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 itemId) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_BATH);
    setup->mFieldKind = FIELD_KIND_BATH_ROOM;
    setup->mDogIndex = dog;
    setup->mItemId = itemId;
    AddSelectedFieldDog(setup);
    if (args) {
        args->mTag = FIELD_ARGS_TAG_BATH_OR_BRUSHING;
        args->mRaisedStat7 = 0;
    }
}

void SetupBrushingField(struct BathOrBrushingFieldArgs *args, s32 dog, s32 itemId) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_BRUSHING);
    setup->mFieldKind = FIELD_KIND_INTERIOR;
    setup->mDogIndex = dog;
    setup->mItemId = itemId;
    AddSelectedFieldDog(setup);
    if (args) {
        args->mTag = FIELD_ARGS_TAG_BATH_OR_BRUSHING;
        args->mRaisedStat7 = 0;
    }
}

void SetupEventDogField(s32 eventKind, s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_EVENT_DOG);
    setup->mFieldKind = FIELD_KIND_INTERIOR;
    setup->mEventKind = eventKind;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

struct FieldSetup *gFieldSetup;

struct Field *gField;

void SetupWalkField(s32 dog) {
    struct FieldSetup *setup;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_WALK);
    setup->mFieldKind = FIELD_KIND_SANPO;
    setup->mDogIndex = dog;
    AddSelectedFieldDog(setup);
}

void SetupWalkMeetField(s32 dog) {
    struct FieldSetup *setup;
    s16 index;
    struct FieldDogSlot *slot;
    s16 guest;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_WALK_MEET);
    setup->mFieldKind = FIELD_KIND_SANPO;
    setup->mDogIndex = dog;
    index = setup->mDogIndex;
    slot = gFieldSetup->mDogSlots + index;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mDogIndex = index;
    guest = (setup->mDogIndex + 1) % 3;
    slot = gFieldSetup->mDogSlots + guest;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mFlags |= FIELD_DOG_SLOT_GUEST;
    setup->mGuestDogIndex = guest;
}

void SetupNetPlayField(s32 dog, struct NetPartnerData *received) {
    struct FieldSetup *setup;
    s16 index;
    struct FieldDogSlot *slot;
    s16 guest;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_NET_PLAY);
    setup->mFieldKind = FIELD_KIND_FLD_PARK2;
    setup->mDogIndex = dog;
    index = setup->mDogIndex;
    slot = gFieldSetup->mDogSlots + index;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mDogIndex = index;
    guest = (setup->mDogIndex + 1) % 3;
    slot = gFieldSetup->mDogSlots + guest;
    slot->mFlags |= FIELD_DOG_SLOT_USED;
    slot->mFlags |= FIELD_DOG_SLOT_GUEST;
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
    ResetFieldSetup(setup, FIELD_MODE_KENNEL);
    setup->mFieldKind = FIELD_KIND_KENNEL_2;
    current = gFieldSetup;
    current->mDogSlots[0].mFlags |= FIELD_DOG_SLOT_USED;
    current->mDogSlots[0].mFlags |= FIELD_DOG_SLOT_GUEST;
    slots = gFieldSetup->mDogSlots;
    slots[1].mFlags |= FIELD_DOG_SLOT_USED;
    slots[1].mFlags |= FIELD_DOG_SLOT_GUEST;
    slots = gFieldSetup->mDogSlots;
    slots[2].mFlags |= FIELD_DOG_SLOT_USED;
    slots[2].mFlags |= FIELD_DOG_SLOT_GUEST;
    setup->mGuestDogIndex = 0;
}

void SetupKennelHomeField(void) {
    struct FieldSetup *setup;
    struct FieldSetup *current;
    struct FieldDogSlot *slots;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_KENNEL_HOME);
    setup->mFieldKind = FIELD_KIND_KENNEL_2;
    current = gFieldSetup;
    current->mDogSlots[0].mFlags |= FIELD_DOG_SLOT_USED;
    current->mDogSlots[0].mFlags |= FIELD_DOG_SLOT_GUEST;
    slots = gFieldSetup->mDogSlots;
    slots[1].mFlags |= FIELD_DOG_SLOT_USED;
    slots[1].mFlags |= FIELD_DOG_SLOT_GUEST;
    slots = gFieldSetup->mDogSlots;
    slots[2].mFlags |= FIELD_DOG_SLOT_USED;
    slots[2].mFlags |= FIELD_DOG_SLOT_GUEST;
    setup->mGuestDogIndex = 0;
}

void SetupDogHotelField(void) {
    struct FieldSetup *setup;
    struct FieldSetup *current;

    setup = gFieldSetup;
    ResetFieldSetup(setup, FIELD_MODE_DOG_HOTEL);
    setup->mFieldKind = FIELD_KIND_DOG_HOTEL;
    current = gFieldSetup;
    current->mDogSlots[0].mFlags |= FIELD_DOG_SLOT_USED;
    current->mDogSlots[0].mFlags |= FIELD_DOG_SLOT_GUEST;
    setup->mGuestDogIndex = 0;
}

s32 GetLastActivityDogSlot(void) {
    s16 i;
    struct FieldDogSlot *slot;
    s32 found;

    slot = gFieldSetup->mDogSlots;
    found = -1;
    for (i = 0; i < 3; i++) {
        if ((slot->mFlags & FIELD_DOG_SLOT_LAST_ACTIVITY) != 0) {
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
        if ((gFieldSetup->mDogSlots[i].mFlags & FIELD_DOG_SLOT_USED) != 0) {
            count++;
        }
    }
    return count;
}

void ResetFieldDogSlot(struct FieldDogSlot *slot) {
    slot->mFlags = 0;
    slot->mDogIndex = 0xffff;
    slot->mSaveData = NULL;
    slot->mTrickVoices = NULL;
    slot->mTrickPatterns = NULL;
    slot->mReactionLevel = 1;
}

void DrawFieldModel(struct FieldModel *model, s32 unused) {
    struct Model *renderObj;
    struct Model *renderObj2;

    if (model->mRecordPending) {
        renderObj = model->mModelObject.mModel;
        renderObj->mRenderObj.mFlag |= 1;
    }
    DrawModelObject(model);
    renderObj2 = model->mModelObject.mModel;
    renderObj2->mRenderObj.mFlag &= ~1;
    model->mRecordPending = FALSE;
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
        case FIELD_KIND_INTERIOR:
            fieldIndex = GetInteriorId();
            break;
        case FIELD_KIND_PARK:
            fieldIndex = LookupParkFieldIndex(dogClass);
            break;
        case FIELD_KIND_ARENA:
            fieldIndex = LookupArenaFieldIndex(dogClass);
            break;
        case FIELD_KIND_THEATER:
            fieldIndex = LookupTheaterFieldIndex(dogClass);
            break;
        case FIELD_KIND_SANPO:
            fieldIndex = 0x18;
            break;
        case FIELD_KIND_FLD_PARK2:
            fieldIndex = 0x19;
            break;
        case FIELD_KIND_FLD_PARK1:
            fieldIndex = 0x1a;
            break;
        case FIELD_KIND_BATH_ROOM:
            fieldIndex = 0x1c;
            break;
        case FIELD_KIND_KENNEL_2:
            fieldIndex = 0x1d;
            break;
        case FIELD_KIND_KENNEL_1:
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
    s32 depth;
    s32 scale;

    fieldIndex = LookupFieldIndex(fieldKind, dogClass);
    field->mModel = NULL;
    field->mUnk_04 = 8;
    field->mFieldIndex = fieldIndex;
    field->mScale = FIXED12_UNIT;
    field->mModelRes = NULL;
    field->mVrModelRes = NULL;
    field->mNsbca = NULL;
    field->mNsbma = NULL;
    field->mVrNsbca = NULL;
    field->mOffsetZ = 0;
    field->mBaseRadius = GetFieldTableEntry(fieldIndex)->mRadius;
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_WALK_MEET:
            field->mBaseRadius = 0xa000;
            break;
        case FIELD_MODE_COMPE_END:
            if (field->mBaseRadius > 0x13000) {
                field->mBaseRadius = 0x13000;
            }
            break;
    }
    field->mScale = FIXED12_UNIT;
    if (fieldIndex == 0x1b) {
        field->mOffsetZ = 0x5000;
    }
    depth = field->mBaseRadius;
    scale = field->mScale;
    field->mRadius = MUL_FIXED12_ROUNDED(depth, scale);
}

struct Field *CreateField(NNSFndHeapHandle heap, s32 fieldKind, s32 dogClass) {
    struct Field *field;

    field = HeapAlloc(heap, sizeof(struct Field));
    InitField(field, fieldKind, dogClass);
    if (gFieldSetup->mMode == FIELD_MODE_KENNEL && !HasAnyDog()) {
        StartScreenSound(SCREEN_SOUND_NO_DOG);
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
    gField->mVrNsbca = NULL;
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
        modelObject = CreateModelObject(heap, sizeof(struct FieldModel), model);
        if (gField->mFieldIndex == FIELD_ID_ROOM9) {
            SetAllMaterialPolyAttrMaskBits(modelObject->mModelObject.mModel->mRenderObj.mResMdl, 1,
                                           MATERIAL_POLY_ID_MASK);
            SetAllMaterialPolyAttrMaskBits(modelObject->mModelObject.mModel->mRenderObj.mResMdl, 1,
                                           MATERIAL_POLY_ALPHA_MASK);
        }
        InitHeapAllocator(allocator, heap, 4);
        modelObject->mRecordPending = TRUE;
        modelObject->mMatRecordBuffer =
            AllocMatRecordBuffer(allocator, modelObject->mModelObject.mModel->mRenderObj.mResMdl);
        modelObject->mModelObject.mModel->mRenderObj.mRecMatAnm = modelObject->mMatRecordBuffer;
        if (gField->mNsbca != NULL) {
            CreateModelNsbcaAnims(&modelObject->mModelObject, heap, 1);
            SetModelNsbcaAnim(&modelObject->mModelObject, gField->mNsbca);
            jointAnim = modelObject->mModelObject.mNsbcaAnims;
            if (gField->mFieldIndex == FIELD_ID_KENNEL_1) {
                jointAnim->mFrameState.mPlayMode = 1;
                jointAnim->mFrameState.mSpeed = 0;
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
            matAnim->mPlayMode.mSpeed = 0;
        }
        SetNodeDrawCallback(&modelObject->mModelObject.mNode, (void (*)()) DrawFieldModel);
        scale = gField->mScale;
        modelObject->mModelObject.mScale.x = scale;
        modelObject->mModelObject.mScale.y = scale;
        modelObject->mModelObject.mScale.z = scale;
        modelObject->mModelObject.mPos.y = -gFieldModelDrop;
        modelObject->mModelObject.mPos.z += gField->mOffsetZ;
        AddChildNode(parent, &modelObject->mModelObject.mNode);
        SetModelPolygonId(&modelObject->mModelObject, TakePolygonId(POLYGON_ID_RANGE_FIELD));
        gField->mModel = modelObject;
    }
    vrModel = gField->mVrModelRes;
    if (vrModel == NULL) {
        return;
    }
    vrObject = CreateModelObject(heap, sizeof(struct ModelObject), vrModel);
    AddChildNode(parent, &vrObject->mNode);
    SetModelPolygonId(vrObject, TakePolygonId(POLYGON_ID_RANGE_FIELD));
    if (gField->mVrNsbca == NULL) {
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

    gField->mModel->mModelObject.mNsbcaAnims->mFrameState.mSpeed = 0x1000;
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
