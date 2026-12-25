#include "Contest/contest_select_scene.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Menu/console_frame_update.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/console_scene_switching.h"

u16 gCompeSelectButton0Cells[2] = {0, 0xffff};
u16 gCompeSelectButton1Cells[2] = {1, 0xffff};
u16 gCompeSelectButton2Cells[2] = {2, 0xffff};

struct SceneHandlers gCompeSelectSceneHandlers = {0,
                                                  'eSel',
                                                  'Comp',
                                                  InitCompeSelectScene,
                                                  UpdateCompeSelectScene,
                                                  SetupCompeSelectSceneMain,
                                                  UpdateCompeSelectSceneMain,
                                                  NopCompeSelectSceneBeforeTransfer,
                                                  (s32(*)()) NopCompeSelectSceneAfterTransfer,
                                                  SetupCompeSelectSceneEnter,
                                                  UpdateCompeSelectSceneEnter,
                                                  SetupCompeSelectSceneLeave,
                                                  UpdateCompeSelectSceneLeave};

void InitCompeSelectScene(struct CompeSelectScene *scene) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteFile;
    s16 startX0;
    s16 startX1;
    s16 startX2;
    s16 startY0;
    s16 startY1;
    s16 startY2;

    LoadConsoleArchive(CONSOLE_ARCHIVE_MAP_01);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_MAP_01, "/ht_map_01.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_MAP_01, "/ht_map_01.bncl");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_MAP_01, "/ht_map_obj_01.nce.bncd");
    paletteFile = FindConsoleFile(CONSOLE_ARCHIVE_MAP_01, "/ht_map_obj_01.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, paletteFile);
    gConsole->mTextBoxPool.mSubBgSetupKind = 3;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_MAP_01, "/ht_map_bg_01.NCLR", "/ht_map_bg_01.NCGR", "", "/ht_map_bg_01.NSCR");
    scene->mStateFrames = 0;
    scene->mUnk_1cac = -1;
    ShowMoneyCounter();
    InitButton(&scene->mButton0, CELL_LAYER_SUB, 0, TRUE, 0, 3, FALSE, 2, 2, 0xa, 0xa);
    InitButton(&scene->mButton1, CELL_LAYER_SUB, 1, TRUE, 1, 4, FALSE, 2, 2, 0xa, 0xa);
    InitButton(&scene->mButton2, CELL_LAYER_SUB, 2, TRUE, 2, 5, FALSE, 2, 2, 0xa, 0xa);
    startX0 = GetCellLayoutX(CELL_LAYER_SUB, 0) - 0x100;
    startX1 = GetCellLayoutX(CELL_LAYER_SUB, 1) + 0x100;
    startX2 = GetCellLayoutX(CELL_LAYER_SUB, 2) - 0x100;
    startY0 = GetCellLayoutY(2, 0);
    startY1 = GetCellLayoutY(2, 1);
    startY2 = GetCellLayoutY(2, 2);
    InitSlide(&scene->mButton0Slide, CELL_LAYER_SUB, gCompeSelectButton0Cells, 0, startX0, startY0, 0x10);
    InitSlide(&scene->mButton1Slide, CELL_LAYER_SUB, gCompeSelectButton1Cells, 1, startX1, startY1, 0x10);
    InitSlide(&scene->mButton2Slide, CELL_LAYER_SUB, gCompeSelectButton2Cells, 2, startX2, startY2, 0x10);
    PlaceSlideOut(&scene->mButton0Slide);
    PlaceSlideOut(&scene->mButton1Slide);
    PlaceSlideOut(&scene->mButton2Slide);
}

void UpdateCompeSelectScene(struct CompeSelectScene *scene) {
    if (UpdateButton(&scene->mButton0)) {
        gConsole->mCompeChoice = COMPE_CHOICE_DISC_DOG;
    }
    if (UpdateButton(&scene->mButton1)) {
        gConsole->mCompeChoice = COMPE_CHOICE_AGILITY;
    }
    if (UpdateButton(&scene->mButton2)) {
        gConsole->mCompeChoice = COMPE_CHOICE_DOG_SHOW;
    }
    UpdateSlide(&scene->mButton0Slide, FALSE);
    UpdateSlide(&scene->mButton1Slide, FALSE);
    UpdateSlide(&scene->mButton2Slide, FALSE);
}

void SetupCompeSelectSceneMain(void) {
    PlayCompeSelectStartSound();
}

void ResetCompeSelectButtons(void) {
    struct CompeSelectScene *scene;

    if (gConsole->mScene != SCENE_COMPE_SELECT) {
        return;
    }
    scene = (struct CompeSelectScene *) gConsole->mSceneWork;
    ResetButton(&scene->mButton0);
    ResetButton(&scene->mButton1);
    ResetButton(&scene->mButton2);
    SetKeepTouchEnabled(TRUE);
}

static inline void DisableOtherCompeButtons(struct CompeSelectScene *scene, struct TouchButton *pressedButton) {
    if (pressedButton != &scene->mButton0) {
        DisableButton(&scene->mButton0);
    }
    if (pressedButton != &scene->mButton1) {
        DisableButton(&scene->mButton1);
    }
    if (pressedButton != &scene->mButton2) {
        DisableButton(&scene->mButton2);
    }
    SetKeepTouchEnabled(FALSE);
}

void UpdateCompeSelectSceneMain(struct CompeSelectScene *scene) {
    s16 x;
    s16 y;
    s32 rectIndex;
    s32 touchX;
    s32 touchY;

    if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
        DisableButton(&scene->mButton0);
        DisableButton(&scene->mButton1);
        DisableButton(&scene->mButton2);
        return;
    }
    if (!gConsole->mSubTouchEnabled) {
        return;
    }
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    touchX = gTouchState.mX;
    touchY = gTouchState.mY;
    x = touchX;
    y = touchY;
    rectIndex = FindRectAtPoint(CELL_LAYER_SUB, x, y);
    if (rectIndex < 0) {
        gConsole->mCompeChoice = COMPE_CHOICE_NONE;
        return;
    }
    switch (rectIndex) {
        case 0:
            if (PressButton(&scene->mButton0, x, y)) {
                PlayCompeSelectButtonSound();
                DisableOtherCompeButtons(scene, &scene->mButton0);
            }
            break;
        case 1:
            if (PressButton(&scene->mButton1, x, y)) {
                PlayCompeSelectButtonSound();
                DisableOtherCompeButtons(scene, &scene->mButton1);
            }
            break;
        case 2:
            if (PressButton(&scene->mButton2, x, y)) {
                PlayCompeSelectButtonSound();
                DisableOtherCompeButtons(scene, &scene->mButton2);
            }
            break;
    }
}

void NopCompeSelectSceneBeforeTransfer(void) {}

void NopCompeSelectSceneAfterTransfer(void) {}

void SetupCompeSelectSceneEnter(struct CompeSelectScene *scene) {
    scene->mStateFrames = 0;
    StartSlideIn(&scene->mButton0Slide);
    StartSlideIn(&scene->mButton1Slide);
    StartSlideIn(&scene->mButton2Slide);
    StartSubFadeToClear(0x10);
}

void UpdateCompeSelectSceneEnter(struct CompeSelectScene *scene) {
    scene->mStateFrames++;
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupCompeSelectSceneLeave(struct CompeSelectScene *scene) {
    scene->mStateFrames = 0;
    StartSubFadeToFadedPositive(0x10);
}

void UpdateCompeSelectSceneLeave(struct CompeSelectScene *scene) {
    scene->mStateFrames++;
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = TRUE;
    }
}
