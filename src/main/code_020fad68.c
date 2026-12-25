#include "main/code_020fad68.h"
#include "code_0209b160.h"
#include "main/code_020fadd4.h"

struct PanelHandlers gEmptyPanelHandlers = {
    NopInitEmptyPanel,      NopAdvanceEmptyPanel,  NopSetupEmptyPanelMain,  NopAdvanceEmptyPanelMain,
    NopSetupEmptyPanelOpen, AdvanceEmptyPanelOpen, NopSetupEmptyPanelClose, AdvanceEmptyPanelClose,
};

BOOL IsCurrentPanel(s32 panelId) {
    s32 isPanel;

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
