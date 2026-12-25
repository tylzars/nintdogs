#include "main/code_020ea53c.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5bfc.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020eb0d8.h"
#include "main/code_020fc540.h"
#include "main/code_020fe530.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"

#pragma explicit_zero_data on
u16 gEmptyTrickText[2] = {0, 0};
#pragma explicit_zero_data off

#define DOG_HOTEL_WORK_RUNNING 0x1000
void UpdateTutorialFieldState(struct FieldControl *control) {
    s32 phase;
    s32 stepIndex;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            OpenPendingFieldMessage(control);
            stepIndex = control->mTutorialStep - 0x13;
            switch (stepIndex) {
                case 0:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc4f, NULL, GetFieldTagText, NULL);
                    return;
                case 6:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc55, NULL, GetFieldTagText, NULL);
                    return;
                case 8:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc56, NULL, GetFieldTagText, NULL);
                    return;
                case 9:
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc59, NULL, GetFieldTagText, NULL);
                    return;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 7:
                default:
                    break;
            }
            break;
        case FIELD_STEP_MAIN:
            UpdateTutorialStep(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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

void UpdateTutorialKeyboardFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (gConsole->mScene != SCENE_KEYBOARD) {
                return;
            }
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            UpdateTutorialStep(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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

void UpdateTutorialPracticeFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            UpdateTutorialStep(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_CLOSED) {
                return;
            }
            if (!IsFieldLeaveDone(control)) {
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

void SetTutorialDogAction(s32 action) {
    gFieldControl->mTutorialDogAction = action;
}

void NopDogHotelModeWork(void) {}

void UpdateDogHotelModeWork(struct DogHotelModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            if (AreBrightnessFadesClear()) {
                work->mState = DOG_HOTEL_WORK_RUNNING;
                work->mStateFrames = 0;
            }
            return;
        case DOG_HOTEL_WORK_RUNNING:
            if (work->mBackPressed != 0) {
                work->mState = 1;
                work->mDone = 1;
                work->mNextActivity = 1;
                return;
            }
            if (work->mSelectDone != 0) {
                work->mState = 1;
                work->mDone = 1;
                work->mNextActivity = 9;
            }
            return;
    }
}

struct DogHotelModeWork *CreateDogHotelModeWork(NNSFndHeapHandle heap) {
    struct DogHotelModeWork *work;

    work = HeapAlloc(heap, 0x24);
    InitFieldModeWork(work);
    work->mKind = 0xf;
    work->mUpdate = UpdateDogHotelModeWork;
    work->mCallback = NopDogHotelModeWork;
    work->mTimer = 0;
    work->mBackPressed = 0;
    work->mSelectDone = 0;
    return work;
}

s32 RunKennel(s32 withIntro) {
    s32 result;
    BOOL running;
    NNSFndHeapHandle heap;
    s32 exitCode;
    struct HeapCall task;

    result = 0;
    running = TRUE;
    heap = GetHeap(GetCurrentHeapCall());
    if (withIntro != 0) {
        CreateFieldSetup(heap);
    }
    if (withIntro != 0) {
        SetupKennelIntroField();
        InitHeapCall(&task, RunField);
        RunHeapCall(&task, NULL);
    }
    while (running) {
        SetupKennelField();
        InitHeapCall(&task, RunField);
        exitCode = RunHeapCall(&task, NULL);
        if (exitCode == 0x17) {
            SetupKennelHomeField();
            InitHeapCall(&task, RunField);
            RunHeapCall(&task, NULL);
        } else {
            running = FALSE;
            if (exitCode != 1) {
                result = 1;
            }
        }
    }
    if (withIntro != 0) {
        ClearFieldSetupPointer();
    }
    return result;
}

u16 *GetTrickMessageInsert(s32 tag, s32 variant) {
    u16 *text;
    struct DogObject *dog;

    text = gEmptyTrickText;
    switch (tag) {
        case 0x30002:
            text = GetDogSaveData(GetDogObject(gFieldControl->mNamedDogIndex))->mName;
            break;
        case 0x30005:
            dog = GetDogObject(gFieldControl->mNamedDogIndex);
            if (dog != NULL) {
                text = GetDogSexWord(GetDogSex(dog), variant);
            }
            break;
        case 0x3000d:
            text = GetKeyboardText();
            break;
    }
    return text;
}

s16 *SetLearnedTrick(s32 dogIndex, s32 trickIndex) {
    struct FieldControl *control;
    s16 *learned;

    control = gFieldControl;
    learned = &control->mLearnedDogIndex;
    control->mLearnedDogIndex = dogIndex;
    learned[1] = trickIndex;
    return learned;
}

void UpdateTrickLearnedFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG) {
                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc53, NULL, GetTrickMessageInsert, NULL);
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1d, NULL, GetTrickMessageInsert, NULL);
            return;
        case FIELD_STEP_MAIN:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_TRICK_NAME_ENTRY);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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

