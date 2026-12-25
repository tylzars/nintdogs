#pragma once

struct AgCountScreen;

extern struct PanelHandlers gAgCountHandlers;

void InitAgCount(struct AgCountScreen *screen);
void NopAdvanceAgCount(void);
void SetupAgCountMain(struct AgCountScreen *screen);
void AdvanceAgCountMain(struct AgCountScreen *screen);
void NopSetupAgCountOpen(void);
void AdvanceAgCountOpen(void);
void NopSetupAgCountClose(void);
void AdvanceAgCountClose(void);
