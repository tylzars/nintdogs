#pragma once

#include "Contest/disc_end_panel.h"
#include "Menu/cell_slide_start.h"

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

#define PANEL_ID_NONE 0
#define PANEL_ID_COUNT_NUMBER 1
#define PANEL_ID_DC_POINT 2
#define PANEL_ID_TIME_UP 3
#define PANEL_ID_COURSE_DONE 4
#define PANEL_ID_DC_END 5
#define PANEL_ID_ANALOG_CLOCK 6
#define PANEL_ID_DIGITAL_CLOCK 7
#define PANEL_ID_SHOWER_MODE 8
#define PANEL_ID_DS_POINT 9
#define PANEL_ID_DS_JUDGE 0xa
#define PANEL_ID_AG_COUNT 0xb
#define PANEL_ID_AG_POINT 0xc
#define PANEL_ID_SCRIPT_NEXT 0xd

struct PanelHandlers {
    /* 00 */ void (*mInit)();
    /* 04 */ void (*mAdvance)();
    /* 08 */ void (*mSetupMain)();
    /* 0c */ void (*mAdvanceMain)();
    /* 10 */ void (*mSetupOpen)();
    /* 14 */ void (*mAdvanceOpen)();
    /* 18 */ void (*mSetupClose)();
    /* 1c */ void (*mAdvanceClose)();
};

struct PointNotice {
    /* 0 */ s32 mKind;
    /* 4 */ s32 mPoints;
    /* 8 */ s32 mTimer;
};

struct PanelState {
    /* 000 */ s32 mPanelId;
    /* 004 */ s32 mNextPanelId;
    /* 008 */ s32 mState;
    /* 00c */ struct PanelHandlers *mHandlers;
    // The first two words of the open panel's work area; the panels read the area as structs of their own.
    /* 010 */ struct DcEndPanel mWork;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mAgNextBg;
    /* 020 */ u8 pad_20[0x28];
    /* 048 */ s32 mDogShowNextBg;
    /* 04c */ u8 pad_4c[0x8];
    /* 054 */ s32 mScriptNextPressed;
    /* 058 */ s32 mScriptNextRequested;
    /* 05c */ u8 pad_5c[0xf8];
    /* 154 */ struct PointNotice mDcPointNotice;
    /* 160 */ struct DogShowPointText mDogShowPointText;
    /* 184 */ struct DsJudgeScores mDogShowJudgeScores;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ BOOL mOpenDone;
    /* 19c */ BOOL mCloseDone;
};

extern struct PanelHandlers *gPanels[];
extern struct PanelState *gPanel;

void InitPanel(struct PanelState *panel);
void RequestPanel(s32 panelId);
void ClosePanel(void);
void UpdatePanel(void);
