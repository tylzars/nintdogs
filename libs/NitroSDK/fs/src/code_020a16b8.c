#include "code_020a16b8.h"
#include "code_020a2184.h"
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
#include "code_0209be34.h"
#include "main/code_020a2428.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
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
#include "registers.h"
#include "code_020a0bf0.h"
#include "code_020a166c.h"

struct SceneHandlers gDogHotelTopSceneHandlers = {0,
                                                  'lPtl',
                                                  'Hote',
                                                  InitDogHotelTopScene,
                                                  NopUpdateDogHotelTopScene,
                                                  SetupDogHotelTopSceneMain,
                                                  UpdateDogHotelTopSceneMain,
                                                  DogHotelTopSceneBeforeTransfer,
                                                  (s32(*)()) NopDogHotelTopSceneAfterTransfer,
                                                  SetupDogHotelTopSceneEnter,
                                                  UpdateDogHotelTopSceneEnter,
                                                  NopSetupDogHotelTopSceneLeave,
                                                  UpdateDogHotelTopSceneLeave};

void InitDogHotelTopScene(void) {
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    u16 *text;
    struct HotelCountText *countPtr;
    s32 cellIndex;
    struct HotelCountText countText;
    u16 *chars;

    func_020ff1b4(0x2d);
    rects = func_020ff0dc(0x2d, "/ht_dogHotelTop_00.bnbl");
    cellLayout = func_020ff0dc(0x2d, "/ht_dogHotelTop_00.bncl");
    labelLayout = func_020ff0dc(0x2d, "/ht_dogHotelTop_00.bnll");
    nceData = func_020ff0dc(0x2d, "/ht_dogHotelTop_obj_00.nce.bncd");
    palette = func_020ff0dc(0x2d, "/ht_dogHotelTop_obj_00.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(0x2d, "/ht_dogHotelTop_bg_00.NCLR", "/ht_dogHotelTop_bg_00.NCGR", "",
                     "/ht_dogHotelTop_bg_00.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    func_020ff1b4(0x36);
    LoadConsoleMainBg(0x36, "/ht_shopUp_bg_04.NCLR", "/ht_shopUp_bg_04.NCGR", "/ht_shopUp_bg_04.NSCR",
                      "/ht_shopUp_bg_04.NSCR");
    SetConsoleMessageFile(2, 1, 8);
    ResetTextBoxes();
    text = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, 0);
    FindOrCreateObjTextBox(0, nceData, cellLayout, 8, 0);
    ClearTextBoxByKey(0, 8);
    PrintTextBox(0, labelLayout, 8, 0, text);
    countPtr = &countText;
    chars = (u16 *) &countPtr->mCount;
    chars[0] = 0;
    chars[1] = 0;
    chars[2] = 0;
    chars[3] = 0;
    countText.mCount = func_020cdf80() + 0x30;
    countText.mSlash = 0x2f;
    countText.mCapacity = 0x35;
    countText.mEnd = 0;
    FindOrCreateObjTextBox(0, nceData, cellLayout, 9, 0);
    ClearTextBoxByKey(0, 9);
    PrintTextBox(0, labelLayout, 9, 1, &countText);
    for (cellIndex = 0; cellIndex < 4; cellIndex++) {
        func_02102c34(2, (u16) cellIndex, 1);
    }
    func_02102c14(2, 0, 0);
    func_02102c14(2, 1, 0);
    func_02102c14(2, 2, 0);
    func_02102c14(2, 3, 0);
    func_02102c14(2, 4, 0);
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    ResetKeepButtons();
    SetKeepTouchEnabled(0);
    gConsole->mLayers[0].mBgImage.mUnk_20 = 3;
}

void NopUpdateDogHotelTopScene(void) {}

void SetupDogHotelTopSceneMain(struct DogHotelTopScene *scene) {
    SetKeepTouchEnabled(1);
    scene->mStateFrames = 0;
    scene->mIsRefused = FALSE;
    scene->mMenu.mChoice = -1;
}

