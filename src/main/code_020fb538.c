#include "main/code_020fb538.h"
#include "main/code_020fadd4.h"
#include "code_0209b160.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"

struct PanelHandlers gCountTxtPanelHandlers = {
    InitCountTxtPanel,         NopAdvanceCountTxtPanel,  NopSetupCountTxtPanelMain, NopAdvanceCountTxtPanelMain,
    NopSetupCountTxtPanelOpen, AdvanceCountTxtPanelOpen, SetupCountTxtPanelClose,   AdvanceCountTxtPanelClose};

void InitCountTxtPanel(struct CountTxtPanel *countTxt) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;

    countTxt->mUnk_04 = 0;
    countTxt->mUnk_00 = 0;
    cellLayout = FindConsoleFile(0, "/count_txt.bncl");
    nceData = FindConsoleFile(0, "/count_txt.nce.bncd");
    paletteData = FindConsoleFile(0, "/count_txt.NCLR");
    SetLayerRects(0, 0);
    SetLayerCellLayout(0, cellLayout);
    SetLayerNceData(0, nceData);
    SetLayerPalette(0, paletteData);
    SetCellVisible(0, 1, 0);
    SetCellVisible(0, 0, 1);
}

void NopAdvanceCountTxtPanel(void) {}

void NopSetupCountTxtPanelMain(void) {}

void NopAdvanceCountTxtPanelMain(void) {}

void NopSetupCountTxtPanelOpen(void) {}

void AdvanceCountTxtPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void SetupCountTxtPanelClose(void) {
    SetCellVisible(0, 0, 0);
}

void AdvanceCountTxtPanelClose(void) {
    gPanel->mCloseDone = TRUE;
}
