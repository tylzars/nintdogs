#include "main/code_02121b98.h"
#include "main/code_02121e38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"

void NopUpdateDogInfoScene(void) {}

void NopSetupDogInfoSceneMain(void) {}

void UpdateDogInfoSceneMain(struct DogInfoScene *scene) {
    s32 state;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rectId;
    s32 picked;
    s32 *request;

    scene->mState = scene->mNextState;
    request = &scene->mRequest.mSavedChoice;
    state = scene->mState;
    switch (state) {
        case 0:
            SetKeepTouchEnabled(1);
            console = gConsole;
            if (console->mKeepPress == 1) {
                scene->mNextState = 2;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rectId = FindRectAtPoint(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            if (rectId == 0) {
                InitButton(&scene->mButton, 2, 0, 1, 0, 1, 0, 0, 0, 0xa, 0);
                PressButton(&scene->mButton, touchX, touchY);
                scene->mChoice = 0;
                scene->mNextState = 1;
                SetKeepTouchEnabled(0);
                PlayCommonSound(0x2a);
            } else if (rectId == 1) {
                InitButton(&scene->mButton, 2, 1, 1, 0, 1, 0, 0, 0, 0xa, 0xa);
                PressButton(&scene->mButton, touchX, touchY);
                scene->mChoice = 1;
                scene->mNextState = 1;
                SetKeepTouchEnabled(0);
                PlayCommonSound(0x2a);
            }
            return;
        case 1:
            if (UpdateButton(&scene->mButton) == NULL) {
                return;
            }
            StartSubFadeToFadedPositive(0x14);
            scene->mNextState = 3;
            return;
        case 2:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            scene->mChoice = -1;
            scene->mNextState = 3;
            StartSubFadeToFadedPositive(0x14);
            return;
        case 3:
            if (IsSubBrightnessFadeFaded() == 0) {
                return;
            }
            *request = scene->mChoice;
            picked = *request;
            switch (picked) {
                default:
                    return;
                case 0:
                    RequestTrickListScene(request[1]);
                    return;
                case 1:
                    RequestDogReportScene(request[1]);
                    return;
            }
            break;
        default:
            return;
    }
}
