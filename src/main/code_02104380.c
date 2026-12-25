#include "main/code_02104380.h"
#include "main/code_02103da8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02068744.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209ea14.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "main/data_02145a40.h"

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

    LoadConsoleArchive(0x2c);
    rects = FindConsoleFile(0x2c, "/ht_map_01.bnbl");
    cellLayout = FindConsoleFile(0x2c, "/ht_map_01.bncl");
    nceData = FindConsoleFile(0x2c, "/ht_map_obj_01.nce.bncd");
    paletteFile = FindConsoleFile(0x2c, "/ht_map_obj_01.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, paletteFile);
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 3;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x2c, "/ht_map_bg_01.NCLR", "/ht_map_bg_01.NCGR", "", "/ht_map_bg_01.NSCR");
    scene->mStateFrames = 0;
    scene->mUnk_1cac = -1;
    ShowMoneyCounter();
    InitButton(&scene->mButton0, 2, 0, 1, 0, 3, 0, 2, 2, 0xa, 0xa);
    InitButton(&scene->mButton1, 2, 1, 1, 1, 4, 0, 2, 2, 0xa, 0xa);
    InitButton(&scene->mButton2, 2, 2, 1, 2, 5, 0, 2, 2, 0xa, 0xa);
    startX0 = GetCellLayoutX(2, 0) - 0x100;
    startX1 = GetCellLayoutX(2, 1) + 0x100;
    startX2 = GetCellLayoutX(2, 2) - 0x100;
    startY0 = GetCellLayoutY(2, 0);
    startY1 = GetCellLayoutY(2, 1);
    startY2 = GetCellLayoutY(2, 2);
    InitSlide(&scene->mButton0Slide, 2, gCompeSelectButton0Cells, 0, startX0, startY0, 0x10);
    InitSlide(&scene->mButton1Slide, 2, gCompeSelectButton1Cells, 1, startX1, startY1, 0x10);
    InitSlide(&scene->mButton2Slide, 2, gCompeSelectButton2Cells, 2, startX2, startY2, 0x10);
    PlaceSlideOut(&scene->mButton0Slide);
    PlaceSlideOut(&scene->mButton1Slide);
    PlaceSlideOut(&scene->mButton2Slide);
}

void UpdateCompeSelectScene(struct CompeSelectScene *scene) {
    if (UpdateButton(&scene->mButton0) != 0) {
        gConsole->mCompeChoice = 0;
    }
    if (UpdateButton(&scene->mButton1) != 0) {
        gConsole->mCompeChoice = 1;
    }
    if (UpdateButton(&scene->mButton2) != 0) {
        gConsole->mCompeChoice = 2;
    }
    UpdateSlide(&scene->mButton0Slide, 0);
    UpdateSlide(&scene->mButton1Slide, 0);
    UpdateSlide(&scene->mButton2Slide, 0);
}

void SetupCompeSelectSceneMain(void) {
    PlayCompeSelectStartSound();
}

void ResetCompeSelectButtons(void) {
    struct CompeSelectScene *scene;

    if (gConsole->mScene != 0x16) {
        return;
    }
    scene = (struct CompeSelectScene *) gConsole->mSceneWork;
    ResetButton(&scene->mButton0);
    ResetButton(&scene->mButton1);
    ResetButton(&scene->mButton2);
    SetKeepTouchEnabled(TRUE);
}

static inline void DisableOtherCompeButtons(struct CompeSelectScene *a0, struct TouchButton *a1) {
    if (a1 != &a0->mButton0) {
        DisableButton(&a0->mButton0);
    }
    if (a1 != &a0->mButton1) {
        DisableButton(&a0->mButton1);
    }
    if (a1 != &a0->mButton2) {
        DisableButton(&a0->mButton2);
    }
    SetKeepTouchEnabled(FALSE);
}

void UpdateCompeSelectSceneMain(struct CompeSelectScene *scene) {
    s16 x;
    s16 y;
    s32 rectIndex;
    s32 touchX;
    s32 touchY;

    if (gConsole->mKeepPress == 1) {
        DisableButton(&scene->mButton0);
        DisableButton(&scene->mButton1);
        DisableButton(&scene->mButton2);
        return;
    }
    if (gConsole->mSubTouchEnabled == 0) {
        return;
    }
    if ((gTouchState.mFlags & 2) == 0) {
        return;
    }
    touchX = gTouchState.mX;
    touchY = gTouchState.mY;
    x = touchX;
    y = touchY;
    rectIndex = FindRectAtPoint(2, x, y);
    if (rectIndex < 0) {
        gConsole->mCompeChoice = -1;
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

void UpdateCompeSelectSceneEnter(struct CompeSelectScene *stateFrames) {
    stateFrames->mStateFrames++;
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupCompeSelectSceneLeave(struct CompeSelectScene *stateFrames) {
    stateFrames->mStateFrames = 0;
    StartSubFadeToFadedPositive(0x10);
}

void UpdateCompeSelectSceneLeave(struct CompeSelectScene *stateFrames) {
    stateFrames->mStateFrames++;
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = TRUE;
    }
}
