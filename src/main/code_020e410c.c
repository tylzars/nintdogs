#include "main/code_020e410c.h"
#include "main/code_020e3708.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d6808.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"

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
