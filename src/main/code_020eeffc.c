#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02107b64.h"
#include "main/code_02100dd8.h"

u16 gMapButtonCells4[2] = {4, 0xffff};
u16 gMapButtonCells1[2] = {1, 0xffff};
u16 gMapButtonCells2[2] = {2, 0xffff};
u16 gMapButtonCells3[2] = {3, 0xffff};
u16 gMapButtonCells0[2] = {0, 0xffff};
u16 gMapAllButtonCells[6] = {0, 1, 2, 3, 4, 0xffff};
struct MapLabel gMapLabels[5] = {{9, 4, 0x580}, {8, 3, 0x581}, {7, 2, 0x582}, {6, 1, 0x583}, {5, 0, 0x584}};

struct SceneHandlers gMapSceneHandlers = {0,
                                          '----',
                                          'Map-',
                                          InitMapScene,
                                          NopUpdateMapScene,
                                          NopSetupMapSceneMain,
                                          UpdateMapSceneMain,
                                          NopMapSceneBeforeTransfer,
                                          (s32(*)()) NopMapSceneAfterTransfer,
                                          SetupMapSceneEnter,
                                          UpdateMapSceneEnter,
                                          SetupMapSceneLeave,
                                          UpdateMapSceneLeave};

static inline void DisableOtherMapButtons(struct MenuScene *scene, struct TouchButton *pressed) {
    if (pressed != &scene->mButton0) {
        DisableButton(&scene->mButton0);
    }
    if (pressed != &scene->mButton1) {
        DisableButton(&scene->mButton1);
    }
    if (pressed != &scene->mButton2) {
        DisableButton(&scene->mButton2);
    }
    if (pressed != &scene->mButton3) {
        DisableButton(&scene->mButton3);
    }
    if (pressed != &scene->mButton4) {
        DisableButton(&scene->mButton4);
    }
}

void InitMapScene(struct MenuScene *work) {
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    s32 i;
    struct MapLabel *label;
    s32 unused1;
    s32 unused2;
    s32 boxIndex;
    void *message;

    LoadConsoleArchive(0x2b);
    rects = FindConsoleFile(0x2b, "/ht_map_00.bnbl");
    cellLayout = FindConsoleFile(0x2b, "/ht_map_00.bncl");
    labelLayout = FindConsoleFile(0x2b, "/ht_map_00.bnll");
    cells = FindConsoleFile(0x2b, "/ht_map_obj_00.nce.bncd");
    palette = FindConsoleFile(0x2b, "/ht_map_obj_00.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(2, cells);
    SetLayerPalette(2, palette);
    SetConsoleMessageFile(2, 0, 0);
    ResetTextBoxes();
    label = gMapLabels;
    unused1 = 0;
    unused2 = 0;
    for (i = 0; i < 5; i++) {
        boxIndex = FindOrCreateObjTextBox(0, cells, cellLayout, label->mCellEntry, 0);
        message = CopyConsoleMessage(2, 0, label->mMessageId, 0);
        FillObjTextBox(boxIndex, 0);
        SetObjTextBoxPalette(0, boxIndex, 0xe);
        if (message) {
            PrintTextBox(0, labelLayout, label->mCellEntry, label->mLabelIndex, message);
        }
        label++;
    }
    SetLayerCellPriorities(2, 2);
    ShowMoneyCounter();
    SetCellListVisible(2, gMapAllButtonCells, 0);
    InitButton(&work->mButton0, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&work->mButton1, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&work->mButton2, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&work->mButton3, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    InitButton(&work->mButton4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}

void NopUpdateMapScene(void) {}

void NopSetupMapSceneMain(void) {}

static inline struct MenuScene *GetMapScene(struct Console *console) {
    return (struct MenuScene *) console->mSceneWork;
}

void ResetMapSceneButtons(void) {
    struct Console *console;
    struct MenuScene *scene;

    console = gConsole;
    if (console->mScene != 6) {
        return;
    }
    scene = GetMapScene(console);
    ResetButton(&scene->mButton0);
    ResetButton(&scene->mButton1);
    ResetButton(&scene->mButton2);
    ResetButton(&scene->mButton3);
    ResetButton(&scene->mButton4);
    SetKeepTouchEnabled(1);
}

static inline s16 NarrowToS16(s32 value) {
    return value;
}

void UpdateMapSceneMain(struct MenuScene *work) {
    s16 touchX;
    s16 touchY;

    if (gConsole->mKeepPress == 1) {
        DisableButton(&work->mButton0);
        DisableButton(&work->mButton1);
        DisableButton(&work->mButton2);
        DisableButton(&work->mButton3);
        DisableButton(&work->mButton4);
    } else if (gConsole->mSubTouchEnabled != 0) {
        if ((gTouchState.mFlags & 2) != 0) {
            touchX = NarrowToS16(gTouchState.mX);
            touchY = NarrowToS16(gTouchState.mY);
            switch (FindRectAtPoint(2, touchX, touchY)) {
                case 1:
                    if (PressButton(&work->mButton0, touchX, touchY) != 0) {
                        SetCellListVisible(2, gMapButtonCells1, 1);
                        PlayMapButtonSound();
                        DisableOtherMapButtons(work, &work->mButton0);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 3:
                    if (PressButton(&work->mButton1, touchX, touchY) != 0) {
                        SetCellListVisible(2, gMapButtonCells3, 1);
                        PlayMapButtonSound();
                        DisableOtherMapButtons(work, &work->mButton1);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 2:
                    if (PressButton(&work->mButton2, touchX, touchY) != 0) {
                        SetCellListVisible(2, gMapButtonCells2, 1);
                        PlayMapButtonSound();
                        DisableOtherMapButtons(work, &work->mButton2);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 0:
                    if (PressButton(&work->mButton3, touchX, touchY) != 0) {
                        SetCellListVisible(2, gMapButtonCells0, 1);
                        PlayMapButtonSound();
                        DisableOtherMapButtons(work, &work->mButton3);
                        SetKeepTouchEnabled(0);
                    }
                    break;
                case 4:
                    if (PressButton(&work->mButton4, touchX, touchY) != 0) {
                        SetCellListVisible(2, gMapButtonCells4, 1);
                        PlayMapButtonSound();
                        DisableOtherMapButtons(work, &work->mButton4);
                        SetKeepTouchEnabled(0);
                    }
                    break;
            }
        }
    }
    UpdateMapSceneButtons(work);
}

void NopMapSceneBeforeTransfer(void) {}

void NopMapSceneAfterTransfer(void) {}

void SetupMapSceneEnter(struct MenuScene *frames) {
    frames->mStateFrames = 0;
    gConsole->mTextBoxPool.mUnk_7350 = 3;
    gConsole->mTextBoxPool.mUnk_7354 = 0;
    LoadConsoleSubBg(0x2b, "/ht_map_bg_00.NCLR", "/ht_map_bg_00.NCGR", "", "/ht_map_bg_00.NSCR");
    PlayMapEnterSound();
    StartSubFadeToClear(0x10);
}

void UpdateMapSceneEnter(struct MenuScene *frames) {
    frames->mStateFrames++;
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupMapSceneLeave(struct MenuScene *frames) {
    RequestCircleWipeEnd();
    frames->mStateFrames = 0;
    StartSubFadeToFadedPositive(0x10);
}

void UpdateMapSceneLeave(struct MenuScene *frames) {
    frames->mStateFrames++;
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = 1;
    }
}

enum TrickButtonAnswer { TRICK_BUTTON_REFUSED, TRICK_BUTTON_ALLOWED };
