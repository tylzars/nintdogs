#include "Contest/disc_point_panel.h"
#include "Contest/time_up_panel.h"
#include "Contest/start_countdown_panel.h"
#include "Menu/empty_panel.h"
#include "Contest/agility_finish_panel.h"
#include "Menu/analog_clock_panel.h"
#include "Menu/digital_clock_panel.h"
#include "Contest/agility_count_panel.h"
#include "Contest/dog_show_judge_panel.h"
#include "Contest/dog_show_point_panel.h"
#include "Contest/agility_point_panel.h"
#include "Script/script_next_button.h"
#include "cpu_halfword_copy_clear.h"

struct PanelHandlers *gPanels[14] = {&gEmptyPanelHandlers,
                                     &gCountNumberPanelHandlers,
                                     &gDcPointPanelHandlers,
                                     &gCountTxtPanelHandlers,
                                     &gSlidingCountTextPanelHandlers,
                                     &gDcEndPanelHandlers,
                                     &gAnalogClockPanelHandlers,
                                     &gDigitalClockPanelHandlers,
                                     &gShowerModePanelHandlers,
                                     &gDogShowPointHandlers,
                                     &gDogShowJudgeHandlers,
                                     &gAgCountHandlers,
                                     &gAgPointHandlers,
                                     &gScriptNextHandlers};

struct PanelState *gPanel;

void InitPanel(struct PanelState *panel) {
    volatile u16 zero;

    gPanel = panel;
    panel->mPanelId = PANEL_ID_NONE;
    panel->mNextPanelId = 0;
    panel->mHandlers = gPanels[panel->mPanelId];
    panel->mState = PANEL_STATE_CLOSED;
    zero = 0;
    MIi_CpuClear16(zero, &panel->mWork, 0x188);
}

static inline void StartPanel(s32 panelId) {
    struct PanelState *panel;
    volatile u16 zero;

    panel = gPanel;
    zero = 0;
    MIi_CpuClear16(zero, &panel->mWork, 0x144);
    panel->mPanelId = panelId;
    panel->mNextPanelId = 0;
    panel->mState = PANEL_STATE_SETUP_OPEN;
    panel->mHandlers = gPanels[panelId];
    panel->mHandlers->mInit(&panel->mWork);
}

static inline void RequestPanelClose(struct PanelState *panel) {
    s32 state;

    if (panel->mPanelId == PANEL_ID_NONE) {
        return;
    }
    state = panel->mState;
    if (state == PANEL_STATE_CLOSED) {
        return;
    }
    if (state == PANEL_STATE_SETUP_CLOSE) {
        return;
    }
    if (state != PANEL_STATE_CLOSE) {
        panel->mState = PANEL_STATE_SETUP_CLOSE;
    }
}

// Takes the panel now, or closes the current one and takes it afterwards
void RequestPanel(s32 panelId) {
    struct PanelState *panel;

    panel = gPanel;
    if (panel->mPanelId == panelId) {
        return;
    }
    if (panel->mPanelId != PANEL_ID_NONE) {
        RequestPanelClose(panel);
        panel->mNextPanelId = panelId;
        return;
    }
    StartPanel(panelId);
}

void ClosePanel(void) {
    RequestPanelClose(gPanel);
}

// Runs the current panel one step; a closed panel gives way to the requested one
void UpdatePanel(void) {
    struct PanelState *panel;
    struct PanelHandlers *handlers;
    s32 nextPanelId;

    panel = gPanel;
    if (panel->mPanelId == PANEL_ID_NONE) {
        return;
    }
    handlers = panel->mHandlers;
    handlers->mAdvance(&panel->mWork);
    switch (panel->mState) {
        case PANEL_STATE_SETUP_OPEN:
            handlers->mSetupOpen(&panel->mWork);
            panel->mOpenDone = FALSE;
            panel->mState = PANEL_STATE_OPEN;
            handlers->mAdvanceOpen(&panel->mWork);
            return;
        case PANEL_STATE_OPEN:
            handlers->mAdvanceOpen(&panel->mWork);
            if (panel->mOpenDone) {
                panel->mOpenDone = FALSE;
                panel->mState = PANEL_STATE_SETUP_MAIN;
            }
            return;
        case PANEL_STATE_SETUP_MAIN:
            handlers->mSetupMain(&panel->mWork);
            panel->mState = PANEL_STATE_MAIN;
            handlers->mAdvanceMain(&panel->mWork);
            return;
        case PANEL_STATE_MAIN:
            handlers->mAdvanceMain(&panel->mWork);
            return;
        case PANEL_STATE_SETUP_CLOSE:
            handlers->mSetupClose(&panel->mWork);
            panel->mCloseDone = FALSE;
            panel->mState = PANEL_STATE_CLOSE;
            handlers->mAdvanceClose(&panel->mWork);
            return;
        case PANEL_STATE_CLOSE:
            handlers->mAdvanceClose(&panel->mWork);
            if (panel->mCloseDone) {
                panel->mCloseDone = FALSE;
                panel->mState = PANEL_STATE_CLOSED;
            }
            return;
        case PANEL_STATE_CLOSED:
            nextPanelId = panel->mNextPanelId;
            if (nextPanelId != 0) {
                StartPanel(nextPanelId);
            } else {
                StartPanel(0);
            }
            return;
        default:
            return;
    }
}