void UpdateTrickNameEntryFieldState(struct FieldControl *control) {
    s32 phase;
    u16 *text;
    s32 unusable;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (GetKeyboardResult() != KEYBOARD_RESULT_CONFIRMED) {
                return;
            }
            text = GetKeyboardText();
            unusable = 0;
            if (*text == 0) {
                unusable = 1;
            } else if (IsOnlySpaces(text)) {
                unusable = 2;
            }
            switch (unusable) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    RequestFieldState(control, FIELD_STATE_TRICK_NAME_CONFIRM);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    return;
            }
            RequestFieldState(control, FIELD_STATE_TRICK_NAME_RETRY);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1e, NULL, NULL, NULL);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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

void UpdateTrickNameRetryFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_TRICK_NAME_ENTRY);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            ResetKeyboardInput();
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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

void UpdateTrickNameConfirmStep(struct FieldControl *control) {
    s32 step;
    struct MessageWindow *window;
    s32 choice;
    void *dog;
    struct DogSaveData *dogData;
    struct Trick *trick;
    struct ClockAndTouch *saveData;
    s32 dogIndex;
    u16 slot;
    u16 i;

    step = control->mRunStep;
    switch (step) {
        default:
            return;
        case 0:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
                        control->mRunStep = 1;
                        OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_SAVING, 0, GetTrickMessageInsert, FALSE);
                    } else {
                        RequestFieldState(control, FIELD_STATE_TRICK_NAMED);
                        StartFieldLeave(control, FIELD_LEAVE_NONE);
                    }
                    dog = GetDogObject(control->mNamedDogIndex);
                    dogData = GetDogSaveData(dog);
                    trick = &dogData->mTricks[control->mNamedTrickIndex];
                    SetTrickName(trick, GetKeyboardText());
                    saveData = gClockAndTouch;
                    AddTrickLesson(dogData, &saveData->mDate, &saveData->mTime);
                    SetDogSavePending(dog);
                    return;
                case MESSAGE_CHOICE_SECOND:
                    RequestFieldState(control, FIELD_STATE_TRICK_NAME_ENTRY);
                    StartFieldLeave(control, FIELD_LEAVE_NONE);
                    ResetKeyboardInput();
                    return;
            }
            break;
        case 1:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            dogIndex = control->mNamedDogIndex;
            WriteBackDog((s8) dogIndex);
            WriteDogSaveFooters(dogIndex);
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            slot = dogIndex;
            QueueSaveEntry(SAVE_BLOCK_DOG, slot, 0, 1);
            for (i = 0; i < 0x14; i++) {
                QueueSaveEntry(SAVE_BLOCK_SOUND_COL, slot, i, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            RequestFieldState(control, FIELD_STATE_TRICK_NAMED);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
    }
}

void UpdateTrickNameConfirmFieldState(struct FieldControl *control) {
    s32 phase;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            control->mRunStep = 0;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc1f, NULL, GetTrickMessageInsert, NULL);
            return;
        case FIELD_STEP_MAIN:
            UpdateTrickNameConfirmStep(control);
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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

void UpdateTrickNamedFieldState(struct FieldControl *control) {
    s32 phase;
    void *dog;

    phase = control->mStep;
    switch (phase) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            return;
        case FIELD_STEP_MAIN:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
                RequestFieldState(control, FIELD_STATE_HOME);
                StartFieldLeave(control, FIELD_LEAVE_NONE);
            } else {
                RequestFieldState(control, FIELD_STATE_TUTORIAL);
                StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
                DisableTrickVoice();
            }
            dog = GetDogObject(control->mNamedDogIndex);
            if (dog != NULL) {
                RequestDogAction(dog, 0x58, 1);
            }
            control->mNamedDogIndex = -1;
            control->mNamedTrickIndex = -1;
            return;
        case FIELD_STEP_CHANGE_STATE:
            if (!IsFieldLeaveDone(control)) {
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
