#include "Shop/recycle_group_scene.h"
#include "System/debug_monitor.h"
#include "Sound/sound_setup_and_voices.h"
#include "Sound/sound_effect_players.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/console_frame_update.h"
#include "Menu/kept_button_slides.h"
#include "Shop/recycle_group_scene_setup.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_scene_switching.h"
#include "Text/keyboard_request_text.h"
#include "Menu/dog_select_scene.h"

struct SceneHandlers gRecycleGroupSceneHandlers = {0,
                                                   'Grp-',
                                                   'Shop',
                                                   InitRecycleGroupScene,
                                                   NopUpdateRecycleGroupScene,
                                                   SetupRecycleGroupSceneMain,
                                                   UpdateRecycleGroupSceneMain,
                                                   NopRecycleGroupSceneBeforeTransfer,
                                                   (s32(*)()) NopRecycleGroupSceneAfterTransfer,
                                                   SetupRecycleGroupSceneEnter,
                                                   UpdateRecycleGroupSceneEnter,
                                                   SetupRecycleGroupSceneLeave,
                                                   UpdateRecycleGroupSceneLeave};

void NopUpdateRecycleGroupScene(void) {}

void SetupRecycleGroupSceneMain(struct RecycleGroupScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
    scene->mState = 0;
}

void UpdateRecycleGroupSceneMain(struct RecycleGroupScene *scene) {
    s32 rect;
    s32 touchX;
    s32 touchY;
    struct Console *console;
    s32 windowState;
    BOOL isSliding;
    struct ShopParams *params;
    s32 state;

    state = scene->mState;
    params = &scene->mShopParams;
    switch (state) {
        default:
            return;
        case 0:
            isSliding = TRUE;
            windowState = gMessageWindow->mState;
            if (windowState != MESSAGE_WINDOW_STATE_SLIDE_IN && windowState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                isSliding = FALSE;
            }
            if (isSliding) {
                return;
            }
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mState = 2;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
            scene->mItemGroup = ITEM_CATEGORY_NONE;
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            switch (rect) {
                case 1:
                    scene->mItemGroup = ITEM_CATEGORY_TOY;
                    scene->mPressCell = 0xf;
                    break;
                case 3:
                    scene->mItemGroup = ITEM_CATEGORY_CARE;
                    scene->mPressCell = 0x11;
                    break;
                case 4:
                    scene->mItemGroup = ITEM_CATEGORY_MUSIC;
                    scene->mPressCell = 0x12;
                    break;
                case 0:
                    scene->mItemGroup = ITEM_CATEGORY_SPORTS;
                    scene->mPressCell = 0xe;
                    break;
                case 2:
                    scene->mItemGroup = ITEM_CATEGORY_ACCESSORY;
                    scene->mPressCell = 0x10;
                    break;
                case 5:
                    scene->mItemGroup = ITEM_CATEGORY_CLOCK;
                    scene->mPressCell = 0x13;
                    break;
                case 6:
                    scene->mItemGroup = ITEM_CATEGORY_DUST;
                    scene->mPressCell = 0x14;
                    break;
            }
            if (scene->mItemGroup == ITEM_CATEGORY_NONE) {
                return;
            }
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            scene->mState = 1;
            SetCellVisible(CELL_LAYER_SUB, scene->mPressCell, TRUE);
            PlayCommonSound(COMMON_SOUND_ITEM_GROUP_BUTTON);
            SetKeepTouchEnabled(FALSE);
            return;
        case 1:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 0;
            RequestRecycleShopScene(scene->mItemGroup);
            return;
        case 2:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            StopBackgroundSounds(0x1e);
            params->mExitRequested = TRUE;
            return;
    }
}

void NopRecycleGroupSceneBeforeTransfer(void) {}

void NopRecycleGroupSceneAfterTransfer(void) {}

void SetupRecycleGroupSceneEnter(struct RecycleGroupScene *scene) {
    if (gConsole->mPrevScene != SCENE_SHOP) {
        return;
    }
    RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
}

void UpdateRecycleGroupSceneEnter(void) {
    if (gConsole->mPrevScene == SCENE_SHOP) {
        if (!IsCircleWipeDone()) {
            return;
        }
        FinishConsoleSceneEnter();
        RequestCircleWipeEnd();
    } else {
        FinishConsoleSceneEnter();
    }
}

void SetupRecycleGroupSceneLeave(struct RecycleGroupScene *scene) {
    scene->mStateFrames = 0;
    CloseMessageWindow();
}

void UpdateRecycleGroupSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mFadeLevel == 0) {
        console->mLeaveDone = TRUE;
    }
}
