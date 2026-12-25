#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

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
