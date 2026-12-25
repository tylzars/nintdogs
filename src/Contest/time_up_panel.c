#include "Contest/time_up_panel.h"
#include "Menu/panel_switching.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layer_resources.h"
#include "Menu/console_resource_loading.h"

struct PanelHandlers gCountTxtPanelHandlers = {
    InitCountTxtPanel,         NopAdvanceCountTxtPanel,  NopSetupCountTxtPanelMain, NopAdvanceCountTxtPanelMain,
    NopSetupCountTxtPanelOpen, AdvanceCountTxtPanelOpen, SetupCountTxtPanelClose,   AdvanceCountTxtPanelClose};

void InitCountTxtPanel(struct CountTxtPanel *countTxt) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;

    countTxt->mUnk_04 = 0;
    countTxt->mUnk_00 = 0;
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_txt.bncl");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_txt.nce.bncd");
    paletteData = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_txt.NCLR");
    SetLayerRects(0, NULL);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, nceData);
    SetLayerPalette(0, paletteData);
    SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 0, TRUE);
}

void NopAdvanceCountTxtPanel(void) {}

void NopSetupCountTxtPanelMain(void) {}

void NopAdvanceCountTxtPanelMain(void) {}

void NopSetupCountTxtPanelOpen(void) {}

void AdvanceCountTxtPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void SetupCountTxtPanelClose(void) {
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
}

void AdvanceCountTxtPanelClose(void) {
    gPanel->mCloseDone = TRUE;
}
