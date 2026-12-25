#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209d0ac.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209ea14.h"
#include "main/code_020eeffc.h"
#include "main/code_020f48ec.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"
#include "main/code_02102e30.h"
#include "main/code_020ee564.h"

u16 gMainMenuButtonCells3[4] = {3, 8, 0xffff, 0};
u16 gMainMenuButtonCells2[4] = {2, 7, 0xffff, 0};
u16 gMainMenuButtonCells4[4] = {4, 9, 0xffff, 0};
u16 gMainMenuButtonCells0[4] = {0, 5, 0xffff, 0};
u16 gMainMenuButtonCells1[4] = {1, 6, 0xffff, 0};

void InitMainMenuScene(struct MenuScene *scene) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;

    scene->mStateFrames = 0;
    scene->mSelectedCells = 0;
    scene->mSelectedScale = 0x1000;
    LoadConsoleArchive(0xd);
    rects = FindConsoleFile(0xd, "/mainMenu.bnbl");
    cellLayout = FindConsoleFile(0xd, "/mainMenu.bncl");
    cells = FindConsoleFile(0xd, "/fs_mainMenu_obj.nce.bncd");
    palette = FindConsoleFile(0xd, "/fs_mainMenu_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, cells);
    SetLayerPalette(2, palette);
    InitButton(&scene->mButton0, 2, 0, 1, 2, 3, 0, 0, 0, 0xa, 5);
    InitButton(&scene->mButton1, 2, 1, 1, 4, 5, 0, 0, 0, 0xa, 5);
    InitButton(&scene->mButton2, 2, 2, 1, 6, 7, 0, 0, 0, 0xa, 5);
    InitButton(&scene->mButton3, 2, 3, 1, 8, 9, 0, 0, 0, 0xa, 5);
    InitButton(&scene->mButton4, 2, 4, 1, 0xa, 0xb, 0, 0, 0, 0xa, 5);
    InitSlide(&scene->mButtonSlide0, 2, gMainMenuButtonCells0, 0, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide1, 2, gMainMenuButtonCells1, 1, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide2, 2, gMainMenuButtonCells2, 2, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide3, 2, gMainMenuButtonCells3, 3, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide4, 2, gMainMenuButtonCells4, 4, 0x120, 0x95, 0x10);
    PlaceSlideOut(&scene->mButtonSlide0);
    PlaceSlideOut(&scene->mButtonSlide1);
    PlaceSlideOut(&scene->mButtonSlide2);
    PlaceSlideOut(&scene->mButtonSlide3);
    PlaceSlideOut(&scene->mButtonSlide4);
    gConsole->mLastMainMenuChoice = 6;
    gConsole->mMainMenuChoice = 6;
    ResetKeepButtons();
}

void PressMainMenuButtons(struct MenuScene *scene) {
    s16 touchX;
    s16 touchY;
    s32 rect;

    if (gConsole->mSubTouchEnabled == 0) {
        return;
    }
    if ((gTouchState.mFlags & 2) == 0) {
        return;
    }
    touchX = (s32) gTouchState.mX;
    touchY = (s32) gTouchState.mY;
    rect = FindRectAtPoint(2, touchX, touchY);
    switch (rect) {
        case 3:
            PressButton(&scene->mButton3, touchX, touchY);
            PlayMainMenuButtonSound();
            scene->mSelectedCells = gMainMenuButtonCells3;
            return;
        case 4:
            PressButton(&scene->mButton4, touchX, touchY);
            PlayMainMenuButtonSound();
            scene->mSelectedCells = gMainMenuButtonCells4;
            return;
        case 1:
            PressButton(&scene->mButton0, touchX, touchY);
            PlayMainMenuButtonSound();
            scene->mSelectedCells = gMainMenuButtonCells0;
            return;
        case 0:
            PressButton(&scene->mButton1, touchX, touchY);
            PlayMainMenuButtonSound();
            scene->mSelectedCells = gMainMenuButtonCells1;
            return;
        case 2:
            PressButton(&scene->mButton2, touchX, touchY);
            PlayMainMenuButtonSound();
            scene->mSelectedCells = gMainMenuButtonCells2;
            return;
        default:
            gConsole->mLastMainMenuChoice = 6;
            gConsole->mMainMenuChoice = 6;
            return;
    }
}

struct SceneHandlers gMainMenuSceneHandlers = {0,
                                               'Menu',
                                               'Main',
                                               InitMainMenuScene,
                                               UpdateMainMenuScene,
                                               NopSetupMainMenuSceneMain,
                                               UpdateMainMenuSceneMain,
                                               NopMainMenuSceneBeforeTransfer,
                                               (s32(*)()) NopMainMenuSceneAfterTransfer,
                                               SetupMainMenuSceneEnter,
                                               UpdateMainMenuSceneEnter,
                                               SetupMainMenuSceneLeave,
                                               UpdateMainMenuSceneLeave};

