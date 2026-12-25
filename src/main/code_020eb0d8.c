#include "main/code_020eb0d8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a2428.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f30a4.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020fc67c.h"

// Runs the new puppy tutorial: naming the dog and teaching it its first trick.
void UpdateTutorialStep(struct FieldControl *control) {
    s32 tutorialStep;
    s32 frames;
    s32 trainResult;
    s32 laterResult;
    void *dog;
    s32 outcome;
    u16 *text;
    s32 unusable;
    struct MessageWindow *window;
    s32 choice;
    void *namedDog;
    struct DogSaveData *dogData;
    s32 savedIndex;
    u16 trick;
    s32 dogSlot;
    s32 waitFrames;
    struct DogObject *signalDog;
    struct DogObject *timeoutDog;
    struct DogObject *waitDog;
    struct FieldControl *fieldControl;
    s32 seen;
    void *actionDog;
    s32 action;
    s32 sub;
    struct DogObject *retryDog;
    void *trainedDog;
    u16 voiceTrick;
    s32 voiceSlot;

    tutorialStep = control->mTutorialStep;
    switch (tutorialStep) {
        case 0:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            if (GetTutorialStage() == 1) {
                SetDogSettleProgress(GetDogObject(control->mTutorialDogIndex), 1);
                control->mTutorialStep = 0x1f;
                control->mTutorialDogIndex = -1;
                RequestFieldState(control, 2);
                StartFieldLeave(control, 0);
                return;
            }
            control->mTutorialStep = 1;
            control->mStateFrames = 0;
            SetKeepBlink(1);
            return;
        case 1:
            if (DoesAnyDogReact() != 0 && control->mStateFrames <= 0) {
                control->mStateFrames = 1;
            }
            frames = control->mStateFrames;
            if (frames > 0) {
                control->mStateFrames = frames + 1;
            }
            if (control->mStateFrames < 0x3c) {
                return;
            }
            control->mTutorialStep = 2;
            control->mStateFrames = 0;
            OpenMessageWindow(2, 0xc27, NULL, GetFieldTagText, NULL);
            SetKeepBlink(0);
            return;
        case 2:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RaiseHomeUnlockLevel(1);
            SetDogSettleProgress(GetDogObject(control->mTutorialDogIndex), 1);
            control->mTutorialStep = 0x1f;
            control->mTutorialDogIndex = -1;
            RequestFieldState(control, 2);
            StartFieldLeave(control, 0);
            return;
        case 3:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 4;
            OpenMessageWindow(2, 0xc31, NULL, GetFieldTagText, NULL);
            return;
        case 4:
            PlaySoundIfNotPlaying(0x45, 0);
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 5;
            OpenMessageWindow(2, 0xc32, NULL, GetFieldTagText, NULL);
            return;
        case 5:
            if (gMessageWindow->mIsDismissed != 0) {
                PlayCommonSound(0x29);
            }
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 6;
            OpenMessageWindow(2, 0xc33, NULL, GetFieldTagText, NULL);
            control->mNextHeardIndex = -4;
            control->mNextHeardReaction = 0;
            control->mNextHeardDogMask = 0;
            control->mNextHeardDogMask |= 1 << control->mTutorialDogIndex;
            return;
        case 6:
            trainResult = GetTrickLessonResult();
            if (trainResult == 0) {
                return;
            }
            if (trainResult != 1) {
                control->mTutorialStep = 7;
                control->mLessonResult = trainResult;
            }
            return;
        case 7:
            if (gMessageWindow->mState != 2) {
                return;
            }
            control->mTutorialStep = 8;
            CloseMessageWindow();
            return;
        case 8:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            laterResult = GetTrickLessonResult();
            if (laterResult != 0 && laterResult != 5) {
                return;
            }
            dog = GetDogObject(control->mTutorialDogIndex);
            GetDogSaveData(dog);
            outcome = control->mLessonResult;
            switch (outcome) {
                case 2:
                    control->mTutorialStep = 5;
                    OpenMessageWindow(2, 0xc35, NULL, GetFieldTagText, NULL);
                    SetDogAction(dog, 0x55, 1);
                    return;
                case 4:
                    control->mTutorialStep = 5;
                    OpenMessageWindow(2, 0xc37, NULL, GetFieldTagText, NULL);
                    SetDogAction(dog, 0x55, 1);
                    return;
                case 3:
                    control->mTutorialStep = 9;
                    OpenMessageWindow(2, 0xc34, NULL, GetFieldTagText, NULL);
                    SetDogAction(dog, 0x55, 1);
                    return;
                case 5:
                    control->mTutorialStep = 0xa;
                    OpenMessageWindow(2, 0xc38, NULL, GetFieldTagText, NULL);
                    return;
                case 0:
                case 1:
                default:
                    break;
            }
            break;
        case 9:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 5;
            OpenMessageWindow(2, 0xc36, NULL, GetFieldTagText, NULL);
            return;
        case 0xa:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 0xb;
            RequestFieldState(control, 0x13);
            StartFieldLeave(control, 2);
            ResetKeyboardInput();
            return;
        case 0xb:
            if (GetKeyboardResult() != KEYBOARD_RESULT_CONFIRMED) {
                return;
            }
            text = GetKeyboardText();
            unusable = 0;
            if (*text == 0) {
                unusable = 1;
            } else if (IsOnlySpaces(text) != 0) {
                unusable = 2;
            }
            switch (unusable) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    control->mTutorialStep = 0xd;
                    OpenMessageWindow(2, 0xc39, NULL, GetFieldTagText, NULL);
                    return;
            }
            control->mTutorialStep = 0xc;
            OpenMessageWindow(2, 0xc3a, NULL, GetFieldTagText, NULL);
            return;
        case 0xc:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 0xb;
            ResetKeyboardInput();
            return;
        case 0xd:
            window = gMessageWindow;
            if (window->mIsClosed == 0) {
                return;
            }
            choice = window->mChoice;
            switch (choice) {
                default:
                    return;
                case 0:
                    namedDog = GetDogObject(control->mTutorialDogIndex);
                    dogData = GetDogSaveData(namedDog);
                    control->mTutorialStep = 0xe;
                    OpenMessageWindow(0, 0x4b0, NULL, GetFieldTagText, NULL);
                    SetDogName(dogData, GetKeyboardText());
                    if (GetTutorialStage() == 1) {
                        SetDogSettleProgress(namedDog, 5);
                    } else {
                        SetDogSettleProgress(namedDog, 3);
                    }
                    SetDogSavePending(namedDog);
                    return;
                case 1:
                    control->mTutorialStep = 0xb;
                    ResetKeyboardInput();
                    return;
            }
            break;
        case 0xe:
            if (gMessageWindow->mState != 2) {
                return;
            }
            savedIndex = control->mTutorialDogIndex;
            WriteBackDog((s8) savedIndex);
            WriteDogSaveFooters(savedIndex);
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            dogSlot = (u16) gFieldControl->mTutorialDogIndex;
            QueueSaveEntry(1, dogSlot, 0, 1);
            for (trick = 0; trick < 0x14; trick++) {
                QueueSaveEntry(2, dogSlot, trick, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            control->mTutorialStep = 0xf;
            if (GetTutorialStage() == 1) {
                OpenMessageWindow(2, 0xc3b, 1, GetFieldTagText, NULL);
                return;
            }
            OpenMessageWindow(2, 0xc3b, NULL, GetFieldTagText, NULL);
            return;
        case 0xf:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 0x1f;
            control->mStep = 2;
            control->mStateFrames = 0;
            control->mExitCode = 2;
            return;
        case 0x10:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(control, 0x14);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x11;
            control->mStateFrames = 0;
            return;
        case 0x11:
            if (IsDogTrickTeachable() == 0) {
                return;
            }
            control->mTutorialStep = 0x12;
            control->mStateFrames = 0;
            SetKeepBlink(2);
            SetKeepTouchEnabled(0);
            OpenMessageWindow(2, 0xc4e, 2, GetFieldTagText, NULL);
            return;
        case 0x12:
            waitFrames = control->mStateFrames;
            if (waitFrames >= 0) {
                control->mStateFrames = waitFrames + 1;
            }
            if (control->mStateFrames >= 0xf0) {
                CloseMessageWindow();
                control->mStateFrames = -1;
            }
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(control, 0x12);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x13;
            control->mStateFrames = 0;
            SetKeepBlink(0);
            SetKeepTouchEnabled(1);
            return;
        case 0x13:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 0x14;
            control->mStateFrames = 0;
            OpenMessageWindow(2, 0xc50, NULL, GetFieldTagText, NULL);
            return;
        case 0x14:
            PlaySoundIfNotPlaying(0x46, 0);
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 0x15;
            control->mStateFrames = 0;
            OpenMessageWindow(2, 0xc51, NULL, GetFieldTagText, NULL);
            return;
        case 0x15:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(control, 0x14);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x16;
            control->mStateFrames = 0;
            return;
        case 0x16:
            control->mStateFrames++;
            if (control->mLearnedDogIndex >= 0) {
                RequestFieldState(control, 0x15);
                StartFieldLeave(control, 1);
                control->mTutorialStep = 0x19;
                control->mStateFrames = 0;
                control->mTutorialTrickIndex = control->mLearnedTrickIndex;
                CloseMessageWindow();
                return;
            }
            if (control->mStateFrames >= 0x2a30) {
                timeoutDog = GetDogObject(gFieldControl->mTutorialDogIndex);
                RequestFieldState(control, 0x12);
                StartFieldLeave(control, 1);
                control->mTutorialStep = 0x18;
                control->mStateFrames = 0;
                CloseMessageWindow();
                SetDogAction(timeoutDog, 0x56, 1);
                return;
            }
            if (control->mTutorialDogAction == 0) {
                return;
            }
            signalDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            control->mTutorialStep = 0x17;
            control->mStateFrames = 0;
            OpenMessageWindow(2, 0xc52, 1, GetFieldTagText, NULL);
            SetDogAction(signalDog, 0x56, 1);
            control->mTutorialDogAction = 0;
            return;
        case 0x17:
            control->mStateFrames++;
            if (IsDogTrickTeachable() != 0) {
                control->mTutorialStep = 0x16;
                control->mStateFrames = 0;
                OpenMessageWindow(2, 0xc52, NULL, GetFieldTagText, NULL);
                return;
            }
            if (control->mStateFrames < 0x2a30) {
                return;
            }
            waitDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            RequestFieldState(control, 0x12);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x18;
            control->mStateFrames = 0;
            CloseMessageWindow();
            SetDogAction(waitDog, 0x56, 1);
            return;
        case 0x18:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            RequestFieldState(control, 0x14);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x11;
            control->mStateFrames = 0;
            return;
        case 0x19:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            fieldControl = gFieldControl;
            fieldControl->mFlags &= ~1;
            RequestFieldState(control, 0x14);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x1a;
            control->mStateFrames = 0;
            EnableTrickVoice();
            return;
        case 0x1a:
            seen = 0;
            control->mStateFrames++;
            actionDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            action = GetDogTrickId(actionDog);
            sub = GetDogTrickVariant(actionDog);
            if (action != 0 && LookupActionTrick(action, sub)->mShowTrickCode == 1 &&
                (u32) GetDogTrickHeldFrames(actionDog) > 0x3c) {
                RequestFieldState(control, 0x12);
                StartFieldLeave(control, 1);
                control->mTutorialStep = 0x1c;
                control->mStateFrames = seen;
                seen = 1;
            }
            if (seen == 0 && control->mStateFrames >= 0xe10) {
                RequestFieldState(control, 0x12);
                StartFieldLeave(control, 1);
                control->mTutorialStep = 0x1b;
                control->mStateFrames = 0;
            }
            if (control->mTutorialStep == 0x1a) {
                return;
            }
            DisableTrickVoice();
            CloseMessageWindow();
            return;
        case 0x1b:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            retryDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            RequestFieldState(control, 0x14);
            StartFieldLeave(control, 1);
            control->mTutorialStep = 0x1a;
            control->mStateFrames = 0;
            EnableTrickVoice();
            SetDogAction(retryDog, 0x56, 2);
            return;
        case 0x1c:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            control->mTutorialStep = 0x1d;
            control->mStateFrames = 0;
            OpenMessageWindow(0, 0x4b0, NULL, GetFieldTagText, NULL);
            return;
        case 0x1d:
            if (gMessageWindow->mState != 2) {
                return;
            }
            trainedDog = GetDogObject(control->mTutorialDogIndex);
            RaiseHomeUnlockLevel(2);
            RaiseTutorialStage(1);
            SetDogSettleProgress(trainedDog, 5);
            SetDogSavePending(trainedDog);
            WriteBackDog((s8) gFieldControl->mTutorialDogIndex);
            AddStarterItems();
            WriteDogSaveFooters(gFieldControl->mTutorialDogIndex);
            WriteSaveEntryFooter(0, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(0, 0, 0, 1);
            voiceSlot = (u16) gFieldControl->mTutorialDogIndex;
            QueueSaveEntry(1, voiceSlot, 0, 1);
            for (voiceTrick = 0; voiceTrick < 0x14; voiceTrick++) {
                QueueSaveEntry(2, voiceSlot, voiceTrick, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            control->mTutorialStep = 0x1f;
            control->mStep = 2;
            control->mStateFrames = 0;
            control->mExitCode = 2;
            return;
        default:
            return;
    }
}
