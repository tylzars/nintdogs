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
        case 0:
            TryFinishFieldEnter(field);
            break;
        case 1:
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
                RequestFieldState(field, 4);
                StartFieldLeave(field, 0);
                HideKeepBackAndNumber();
                return;
            }
            switch (gConsole->mCompeChoice) {
                case COMPE_CHOICE_AGILITY:
                    field->mStep = 2;
                    field->mStateFrames = 0;
                    field->mExitCode = 4;
                    break;
                case COMPE_CHOICE_DISC_DOG:
                    if (HasDisc()) {
                        field->mStep = 2;
                        field->mStateFrames = 0;
                        field->mExitCode = 3;
                    } else {
                        field->mRunStep = 1;
                        OpenMessageWindow(0, 0x452, 0, NULL, FALSE);
                    }
                    break;
                case COMPE_CHOICE_DOG_SHOW:
                    field->mStep = 2;
                    field->mStateFrames = 0;
                    field->mExitCode = 5;
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (IsFieldLeaveDone(field)) {
                EnterNextFieldState(field);
            }
            break;
    }
}

void NopDayColorsCallback(void) {}
