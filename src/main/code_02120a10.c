#include "main/code_02120a10.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"

static inline s32 IsOptionBirthArrowHeld(struct OptionBirthScene *scene, s32 rectId) {
    switch (rectId) {
        case 0:
            if (scene->mArrowPressed[0][0] != 0) {
                return 1;
            }
        case 1:
            if (scene->mArrowPressed[1][0] != 0) {
                return 1;
            }
        case 2:
            if (scene->mArrowPressed[0][1] != 0) {
                return 1;
            }
        case 3:
            if (scene->mArrowPressed[1][1] != 0) {
                return 1;
            }
    }
    return 0;
}

static inline void ClearOptionBirthArrowPresses(struct OptionBirthScene *scene) {
    s32 field;
    s32 direction;

    for (field = 0; field < 2; field++) {
        for (direction = 0; direction < 2; direction++) {
            scene->mArrowPressed[field][direction] = 0;
        }
    }
}

void UpdateOptionBirthSceneMain(struct OptionBirthScene *scene) {
    s32 state;
    s32 arrived;
    s32 slid;
    s32 touchX;
    s32 touchY;
    s32 rectId;
    s32 pressed;
    s32 heldRect;
    s32 repeatRect;
    s32 gone;
    s32 *savedChoice;

    scene->mState = scene->mNextState;
    state = scene->mState;
    savedChoice = &scene->mSavedChoice;
    switch (state) {
        case 0:
            arrived = 1;
            scene->mSlideY -= 0x6aaa;
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mBlendLevel += 0xb60;
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 1;
            }
            break;
        case 1:
            slid = 1;
            scene->mArrowOffsetY -= 0x6aaa;
            if (scene->mArrowOffsetY <= 0) {
                scene->mArrowOffsetY = 0;
            } else {
                slid = 0;
            }
            if (slid != 0) {
                scene->mNextState = 2;
            }
            break;
        case 2:
            if (gConsole->mSubTouchEnabled != 0) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rectId = FindRectAtPoint(2, touchX, touchY);
                if ((gTouchState.mFlags & 2) != 0) {
                    if (rectId == 4) {
                        InitButton(&scene->mButton, 2, 0x1a, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = 0;
                        scene->mNextState = 3;
                        PlayCommonSound(0);
                    } else if (rectId == 5) {
                        InitButton(&scene->mButton, 2, 0x1b, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = 1;
                        scene->mNextState = 3;
                        PlayCommonSound(1);
                    } else {
                        pressed = 1;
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
                                pressed = 0;
                                break;
                        }
                        if (pressed != 0) {
                            ChangeOptionBirthDate(rectId, &scene->mProfile.mBirthMonth, &scene->mProfile.mBirthDay);
                            scene->mRepeatTimer = 0x1e;
                            scene->mExitButtonIndex = -1;
                            scene->mNextState = 3;
                        }
                    }
                }
            }
            break;
        case 3:
            if (scene->mExitButtonIndex != -1) {
                if (UpdateButton(&scene->mButton) != NULL) {
                    StartSubFadeToFadedPositive(0x14);
                    scene->mNextState = 5;
                    PlayCommonSound(0x34);
                }
                break;
            }
            (scene->mRepeatTimer)--;
            if ((gTouchState.mFlags & 1) == 0) {
                if (scene->mRepeatTimer <= 0x18) {
                    scene->mNextState = 2;
                    ClearOptionBirthArrowPresses(scene);
                }
                break;
            }
            if (scene->mRepeatTimer > 0) {
                break;
            }
            if (gConsole->mSubTouchEnabled != 0) {
                heldRect = FindRectAtPoint(2, gTouchState.mX, gTouchState.mY);
                if (IsOptionBirthArrowHeld(scene, heldRect) != 0) {
                    ChangeOptionBirthDate(heldRect, &scene->mProfile.mBirthMonth, &scene->mProfile.mBirthDay);
                    scene->mRepeatTimer = 0xa;
                    scene->mNextState = 4;
                    DrawOptionBirthScene(scene);
                    return;
                }
            }
            scene->mNextState = 2;
            ClearOptionBirthArrowPresses(scene);
            break;
        case 4:
            (scene->mRepeatTimer)--;
            if (gConsole->mSubTouchEnabled != 0) {
                repeatRect = FindRectAtPoint(2, gTouchState.mX, gTouchState.mY);
                if (IsOptionBirthArrowHeld(scene, repeatRect) != 0) {
                    if (scene->mRepeatTimer <= 0) {
                        ChangeOptionBirthDate(repeatRect, &scene->mProfile.mBirthMonth, &scene->mProfile.mBirthDay);
                        scene->mRepeatTimer = 0xa;
                    }
                    DrawOptionBirthScene(scene);
                    return;
                }
            }
            scene->mNextState = 2;
            ClearOptionBirthArrowPresses(scene);
            break;
        case 5:
            gone = 1;
            if (IsSubBrightnessFadeFaded() == 0) {
                gone = 0;
            }
            scene->mSlideY += 0x6aaa;
            if (scene->mSlideY >= 0x64000) {
                scene->mSlideY = 0x64000;
            } else {
                gone = 0;
            }
            scene->mBlendLevel -= 0x1111;
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            } else {
                gone = 0;
            }
            if (gone != 0) {
                *savedChoice = -1;
                RequestConsoleScene(0x11);
            }
            break;
    }
    DrawOptionBirthScene(scene);
}
