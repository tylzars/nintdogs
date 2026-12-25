#pragma once

#include "main/code_020ec1ec.h"
#include "main/code_021081f0.h"

struct DsJudgeScreen {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mStateFrames;
    /* 008 */ struct NumberDisplay mFirstJudgeDigits;
    /* 030 */ struct NumberDisplay mSecondJudgeDigits;
    /* 058 */ struct NumberDisplay mThirdJudgeDigits;
    /* 080 */ struct NumberDisplay mScoreDigits;
    /* 0a8 */ struct CellSlide mFirstJudgeSlide;
    /* 0c8 */ struct CellSlide mSecondJudgeSlide;
    /* 0e8 */ struct CellSlide mThirdJudgeSlide;
    /* 108 */ struct CellSlide mScoreSlide;
    /* 128 */ u8 pad_128[0x4c];
    /* 174 */ struct Unk020f8ca0 mScores;
};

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
