#include "Contest/agility_count_panel.h"
#include "Menu/panel_switching.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layer_resources.h"
#include "Menu/console_resource_loading.h"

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
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_count.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_count.bncl");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_count_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_count_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, layout);
    SetLayerNceData(CELL_LAYER_MAIN, objBank);
    SetLayerPalette(0, palette);
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 2, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 4, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 5, FALSE);
    SetCellVisible(CELL_LAYER_MAIN, 3, TRUE);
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
    SetCellVisible(CELL_LAYER_MAIN, 3, FALSE);
    ClosePanel();
}

void NopSetupAgCountOpen(void) {}

void AdvanceAgCountOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupAgCountClose(void) {}

void AdvanceAgCountClose(void) {
    gPanel->mCloseDone = TRUE;
}
