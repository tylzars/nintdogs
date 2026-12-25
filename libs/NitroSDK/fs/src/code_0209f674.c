#include "code_0209f674.h"
#include "code_0209ea14.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0206cbc4.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"
#include "main/code_020a05c8.h"
#include "main/code_02102e30.h"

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
    SetKeepTouchEnabled(1);
    scene->mStateFrames = 0;
    scene->mState = 0;
}

void UpdateRecycleGroupSceneMain(struct RecycleGroupScene *scene) {
    s32 rect;
    s32 touchX;
    s32 touchY;
    struct Console *console;
    s32 windowState;
    s32 isSliding;
    struct ShopParams *params;
    s32 state;

    state = scene->mState;
    params = &scene->mShopParams;
    switch (state) {
        default:
            return;
        case 0:
            isSliding = 1;
            windowState = gMessageWindow->mState;
            if (windowState != 1 && windowState != 8) {
                isSliding = 0;
            }
            if (isSliding != 0) {
                return;
            }
            console = gConsole;
            if (console->mKeepPress == 1) {
                scene->mState = 2;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(2, touchX, touchY);
            scene->mItemGroup = -1;
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (rect) {
                case 1:
                    scene->mItemGroup = 0;
                    scene->mPressCell = 0xf;
                    break;
                case 3:
                    scene->mItemGroup = 1;
                    scene->mPressCell = 0x11;
                    break;
                case 4:
                    scene->mItemGroup = 2;
                    scene->mPressCell = 0x12;
                    break;
                case 0:
                    scene->mItemGroup = 3;
                    scene->mPressCell = 0xe;
                    break;
                case 2:
                    scene->mItemGroup = 4;
                    scene->mPressCell = 0x10;
                    break;
                case 5:
                    scene->mItemGroup = 5;
                    scene->mPressCell = 0x13;
                    break;
                case 6:
                    scene->mItemGroup = 6;
                    scene->mPressCell = 0x14;
                    break;
            }
            if (scene->mItemGroup == -1) {
                return;
            }
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            scene->mState = 1;
            SetCellVisible(2, scene->mPressCell, 1);
            PlayCommonSound(0x17);
            SetKeepTouchEnabled(0);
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
            if (gConsole->mKeepPressDone != 1) {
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
    if (gConsole->mPrevScene != 0x17) {
        return;
    }
    RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
}

void UpdateRecycleGroupSceneEnter(void) {
    if (gConsole->mPrevScene == 0x17) {
        if (IsCircleWipeDone() == 0) {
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
        console->mLeaveDone = 1;
    }
}
