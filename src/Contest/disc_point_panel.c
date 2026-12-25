#include "Contest/disc_point_panel.h"
#include "Field/field_state_control.h"
#include "Contest/disc_point_panel_load.h"
#include "Graphics/cell_state_and_picking.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Field/field_info_states.h"

struct PanelHandlers gDcPointPanelHandlers = {
    InitDcPointPanel,         NopAdvanceDcPointPanel,  NopSetupDcPointPanelMain,  AdvanceDcPointPanelMain,
    NopSetupDcPointPanelOpen, AdvanceDcPointPanelOpen, NopSetupDcPointPanelClose, AdvanceDcPointPanelClose};

// Refreshes the distance, seconds and total points and times the point notice
void UpdateDcPointDisplay(struct DcPointPanel *dcPoint) {
    struct PointNotice *notice;
    s32 i;
    s32 kind;
    s32 timer;

    notice = &dcPoint->mNotice;
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) i, FALSE);
    }
    for (i = 0; i < 0xa; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 0xa), FALSE);
    }
    for (i = 0; i < 3; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 0x1b), TRUE);
    }
    for (i = 0; i < 3; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 0x20), TRUE);
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 0x14), FALSE);
    }
    for (i = 0; i < 3; i++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 0x23), TRUE);
    }
    if (dcPoint->mDistance == 0xa) {
        SetCellVisible(CELL_LAYER_MAIN, 0x1e, TRUE);
        SetCellVisible(CELL_LAYER_MAIN, 0x1f, FALSE);
    } else {
        SetCellVisible(CELL_LAYER_MAIN, 0x1e, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 0x1f, TRUE);
    }
    if (dcPoint->mTotalPoints != 1) {
        SetCellVisible(CELL_LAYER_MAIN, 0x26, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 0x27, TRUE);
    } else {
        SetCellVisible(CELL_LAYER_MAIN, 0x26, TRUE);
        SetCellVisible(CELL_LAYER_MAIN, 0x27, FALSE);
    }
    SetNumberDisplayValue(&dcPoint->mNoticeNumber, notice->mPoints);
    kind = notice->mKind;
    if (kind == 3 || kind == 0) {
        for (i = 0; i < 2; i++) {
            SetCellVisible(CELL_LAYER_MAIN, (u16) (i + 0x17), FALSE);
        }
        SetCellVisible(CELL_LAYER_MAIN, 0x1a, FALSE);
        SetCellVisible(CELL_LAYER_MAIN, 0x19, FALSE);
    } else {
        if (notice->mPoints != 1) {
            SetCellVisible(CELL_LAYER_MAIN, 0x19, TRUE);
            SetCellVisible(CELL_LAYER_MAIN, 0x1a, FALSE);
        } else {
            SetCellVisible(CELL_LAYER_MAIN, 0x19, FALSE);
            SetCellVisible(CELL_LAYER_MAIN, 0x1a, TRUE);
        }
    }
    switch (notice->mKind) {
        case 1:
            SetCellVisible(CELL_LAYER_MAIN, 0x16, TRUE);
            break;
        case 2:
            SetCellVisible(CELL_LAYER_MAIN, 0x15, TRUE);
            break;
        case 3:
            SetCellVisible(CELL_LAYER_MAIN, 0x14, TRUE);
            break;
    }
    timer = notice->mTimer;
    if (timer > 0 && (notice->mTimer = timer - 1) == 0) {
        notice->mKind = 0;
    }
    if (dcPoint->mDistance >= 0x64) {
        dcPoint->mDistanceNumber.mDigitCount = 3;
    } else {
        dcPoint->mDistanceNumber.mDigitCount = 2;
        SetCellVisible(CELL_LAYER_MAIN, 0x1d, FALSE);
    }
    SetNumberDisplayValue(&dcPoint->mDistanceNumber, dcPoint->mDistance);
    SetNumberDisplayValue(&dcPoint->mSecondsNumber, dcPoint->mSeconds);
    SetNumberDisplayValue(&dcPoint->mTotalNumber, dcPoint->mTotalPoints);
}

void InitDcPointPanel(struct DcPointPanel *dcPoint) {
    s32 roundedFrames;

    dcPoint->mUnk_00 = 0;
    dcPoint->mDistance = FROM_FIXED12(GetDiscThrowDistance());
    roundedFrames = gFieldWork->mModeWork->mTimer + 0x3b;
    dcPoint->mSeconds = roundedFrames / 0x3c;
    dcPoint->mTotalPoints = gFieldControl->mTotalPoints;
    LoadDcPointDisplay(0, dcPoint);
    UpdateDcPointDisplay(dcPoint);
}

void NopAdvanceDcPointPanel(void) {}

void NopSetupDcPointPanelMain(void) {}

void AdvanceDcPointPanelMain(struct DcPointPanel *dcPoint) {
    s32 roundedFrames;

    dcPoint->mDistance = FROM_FIXED12(GetDiscThrowDistance());
    roundedFrames = gFieldWork->mModeWork->mTimer + 0x3b;
    dcPoint->mSeconds = roundedFrames / 0x3c;
    dcPoint->mTotalPoints = gFieldControl->mTotalPoints;
    UpdateDcPointDisplay(dcPoint);
}

void NopSetupDcPointPanelOpen(void) {}

void AdvanceDcPointPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupDcPointPanelClose(void) {}

void AdvanceDcPointPanelClose(void) {
    gPanel->mCloseDone = TRUE;
}