void UpdateDogHotelTopSceneMain(struct DogHotelTopScene *scene) {
    s32 state;
    s32 *choice;
    s32 isSliding;
    s32 windowState;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;

    state = scene->mState;
    choice = &scene->mMenu.mChoice;
    switch (state) {
        case 3:
            isSliding = 1;
            windowState = gMessageWindow->mState;
            if (windowState != 1 && windowState != 8) {
                isSliding = 0;
            }
            if (isSliding != 0) {
                SetKeepTouchEnabled(0);
                return;
            }
            SetKeepTouchEnabled(1);
            console = gConsole;
            if (console->mKeepPress == 1) {
                scene->mState = 6;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchX = gTouchState.mX;
            touchY = gTouchState.mY;
            rect = func_021027bc(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) != 0) {
                switch (rect) {
                    case 0:
                        if (func_020cdf80() == 0) {
                            scene->mIsRefused = TRUE;
                            func_020d2c64(8, 0x2520, 0, 0, 0);
                        }
                        func_02102c14(2, 4, 1);
                        *choice = HOTEL_ACTION_SWAP;
                        break;
                    case 1:
                        if (func_020d04f8() <= 1) {
                            scene->mIsRefused = TRUE;
                            func_020d2c64(8, 0x251e, 0, 0, 0);
                        } else if (func_020cdf80() >= 5) {
                            scene->mIsRefused = TRUE;
                            func_020d2c64(8, 0x251f, 0, 0, 0);
                        }
                        func_02102c14(2, 5, 1);
                        *choice = HOTEL_ACTION_BOARD;
                        break;
                    case 2:
                        if (func_020cdf80() == 0) {
                            scene->mIsRefused = TRUE;
                            func_020d2c64(8, 0x2520, 0, 0, 0);
                        } else if (func_020d04f8() >= 3) {
                            scene->mIsRefused = TRUE;
                            func_020d2c64(8, 0x2521, 0, 0, 0);
                        }
                        func_02102c14(2, 6, 1);
                        *choice = HOTEL_ACTION_PICK_UP;
                        break;
                    case 3:
                        if (func_020d04f8() <= 1 && func_020cdf80() == 0) {
                            scene->mIsRefused = TRUE;
                            func_020d2c64(8, 0x2522, 0, 0, 0);
                        }
                        func_02102c14(2, 7, 1);
                        *choice = HOTEL_ACTION_ERASE;
                        break;
                }
            }
            if (*choice == -1) {
                return;
            }
            scene->mState = 4;
            SetKeepTouchEnabled(0);
            func_0208ff8c(0x22);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            return;
        case 4:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            func_02102c14(2, 4, 0);
            func_02102c14(2, 5, 0);
            func_02102c14(2, 6, 0);
            func_02102c14(2, 7, 0);
            scene->mStateFrames = 0;
            scene->mState = 5;
            return;
        case 5:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            if (scene->mIsRefused != 0) {
                scene->mIsRefused = FALSE;
                scene->mState = 3;
                *choice = -1;
                return;
            }
            RequestDogHotelSelectScene();
            func_020d2c38();
            return;
        case 6:
            if (gConsole->mKeepPressDone == 1) {
                data_02159e74->mUnk_04->mUnk_1c = (struct Unk020e251c *) 0x1;
            }
            return;
        case 0:
        case 1:
        case 2:
        default:
            return;
    }
}

void DogHotelTopSceneBeforeTransfer(struct DogHotelTopScene *scene) {
    s32 state;
    s32 level;

    if (func_020d128c() == 0) {
        return;
    }
    state = scene->mState;
    if (state != 0 && state != 1 && state != 2) {
        return;
    }
    level = scene->mFadeFrames;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 4, level, 0x10 - level);
}

void NopDogHotelTopSceneAfterTransfer(void) {}

void SetupDogHotelTopSceneEnter(struct DogHotelTopScene *scene) {
    struct DogHotelMenu *menu;

    scene->mFadeFrames = 0;
    scene->mState = 0;
    scene->mSlideX = -0x40;
    menu = &scene->mMenu;
    if (gConsole->mPrevScene == 0x1d) {
        func_02102030(0x14, scene->mTouchX, scene->mTouchY);
    }
    if (func_020d128c() == 0) {
        func_020d2c64(1, 0x838, 0, 0, 0);
        gConsole->mFadeLevel = 0x10;
        return;
    }
    if (menu->mGreetingShown != 0) {
        return;
    }
    func_020d2c64(8, 0x251c, 0, 0, 1);
    menu->mGreetingShown = TRUE;
}

void UpdateDogHotelTopSceneEnter(struct DogHotelTopScene *scene) {
    s32 state;
    s32 slideX;

    if (func_020d128c() == 0) {
        return;
    }
    if (gConsole->mPrevScene == 0x1d || func_020039e4() == 0) {
        if (gConsole->mPrevScene != 0x1d) {
            return;
        }
        if (func_02101ff4() == 0) {
            return;
        }
    }
    func_02102c14(2, 2, 1);
    func_02101fd8();
    state = scene->mState;
    switch (state) {
        case 0:
            scene->mFadeFrames = scene->mFadeFrames + 1;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            func_02102c34(2, 2, 0);
            func_02102c34(2, 1, 1);
            func_02102c14(2, 1, 1);
            scene->mFadeFrames = 0;
            scene->mState = 1;
            break;
        case 1:
            scene->mFadeFrames = scene->mFadeFrames + 1;
            if (scene->mFadeFrames <= 0x10) {
                return;
            }
            func_02102c34(2, 1, 0);
            func_02102c34(2, 0, 1);
            func_02102c34(2, 3, 1);
            func_02102c14(2, 0, 1);
            func_02102c14(2, 3, 1);
            scene->mFadeFrames = 0;
            scene->mState = 2;
            break;
        case 2:
            scene->mFadeFrames = scene->mFadeFrames + 1;
            if (scene->mFadeFrames > 0x10) {
                func_02102c34(2, 0, 0);
                func_02102c34(2, 3, 0);
                func_02102df4(2, 3, 0, 0);
                scene->mFadeFrames = 0;
                scene->mState = 3;
                FinishConsoleSceneEnter();
                break;
            }
            slideX = scene->mSlideX;
            if (slideX < 0) {
                scene->mSlideX = slideX + 4;
                func_02102df4(2, 3, (s16) scene->mSlideX, 0);
            }
            break;
    }
}
