#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct CountNumberPanel;
extern struct PanelHandlers gCountNumberPanelHandlers;

void InitCountNumberPanel(struct CountNumberPanel *countNumber);
void NopAdvanceCountNumberPanel(void);
void NopSetupCountNumberPanelMain(void);
void AdvanceCountNumberPanelMain(struct CountNumberPanel *countNumber);
void NopSetupCountNumberPanelOpen(void);
void AdvanceCountNumberPanelOpen(void);
void NopSetupCountNumberPanelClose(void);
void AdvanceCountNumberPanelClose(struct CountNumberPanel *countState);
