#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct Unk020fb590;
extern struct PanelHandlers gCountTxtPanelHandlers;

void InitCountTxtPanel(struct Unk020fb590 *countTxt);
void NopAdvanceCountTxtPanel(void);
void NopSetupCountTxtPanelMain(void);
void NopAdvanceCountTxtPanelMain(void);
void NopSetupCountTxtPanelOpen(void);
void AdvanceCountTxtPanelOpen(void);
void SetupCountTxtPanelClose(void);
void AdvanceCountTxtPanelClose(void);
