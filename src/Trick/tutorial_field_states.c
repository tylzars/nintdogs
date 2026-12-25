#include "Trick/tutorial_field_states.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Trick/puppy_tutorial_steps.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_info_states.h"

#pragma explicit_zero_data off

void UpdateTutorialFieldState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            if (!TryFinishFieldEnter(control)) {
                return;
            }
            OpenPendingFieldMessage(control);
            switch (control->mTutorialStep - 0x13) {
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
    switch (control->mStep) {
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
    switch (control->mStep) {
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
