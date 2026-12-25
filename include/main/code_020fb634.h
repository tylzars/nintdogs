#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct DcPointPanel;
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
