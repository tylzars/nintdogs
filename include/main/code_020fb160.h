#pragma once

#include "types.h"

struct CountNumberPanel {
    /* 0 */ s32 mShownNumber;
    /* 4 */ s32 mZeroFrames;
};

extern struct PanelHandlers gCountNumberPanelHandlers;

void InitCountNumberPanel(struct CountNumberPanel *countNumber);
void NopAdvanceCountNumberPanel(void);
void NopSetupCountNumberPanelMain(void);
void AdvanceCountNumberPanelMain(struct CountNumberPanel *countNumber);
void NopSetupCountNumberPanelOpen(void);
void AdvanceCountNumberPanelOpen(void);
void NopSetupCountNumberPanelClose(void);
void AdvanceCountNumberPanelClose(struct CountNumberPanel *countState);
