#include "main/code_020fb538.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb160.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"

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
