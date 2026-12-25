#include "main/code_020e410c.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020f8f04.h"
#include "main/code_020d44f4.h"
#include "main/code_020ee564.h"

void UpdateCompeSelectState(struct FieldControl *field) {
    switch (field->mStep) {
        case FIELD_STEP_ENTER:
            TryFinishFieldEnter(field);
            break;
        case FIELD_STEP_MAIN:
            if (TryLeaveIdleField(field)) {
                return;
            }
            if (field->mRunStep == 1) {
                if (!gMessageWindow->mIsClosed) {
                    return;
                }
                field->mRunStep = 0;
                ResetCompeSelection();
                return;
            }
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                RequestFieldState(field, FIELD_STATE_MAIN_MENU);
                StartFieldLeave(field, FIELD_LEAVE_NONE);
                HideKeepBackAndNumber();
                return;
            }
            switch (gConsole->mCompeChoice) {
                case COMPE_CHOICE_AGILITY:
                    field->mStep = FIELD_STEP_END_FIELD;
                    field->mStateFrames = 0;
                    field->mExitCode = FIELD_EXIT_AGILITY;
                    break;
                case COMPE_CHOICE_DISC_DOG:
                    if (HasDisc()) {
                        field->mStep = FIELD_STEP_END_FIELD;
                        field->mStateFrames = 0;
                        field->mExitCode = FIELD_EXIT_DISC_DOG;
                    } else {
                        field->mRunStep = 1;
                        OpenMessageWindow(MESSAGE_FILE_STAT, 0x452, 0, NULL, FALSE);
                    }
                    break;
                case COMPE_CHOICE_DOG_SHOW:
                    field->mStep = FIELD_STEP_END_FIELD;
                    field->mStateFrames = 0;
                    field->mExitCode = FIELD_EXIT_DOG_SHOW;
                    break;
            }
            break;
        case FIELD_STEP_END_FIELD:
        case FIELD_STEP_DOG_REACT:
            break;
        case FIELD_STEP_CHANGE_STATE:
            if (IsFieldLeaveDone(field)) {
                EnterNextFieldState(field);
            }
            break;
    }
}

void NopDayColorsCallback(void) {}
