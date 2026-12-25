#include "main/code_020f11f4.h"
#include "code_0200658c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f6cd8.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ee564.h"

struct SceneHandlers gInfoSceneHandlers = {0,
                                           '----',
                                           'Info',
                                           InitInfoScene,
                                           NopUpdateInfoScene,
                                           NopSetupInfoSceneMain,
                                           UpdateInfoSceneMain,
                                           NopInfoSceneBeforeTransfer,
                                           (s32(*)()) NopInfoSceneAfterTransfer,
                                           NopSetupInfoSceneEnter,
                                           UpdateInfoSceneEnter,
                                           NopSetupInfoSceneLeave,
                                           NopUpdateInfoSceneLeave};

u16 *GetScriptTagTextWrapper(s32 code, s32 index) {
    return GetScriptTagText(code, index);
}

void InitInfoScene(void) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *cells;

    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/consoleStat.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/consoleStat.bncl");
    cells = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/consoleStat.nce.bncd");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerNceData(CELL_LAYER_SUB, cells);
}

void NopUpdateInfoScene(void) {}

void NopSetupInfoSceneMain(void) {}

void UpdateInfoSceneMain(void) {
    if (!gConsole->mSubTouchEnabled) {
        return;
    }
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    if (FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY) != 0) {
        return;
    }
    RequestMainMenuScene();
}

void NopInfoSceneBeforeTransfer(void) {}

void NopInfoSceneAfterTransfer(void) {}

void NopSetupInfoSceneEnter(void) {}

void UpdateInfoSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void NopSetupInfoSceneLeave(void) {}

void NopUpdateInfoSceneLeave(void) {}
