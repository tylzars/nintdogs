#include "main/code_020e410c.h"
#include "code_0209b160.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020d44f4.h"
#include "main/code_020ed274.h"

void UpdateCompeSelectState(struct FieldControl *field) {
    switch (field->mStep) {
        case 0:
            TryFinishFieldEnter(field);
            break;
        case 1:
            if (TryLeaveIdleField(field) != 0) {
                return;
            }
            if (field->mRunStep == 1) {
                if (gMessageWindow->mIsClosed == 0) {
                    return;
                }
                field->mRunStep = 0;
                ResetCompeSelection();
                return;
            }
            if (gConsole->mKeepPressDone == 1) {
                RequestFieldState(field, 4);
                StartFieldLeave(field, 0);
                HideKeepBackAndNumber();
                return;
            }
            switch (gConsole->mCompeChoice) {
                case 1:
                    field->mStep = 2;
                    field->mStateFrames = 0;
                    field->mExitCode = 4;
                    break;
                case 0:
                    if (HasDisc() != 0) {
                        field->mStep = 2;
                        field->mStateFrames = 0;
                        field->mExitCode = 3;
                    } else {
                        field->mRunStep = 1;
                        OpenMessageWindow(0, 0x452, 0, NULL, 0);
                    }
                    break;
                case 2:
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
            if (IsFieldLeaveDone(field) != 0) {
                EnterNextFieldState(field);
            }
            break;
    }
}

void NopDayColorsCallback(void) {}
