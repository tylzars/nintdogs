#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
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

struct PanelHandlers *gPanels[14] = {&gEmptyPanelHandlers,       &gCountNumberPanelHandlers, &gDcPointPanelHandlers,
                                     &gCountTxtPanelHandlers,    &gCountTextFuncs,           &gDcEndPanelHandlers,
                                     &gAnalogClockPanelHandlers, &gDigitalClockFuncs,        &gShowerModePanelHandlers,
                                     &gDsPointHandlers,          &gDsJudgeHandlers,          &gAgCountHandlers,
                                     &gAgPointHandlers,          &gScriptNextHandlers};

struct PanelState *gPanel;

void InitPanel(struct PanelState *panel) {
    volatile u16 zero;

    gPanel = panel;
    panel->mPanelId = 0;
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

    if (panel->mPanelId == 0) {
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
    if (panel->mPanelId != 0) {
        RequestPanelClose(panel);
        panel->mNextPanelId = panelId;
        return;
    }
    StartPanel(panelId);
}

void ClosePanel(void) {
    struct PanelState *panel;
    s32 state;

    panel = gPanel;
    if (panel->mPanelId == 0) {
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

// Runs the current panel one step; a closed panel gives way to the requested one
void UpdatePanel(void) {
    struct PanelState *panel;
    struct PanelHandlers *handlers;
    s32 state;
    s32 nextPanelId;

    panel = gPanel;
    if (panel->mPanelId == 0) {
        return;
    }
    handlers = panel->mHandlers;
    handlers->mAdvance(&panel->mWork);
    state = panel->mState;
    switch (state) {
        case PANEL_STATE_SETUP_OPEN:
            handlers->mSetupOpen(&panel->mWork);
            panel->mOpenDone = FALSE;
            panel->mState = PANEL_STATE_OPEN;
            handlers->mAdvanceOpen(&panel->mWork);
            return;
        case PANEL_STATE_OPEN:
            handlers->mAdvanceOpen(&panel->mWork);
            if (panel->mOpenDone != FALSE) {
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
            if (panel->mCloseDone != FALSE) {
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
