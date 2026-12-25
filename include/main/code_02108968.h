#pragma once

#include "types.h"

struct DsJudgeScreen;

extern struct PanelHandlers gDsJudgeHandlers;
extern u16 gDsJudgeThirdSlideCells[];
extern u16 gDsJudgeFirstSlideCells[];
extern u16 gDsJudgeSecondSlideCells[];
extern u16 gDsJudgeScoreSlideCells[];

void InitDsJudge(struct DsJudgeScreen *screen);
void AdvanceDsJudge(struct DsJudgeScreen *screen);
void NopSetupDsJudgeMain(void);
void NopAdvanceDsJudgeMain(void);
void SetupDsJudgeOpen(struct DsJudgeScreen *screen);
void AdvanceDsJudgeOpen(struct DsJudgeScreen *screen, s32 a1);
void NopSetupDsJudgeClose(void);
void AdvanceDsJudgeClose(void);
