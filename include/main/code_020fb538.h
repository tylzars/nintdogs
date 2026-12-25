#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct CountTxtPanel;
extern struct PanelHandlers gCountTxtPanelHandlers;

void InitCountTxtPanel(struct CountTxtPanel *countTxt);
void NopAdvanceCountTxtPanel(void);
void NopSetupCountTxtPanelMain(void);
void NopAdvanceCountTxtPanelMain(void);
void NopSetupCountTxtPanelOpen(void);
void AdvanceCountTxtPanelOpen(void);
void SetupCountTxtPanelClose(void);
void AdvanceCountTxtPanelClose(void);
