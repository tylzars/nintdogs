#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "Menu/message_window_slides.h"
#include "Field/field_item_return.h"
#include "Field/kennel_intro_states.h"
#include "Contest/disc_contest_results.h"
#include "Contest/dog_select_state.h"
#include "Contest/contest_logo_effects.h"
#include "Contest/contest_logo_and_end.h"
#include "Contest/agility_entrants.h"
#include "Wireless/net_connect_states.h"
#include "Walk/walk_and_bath_work.h"
#include "Wireless/net_play_data.h"
#include "Contest/agility_run_states.h"
#include "Wireless/net_item_exchange_states.h"
#include "Field/item_and_message_states.h"
#include "Trick/trick_naming_states.h"
#include "Hotel/hotel_and_kennel_work.h"
#include "Field/tutorial_start_states.h"
#include "Field/field_info_states.h"
#include "vram_bank_assign.h"
#include "System/debug_monitor.h"

struct FieldModeWork *gFieldModeWork;

void RunFieldModeWorkCallback(void) {
    struct FieldModeWork *work;
    void (*callback)();

    work = gFieldModeWork;
    callback = work->mCallback;
    if (callback == NULL) {
        return;
    }
    callback(work);
}

enum ChosenDogIndex { CHOSEN_DOG_INDEX_FIRST, CHOSEN_DOG_INDEX_SECOND };

void InitFieldModeWork(void *work) {
    struct FieldModeWork *modeWork = work;
    enum ChosenDogIndex noDog;
    modeWork->mKind = FIELD_WORK_KIND_NONE;
    modeWork->mTimer = 0;
    modeWork->mState = FIELD_WORK_STATE_START;
    modeWork->mStateFrames = 0;
    modeWork->mStartTimer = 0;
    noDog = -1;
    modeWork->mChosenDogIndex = noDog;
    modeWork->mDone = FALSE;
    modeWork->mNextActivity = 0;
    modeWork->mUpdate = NULL;
    modeWork->mCallback = NULL;
}

void *CreateFieldModeWork(NNSFndHeapHandle heap, s32 mode, s32 compeArgs, void *args) {
    void *work;

    work = NULL;
    switch (mode) {
        case FIELD_MODE_KENNEL_INTRO:
            work = CreateKennelIntroTask(heap);
            break;
        case FIELD_MODE_HOME:
        case FIELD_MODE_WALK_PARK:
        case 0xf:
        case FIELD_MODE_KENNEL_HOME:
            work = CreateFieldExitTask(heap, args);
            break;
        case FIELD_MODE_WALK_MEET:
            work = CreateWalkMeetModeWork(heap);
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
            work = CreateDiscDogCompeTask(heap, compeArgs, args);
            break;
        case FIELD_MODE_AGILITY:
            work = CreateAgilityCompeTask(heap, compeArgs, args);
            break;
        case FIELD_MODE_DOG_SHOW:
            work = CreateDogShowModeWork(heap, compeArgs, args);
            break;
        case FIELD_MODE_DOG_SELECT:
            work = CreateDogSelectTask(heap, args);
            break;
        case FIELD_MODE_COMPE_LOGO:
            work = CreateCompeLogoTask(heap);
            break;
        case FIELD_MODE_NET_ITEM:
            work = CreateNetItemModeWork(heap, args);
            break;
        case FIELD_MODE_NET_CONNECT:
            work = CreateNetConnectModeWork(heap, args);
            break;
        case FIELD_MODE_COMPE_END:
            work = CreateCompeEndTask(heap);
            break;
        case FIELD_MODE_BATH:
        case FIELD_MODE_BRUSHING:
            work = CreateBathOrBrushingModeWork(heap, args);
            break;
        case FIELD_MODE_WALK:
            work = CreateWalkModeWork(heap);
            break;
        case FIELD_MODE_NET_PLAY:
            work = CreateNetPlayModeWork(heap);
            break;
        case FIELD_MODE_KENNEL:
            work = CreateKennelModeWork(heap);
            break;
        case FIELD_MODE_DOG_HOTEL:
            work = CreateDogHotelModeWork(heap);
            break;
        case FIELD_MODE_EVENT_DOG:
            work = CreateFieldMode11Work(heap);
            break;
        case 0x8005:
            work = CreateFieldMode8005Work(heap);
            break;
    }
    SetDebugMonitorCallback(0xa, RunFieldModeWorkCallback);
    gFieldModeWork = work;
    return work;
}

