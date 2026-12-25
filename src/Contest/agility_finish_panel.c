#include "Contest/agility_finish_panel.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layer_resources.h"
#include "Item/wind_up_toy_item.h"
#include "Menu/panel_switching.h"
#include "Menu/console_resource_loading.h"

struct PanelHandlers gSlidingCountTextPanelHandlers = {
    InitCountText,         NopCountTextAdvance,  NopCountTextSetupMain, NopCountTextMain,
    NopCountTextSetupOpen, AdvanceCountTextOpen, SetupCountTextClose,   AdvanceCountTextClose};

void BlendMtxRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 ratio) {
    struct Quaternion fromQuat;
    struct Quaternion toQuat;
    struct Quaternion outQuat;

    MtxToQuaternion(&fromQuat, &fromMtx->mAxes);
    MtxToQuaternion(&toQuat, &toMtx->mAxes);
    BlendQuaternions(&fromQuat, &toQuat, &outQuat, ratio);
    QuaternionToMtx(&outQuat, outMtx);
}

void InitCountText(struct CountText *text) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *objData;
    NNSG2dBinaryFileHeader *palette;

    text->mOpenFrames = 0;
    text->mUnk_00 = 0;
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_txt.bncl");
    objData = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_txt.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_txt.NCLR");
    SetLayerRects(0, NULL);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, objData);
    SetLayerPalette(0, palette);
    SetCellVisible(CELL_LAYER_MAIN, 1, TRUE);
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
    ClearAllCellOffsets();
    SetCellOffset(CELL_LAYER_MAIN, 1, -0x100, 0);
}

void NopCountTextAdvance(void) {}

void NopCountTextSetupMain(void) {}

void NopCountTextMain(void) {}

void NopCountTextSetupOpen(void) {}

void AdvanceCountTextOpen(struct CountText *text) {
    s32 frames;
    s32 offset;

    text->mOpenFrames++;
    frames = text->mOpenFrames;
    if (frames > 0xa) {
        gPanel->mOpenDone = TRUE;
        return;
    }
    offset = -(0xa - frames << 8);
    SetCellOffset(CELL_LAYER_MAIN, 1, offset / 0xa, 0);
}

void SetupCountTextClose(void) {
    SetCellVisible(CELL_LAYER_MAIN, 1, FALSE);
}

void AdvanceCountTextClose(void) {
    gPanel->mCloseDone = TRUE;
}
