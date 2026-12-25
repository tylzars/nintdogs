#include "main/code_020fb634.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb538.h"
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
        SetCellVisible(0, (u16) index1, 0);
    }
    for (index2 = 0; index2 < 0xa; index2++) {
        SetCellVisible(0, (u16) (index2 + 0xa), 0);
    }
    for (index3 = 0; index3 < 3; index3++) {
        SetCellVisible(0, (u16) (index3 + 0x1b), 1);
    }
    for (index4 = 0; index4 < 3; index4++) {
        SetCellVisible(0, (u16) (index4 + 0x20), 1);
        SetCellVisible(0, (u16) (index4 + 0x14), 0);
    }
    for (index5 = 0; index5 < 3; index5++) {
        SetCellVisible(0, (u16) (index5 + 0x23), 1);
    }
    if (dcPoint->mDistance == 0xa) {
        SetCellVisible(0, 0x1e, 1);
        SetCellVisible(0, 0x1f, 0);
    } else {
        SetCellVisible(0, 0x1e, 0);
        SetCellVisible(0, 0x1f, 1);
    }
    if (dcPoint->mTotalPoints != 1) {
        SetCellVisible(0, 0x26, 0);
        SetCellVisible(0, 0x27, 1);
    } else {
        SetCellVisible(0, 0x26, 1);
        SetCellVisible(0, 0x27, 0);
    }
    SetNumberDisplayValue(&dcPoint->mNoticeNumber, notice->mPoints);
    kind = notice->mKind;
    if (kind == 3 || kind == 0) {
        for (index6 = 0; index6 < 2; index6++) {
            SetCellVisible(0, (u16) (index6 + 0x17), 0);
        }
        SetCellVisible(0, 0x1a, 0);
        SetCellVisible(0, 0x19, 0);
    } else {
        if (notice->mPoints != 1) {
            SetCellVisible(0, 0x19, 1);
            SetCellVisible(0, 0x1a, 0);
        } else {
            SetCellVisible(0, 0x19, 0);
            SetCellVisible(0, 0x1a, 1);
        }
    }
    noticeKind = notice->mKind;
    switch (noticeKind) {
        case 1:
            SetCellVisible(0, 0x16, 1);
            break;
        case 2:
            SetCellVisible(0, 0x15, 1);
            break;
        case 3:
            SetCellVisible(0, 0x14, 1);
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
        SetCellVisible(0, 0x1d, 0);
    }
    SetNumberDisplayValue(&dcPoint->mDistanceNumber, dcPoint->mDistance);
    SetNumberDisplayValue(&dcPoint->mSecondsNumber, dcPoint->mSeconds);
    SetNumberDisplayValue(&dcPoint->mTotalNumber, dcPoint->mTotalPoints);
}

void InitDcPointPanel(struct DcPointPanel *dcPoint) {
    s32 roundedFrames;

    dcPoint->mUnk_00 = 0;
    dcPoint->mDistance = GetDiscThrowDistance() >> 0xc;
    roundedFrames = data_02159e74->mUnk_04->mTimer + 0x3b;
    dcPoint->mSeconds = roundedFrames / 0x3c;
    dcPoint->mTotalPoints = data_02159e94->mTotalPoints;
    LoadDcPointDisplay(0, dcPoint);
    UpdateDcPointDisplay(dcPoint);
}

void NopAdvanceDcPointPanel(void) {}

void NopSetupDcPointPanelMain(void) {}

void AdvanceDcPointPanelMain(struct DcPointPanel *dcPoint) {
    s32 roundedFrames;

    dcPoint->mDistance = GetDiscThrowDistance() >> 0xc;
    roundedFrames = data_02159e74->mUnk_04->mTimer + 0x3b;
    dcPoint->mSeconds = roundedFrames / 0x3c;
    dcPoint->mTotalPoints = data_02159e94->mTotalPoints;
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
