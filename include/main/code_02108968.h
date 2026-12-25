#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct DsJudgeScreen;
extern struct PanelHandlers gDsJudgeHandlers;

void InitDsJudge(struct DsJudgeScreen *screen);
void AdvanceDsJudge(struct DsJudgeScreen *screen);
void NopSetupDsJudgeMain(void);
void NopAdvanceDsJudgeMain(void);
void SetupDsJudgeOpen(struct DsJudgeScreen *screen);
void AdvanceDsJudgeOpen(struct DsJudgeScreen *screen, s32 a1);
void NopSetupDsJudgeClose(void);
void AdvanceDsJudgeClose(void);
