#include "Menu/main_menu_scene.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Menu/console_frame_update.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Walk/map_select_scene.h"
#include "Sound/interface_sound_effects.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/console_scene_switching.h"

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
    scene->mSelectedCells = NULL;
    scene->mSelectedScale = 0x1000;
    LoadConsoleArchive(CONSOLE_ARCHIVE_MAIN_MENU);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_MAIN_MENU, "/mainMenu.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_MAIN_MENU, "/mainMenu.bncl");
    cells = FindConsoleFile(CONSOLE_ARCHIVE_MAIN_MENU, "/fs_mainMenu_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_MAIN_MENU, "/fs_mainMenu_obj.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, cells);
    SetLayerPalette(2, palette);
    InitButton(&scene->mButton0, CELL_LAYER_SUB, 0, TRUE, 2, 3, FALSE, 0, 0, 0xa, 5);
    InitButton(&scene->mButton1, CELL_LAYER_SUB, 1, TRUE, 4, 5, FALSE, 0, 0, 0xa, 5);
    InitButton(&scene->mButton2, CELL_LAYER_SUB, 2, TRUE, 6, 7, FALSE, 0, 0, 0xa, 5);
    InitButton(&scene->mButton3, CELL_LAYER_SUB, 3, TRUE, 8, 9, FALSE, 0, 0, 0xa, 5);
    InitButton(&scene->mButton4, CELL_LAYER_SUB, 4, TRUE, 0xa, 0xb, FALSE, 0, 0, 0xa, 5);
    InitSlide(&scene->mButtonSlide0, CELL_LAYER_SUB, gMainMenuButtonCells0, 0, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide1, CELL_LAYER_SUB, gMainMenuButtonCells1, 1, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide2, CELL_LAYER_SUB, gMainMenuButtonCells2, 2, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide3, CELL_LAYER_SUB, gMainMenuButtonCells3, 3, 0x80, 0x6b, 0x10);
    InitSlide(&scene->mButtonSlide4, CELL_LAYER_SUB, gMainMenuButtonCells4, 4, 0x120, 0x95, 0x10);
    PlaceSlideOut(&scene->mButtonSlide0);
    PlaceSlideOut(&scene->mButtonSlide1);
    PlaceSlideOut(&scene->mButtonSlide2);
    PlaceSlideOut(&scene->mButtonSlide3);
    PlaceSlideOut(&scene->mButtonSlide4);
    gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_NO_BUTTON;
    gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_NO_BUTTON;
    ResetKeepButtons();
}

void PressMainMenuButtons(struct MenuScene *scene) {
    s16 touchX;
    s16 touchY;

    if (!gConsole->mSubTouchEnabled) {
        return;
    }
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    touchX = (s32) gTouchState.mX;
    touchY = (s32) gTouchState.mY;
    switch (FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY)) {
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
            gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_NO_BUTTON;
            gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_NO_BUTTON;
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

    UpdateSlide(&scene->mButtonSlide0, TRUE);
    UpdateSlide(&scene->mButtonSlide1, TRUE);
    UpdateSlide(&scene->mButtonSlide2, TRUE);
    UpdateSlide(&scene->mButtonSlide3, TRUE);
    UpdateSlide(&scene->mButtonSlide4, TRUE);
    cellPair = scene->mSelectedCells;
    if (!cellPair) {
        return;
    }
    scale = scene->mSelectedScale;
    SetCellTransform(CELL_LAYER_SUB, cellPair->mFirstCellId, -0x20, -0x20, scale, scale, 0, 0x1f, 2);
    SetCellTransform(CELL_LAYER_SUB, cellPair->mSecondCellId, -0x20, -0x20, scale, scale, 0, 0x1e, 2);
}

void NopSetupMainMenuSceneMain(void) {}

void UpdateMainMenuSceneMain(struct MenuScene *scene) {
    PressMainMenuButtons(scene);
    if (UpdateButton(&scene->mButton0)) {
        gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_MAP;
        gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_MAP;
    }
    if (UpdateButton(&scene->mButton1)) {
        gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_NET_PLAY;
        gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_NET_PLAY;
    }
    if (UpdateButton(&scene->mButton2)) {
        gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_COMPE;
        gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_COMPE;
    }
    if (UpdateButton(&scene->mButton3)) {
        gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_WALK;
        gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_WALK;
    }
    if (!UpdateButton(&scene->mButton4)) {
        return;
    }
    gConsole->mLastMainMenuChoice = MAIN_MENU_CHOICE_OPTION;
    gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_OPTION;
}

void NopMainMenuSceneBeforeTransfer(void) {}

void NopMainMenuSceneAfterTransfer(void) {}

void SetupMainMenuSceneEnter(struct MenuScene *scene) {
    scene->mStateFrames = 0;
    gConsole->mTextBoxPool.mSubBgSetupKind = 1;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_MAIN_MENU, "/fs_mainMenu_bg.NCLR", "/fs_mainMenu_bg.NCGR", "",
                     "/fs_mainMenu_bg.NSCR");
    if (gConsole->mPrevScene == SCENE_HOME) {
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
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupMainMenuSceneLeave(struct MenuScene *scene) {
    scene->mStateFrames = 0;
    switch (scene->mChoice) {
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
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = TRUE;
    }
}

void UpdateMapSceneButtons(struct MenuScene *scene) {
    if (UpdateButton(&scene->mButton0)) {
        gConsole->mMapChoice = MAP_CHOICE_REFORM_SHOP;
        SetCellListVisible(2, gMapButtonCells1, FALSE);
    }
    if (UpdateButton(&scene->mButton1)) {
        gConsole->mMapChoice = MAP_CHOICE_SHOP;
        SetCellListVisible(2, gMapButtonCells3, FALSE);
    }
    if (UpdateButton(&scene->mButton2)) {
        gConsole->mMapChoice = MAP_CHOICE_RECYCLE_SHOP;
        SetCellListVisible(2, gMapButtonCells2, FALSE);
    }
    if (UpdateButton(&scene->mButton3)) {
        gConsole->mMapChoice = MAP_CHOICE_HOTEL;
        SetCellListVisible(2, gMapButtonCells0, FALSE);
    }
    if (!UpdateButton(&scene->mButton4)) {
        return;
    }
    gConsole->mMapChoice = MAP_CHOICE_KENNEL;
    SetCellListVisible(2, gMapButtonCells4, FALSE);
}
