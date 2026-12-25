#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f3ca0.h"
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
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct SceneHandlers gKennelTopSceneHandlers = {0,
                                                'Ptl-',
                                                'Knnl',
                                                InitKennelTopScene,
                                                NopUpdateKennelTopScene,
                                                SetupKennelTopSceneMain,
                                                UpdateKennelTopSceneMain,
                                                KennelTopSceneBeforeTransfer,
                                                (s32(*)()) NopKennelTopSceneAfterTransfer,
                                                SetupKennelTopSceneEnter,
                                                UpdateKennelTopSceneEnter,
                                                func_0209b15c,
                                                func_0209b114};

s32 gKennelIntroShown;

void InitKennelTopScene(void) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;

    func_020ff1b4(0x29);
    rects = func_020ff0dc(0x29, "/ht_kennelTop_00.bnbl");
    cellLayout = func_020ff0dc(0x29, "/ht_kennelTop_00.bncl");
    labelLayout = func_020ff0dc(0x29, "/ht_kennelTop_00.bnll");
    nceData = func_020ff0dc(0x29, "/ht_kennelTop_obj_00.nce.bncd");
    palette = func_020ff0dc(0x29, "/ht_kennelTop_obj_00.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    func_020ed458(0x29, "/ht_kennelTop_bg_00.NCLR", "/ht_kennelTop_bg_00.NCGR", "", "/ht_kennelTop_bg_00.NSCR");
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    func_02102c34(2, 0, 1);
    func_02102c34(2, 2, 1);
    func_02102c14(2, 0, 0);
    func_02102c14(2, 2, 0);
    func_02102c14(2, 1, 0);
    func_02102c14(2, 3, 0);
}

void NopUpdateKennelTopScene(void) {}

void SetupKennelTopSceneMain(struct KennelTopScene *scene) {
    SetKeepTouchEnabled(1);
    scene->mStateFrames = 0;
}

void UpdateKennelTopSceneMain(struct KennelTopScene *scene) {
    s32 state;
    s32 isSliding;
    s32 windowState;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;

    state = scene->mState;
    switch (state) {
        case 2:
            isSliding = 1;
            windowState = gMessageWindow->mState;
            if (windowState != 1 && windowState != 8) {
                isSliding = 0;
            }
            if (isSliding != 0) {
                return;
            }
            console = data_02159eb4;
            if (console->mKeepPress == 1) {
                scene->mState = 5;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = func_021027bc(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (rect) {
                default:
                    return;
                case 0:
                    scene->mTouchX = touchX;
                    scene->mTouchY = touchY;
                    func_02102c14(2, 1, 1);
                    SetKeepTouchEnabled(0);
                    func_0208ff8c(0x22);
                    scene->mState = 3;
                    scene->mChoice = 0;
                    return;
                case 1:
                    scene->mTouchX = touchX;
                    scene->mTouchY = touchY;
                    func_02102c14(2, 3, 1);
                    SetKeepTouchEnabled(0);
                    func_0208ff8c(0x22);
                    scene->mState = 3;
                    scene->mChoice = 1;
                    return;
            }
            break;
        case 3:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            func_02102c14(2, 1, 0);
            func_02102c14(2, 3, 0);
            scene->mStateFrames = 0;
            scene->mState = 4;
            return;
        case 4:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            if (scene->mChoice == 0) {
                RequestShopScene(4);
                func_020d2c38();
                return;
            }
            data_02159e74->mUnk_04->mUnk_0a = -3;
            return;
        case 5:
            if (data_02159eb4->mKeepPressDone != 1) {
                return;
            }
            data_02159e74->mUnk_04->mUnk_0a = -2;
            return;
        case 6:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            func_020d2c64(8, 0x238c, 1, 0, 1);
            scene->mState = 2;
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

void KennelTopSceneBeforeTransfer(struct KennelTopScene *scene) {
    s32 state;
    s32 level;

    state = scene->mState;
    if (state != 0 && state != 1) {
        return;
    }
    level = scene->mFadeFrames;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, level, 0x10 - level);
}

void NopKennelTopSceneAfterTransfer(void) {}

void SetupKennelTopSceneEnter(struct KennelTopScene *scene) {
    s32 *greetingShown;

    scene->mFadeFrames = 0;
    scene->mState = 0;
    greetingShown = &scene->mGreetingShown;
    if (data_02159eb4->mPrevScene == 0x17) {
        func_02102030(0x14, scene->mTouchX, scene->mTouchY);
    }
    if (*greetingShown == 0) {
        if (func_020d01f8() == 0 && gKennelIntroShown == 0) {
            func_020d2c64(8, 0x235a, 0, 0, 0);
            data_02159eb4->mFadeLevel = 0x10;
            gKennelIntroShown = TRUE;
            scene->mShowsIntro = TRUE;
        } else {
            func_020d2c64(8, 0x238c, 0, 0, 1);
        }
        *greetingShown = TRUE;
    }
    if (func_020d01f8() != 0) {
        ResetKeepButtons();
    } else {
        func_020f9a28();
    }
    ShowMoneyCounter();
    SetKeepTouchEnabled(0);
}

void UpdateKennelTopSceneEnter(struct KennelTopScene *scene) {
    s32 state;

    if (scene->mShowsIntro != 0) {
        scene->mState = 6;
        func_02102c34(2, 0, 0);
        func_02102c34(2, 2, 0);
        func_02102c14(2, 0, 1);
        func_02102c14(2, 2, 1);
        func_020edc34();
        return;
    }
    if (data_02159eb4->mPrevScene == 0x17 && func_02101ff4() == 0) {
        return;
    }
    func_02101fd8();
    func_02102c14(2, 2, 1);
    state = scene->mState;
    switch (state) {
        default:
            return;
        case 0:
            scene->mFadeFrames = scene->mFadeFrames + 1;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            func_02102c34(2, 2, 0);
            func_02102c34(2, 0, 1);
            func_02102c14(2, 0, 1);
            scene->mFadeFrames = 0;
            scene->mState = 1;
            return;
        case 1:
            scene->mFadeFrames = scene->mFadeFrames + 1;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            func_02102c34(2, 0, 0);
            scene->mFadeFrames = 0;
            scene->mState = 2;
            func_020edc34();
            return;
    }
}
