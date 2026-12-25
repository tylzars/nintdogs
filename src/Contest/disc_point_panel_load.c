#include "Contest/disc_point_panel_load.h"
#include "Field/field_state_control.h"
#include "Contest/disc_point_panel.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layer_resources.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Field/field_info_states.h"

void LoadDcPointDisplay(s32 archiveId, struct DcPointPanel *dcPoint) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    s32 distance;
    s32 totalPoints;
    s32 framesLeft;
    s32 roundedFrames;

    rects = FindConsoleFile(archiveId, "/dc_point.bnbl");
    cellLayout = FindConsoleFile(archiveId, "/dc_point.bncl");
    nceData = FindConsoleFile(archiveId, "/dc_point.nce.bncd");
    paletteData = FindConsoleFile(archiveId, "/dc_point.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, nceData);
    SetLayerPalette(0, paletteData);
    distance = GetDiscThrowDistance();
    framesLeft = gFieldWork->mModeWork->mTimer;
    totalPoints = (u16) gFieldControl->mTotalPoints;
    InitNumberDisplay(&dcPoint->mNoticeNumber, 0, 0, 0x17, 2, 0xa, TRUE, 0);
    InitNumberDisplay(&dcPoint->mDistanceNumber, 0, 0xa, 0x1b, 2, (u16) FROM_FIXED12(distance), FALSE, 0);
    roundedFrames = framesLeft + 0x3b;
    InitNumberDisplay(&dcPoint->mSecondsNumber, 0, 0xa, 0x20, 2, (u16) (roundedFrames / 0x3c), TRUE, 0);
    InitNumberDisplay(&dcPoint->mTotalNumber, 0, 0xa, 0x23, 3, totalPoints, TRUE, 0);
}
