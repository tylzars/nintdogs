#pragma once

#include "Field/tutorial_start_states.h"
#include "Menu/cell_slide_start.h"

struct DogShowJudgeScreen {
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
    /* 174 */ struct DsJudgeScores mScores;
};

extern struct PanelHandlers gDogShowJudgeHandlers;
extern u16 gDogShowJudgeThirdSlideCells[];
extern u16 gDogShowJudgeFirstSlideCells[];
extern u16 gDogShowJudgeSecondSlideCells[];
extern u16 gDogShowJudgeScoreSlideCells[];

void InitDogShowJudge(struct DogShowJudgeScreen *screen);
void AdvanceDogShowJudge(struct DogShowJudgeScreen *screen);
void NopSetupDogShowJudgeMain(void);
void NopAdvanceDogShowJudgeMain(void);
void SetupDogShowJudgeOpen(struct DogShowJudgeScreen *screen);
void AdvanceDogShowJudgeOpen(struct DogShowJudgeScreen *screen, s32 unused);
void NopSetupDogShowJudgeClose(void);
void AdvanceDogShowJudgeClose(void);
