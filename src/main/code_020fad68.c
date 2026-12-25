#include "main/code_020fad68.h"
#include "main/code_020f9db8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f4f70.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_02007de4.h"
#include "code_0206cbc4.h"
#include "main/code_020dc7dc.h"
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
