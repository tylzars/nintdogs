#include "code_020033f8.h"
#include "code_0200615c.h"
#include "main/code_020208f4.h"
#include "code_020c089c.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020fc540.h"
#include "registers.h"
#include "main/code_020ee564.h"
#include "code_0206906c.h"

#pragma explicit_zero_data on
// Frames waited for a press before the wait ends
#define FIELD_MODE_8005_WAIT_FRAMES 0x2a30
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
    s32 digitCount;
    u32 divisor;
    s16 shift;
    s32 unused;
    u32 quotient;
    BOOL visible;
    u16 digit;
    BOOL hideZeros;
    s32 j;

    digitCount = display->mDigitCount;
    shift = 0;
    position = 0;
    divisor = 1;
    unused = 0;
    while (position < digitCount) {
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
        position++;
        digitCount = display->mDigitCount;
    }
    hideZeros = display->mHideLeadingZeros;
    if (!hideZeros) {
        return;
    }
    j = 0;
    for (; j < digitCount; j++, digitCount = display->mDigitCount) {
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
    s32 state;
    BOOL finished;

    state = work->mState;
    switch (state) {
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
                work->mDone = 1;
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
    s32 running;
    NNSFndHeapHandle heap;
    struct DisplaySettings *object;
    struct DebugMonitorParams config;
    struct DisplaySettingsDesc setup;

    running = 1;
    heap = GetHeap(GetCurrentHeapCall());
    config.mGroupId = 0xff;
    config.mUnk_02 = 0;
    CreateDebugMonitor(heap, &config);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(running, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    InitDisplaySettingsDesc(&setup);
    setup.mMainDisplayMask = DISPLAY_LAYER_BG0;
    setup.mDispMode = 1;
    setup.mMainBgMode = 0;
    setup.mBg0As = 0;
    setup.mBankForBG = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C | VRAM_BANK_D;
    setup.mBankForOBJ = VRAM_BANK_E | VRAM_BANK_F | VRAM_BANK_G;
    object = CreateDisplaySettings(heap, &setup);
    SetBg0Record(&object->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    InitDisplayFromSettings(object);
    WaitIrqAndTurnOnDisplays();
    StopPictoChatScan();
    while (running != 0) {
        PrepareDisplayFrame();
        if (IsPictoChatScanStopped()) {
            running = 0;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    }
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    return 0;
}

void UpdateDogInfoFieldState(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (gConsole->mScene != SCENE_DOG_INFO) {
                return;
            }
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(field)) {
                return;
            }
            if (gConsole->mSavedDogInfoChoice != -1) {
                return;
            }
            RequestFieldState(field, FIELD_STATE_HOME);
            StartFieldLeave(field, FIELD_LEAVE_NONE);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsSubBrightnessFadeFaded()) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void UpdateDogShowFieldState(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case FIELD_STEP_MAIN:
        default:
            return;
    }
}

void UpdateNoMainFieldState32(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case FIELD_STEP_MAIN:
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
        default:
            return;
    }
}

void UpdateNoMainFieldState31(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(field)) {
                return;
            }
            EnterNextFieldState(field);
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
    s32 state;

    state = work->mState;
    switch (state) {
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
    u32 tagValue;
    struct DogObject *dog;
    struct Trick *entry;

    text = gEmptyFieldTagText;
    tagValue = tag;
    switch (tagValue) {
        case 0x30000:
            text = GetOwnerName();
            break;
        case 0x30002:
            text =
                which != 0 ? GetKeyboardText() : GetDogSaveData(GetDogObject(gFieldControl->mTutorialDogIndex))->mName;
            break;
        case 0x3000d:
            entry = &(GetDogSaveData(GetDogObject(gFieldControl->mTutorialDogIndex)))
                         ->mTricks[gFieldControl->mTutorialTrickIndex];
            text = entry->mName;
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

// Picks the next tutorial step and dog by stage and dog states; TRUE when one starts
BOOL TryStartTutorial(struct FieldControl *control) {
    s32 started;
    s32 stage;
    void *firstDog;
    u32 dogState;
    s32 timer;
    s32 newDog;
    s16 i;
    void *dog;
    s32 stateTwoDog;
    s16 j;
    void *otherDog;

    started = 0;
    stage = GetTutorialStage();
    if (gFieldSetup->mMode != FIELD_MODE_HOME) {
        return started;
    }
    if (stage < 1) {
        firstDog = GetDogObject(started);
        dogState = GetDogSettleProgress(firstDog);
        if (dogState == DOG_SETTLE_STAGE_NONE) {
            control->mTutorialStep = TUTORIAL_STEP_HOME_START;
            control->mTutorialEventKind = TUTORIAL_EVENT_NONE;
            control->mTutorialDogIndex = 0;
            RequestFieldState(control, FIELD_STATE_TUTORIAL);
            StartFieldLeave(control, started);
            started = 1;
        } else if (dogState == 2) {
            control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
            control->mTutorialEventKind = TUTORIAL_EVENT_NAMING;
            control->mTutorialDogIndex = 0;
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_EVENT_DOG;
            started = 1;
        } else if (dogState >= 3 && dogState <= 4) {
            timer = control->mTutorialTimer;
            if (timer > 0) {
                control->mTutorialTimer = timer - 1;
            }
            if (control->mTutorialTimer <= 0) {
                control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
                control->mTutorialEventKind = TUTORIAL_EVENT_NAMING;
                control->mTutorialDogIndex = 0;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_EVENT_DOG;
                started = 1;
                SetDogSettleProgress(firstDog, 2);
                ClearDogTrickSlot(firstDog, 0);
                SetDogSavePending(firstDog);
            } else if (dogState == 4) {
                control->mTutorialStep = TUTORIAL_STEP_TRICK_LESSON_START;
                control->mTutorialEventKind = TUTORIAL_EVENT_TRICK_LESSON;
                control->mTutorialDogIndex = 0;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_EVENT_DOG;
                started = 1;
            }
        }
    } else {
        newDog = -1;
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            if (dog != NULL) {
                GetDogSaveData(dog);
                if (GetDogSettleProgress(dog) == DOG_SETTLE_STAGE_NONE) {
                    newDog = i;
                    break;
                }
            }
        }
        if (newDog >= 0) {
            control->mTutorialStep = TUTORIAL_STEP_HOME_START;
            control->mTutorialEventKind = TUTORIAL_EVENT_NONE;
            control->mTutorialDogIndex = newDog;
            started = 1;
            RequestFieldState(control, FIELD_STATE_TUTORIAL);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
        } else {
            stateTwoDog = -1;
            for (j = 0; j < 3; j++) {
                otherDog = GetDogObject(j);
                if (otherDog != NULL) {
                    GetDogSaveData(otherDog);
                    if (GetDogSettleProgress(otherDog) == 2) {
                        stateTwoDog = j;
                        break;
                    }
                }
            }
            if (stateTwoDog >= 0) {
                control->mTutorialStep = TUTORIAL_STEP_NAMING_START;
                control->mTutorialEventKind = TUTORIAL_EVENT_NAMING;
                control->mTutorialDogIndex = stateTwoDog;
                control->mStep = FIELD_STEP_END_FIELD;
                control->mStateFrames = 0;
                control->mExitCode = FIELD_EXIT_EVENT_DOG;
                started = 1;
            }
        }
    }
    return started;
}

void AddStarterItems(void) {
    struct DogSaveData *record;
    struct ItemKey entry;

    record = GetDogSaveData(GetDogObject(gFieldControl->mTutorialDogIndex));
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_RECORD_WHITE;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_VIDEO_1;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_VIDEO_2;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_VIDEO_3;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_VIDEO_4;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_VIDEO_5;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_VIDEO_6;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_WATER;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_FOOD_A;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_TENNIS_BALL;
    AddItem(&entry, 1);
    switch (record->mSex) {
        case 1:
            entry.mKind = 1;
            entry.mItemId = ACCESSORY_ID_COLLER_F;
            break;
        default:
            entry.mKind = 1;
            entry.mItemId = ACCESSORY_ID_COLLER_E;
            break;
    }
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = ITEM_KIND_BUBBLE;
    AddItem(&entry, 1);
}
