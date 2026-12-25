#pragma once

#include "types.h"
#include "code_0209b160.h"

extern struct PanelHandlers gEmptyPanelHandlers;

BOOL IsCurrentPanel(s32 panelId);
void NopInitEmptyPanel(void);
void NopAdvanceEmptyPanel(void);
void NopSetupEmptyPanelOpen(void);
void AdvanceEmptyPanelOpen(void);
void NopSetupEmptyPanelMain(void);
void NopAdvanceEmptyPanelMain(void);
void NopSetupEmptyPanelClose(void);
void AdvanceEmptyPanelClose(void);
