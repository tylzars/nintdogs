#include "main/code_020ea53c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a2428.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020eb0d8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020fc67c.h"

#pragma explicit_zero_data on
u16 gEmptyTrickText[2] = {0, 0};
#pragma explicit_zero_data off

#define DOG_HOTEL_WORK_RUNNING 0x1000
void UpdateTutorialFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    s32 stepIndex;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) == 0) {
                return;
            }
            OpenPendingFieldMessage(control);
            stepIndex = control->mUnk_118 - 0x13;
            switch (stepIndex) {
                case 0:
                    OpenMessageWindow(2, 0xc4f, NULL, GetFieldTagText, NULL);
                    return;
                case 6:
                    OpenMessageWindow(2, 0xc55, NULL, GetFieldTagText, NULL);
                    return;
                case 8:
                    OpenMessageWindow(2, 0xc56, NULL, GetFieldTagText, NULL);
                    return;
                case 9:
                    OpenMessageWindow(2, 0xc59, NULL, GetFieldTagText, NULL);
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
        case 1:
            UpdateTutorialStep(control);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTutorialKeyboardFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (gConsole->mScene != 0x26) {
                return;
            }
            TryFinishFieldEnter(control);
            return;
        case 1:
            UpdateTutorialStep(control);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTutorialPracticeFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            UpdateTutorialStep(control);
            return;
        case 4:
            if (gMessageWindow->mState != 0) {
                return;
            }
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void SetTutorialDogAction(s32 action) {
    data_02159e94->mUnk_124 = action;
}

void NopDogHotelModeWork(void) {}

void UpdateDogHotelModeWork(struct DogHotelModeWork *work) {
    s32 state;

    state = work->mState;
    switch (state) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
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

struct DogHotelModeWork *CreateDogHotelModeWork(struct Unk0207d42cB **heap) {
    struct DogHotelModeWork *work;

    work = func_020038a8(heap, 0x24);
    InitFieldModeWork(work);
    work->mUnk_00 = 0xf;
    work->mUnk_10 = UpdateDogHotelModeWork;
    work->mUnk_14 = NopDogHotelModeWork;
    work->mUnk_02 = 0;
    work->mBackPressed = 0;
    work->mSelectDone = 0;
    return work;
}

s32 RunKennel(s32 withIntro) {
    s32 result;
    s32 running;
    struct Unk0207d42cB **heap;
    s32 exitCode;
    struct Unk02002e48 task;

    result = 0;
    running = 1;
    heap = func_02002e48(func_02002e50());
    if (withIntro != 0) {
        CreateFieldSetup(heap);
    }
    if (withIntro != 0) {
        SetupKennelIntroField();
        func_02002fc0(&task, RunField);
        func_02002e60(&task, NULL);
    }
    do {
        SetupKennelField();
        func_02002fc0(&task, RunField);
        exitCode = func_02002e60(&task, NULL);
        if (exitCode == 0x17) {
            SetupKennelHomeField();
            func_02002fc0(&task, RunField);
            func_02002e60(&task, NULL);
        } else {
            running = 0;
            if (exitCode != 1) {
                result = 1;
            }
        }
    } while (running != 0);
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
            text = func_0202816c(func_01ffdb08(data_02159e94->mUnk_112))->mUnk_78;
            break;
        case 0x30005:
            dog = func_01ffdb08(data_02159e94->mUnk_112);
            if (dog != NULL) {
                text = func_020cabcc(func_020280f0(dog), variant);
            }
            break;
        case 0x3000d:
            text = GetKeyboardText();
            break;
    }
    return text;
}

s16 *SetLearnedTrick(s32 dogIndex, s32 trickIndex) {
    struct Unk0203b934_108 *control;
    s16 *learned;

    control = data_02159e94;
    learned = &control->mUnk_10e;
    control->mUnk_10e = dogIndex;
    learned[1] = trickIndex;
    return learned;
}

void UpdateTrickLearnedFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) == 0) {
                return;
            }
            if (data_02159e7c->mUnk_00 == 0x11) {
                OpenMessageWindow(2, 0xc53, NULL, GetTrickMessageInsert, NULL);
                return;
            }
            OpenMessageWindow(2, 0xc1d, NULL, GetTrickMessageInsert, NULL);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(control, 0x16);
            StartFieldLeave(control, 0);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTrickNameEntryFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    u16 *text;
    s32 unusable;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (GetKeyboardResult() != KEYBOARD_RESULT_CONFIRMED) {
                return;
            }
            text = GetKeyboardText();
            unusable = 0;
            if (*text == 0) {
                unusable = 1;
            } else if (func_020cab80(text) != 0) {
                unusable = 2;
            }
            switch (unusable) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    RequestFieldState(control, 0x18);
                    StartFieldLeave(control, 0);
                    return;
            }
            RequestFieldState(control, 0x17);
            StartFieldLeave(control, 0);
            OpenMessageWindow(2, 0xc1e, NULL, NULL, NULL);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTrickNameRetryFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(control, 0x16);
            StartFieldLeave(control, 0);
            ResetKeyboardInput();
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTrickNameConfirmStep(struct Unk0203b934_108 *control) {
    s32 step;
    struct MessageWindow *window;
    s32 choice;
    void *dog;
    struct Unk020cf098 *dogData;
    struct Unk020208f4K *trick;
    struct Unk0214d750B *saveData;
    s32 dogIndex;
    u16 slot;
    u16 i;

    step = control->mUnk_2a;
    switch (step) {
        default:
            return;
        case 0:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case 0:
                    if (data_02159e7c->mUnk_00 != 0x11) {
                        control->mUnk_2a = 1;
                        OpenMessageWindow(0, 0x4b0, 0, GetTrickMessageInsert, 0);
                    } else {
                        RequestFieldState(control, 0x19);
                        StartFieldLeave(control, 0);
                    }
                    dog = func_01ffdb08(control->mUnk_112);
                    dogData = func_0202816c(dog);
                    trick = &dogData->mUnk_90[*&control->mUnk_114];
                    SetTrickName(trick, GetKeyboardText());
                    saveData = data_0214d750;
                    AddTrickLesson(dogData, &saveData->mUnk_1c, &saveData->mUnk_2c);
                    func_02028174(dog);
                    return;
                case 1:
                    RequestFieldState(control, 0x16);
                    StartFieldLeave(control, 0);
                    ResetKeyboardInput();
                    return;
            }
            break;
        case 1:
            if (gMessageWindow->mState != 2) {
                return;
            }
            dogIndex = control->mUnk_112;
            func_02041e98((s8) dogIndex);
            WriteDogSaveFooters(dogIndex);
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            slot = dogIndex;
            QueueSaveEntry(1, slot, 0, 1);
            for (i = 0; i < 0x14; i++) {
                QueueSaveEntry(2, slot, i, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            RequestFieldState(control, 0x19);
            StartFieldLeave(control, 0);
            return;
    }
}

void UpdateTrickNameConfirmFieldState(struct Unk0203b934_108 *control) {
    s32 phase;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            if (TryFinishFieldEnter(control) == 0) {
                return;
            }
            control->mUnk_2a = 0;
            OpenMessageWindow(2, 0xc1f, NULL, GetTrickMessageInsert, NULL);
            return;
        case 1:
            UpdateTrickNameConfirmStep(control);
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void UpdateTrickNamedFieldState(struct Unk0203b934_108 *control) {
    s32 phase;
    void *dog;

    phase = control->mUnk_2e;
    switch (phase) {
        case 0:
            TryFinishFieldEnter(control);
            return;
        case 1:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            if (data_02159e7c->mUnk_00 != 0x11) {
                RequestFieldState(control, 2);
                StartFieldLeave(control, 0);
            } else {
                RequestFieldState(control, 0x12);
                StartFieldLeave(control, 2);
                func_02021fb4();
            }
            dog = func_01ffdb08(control->mUnk_112);
            if (dog != NULL) {
                func_0202911c(dog, 0x58, 1);
            }
            control->mUnk_112 = -1;
            control->mUnk_114 = -1;
            return;
        case 4:
            if (IsFieldLeaveDone(control) == 0) {
                return;
            }
            EnterNextFieldState(control);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}
