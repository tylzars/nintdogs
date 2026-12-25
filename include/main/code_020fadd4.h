#pragma once

#include "types.h"

#include "main/code_020ec1ec.h"
// Steps of a panel from taking it to closing it
#define PANEL_STATE_CLOSED 0
#define PANEL_STATE_SETUP_OPEN 1
#define PANEL_STATE_OPEN 2
#define PANEL_STATE_SETUP_MAIN 3
#define PANEL_STATE_MAIN 4
#define PANEL_STATE_SETUP_CLOSE 5
#define PANEL_STATE_CLOSE 6
// Which picture the count-down panel shows
#define COUNT_NUMBER_THREE 1
#define COUNT_NUMBER_TWO 2
#define COUNT_NUMBER_ONE 3
#define COUNT_NUMBER_ZERO 4
#define COUNT_NUMBER_END 5

struct NumberDisplay;
struct PanelHandlers;
struct CountNumberPanel;
struct Unk020fb590;
struct DcPointPanel;
struct PointNotice;
struct PanelState;

struct CountNumberPanel {
    /* 0 */ s32 mShownNumber;
    /* 4 */ s32 mZeroFrames;
};

struct Unk020fb590 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct PointNotice {
    /* 0 */ s32 mKind;
    /* 4 */ s32 mPoints;
    /* 8 */ s32 mTimer;
};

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

extern struct PanelHandlers *gPanels[];

void UpdatePanel(void);
void ClosePanel(void);
void RequestPanel(s32 panelId);
void InitPanel(struct PanelState *panel);
