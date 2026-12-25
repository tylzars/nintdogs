#include "Menu/dog_info_input.h"
#include "Menu/dog_info_setup.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Sound/sound_effect_players.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_scene_switching.h"

#define DOG_INFO_STATE_BUTTON_PRESS 1
#define DOG_INFO_STATE_BACK 2
#define DOG_INFO_STATE_FADE_OUT 3

void NopUpdateDogInfoScene(void) {}

void NopSetupDogInfoSceneMain(void) {}

void UpdateDogInfoSceneMain(struct DogInfoScene *scene) {
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rectId;
    struct DogInfoRequest *request;

    scene->mState = scene->mNextState;
    request = &scene->mRequest;
    switch (scene->mState) {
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
            request->mSavedChoice = scene->mChoice;
            switch (request->mSavedChoice) {
                default:
                    return;
                case 0:
                    RequestTrickListScene(request->mDogIndex);
                    return;
                case 1:
                    RequestDogReportScene(request->mDogIndex);
                    return;
            }
            break;
        default:
            return;
    }
}
