#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

struct NumberDisplay;
struct CellSlide;
struct DsPointText;
struct DsPointScreen;
struct DsJudgeScreen;
struct Unk020f8ca0;
struct AgCountScreen;
struct PanelHandlers;

struct DsPointScreen {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mStateFrames;
    /* 008 */ struct NumberDisplay mSecondsDigits;
    /* 030 */ s32 mSeconds;
    /* 034 */ s32 mTextBox;
    /* 038 */ s32 mNextBg;
    /* 03c */ s32 mBgTimer;
    /* 040 */ struct CellSlide mLeftSlide;
    /* 060 */ struct CellSlide mTopSlide;
    /* 080 */ u8 pad_80[0xd0];
    /* 150 */ struct DsPointText mText;
};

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

struct AgCountScreen {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mStateFrames;
};

extern u16 gDsPointTopSlideCells[];
extern u16 gDsPointLeftSlideCells[];
extern u16 gDsJudgeThirdSlideCells[];
extern u16 gDsJudgeFirstSlideCells[];
extern u16 gDsJudgeSecondSlideCells[];
extern u16 gDsJudgeScoreSlideCells[];

void StartSlideOut(struct CellSlide *slide);
void StartSlideIn(struct CellSlide *slide);
void InitSlideByOffset(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 offsetX, s16 offsetY,
                       u16 frameCount);
void InitSlide(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 startX, s16 startY, u16 frameCount);
