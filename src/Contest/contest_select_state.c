#include "Contest/contest_select_state.h"
#include "Save/trick_and_item_records.h"
#include "System/overlay_and_font_loading.h"
#include "Field/field_state_control.h"
#include "Field/field_state_entry.h"
#include "Menu/kept_button_slides.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"

void UpdateCompeSelectState(struct FieldControl *control) {
    switch (control->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(control);
            break;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(control)) {
                return;
            }
            if (control->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                control->mRunStep = 0;
                ResetCompeSelection();
                return;
            }
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                RequestFieldState(control, FIELD_STATE_MAIN_MENU);
                StartFieldLeave(control, FIELD_LEAVE_NONE);
                HideKeepBackAndNumber();
                return;
            }
            switch (gConsole->mCompeChoice) {
                case COMPE_CHOICE_AGILITY:
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_AGILITY;
                    break;
                case COMPE_CHOICE_DISC_DOG:
                    if (HasDisc()) {
                        control->mStep = FIELD_STEP_END_FIELD;
                        control->mStateFrames = 0;
                        control->mExitCode = FIELD_EXIT_DISC_DOG;
                    } else {
                        control->mRunStep = 1;
                        OpenMessageWindow(MESSAGE_FILE_STAT, 0x452, 0, NULL, FALSE);
                    }
                    break;
                case COMPE_CHOICE_DOG_SHOW:
                    control->mStep = FIELD_STEP_END_FIELD;
                    control->mStateFrames = 0;
                    control->mExitCode = FIELD_EXIT_DOG_SHOW;
                    break;
            }
            break;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
            break;
        case FIELD_STEP_CHANGE_STATE:
            if (IsFieldLeaveDone(control)) {
                EnterNextFieldState(control);
            }
            break;
    }
}

void NopDayColorsCallback(void) {}
