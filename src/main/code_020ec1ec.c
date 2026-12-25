#include "main/code_020cd9f0.h"
#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206f6c4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "registers.h"

#pragma explicit_zero_data on
// Frames waited for a press before the wait ends
#define FIELD_MODE_8005_WAIT_FRAMES 0x2a30
u16 gEmptyFieldTagText[2] = L"";
#pragma explicit_zero_data reset

void InitNumberDisplay(struct NumberDisplay *display, s32 layer, s32 glyphEntry, u16 firstEntry, u16 digitCount,
                       s32 value, s32 hideLeadingZeros, u16 hiddenDigitShift) {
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
        SetCellVisible(layer, (u16) (u32) entry, 0);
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
    s32 visible;
    u16 digit;
    s32 hideZeros;
    s32 j;

    digitCount = display->mDigitCount;
    shift = 0;
    position = 0;
    divisor = 1;
    unused = 0;
    while (position < digitCount) {
        quotient = value / divisor;
        visible = 1;
        digit = quotient % 0xa;
        if (display->mHideLeadingZeros != 0 && position > 0 && quotient == 0) {
            visible = 0;
            shift -= display->mHiddenDigitShift;
        }
        SetCellImage(display->mLayer, (u16) (display->mFirstEntry + position), display->mDigitCells[digit]);
        SetCellVisible(display->mLayer, (u16) (display->mFirstEntry + position), visible);
        divisor *= 0xa;
        position++;
        digitCount = display->mDigitCount;
    }
    hideZeros = display->mHideLeadingZeros;
    if (hideZeros == 0) {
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
    s32 finished;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            if (AreBrightnessFadesClear() == 0) {
                return;
            }
            work->mState = 0x1200;
            work->mStateFrames = 0;
            work->mWaitFrames = 0;
            return;
        case 0x1200:
            finished = 0;
            work->mWaitFrames++;
            if ((gTouchState.mFlags & 2) != 0) {
                finished = 1;
            } else if ((u16) (gKeyState.mPressed & 0xc03) != 0) {
                finished = 1;
            } else if (work->mWaitFrames >= FIELD_MODE_8005_WAIT_FRAMES) {
                finished = 1;
            }
            if (finished != 0) {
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
    setup.mMainDisplayMask = 1;
    setup.mDispMode = 1;
    setup.mMainBgMode = 0;
    setup.mBg0As = 0;
    setup.mBankForBG = 0xf;
    setup.mBankForOBJ = 0x70;
    object = CreateDisplaySettings(heap, &setup);
    SetBg0Record(&object->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    InitDisplayFromSettings(object);
    WaitIrqAndTurnOnDisplays();
    StopPictoChatScan();
    while (running != 0) {
        PrepareDisplayFrame();
        if (IsPictoChatScanStopped() != 0) {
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
        case 0:
            if (gConsole->mScene != 0x1e) {
                return;
            }
            TryFinishFieldEnter(field);
            return;
        case 1:
            if (TryLeaveIdleField(field) != 0) {
                return;
            }
            if (gConsole->mSavedDogInfoChoice != -1) {
                return;
            }
            RequestFieldState(field, 2);
            StartFieldLeave(field, 0);
            return;
        case 4:
            if (IsSubBrightnessFadeFaded() == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateFieldState30(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 1:
        default:
            return;
    }
}

void UpdateFieldState32(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateFieldState31(struct FieldControl *field) {
    s32 phase;

    phase = field->mStep;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(field);
            return;
        case 4:
            if (IsFieldLeaveDone(field) == 0) {
                return;
            }
            EnterNextFieldState(field);
            return;
        case 1:
        case 2:
        case 3:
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
        case 0:
            if (AreBrightnessFadesClear() != 0) {
                work->mState = 0x1100;
                work->mStateFrames = 0;
            }
            return;
        case 0x1100:
            if (gFieldControl->mExitCode == 2) {
                work->mState = 1;
                work->mDone = 1;
            }
            return;
    }
}

struct FieldModeWork *CreateFieldMode11Work(NNSFndHeapHandle heap) {
    struct FieldModeWork *work;

    work = HeapAlloc(heap, 0x1c);
    InitFieldModeWork(work);
    work->mKind = 0x10;
    work->mUpdate = UpdateFieldMode11Work;
    work->mCallback = NopFieldMode11Work;
    work->mTimer = 0;
    return work;
}

u16 *GetFieldTagText(s32 tag, s32 which) {
    u16 *text;
    u32 v4;
    struct DogObject *dog;
    struct Trick *entry;

    text = gEmptyFieldTagText;
    v4 = tag;
    switch (v4) {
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
    if (gFieldSetup->mMode != 0) {
        return started;
    }
    if (stage < 1) {
        firstDog = GetDogObject(started);
        dogState = GetDogSettleProgress(firstDog);
        if (dogState == 0) {
            control->mTutorialStep = 0;
            control->mTutorialEventKind = 0;
            control->mTutorialDogIndex = 0;
            RequestFieldState(control, 0x12);
            StartFieldLeave(control, started);
            started = 1;
        } else if (dogState == 2) {
            control->mTutorialStep = 3;
            control->mTutorialEventKind = 2;
            control->mTutorialDogIndex = 0;
            control->mStep = 2;
            control->mStateFrames = 0;
            control->mExitCode = 0x13;
            started = 1;
        } else if (dogState >= 3 && dogState <= 4) {
            timer = control->mTutorialTimer;
            if (timer > 0) {
                control->mTutorialTimer = timer - 1;
            }
            if (control->mTutorialTimer <= 0) {
                control->mTutorialStep = 3;
                control->mTutorialEventKind = 2;
                control->mTutorialDogIndex = 0;
                control->mStep = 2;
                control->mStateFrames = 0;
                control->mExitCode = 0x13;
                started = 1;
                SetDogSettleProgress(firstDog, 2);
                ClearDogTrickSlot(firstDog, 0);
                SetDogSavePending(firstDog);
            } else if (dogState == 4) {
                control->mTutorialStep = 0x10;
                control->mTutorialEventKind = 3;
                control->mTutorialDogIndex = 0;
                control->mStep = 2;
                control->mStateFrames = 0;
                control->mExitCode = 0x13;
                started = 1;
            }
        }
    } else {
        newDog = -1;
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            if (dog != NULL) {
                GetDogSaveData(dog);
                if (GetDogSettleProgress(dog) == 0) {
                    newDog = i;
                    break;
                }
            }
        }
        if (newDog >= 0) {
            control->mTutorialStep = 0;
            control->mTutorialEventKind = 0;
            control->mTutorialDogIndex = newDog;
            started = 1;
            RequestFieldState(control, 0x12);
            StartFieldLeave(control, 0);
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
                control->mTutorialStep = 3;
                control->mTutorialEventKind = 2;
                control->mTutorialDogIndex = stateTwoDog;
                control->mStep = 2;
                control->mStateFrames = 0;
                control->mExitCode = 0x13;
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
    entry.mItemId = 0x64;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x65;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x66;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x67;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x68;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x69;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x6a;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x38;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x35;
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0;
    AddItem(&entry, 1);
    switch (record->mSex) {
        case 1:
            entry.mKind = 1;
            entry.mItemId = 5;
            break;
        default:
            entry.mKind = 1;
            entry.mItemId = 4;
            break;
    }
    AddItem(&entry, 1);
    entry.mKind = 0;
    entry.mItemId = 0x45;
    AddItem(&entry, 1);
}
