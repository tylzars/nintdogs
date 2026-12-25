#pragma once

#include "types.h"

struct AgCountScreen {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mStateFrames;
};

extern struct PanelHandlers gAgCountHandlers;

void InitAgCount(struct AgCountScreen *screen);
void NopAdvanceAgCount(void);
void SetupAgCountMain(struct AgCountScreen *screen);
void AdvanceAgCountMain(struct AgCountScreen *screen);
void NopSetupAgCountOpen(void);
void AdvanceAgCountOpen(void);
void NopSetupAgCountClose(void);
void AdvanceAgCountClose(void);
