#include "Field/field_info_states.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Wireless/pictochat_scan.h"
#include "color_blend_and_background_affine.h"
#include "Save/owner_profile_settings.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Menu/keyboard_scene_fades.h"
#include "registers.h"
#include "Menu/console_scene_switching.h"
#include "vram_bank_assign.h"
#include "Text/dog_name_inserts.h"

// Frames waited for a press before the wait ends
#define FIELD_MODE_8005_WAIT_FRAMES 0x2a30

#pragma explicit_zero_data on
u16 gEmptyFieldTagText[2] = L"";

#pragma explicit_zero_data reset

void InitNumberDisplay(struct NumberDisplay *display, s32 layer, s32 glyphEntry, u16 firstEntry, u16 digitCount,
                       s32 value, BOOL hideLeadingZeros, u16 hiddenDigitShift) {
    s32 entry;
    s32 i;

    display->mLayer = layer;
    display->mFirstEntry = firstEntry;
    display->mDigitCount = digitCount;
    display->mHiddenDigitShift = hiddenDigitShift;
    display->mInitialValue = value;
    entry = glyphEntry;
    display->mHideLeadingZeros = hideLeadingZeros;
    for (i = 0; i < 0xa; i++) {
        display->mDigitCells[i] = GetCellImage(layer, (u16) entry);
        SetCellVisible(layer, (u16) (u32) entry, FALSE);
        entry++;
    }
    SetNumberDisplayValue(display, value);
}

void SetNumberDisplayValue(struct NumberDisplay *display, u32 value) {
    s32 position;
    u32 divisor;
    s16 shift;
    u32 quotient;
    BOOL visible;
    u16 digit;
    s32 j;

    shift = 0;
    divisor = 1;
    for (position = 0; position < display->mDigitCount; position++) {
        quotient = value / divisor;
        visible = TRUE;
        digit = quotient % 0xa;
        if (display->mHideLeadingZeros && position > 0 && quotient == 0) {
            visible = FALSE;
            shift -= display->mHiddenDigitShift;
        }
        SetCellImage(display->mLayer, (u16) (display->mFirstEntry + position), display->mDigitCells[digit]);
        SetCellVisible(display->mLayer, (u16) (display->mFirstEntry + position), visible);
        divisor *= 0xa;
    }
    if (!display->mHideLeadingZeros) {
        return;
    }
    for (j = 0; j < display->mDigitCount; j++) {
        SetCellOffset(display->mLayer, (u16) (display->mFirstEntry + j), shift, 0);
    }
}

void InitSlidingCell(s32 layer, struct SlidingCell *slide, s32 cell, s32 offsetX, s32 offsetY) {
    slide->mLayer = layer;
    slide->mCell = cell;
    slide->mOffsetX = offsetX;
    slide->mOffsetY = offsetY;
}

void SetSubObjBlendLevel(s32 level) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 0x2f, level, 0x10 - level);
}

void SetSubBg2BlendLevel(s32 level) {
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 0x3b, level, 0x10 - level);
}

void NopFieldMode8005Work(void) {}

void UpdateFieldMode8005Work(struct FieldMode8005Work *work) {
    BOOL finished;

    switch (work->mState) {
        default:
            return;
        case 0:
            if (!AreBrightnessFadesClear()) {
                return;
            }
            work->mState = 0x1200;
            work->mStateFrames = 0;
            work->mWaitFrames = 0;
            return;
        case 0x1200:
            finished = FALSE;
            work->mWaitFrames++;
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                finished = TRUE;
            } else if ((u16) (gKeyState.mPressed & KEY_MASK_ABXY) != 0) {
                finished = TRUE;
            } else if (work->mWaitFrames >= FIELD_MODE_8005_WAIT_FRAMES) {
                finished = TRUE;
            }
            if (finished) {
                work->mState = 1;
                work->mDone = TRUE;
            }
            return;
    }
}

struct FieldMode8005Work *CreateFieldMode8005Work(NNSFndHeapHandle heap) {
    struct FieldMode8005Work *work;

    work = HeapAlloc(heap, 0x20);
    InitFieldModeWork(work);
    work->mKind = 0x11;
    work->mUpdate = UpdateFieldMode8005Work;
    work->mCallback = NopFieldMode8005Work;
    work->mTimer = 0;
    work->mWaitFrames = 0;
    return work;
}

s32 RunScanStopScreen(void) {
    BOOL running;
    NNSFndHeapHandle heap;
    struct DisplaySettings *display;
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc displayDesc;

    running = TRUE;
    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    InitDisplaySettingsDesc(&displayDesc);
    displayDesc.mMainDisplayMask = DISPLAY_LAYER_BG0;
    displayDesc.mDispMode = 1;
    displayDesc.mMainBgMode = 0;
    displayDesc.mBg0As = 0;
    displayDesc.mBankForBG = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D;
    displayDesc.mBankForOBJ = VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayDesc);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    InitDisplayFromSettings(display);
    WaitIrqAndTurnOnDisplays();
    StopPictoChatScan();
    while (running) {
        PrepareDisplayFrame();
        if (IsPictoChatScanStopped()) {
            running = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    return 0;
}

void UpdateDogInfoFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (gConsole->mScene != SCENE_DOG_INFO) {
                return;
            }
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            if (gConsole->mSavedDogInfoChoice != -1) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_HOME);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsSubBrightnessFadeFaded()) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void UpdateDogShowFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_MAIN:
        default:
            return;
    }
}

void UpdateNoMainFieldState32(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_MAIN:
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void UpdateNoMainFieldState31(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case FIELD_STEP_MAIN:
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void NopFieldMode11Work(void) {}

void UpdateFieldMode11Work(struct FieldModeWork *work) {
    switch (work->mState) {
        default:
            return;
        case FIELD_WORK_STATE_START:
            if (AreBrightnessFadesClear()) {
                work->mState = EVENT_DOG_WORK_RUNNING;
                work->mStateFrames = 0;
            }
            return;
        case EVENT_DOG_WORK_RUNNING:
            if (gFieldControl->mExitCode == FIELD_EXIT_DONE) {
                work->mState = FIELD_WORK_STATE_DONE;
                work->mDone = TRUE;
            }
            return;
    }
}

struct FieldModeWork *CreateFieldMode11Work(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x1c);
    InitFieldModeWork(work);
    work->mKind = FIELD_WORK_KIND_EVENT_DOG;
    work->mUpdate = UpdateFieldMode11Work;
    work->mCallback = NopFieldMode11Work;
    work->mTimer = 0;
    return work;
}

u16 *GetFieldTagText(s32 tag, s32 which) {
    u16 *text;
    struct DogObject *dog;
    struct Trick *trick;

    text = gEmptyFieldTagText;
    switch ((u32) tag) {
        case 0x30000:
            text = GetOwnerName();
            break;
        case 0x30002:
            text =
                which != 0 ? GetKeyboardText() : GetDogSaveData(GetDogObject(gFieldControl->mTutorialDogIndex))->mName;
            break;
        case 0x3000d:
            trick = &(GetDogSaveData(GetDogObject(gFieldControl->mTutorialDogIndex)))
                         ->mTricks[gFieldControl->mTutorialTrickIndex];
            text = trick->mName;
            break;
        case 0x30005:
            dog = GetDogObject(gFieldControl->mTutorialDogIndex);
            if (dog != NULL) {
                text = GetDogSexWord(GetDogSex(dog), which);
            }
            break;
    }
    return text;
}
