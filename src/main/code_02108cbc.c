#include "main/code_02108cbc.h"
#include "main/code_021081f0.h"
#include "code_0209b160.h"
#include "main/code_020fadd4.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

struct PanelHandlers gAgCountHandlers = {InitAgCount,          NopAdvanceAgCount,   SetupAgCountMain,
                                         AdvanceAgCountMain,   NopSetupAgCountOpen, AdvanceAgCountOpen,
                                         NopSetupAgCountClose, AdvanceAgCountClose};

void InitAgCount(struct AgCountScreen *screen) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;

    screen->mStateFrames = 0;
    screen->mUnk_00 = 0;
    rects = FindConsoleFile(0, "/ag_count.bnbl");
    layout = FindConsoleFile(0, "/ag_count.bncl");
    objBank = FindConsoleFile(0, "/ag_count_obj.nce.bncd");
    palette = FindConsoleFile(0, "/ag_count_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, layout);
    SetLayerNceData(0, objBank);
    SetLayerPalette(0, palette);
    SetCellVisible(0, 0, 0);
    SetCellVisible(0, 1, 0);
    SetCellVisible(0, 2, 0);
    SetCellVisible(0, 4, 0);
    SetCellVisible(0, 5, 0);
    SetCellVisible(0, 3, 1);
}

void NopAdvanceAgCount(void) {}

void SetupAgCountMain(struct AgCountScreen *screen) {
    screen->mStateFrames = 0;
}

void AdvanceAgCountMain(struct AgCountScreen *screen) {
    screen->mStateFrames++;
    if (screen->mStateFrames <= 0x78) {
        return;
    }
    SetCellVisible(0, 3, 0);
    ClosePanel();
}

void NopSetupAgCountOpen(void) {}

void AdvanceAgCountOpen(void) {
    gPanel->mOpenDone = 1;
}

void NopSetupAgCountClose(void) {}

void AdvanceAgCountClose(void) {
    gPanel->mCloseDone = 1;
}
