#pragma once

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