void UpdateMainMenuScene(struct MenuScene *scene) {
    s32 scale;
    struct ButtonCellPair *cellPair;

    UpdateSlide(&scene->mButtonSlide0, 1);
    UpdateSlide(&scene->mButtonSlide1, 1);
    UpdateSlide(&scene->mButtonSlide2, 1);
    UpdateSlide(&scene->mButtonSlide3, 1);
    UpdateSlide(&scene->mButtonSlide4, 1);
    cellPair = scene->mSelectedCells;
    if (!cellPair) {
        return;
    }
    scale = scene->mSelectedScale;
    SetCellTransform(2, cellPair->mFirstCellId, -0x20, -0x20, scale, scale, 0, 0x1f, 2);
    SetCellTransform(2, cellPair->mSecondCellId, -0x20, -0x20, scale, scale, 0, 0x1e, 2);
}

void NopSetupMainMenuSceneMain(void) {}

void UpdateMainMenuSceneMain(struct MenuScene *scene) {
    PressMainMenuButtons(scene);
    if (UpdateButton(&scene->mButton0) != 0) {
        gConsole->mLastMainMenuChoice = 3;
        gConsole->mMainMenuChoice = 3;
    }
    if (UpdateButton(&scene->mButton1) != 0) {
        gConsole->mLastMainMenuChoice = 4;
        gConsole->mMainMenuChoice = 4;
    }
    if (UpdateButton(&scene->mButton2) != 0) {
        gConsole->mLastMainMenuChoice = 5;
        gConsole->mMainMenuChoice = 5;
    }
    if (UpdateButton(&scene->mButton3) != 0) {
        gConsole->mLastMainMenuChoice = 1;
        gConsole->mMainMenuChoice = 1;
    }
    if (UpdateButton(&scene->mButton4) == 0) {
        return;
    }
    gConsole->mLastMainMenuChoice = 2;
    gConsole->mMainMenuChoice = 2;
}

void NopMainMenuSceneBeforeTransfer(void) {}

void NopMainMenuSceneAfterTransfer(void) {}

void SetupMainMenuSceneEnter(struct MenuScene *scene) {
    scene->mStateFrames = 0;
    gConsole->mTextBoxPool.mUnk_7350 = 1;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    LoadConsoleSubBg(0xd, "/fs_mainMenu_bg.NCLR", "/fs_mainMenu_bg.NCGR", "", "/fs_mainMenu_bg.NSCR");
    if (gConsole->mPrevScene == 3) {
        StartSlideIn(&scene->mButtonSlide0);
        StartSlideIn(&scene->mButtonSlide1);
        StartSlideIn(&scene->mButtonSlide2);
        StartSlideIn(&scene->mButtonSlide3);
        StartSlideIn(&scene->mButtonSlide4);
    } else {
        PlaceSlideIn(&scene->mButtonSlide0);
        PlaceSlideIn(&scene->mButtonSlide1);
        PlaceSlideIn(&scene->mButtonSlide2);
        PlaceSlideIn(&scene->mButtonSlide3);
        PlaceSlideIn(&scene->mButtonSlide4);
    }
    StartSubFadeToClear(0x10);
    ShowMoneyCounter();
}

void UpdateMainMenuSceneEnter(struct MenuScene *scene) {
    scene->mStateFrames++;
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupMainMenuSceneLeave(struct MenuScene *scene) {
    s32 choice;

    scene->mStateFrames = 0;
    choice = scene->mChoice;
    switch (choice) {
        case 2:
        case 3:
        case 5:
            StartSubFadeToFadedPositive(0x10);
            break;
        case 0:
        case 6:
            StartSlideOut(&scene->mButtonSlide0);
            StartSlideOut(&scene->mButtonSlide1);
            StartSlideOut(&scene->mButtonSlide2);
            StartSlideOut(&scene->mButtonSlide3);
            StartSlideOut(&scene->mButtonSlide4);
            StartSubFadeToFadedPositive(0x10);
            break;
    }
}

void UpdateMainMenuSceneLeave(struct MenuScene *scene) {
    s32 frames;

    frames = scene->mStateFrames;
    if (frames < 0x10) {
        scene->mStateFrames = frames + 1;
        scene->mSelectedScale -= 0x100;
        return;
    }
    if (IsSubBrightnessFadeFaded() != 0) {
        gConsole->mLeaveDone = 1;
    }
}

void UpdateMapSceneButtons(struct MenuScene *scene) {
    if (UpdateButton(&scene->mButton0) != 0) {
        gConsole->mMapChoice = 1;
        SetCellListVisible(2, gMapButtonCells1, 0);
    }
    if (UpdateButton(&scene->mButton1) != 0) {
        gConsole->mMapChoice = 2;
        SetCellListVisible(2, gMapButtonCells3, 0);
    }
    if (UpdateButton(&scene->mButton2) != 0) {
        gConsole->mMapChoice = 3;
        SetCellListVisible(2, gMapButtonCells2, 0);
    }
    if (UpdateButton(&scene->mButton3) != 0) {
        gConsole->mMapChoice = 4;
        SetCellListVisible(2, gMapButtonCells0, 0);
    }
    if (UpdateButton(&scene->mButton4) == 0) {
        return;
    }
    gConsole->mMapChoice = 5;
    SetCellListVisible(2, gMapButtonCells4, 0);
}
