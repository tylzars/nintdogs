#pragma once

#include "Field/tutorial_start_states.h"
#include "Menu/panel_switching.h"

struct DcPointPanel {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct NumberDisplay mNoticeNumber;
    /* 02c */ struct NumberDisplay mDistanceNumber;
    /* 054 */ struct NumberDisplay mSecondsNumber;
    /* 07c */ struct NumberDisplay mTotalNumber;
    /* 0a4 */ u16 mDistance;
    /* 0a6 */ u16 mSeconds;
    /* 0a8 */ u16 mTotalPoints;
    /* 0aa */ u8 pad_aa[0x9a];
    /* 144 */ struct PointNotice mNotice;
};

extern struct PanelHandlers gDcPointPanelHandlers;

void UpdateDcPointDisplay(struct DcPointPanel *dcPoint);
void InitDcPointPanel(struct DcPointPanel *dcPoint);
void NopAdvanceDcPointPanel(void);
void NopSetupDcPointPanelMain(void);
void AdvanceDcPointPanelMain(struct DcPointPanel *dcPoint);
void NopSetupDcPointPanelOpen(void);
void AdvanceDcPointPanelOpen(void);
void NopSetupDcPointPanelClose(void);
void AdvanceDcPointPanelClose(void);
