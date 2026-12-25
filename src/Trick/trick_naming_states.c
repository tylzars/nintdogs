#include "Trick/trick_naming_states.h"
#include "Save/trick_and_item_records.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Menu/keyboard_scene_fades.h"
#include "Text/keyboard_request_text.h"
#include "Menu/message_window_slides.h"
#include "Text/dog_name_inserts.h"
#include "Menu/keyboard_roman_input.h"

#pragma explicit_zero_data on
u16 gEmptyTrickText[2] = {0, 0};

#pragma explicit_zero_data off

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
    switch (control->mStep) {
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
    u16 *text;
    s32 unusable;

    switch (control->mStep) {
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
    switch (control->mStep) {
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
    struct MessageWindow *window;
    void *dog;
    struct DogSaveData *dogData;
    struct Trick *trick;
    s32 dogIndex;
    u16 slot;
    u16 i;

    switch (control->mRunStep) {
        default:
            return;
        case 0:
            window = gMessageWindow;
            if (!window->mIsClosed) {
                return;
            }
            switch (window->mChoice) {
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
                    AddTrickLesson(dogData, &gClockAndTouch->mDate, &gClockAndTouch->mTime);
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
    switch (control->mStep) {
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
    void *dog;

    switch (control->mStep) {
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
