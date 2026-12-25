#include "main/code_020fb634.h"
#include "main/code_020dc7dc.h"
#include "main/code_020fbab8.h"
#include "main/code_02102570.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"

struct PanelHandlers gDcPointPanelHandlers = {
    InitDcPointPanel,         NopAdvanceDcPointPanel,  NopSetupDcPointPanelMain,  AdvanceDcPointPanelMain,
    NopSetupDcPointPanelOpen, AdvanceDcPointPanelOpen, NopSetupDcPointPanelClose, AdvanceDcPointPanelClose};

// Refreshes the distance, seconds and total points and times the point notice
void UpdateDcPointDisplay(struct DcPointPanel *dcPoint) {
    struct PointNotice *notice;
    s32 index1;
    s32 index2;
    s32 index3;
    s32 index4;
    s32 index5;
    s32 kind;
    s32 index6;
    s32 noticeKind;
    s32 timer;

    notice = &dcPoint->mNotice;
    for (index1 = 0; index1 < 0xa; index1++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) index1, FALSE);
    }
    for (index2 = 0; index2 < 0xa; index2++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (index2 + 0xa), FALSE);
    }
    for (index3 = 0; index3 < 3; index3++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (index3 + 0x1b), TRUE);
    }
    for (index4 = 0; index4 < 3; index4++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (index4 + 0x20), TRUE);
        SetCellVisible(CELL_LAYER_MAIN, (u16) (index4 + 0x14), FALSE);
    }
    for (index5 = 0; index5 < 3; index5++) {
        SetCellVisible(CELL_LAYER_MAIN, (u16) (index5 + 0x23), TRUE);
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
        for (index6 = 0; index6 < 2; index6++) {
            SetCellVisible(CELL_LAYER_MAIN, (u16) (index6 + 0x17), FALSE);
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
    noticeKind = notice->mKind;
    switch (noticeKind) {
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
