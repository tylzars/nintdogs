#include "Menu/empty_panel.h"
#include "Menu/panel_switching.h"

struct PanelHandlers gEmptyPanelHandlers = {
    NopInitEmptyPanel,      NopAdvanceEmptyPanel,  NopSetupEmptyPanelMain,  NopAdvanceEmptyPanelMain,
    NopSetupEmptyPanelOpen, AdvanceEmptyPanelOpen, NopSetupEmptyPanelClose, AdvanceEmptyPanelClose,
};

BOOL IsCurrentPanel(s32 panelId) {
    BOOL isPanel;

    isPanel = FALSE;
    if (gPanel->mPanelId == panelId) {
        isPanel = TRUE;
    }
    return isPanel;
}

void NopInitEmptyPanel(void) {}

void NopAdvanceEmptyPanel(void) {}

void NopSetupEmptyPanelOpen(void) {}

void AdvanceEmptyPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupEmptyPanelMain(void) {}

void NopAdvanceEmptyPanelMain(void) {}

void NopSetupEmptyPanelClose(void) {}

void AdvanceEmptyPanelClose(void) {
    gPanel->mCloseDone = TRUE;
}
