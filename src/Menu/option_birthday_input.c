#include "Menu/option_birthday_input.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Sound/sound_effect_players.h"
#include "Menu/console_scene_switching.h"
#include "Menu/option_birthday_scene.h"

#define OPTION_BIRTH_STATE_ARROWS_IN 1
#define OPTION_BIRTH_STATE_INPUT 2
#define OPTION_BIRTH_STATE_PRESS 3
#define OPTION_BIRTH_STATE_REPEAT 4
#define OPTION_BIRTH_STATE_SLIDE_OUT 5

// The cases fall through: each rect also tests the arrows of the rects after it.
static inline BOOL IsOptionBirthArrowHeld(struct OptionBirthScene *scene, s32 rectId) {
    switch (rectId) {
        case OPTION_BIRTH_ARROW_MONTH_NEXT:
            if (scene->mArrowPressed[0][0]) {
                return TRUE;
            }
        case OPTION_BIRTH_ARROW_DAY_NEXT:
            if (scene->mArrowPressed[1][0]) {
                return TRUE;
            }
        case OPTION_BIRTH_ARROW_MONTH_PREV:
            if (scene->mArrowPressed[0][1]) {
                return TRUE;
            }
        case OPTION_BIRTH_ARROW_DAY_PREV:
            if (scene->mArrowPressed[1][1]) {
                return TRUE;
            }
    }
    return FALSE;
}

static inline void ClearOptionBirthArrowPresses(struct OptionBirthScene *scene) {
    s32 field;
    s32 direction;

    for (field = 0; field < 2; field++) {
        for (direction = 0; direction < 2; direction++) {
            scene->mArrowPressed[field][direction] = FALSE;
        }
    }
}

void UpdateOptionBirthSceneMain(struct OptionBirthScene *scene) {
    s32 state;
    BOOL arrived;
    BOOL slid;
    s32 touchX;
    s32 touchY;
    s32 rectId;
    BOOL pressed;
    s32 heldRect;
    s32 repeatRect;
    BOOL gone;
    s32 *savedChoice;

    scene->mState = scene->mNextState;
    state = scene->mState;
    savedChoice = &scene->mSavedChoice;
    switch (state) {
        case 0:
            arrived = TRUE;
            scene->mSlideY -= 0x6aaa;
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mBlendLevel += 0xb60;
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OPTION_BIRTH_STATE_ARROWS_IN;
            }
            break;
        case 1:
            slid = TRUE;
            scene->mArrowOffsetY -= 0x6aaa;
            if (scene->mArrowOffsetY <= 0) {
                scene->mArrowOffsetY = 0;
            } else {
                slid = FALSE;
            }
            if (slid) {
                scene->mNextState = OPTION_BIRTH_STATE_INPUT;
            }
            break;
        case 2:
            if (gConsole->mSubTouchEnabled) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rectId = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
                if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                    if (rectId == 4) {
                        InitButton(&scene->mButton, CELL_LAYER_SUB, 0x1a, TRUE, 4, 5, FALSE, 0, 0, 0xa, 0);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = OPTION_BIRTH_EXIT_SAVE;
                        scene->mNextState = OPTION_BIRTH_STATE_PRESS;
                        PlayCommonSound(COMMON_SOUND_CONFIRM);
                    } else if (rectId == 5) {
                        InitButton(&scene->mButton, CELL_LAYER_SUB, 0x1b, TRUE, 4, 5, FALSE, 0, 0, 0xa, 0xa);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = OPTION_BIRTH_EXIT_DISCARD;
                        scene->mNextState = OPTION_BIRTH_STATE_PRESS;
                        PlayCommonSound(COMMON_SOUND_CANCEL);
                    } else {
                        pressed = TRUE;
                        switch (rectId) {
                            case 0:
                                scene->mArrowPressed[0][0] = pressed;
                                break;
                            case 1:
                                scene->mArrowPressed[1][0] = pressed;
                                break;
                            case 2:
                                scene->mArrowPressed[0][1] = pressed;
                                break;
                            case 3:
                                scene->mArrowPressed[1][1] = pressed;
                                break;
                            default:
                                pressed = FALSE;
                                break;
                        }
                        if (pressed) {
                            ChangeOptionBirthDate(rectId, &scene->mProfile.mBirthMonth, &scene->mProfile.mBirthDay);
                            scene->mRepeatTimer = 0x1e;
                            scene->mExitButtonIndex = OPTION_BIRTH_EXIT_NONE;
                            scene->mNextState = OPTION_BIRTH_STATE_PRESS;
                        }
                    }
                }
            }
            break;
        case 3:
            if (scene->mExitButtonIndex != OPTION_BIRTH_EXIT_NONE) {
                if (UpdateButton(&scene->mButton) != NULL) {
                    StartSubFadeToFadedPositive(0x14);
                    scene->mNextState = OPTION_BIRTH_STATE_SLIDE_OUT;
                    PlayCommonSound(COMMON_SOUND_OPTION_BIRTH_LEAVE);
                }
                break;
            }
            scene->mRepeatTimer--;
            if ((gTouchState.mFlags & TOUCH_STATE_DOWN) == 0) {
                if (scene->mRepeatTimer <= 0x18) {
                    scene->mNextState = OPTION_BIRTH_STATE_INPUT;
                    ClearOptionBirthArrowPresses(scene);
                }
                break;
            }
            if (scene->mRepeatTimer > 0) {
                break;
            }
            if (gConsole->mSubTouchEnabled) {
                heldRect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
                if (IsOptionBirthArrowHeld(scene, heldRect)) {
                    ChangeOptionBirthDate(heldRect, &scene->mProfile.mBirthMonth, &scene->mProfile.mBirthDay);
                    scene->mRepeatTimer = 0xa;
                    scene->mNextState = OPTION_BIRTH_STATE_REPEAT;
                    DrawOptionBirthScene(scene);
                    return;
                }
            }
            scene->mNextState = OPTION_BIRTH_STATE_INPUT;
            ClearOptionBirthArrowPresses(scene);
            break;
        case 4:
            scene->mRepeatTimer--;
            if (gConsole->mSubTouchEnabled) {
                repeatRect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
                if (IsOptionBirthArrowHeld(scene, repeatRect)) {
                    if (scene->mRepeatTimer <= 0) {
                        ChangeOptionBirthDate(repeatRect, &scene->mProfile.mBirthMonth, &scene->mProfile.mBirthDay);
                        scene->mRepeatTimer = 0xa;
                    }
                    DrawOptionBirthScene(scene);
                    return;
                }
            }
            scene->mNextState = OPTION_BIRTH_STATE_INPUT;
            ClearOptionBirthArrowPresses(scene);
            break;
        case 5:
            gone = TRUE;
            if (!IsSubBrightnessFadeFaded()) {
                gone = FALSE;
            }
            scene->mSlideY += 0x6aaa;
            if (scene->mSlideY >= 0x64000) {
                scene->mSlideY = 0x64000;
            } else {
                gone = FALSE;
            }
            scene->mBlendLevel -= 0x1111;
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            } else {
                gone = FALSE;
            }
            if (gone) {
                *savedChoice = -1;
                RequestConsoleScene(SCENE_OWNER_INFO);
            }
            break;
    }
    DrawOptionBirthScene(scene);
}
