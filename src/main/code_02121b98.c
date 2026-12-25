#include "main/code_02121b98.h"
#include "main/code_02121e38.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_0208e824.h"
#include "main/code_020f8f04.h"
#include "main/code_020ee564.h"

#define DOG_INFO_STATE_BUTTON_PRESS 1
#define DOG_INFO_STATE_BACK 2
#define DOG_INFO_STATE_FADE_OUT 3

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
            SetKeepTouchEnabled(TRUE);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mNextState = DOG_INFO_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rectId = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            if (rectId == 0) {
                InitButton(&scene->mButton, CELL_LAYER_SUB, 0, TRUE, 0, 1, FALSE, 0, 0, 0xa, 0);
                PressButton(&scene->mButton, touchX, touchY);
                scene->mChoice = 0;
                scene->mNextState = DOG_INFO_STATE_BUTTON_PRESS;
                SetKeepTouchEnabled(FALSE);
                PlayCommonSound(COMMON_SOUND_INFO_BUTTON);
            } else if (rectId == 1) {
                InitButton(&scene->mButton, CELL_LAYER_SUB, 1, TRUE, 0, 1, FALSE, 0, 0, 0xa, 0xa);
                PressButton(&scene->mButton, touchX, touchY);
                scene->mChoice = 1;
                scene->mNextState = DOG_INFO_STATE_BUTTON_PRESS;
                SetKeepTouchEnabled(FALSE);
                PlayCommonSound(COMMON_SOUND_INFO_BUTTON);
            }
            return;
        case 1:
            if (UpdateButton(&scene->mButton) == NULL) {
                return;
            }
            StartSubFadeToFadedPositive(0x14);
            scene->mNextState = DOG_INFO_STATE_FADE_OUT;
            return;
        case 2:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            scene->mChoice = -1;
            scene->mNextState = DOG_INFO_STATE_FADE_OUT;
            StartSubFadeToFadedPositive(0x14);
            return;
        case 3:
            if (!IsSubBrightnessFadeFaded()) {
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
