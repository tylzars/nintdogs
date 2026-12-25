#include "Trick/puppy_tutorial_steps.h"
#include "Dog/dog_particle_emitters.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/sound_effect_players.h"
#include "DogCamera/camera_dog_search.h"
#include "Save/unlock_reward_records.h"
#include "Save/owner_profile_settings.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_control.h"
#include "Field/tutorial_start_states.h"
#include "Field/field_info_states.h"
#include "Menu/keep_button_update.h"
#include "Menu/kept_button_slides.h"
#include "Menu/keyboard_scene_fades.h"
#include "Text/keyboard_request_text.h"
#include "Menu/keyboard_roman_input.h"
#include "Menu/message_window_slides.h"
#include "Text/dog_name_inserts.h"

// Runs the new puppy tutorial: naming the dog and teaching it its first trick.
void UpdateTutorialStep(struct FieldControl *control) {
    s32 frames;
    s32 trainResult;
    s32 laterResult;
    void *dog;
    u16 *text;
    s32 unusable;
    struct MessageWindow *window;
    void *namedDog;
    struct DogSaveData *dogData;
    s32 savedIndex;
    u16 savedTrick;
    s32 savedDogSlot;
    s32 waitFrames;
    struct DogObject *signalDog;
    struct DogObject *timeoutDog;
    struct DogObject *waitDog;
    s32 performed;
    void *actionDog;
    s32 trickId;
    s32 trickVariant;
    struct DogObject *retryDog;
    void *trainedDog;
    u16 lessonTrick;
    s32 lessonDogSlot;

    switch (control->mTutorialStep) {
        case TUTORIAL_STEP_HOME_START:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            if (GetTutorialStage() == 1) {
                SetDogSettleProgress(GetDogObject(control->mTutorialDogIndex), 1);
                control->mTutorialStep = TUTORIAL_STEP_DONE;
                control->mTutorialDogIndex = -1;
                RequestFieldState(control, FIELD_STATE_HOME);
                StartFieldLeave(control, FIELD_LEAVE_NONE);
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_WAIT_REACTION;
            control->mStateFrames = 0;
            SetKeepBlink(KEEP_BLINK_SUB);
            return;
        case TUTORIAL_STEP_WAIT_REACTION:
            if (DoesAnyDogReact() && control->mStateFrames <= 0) {
                control->mStateFrames = 1;
            }
            frames = control->mStateFrames;
            if (frames > 0) {
                control->mStateFrames = frames + 1;
            }
            if (control->mStateFrames < 0x3c) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_HOME_END;
            control->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc27, NULL, GetFieldTagText, NULL);
            SetKeepBlink(KEEP_BLINK_NONE);
            return;
        case TUTORIAL_STEP_HOME_END:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RaiseHomeUnlockLevel(1);
            SetDogSettleProgress(GetDogObject(control->mTutorialDogIndex), 1);
            control->mTutorialStep = TUTORIAL_STEP_DONE;
            control->mTutorialDogIndex = -1;
            RequestFieldState(control, FIELD_STATE_HOME);
            StartFieldLeave(control, FIELD_LEAVE_NONE);
            return;
        case TUTORIAL_STEP_NAMING_START:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = 4;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc31, NULL, GetFieldTagText, NULL);
            return;
        case 4:
            PlaySoundIfNotPlaying(0x45, 0);
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_NAMING_START_LESSON;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc32, NULL, GetFieldTagText, NULL);
            return;
        case TUTORIAL_STEP_NAMING_START_LESSON:
            if (gMessageWindow->mIsDismissed) {
                PlayCommonSound(COMMON_SOUND_KEEP_TRICK_BUTTON);
            }
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_NAMING_WAIT_LESSON;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc33, NULL, GetFieldTagText, NULL);
            control->mNextHeardIndex = FIELD_HEARD_TRICK_LESSON;
            control->mNextHeardReaction = 0;
            control->mNextHeardDogMask = 0;
            control->mNextHeardDogMask |= 1 << control->mTutorialDogIndex;
            return;
        case TUTORIAL_STEP_NAMING_WAIT_LESSON:
            trainResult = GetTrickLessonResult();
            if (trainResult == TRICK_LESSON_RESULT_NONE) {
                return;
            }
            if (trainResult != TRICK_LESSON_RESULT_STARTED) {
                control->mTutorialStep = TUTORIAL_STEP_NAMING_CLOSE_LESSON_MESSAGE;
                control->mLessonResult = trainResult;
            }
            return;
        case TUTORIAL_STEP_NAMING_CLOSE_LESSON_MESSAGE:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_NAMING_JUDGE_LESSON;
            CloseMessageWindow();
            return;
        case TUTORIAL_STEP_NAMING_JUDGE_LESSON:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            laterResult = GetTrickLessonResult();
            if (laterResult != TRICK_LESSON_RESULT_NONE && laterResult != TRICK_LESSON_RESULT_LEARNED) {
                return;
            }
            dog = GetDogObject(control->mTutorialDogIndex);
            GetDogSaveData(dog);
            switch (control->mLessonResult) {
                case 2:
                    control->mTutorialStep = TUTORIAL_STEP_NAMING_START_LESSON;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc35, NULL, GetFieldTagText, NULL);
                    SetDogAction(dog, DOG_ACTION_TUTORIAL_ROAM, 1);
                    return;
                case 4:
                    control->mTutorialStep = TUTORIAL_STEP_NAMING_START_LESSON;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc37, NULL, GetFieldTagText, NULL);
                    SetDogAction(dog, DOG_ACTION_TUTORIAL_ROAM, 1);
                    return;
                case 3:
                    control->mTutorialStep = 9;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc34, NULL, GetFieldTagText, NULL);
                    SetDogAction(dog, DOG_ACTION_TUTORIAL_ROAM, 1);
                    return;
                case 5:
                    control->mTutorialStep = TUTORIAL_STEP_ASK_NAME;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc38, NULL, GetFieldTagText, NULL);
                    return;
                case 0:
                case 1:
                default:
                    break;
            }
            break;
        case 9:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_NAMING_START_LESSON;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc36, NULL, GetFieldTagText, NULL);
            return;
        case TUTORIAL_STEP_ASK_NAME:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_WAIT_NAME;
            RequestFieldState(control, FIELD_STATE_TUTORIAL_KEYBOARD);
            StartFieldLeave(control, FIELD_LEAVE_SUB_FADE);
            ResetKeyboardInput();
            return;
        case TUTORIAL_STEP_WAIT_NAME:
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
                    control->mTutorialStep = TUTORIAL_STEP_CONFIRM_NAME;
                    OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc39, NULL, GetFieldTagText, NULL);
                    return;
            }
            control->mTutorialStep = TUTORIAL_STEP_NAME_REJECTED;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc3a, NULL, GetFieldTagText, NULL);
            return;
        case TUTORIAL_STEP_NAME_REJECTED:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_WAIT_NAME;
            ResetKeyboardInput();
            return;
        case TUTORIAL_STEP_CONFIRM_NAME:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            switch (window->mChoice) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    namedDog = GetDogObject(control->mTutorialDogIndex);
                    dogData = GetDogSaveData(namedDog);
                    control->mTutorialStep = TUTORIAL_STEP_SAVE_NAME;
                    OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_SAVING, NULL, GetFieldTagText, NULL);
                    SetDogName(dogData, GetKeyboardText());
                    if (GetTutorialStage() == 1) {
                        SetDogSettleProgress(namedDog, DOG_SETTLE_STAGE_SETTLED);
                    } else {
                        SetDogSettleProgress(namedDog, 3);
                    }
                    SetDogSavePending(namedDog);
                    return;
                case MESSAGE_CHOICE_SECOND:
                    control->mTutorialStep = TUTORIAL_STEP_WAIT_NAME;
                    ResetKeyboardInput();
                    return;
            }
            break;
        case TUTORIAL_STEP_SAVE_NAME:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            savedIndex = control->mTutorialDogIndex;
            WriteBackDog((s8) savedIndex);
            WriteDogSaveFooters(savedIndex);
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            savedDogSlot = (u16) gFieldControl->mTutorialDogIndex;
            QueueSaveEntry(SAVE_BLOCK_DOG, savedDogSlot, 0, 1);
            for (savedTrick = 0; savedTrick < 0x14; savedTrick++) {
                QueueSaveEntry(SAVE_BLOCK_SOUND_COL, savedDogSlot, savedTrick, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            control->mTutorialStep = TUTORIAL_STEP_NAMING_END;
            if (GetTutorialStage() == 1) {
                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc3b, 1, GetFieldTagText, NULL);
                return;
            }
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc3b, NULL, GetFieldTagText, NULL);
            return;
        case TUTORIAL_STEP_NAMING_END:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_DONE;
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_DONE;
            return;
        case TUTORIAL_STEP_TRICK_LESSON_START:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_TUTORIAL_PRACTICE);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = TUTORIAL_STEP_WAIT_LESSON_TRICK;
            control->mStateFrames = 0;
            return;
        case TUTORIAL_STEP_WAIT_LESSON_TRICK:
            if (!IsDogTrickTeachable()) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_BUTTON_HINT;
            control->mStateFrames = 0;
            SetKeepBlink(KEEP_BLINK_MAIN);
            SetKeepTouchEnabled(FALSE);
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc4e, 2, GetFieldTagText, NULL);
            return;
        case TUTORIAL_STEP_BUTTON_HINT:
            waitFrames = control->mStateFrames;
            if (waitFrames >= 0) {
                control->mStateFrames = waitFrames + 1;
            }
            if (control->mStateFrames >= 0xf0) {
                CloseMessageWindow();
                control->mStateFrames = -1;
            }
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_TUTORIAL);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = 0x13;
            control->mStateFrames = 0;
            SetKeepBlink(KEEP_BLINK_NONE);
            SetKeepTouchEnabled(TRUE);
            return;
        case 0x13:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = 0x14;
            control->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc50, NULL, GetFieldTagText, NULL);
            return;
        case 0x14:
            PlaySoundIfNotPlaying(0x46, 0);
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = 0x15;
            control->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc51, NULL, GetFieldTagText, NULL);
            return;
        case 0x15:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_TUTORIAL_PRACTICE);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = TUTORIAL_STEP_PRACTICE;
            control->mStateFrames = 0;
            return;
        case TUTORIAL_STEP_PRACTICE:
            control->mStateFrames++;
            if (control->mLearnedDogIndex >= 0) {
                RequestFieldState(control, FIELD_STATE_TRICK_LEARNED);
                StartFieldLeave(control, FIELD_LEAVE_WIPE);
                control->mTutorialStep = TUTORIAL_STEP_TRICK_LEARNED;
                control->mStateFrames = 0;
                control->mTutorialTrickIndex = control->mLearnedTrickIndex;
                CloseMessageWindow();
                return;
            }
            if (control->mStateFrames >= 0x2a30) {
                timeoutDog = GetDogObject(gFieldControl->mTutorialDogIndex);
                RequestFieldState(control, FIELD_STATE_TUTORIAL);
                StartFieldLeave(control, FIELD_LEAVE_WIPE);
                control->mTutorialStep = TUTORIAL_STEP_PRACTICE_TIMEOUT;
                control->mStateFrames = 0;
                CloseMessageWindow();
                SetDogAction(timeoutDog, DOG_ACTION_TUTORIAL_WAIT, 1);
                return;
            }
            if (control->mTutorialDogAction == 0) {
                return;
            }
            signalDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            control->mTutorialStep = TUTORIAL_STEP_PRACTICE_PAUSED;
            control->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc52, 1, GetFieldTagText, NULL);
            SetDogAction(signalDog, DOG_ACTION_TUTORIAL_WAIT, 1);
            control->mTutorialDogAction = 0;
            return;
        case TUTORIAL_STEP_PRACTICE_PAUSED:
            control->mStateFrames++;
            if (IsDogTrickTeachable()) {
                control->mTutorialStep = TUTORIAL_STEP_PRACTICE;
                control->mStateFrames = 0;
                OpenMessageWindow(MESSAGE_FILE_MAIN, 0xc52, NULL, GetFieldTagText, NULL);
                return;
            }
            if (control->mStateFrames < 0x2a30) {
                return;
            }
            waitDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            RequestFieldState(control, FIELD_STATE_TUTORIAL);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = TUTORIAL_STEP_PRACTICE_TIMEOUT;
            control->mStateFrames = 0;
            CloseMessageWindow();
            SetDogAction(waitDog, DOG_ACTION_TUTORIAL_WAIT, 1);
            return;
        case TUTORIAL_STEP_PRACTICE_TIMEOUT:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            RequestFieldState(control, FIELD_STATE_TUTORIAL_PRACTICE);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = TUTORIAL_STEP_WAIT_LESSON_TRICK;
            control->mStateFrames = 0;
            return;
        case TUTORIAL_STEP_TRICK_LEARNED:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            gFieldControl->mFlags &= ~FIELD_FLAG_TOUCH;
            RequestFieldState(control, FIELD_STATE_TUTORIAL_PRACTICE);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = TUTORIAL_STEP_VOICE_PRACTICE;
            control->mStateFrames = 0;
            EnableTrickVoice();
            return;
        case TUTORIAL_STEP_VOICE_PRACTICE:
            performed = 0;
            control->mStateFrames++;
            actionDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            trickId = GetDogTrickId(actionDog);
            trickVariant = GetDogTrickVariant(actionDog);
            if (trickId != 0 && LookupActionTrick(trickId, trickVariant)->mShowTrickCode == 1 &&
                (u32) GetDogTrickHeldFrames(actionDog) > 0x3c) {
                RequestFieldState(control, FIELD_STATE_TUTORIAL);
                StartFieldLeave(control, FIELD_LEAVE_WIPE);
                control->mTutorialStep = TUTORIAL_STEP_VOICE_SUCCESS;
                control->mStateFrames = performed;
                performed = 1;
            }
            if (performed == 0 && control->mStateFrames >= 0xe10) {
                RequestFieldState(control, FIELD_STATE_TUTORIAL);
                StartFieldLeave(control, FIELD_LEAVE_WIPE);
                control->mTutorialStep = TUTORIAL_STEP_VOICE_TIMEOUT;
                control->mStateFrames = 0;
            }
            if (control->mTutorialStep == TUTORIAL_STEP_VOICE_PRACTICE) {
                return;
            }
            DisableTrickVoice();
            CloseMessageWindow();
            return;
        case TUTORIAL_STEP_VOICE_TIMEOUT:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            retryDog = GetDogObject(gFieldControl->mTutorialDogIndex);
            RequestFieldState(control, FIELD_STATE_TUTORIAL_PRACTICE);
            StartFieldLeave(control, FIELD_LEAVE_WIPE);
            control->mTutorialStep = TUTORIAL_STEP_VOICE_PRACTICE;
            control->mStateFrames = 0;
            EnableTrickVoice();
            SetDogAction(retryDog, DOG_ACTION_TUTORIAL_WAIT, 2);
            return;
        case TUTORIAL_STEP_VOICE_SUCCESS:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            control->mTutorialStep = TUTORIAL_STEP_SAVE_LESSON;
            control->mStateFrames = 0;
            OpenMessageWindow(MESSAGE_FILE_STAT, MESSAGE_ID_SAVING, NULL, GetFieldTagText, NULL);
            return;
        case TUTORIAL_STEP_SAVE_LESSON:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            trainedDog = GetDogObject(control->mTutorialDogIndex);
            RaiseHomeUnlockLevel(2);
            RaiseTutorialStage(1);
            SetDogSettleProgress(trainedDog, DOG_SETTLE_STAGE_SETTLED);
            SetDogSavePending(trainedDog);
            WriteBackDog((s8) gFieldControl->mTutorialDogIndex);
            AddStarterItems();
            WriteDogSaveFooters(gFieldControl->mTutorialDogIndex);
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            lessonDogSlot = (u16) gFieldControl->mTutorialDogIndex;
            QueueSaveEntry(SAVE_BLOCK_DOG, lessonDogSlot, 0, 1);
            for (lessonTrick = 0; lessonTrick < 0x14; lessonTrick++) {
                QueueSaveEntry(SAVE_BLOCK_SOUND_COL, lessonDogSlot, lessonTrick, 1);
            }
            WaitSaveQueue();
            CloseMessageWindow();
            control->mTutorialStep = TUTORIAL_STEP_DONE;
            control->mStep = FIELD_STEP_END_FIELD;
            control->mStateFrames = 0;
            control->mExitCode = FIELD_EXIT_DONE;
            return;
        default:
            return;
    }
}
