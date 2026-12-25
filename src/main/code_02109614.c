#include "main/code_02109614.h"
#include "code_0200658c.h"
#include "main/code_020f48ec.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ee564.h"

struct PanelHandlers gScriptNextHandlers = {InitScriptNext,        NopAdvanceScriptNext,   SetupScriptNextMain,
                                            AdvanceScriptNextMain, NopSetupScriptNextOpen, AdvanceScriptNextOpen,
                                            SetupScriptNextClose,  AdvanceScriptNextClose};

void ClearScriptNextPressed(void) {
    gPanel->mScriptNextPressed = 0;
}

void InitScriptNext(struct ScriptNextScreen *screen) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;

    screen->mBlinkFrames = 0;
    screen->mUnk_00 = 0;
    screen->mNextPressed = FALSE;
    screen->mNextRequested = FALSE;
    rects = FindConsoleFile(9, "/script_next.bnbl");
    layout = FindConsoleFile(9, "/script_next.bncl");
    objBank = FindConsoleFile(9, "/script.nce.bncd");
    palette = FindConsoleFile(9, "/script.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, layout);
    SetLayerNceData(0, objBank);
    SetLayerPalette(0, palette);
    InitButton(&screen->mNextButton, 2, 0xffff, FALSE, 0, 0, FALSE, 0, 0, 0xa, 0xa);
    screen->mNextButton.mReleaseCallback = ClearScriptNextPressed;
    SetCellVisible(0, 0, FALSE);
    SetCellVisible(0, 3, FALSE);
    SetCellVisible(0, 1, FALSE);
    SetCellVisible(0, 2, FALSE);
}

void NopAdvanceScriptNext(void) {}

void SetupScriptNextMain(struct ScriptNextScreen *screen) {
    screen->mBlinkFrames = 0;
}

void AdvanceScriptNextMain(struct ScriptNextScreen *screen) {
    s16 x;
    s16 y;

    if (gConsole->mMainTouchEnabled && (gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
        x = (s32) gTouchState.mX;
        y = (s32) gTouchState.mY;
        if (FindRectAtPoint(0, x, y) == 0 && PressButton(&screen->mNextButton, x, y)) {
            screen->mNextPressed = TRUE;
            PlayScriptNextSound();
        }
    }
    if (UpdateButton(&screen->mNextButton)) {
        screen->mNextRequested = TRUE;
    }
    screen->mBlinkFrames++;
    if (screen->mBlinkFrames > 0x3c) {
        screen->mBlinkFrames = 0;
    }
    if (screen->mBlinkFrames > 0x32) {
        if (screen->mNextPressed) {
            SetCellVisible(0, 0, FALSE);
            SetCellVisible(0, 3, FALSE);
            SetCellVisible(0, 1, TRUE);
            SetCellVisible(0, 2, FALSE);
            return;
        }
        SetCellVisible(0, 0, TRUE);
        SetCellVisible(0, 3, FALSE);
        SetCellVisible(0, 1, FALSE);
        SetCellVisible(0, 2, FALSE);
        return;
    }
    if (screen->mNextPressed) {
        SetCellVisible(0, 0, FALSE);
        SetCellVisible(0, 3, FALSE);
        SetCellVisible(0, 1, FALSE);
        SetCellVisible(0, 2, TRUE);
        return;
    }
    SetCellVisible(0, 0, FALSE);
    SetCellVisible(0, 3, TRUE);
    SetCellVisible(0, 1, FALSE);
    SetCellVisible(0, 2, FALSE);
}

void NopSetupScriptNextOpen(void) {}

void AdvanceScriptNextOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void SetupScriptNextClose(void) {
    SetCellVisible(0, 0, FALSE);
    SetCellVisible(0, 3, FALSE);
    SetCellVisible(0, 1, FALSE);
    SetCellVisible(0, 2, FALSE);
}

void AdvanceScriptNextClose(void) {
    gPanel->mCloseDone = TRUE;
}