void CreateFieldDisplay(void *heap) {
    struct ScreenSwap *fieldDisplay;
    struct FieldSetup *setup;
    s32 mode;
    s32 displayMode;
    struct DisplaySettings *display;
    s32 planeMode;
    s32 flagMode;
    struct DisplaySettingsDesc params;

    fieldDisplay = HeapAlloc(heap, sizeof(struct ScreenSwap));
    fieldDisplay->mDisplaySettings = NULL;
    fieldDisplay->mFlags = 0;
    fieldDisplay->mSwapped = 0;
    fieldDisplay->mSwapTimer = -1;
    fieldDisplay->mRestorePending = FALSE;
    fieldDisplay->mRestoreMode = 0;
    fieldDisplay->mMainPlaneMask = 3;
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_LOGO) {
        fieldDisplay->mMainPlaneMask = 0x13;
    }
    InitDisplaySettingsDesc(&params);
    setup = gFieldSetup;
    params.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_OBJ;
    params.mDispMode = 1;
    params.mBg0As = 1;
    params.mMainBgMode = 0;
    mode = setup->mMode;
    if (mode == FIELD_MODE_WALK || mode == FIELD_MODE_WALK_MEET) {
        params.mSubDisplayMask = DISPLAY_LAYER_BG1 | DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    } else {
        params.mSubDisplayMask = DISPLAY_LAYER_BG2 | DISPLAY_LAYER_OBJ;
    }
    params.mSubBgMode = 0;
    if ((setup->mMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        params.mSubDisplayMask = DISPLAY_LAYER_BG3 | DISPLAY_LAYER_OBJ;
        params.mSubBgMode = 3;
    }
    if ((setup->mMode & FIELD_MODE_DUAL_SCREEN) == 0) {
        EnableMessageWindowPlanes(&params);
    }
    params.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForTexPltt = VRAM_BANK_E;
    displayMode = gFieldSetup->mMode;
    if ((displayMode & FIELD_MODE_DUAL_SCREEN) == 0) {
        if (displayMode == FIELD_MODE_WALK || displayMode == FIELD_MODE_WALK_MEET) {
            params.mBankForBG = VRAM_BANK_D;
            params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
            params.mBankForSubBG = VRAM_BANK_C;
            params.mBankForSubOBJ = VRAM_BANK_I;
        } else {
            params.mBankForBG = VRAM_BANK_C;
            params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
            params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
            params.mBankForSubOBJ = VRAM_BANK_D;
        }
    } else {
        params.mBankForBG = VRAM_BANK_F;
        params.mBankForOBJ = VRAM_BANK_G;
        params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
        params.mBankForLCDC = 0xc;
    }
    display = CreateDisplaySettings(heap, &params);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    planeMode = gFieldSetup->mMode;
    if (planeMode == FIELD_MODE_WALK || planeMode == FIELD_MODE_WALK_MEET) {
        SetBg1Record(&display->mSubBgRecords, 1, 0, 3, 0, 8, 2, 0);
        SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 3, 0, 0xc, 2);
    } else {
        SetBg2RecordParams(&display->mSubBgRecords, 2, 0, 0, 0, 2, 1);
        SetBg3RecordMode5(&display->mSubBgRecords, 0, 0, 1, 0, 0);
    }
    if ((gFieldSetup->mMode & FIELD_MODE_DUAL_SCREEN) == 0) {
        SetMessageWindowBgs(display);
    }
    SetMainObjVRamModeChar(display, 0x10);
    SetSubObjVRamModeChar(display, 0x200010);
    flagMode = gFieldSetup->mMode;
    if ((flagMode & FIELD_MODE_NO_MIC) != 0 && (flagMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        SetSubObjVRamModeBmp(display, 0x20);
    }
    gScreenSwap = fieldDisplay;
    fieldDisplay->mDisplaySettings = display;
    if ((gFieldSetup->mMode & FIELD_MODE_DUAL_SCREEN) != 0) {
        fieldDisplay->mFlags |= 1;
    } else {
        fieldDisplay->mFlags &= ~1;
    }
}
