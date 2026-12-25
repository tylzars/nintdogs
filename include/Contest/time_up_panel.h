#pragma once

#include "types.h"

struct CountTxtPanel {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct PanelHandlers gCountTxtPanelHandlers;

void InitCountTxtPanel(struct CountTxtPanel *countTxt);
void NopAdvanceCountTxtPanel(void);
void NopSetupCountTxtPanelMain(void);
void NopAdvanceCountTxtPanelMain(void);
void NopSetupCountTxtPanelOpen(void);
void AdvanceCountTxtPanelOpen(void);
void SetupCountTxtPanelClose(void);
void AdvanceCountTxtPanelClose(void);
