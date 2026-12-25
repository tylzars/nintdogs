#include "Script/script_next_button.h"
#include "System/debug_monitor.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/console_file_lookup.h"
#include "Menu/console_scene_switching.h"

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
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script_next.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script_next.bncl");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, layout);
    SetLayerNceData(CELL_LAYER_MAIN, objBank);
    SetLayerPalette(0, palette);
    InitButton(&screen->mNextButton, CELL_LAYER_SUB, BUTTON_CELL_NONE, FALSE, 0, 0, FALSE, 0, 0, 0xa, 0xa);
    screen->mNextButton.mReleaseCallback = ClearScriptNextPressed;
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 3, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 2, FALSE);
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
        if (FindRectAtPoint(CELL_LAYER_MAIN, x, y) == 0 && PressButton(&screen->mNextButton, x, y)) {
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
            SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
            SetCellVisible(CELL_LAYER_MAIN, 3, FALSE);
            SetCellVisible(CELL_LAYER_MAIN, 1, TRUE);
            SetCellVisible(CELL_LAYER_MAIN, 2, FALSE);
            return;
        }
        SetCellVisible(CELL_LAYER_MAIN, 0, TRUE);
        SetCellVisible(CELL_LAYER_MAIN, 3, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 2, FALSE);
        return;
    }
    if (screen->mNextPressed) {
        SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 3, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 2, TRUE);
        return;
    }
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 3, TRUE);
    SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 2, FALSE);
}

void NopSetupScriptNextOpen(void) {}

void AdvanceScriptNextOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void SetupScriptNextClose(void) {
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 3, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 2, FALSE);
}

void AdvanceScriptNextClose(void) {
    gPanel->mCloseDone = TRUE;
}
