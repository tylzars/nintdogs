#pragma once

#include "types.h"

#define CELL_LAYER_MAIN 0
#define CELL_LAYER_MAIN_KEEP 1
#define CELL_LAYER_SUB 2
#define CELL_LAYER_SUB_KEEP 3

struct DogShowPointText {
    /* 00 */ BOOL mUnk_00;
    /* 04 */ s32 mTrick;
    /* 08 */ s32 mFirstListTrick;
    /* 0c */ s32 mSecondListTrick;
    /* 10 */ s32 mThirdListTrick;
    /* 14 */ u16 mTrickCount;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mHoldSeconds;
    /* 1c */ u16 *mText;
    /* 20 */ BOOL mTextRequested;
};

struct CellSlide {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 *mCells;
    /* 08 */ u16 mAnchorCell;
    /* 0a */ s16 mStartX;
    /* 0c */ s16 mStartY;
    /* 0e */ u16 mFrameCount;
    /* 10 */ u16 mDelayFrameCount;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mState;
    /* 18 */ s16 mHomeX;
    /* 1a */ s16 mHomeY;
    /* 1c */ u16 mFrameIndex;
    /* 1e */ u16 mDelayTimer;
};

struct DsJudgeScores {
    /* 0 */ s32 mFirstJudgeScore;
    /* 4 */ s32 mSecondJudgeScore;
    /* 8 */ s32 mThirdJudgeScore;
    /* c */ s32 mAverageScore;
};

void InitSlide(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 startX, s16 startY, u16 frameCount);
void InitSlideByOffset(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 offsetX, s16 offsetY,
                       u16 frameCount);
void StartSlideIn(struct CellSlide *slide);
void StartSlideOut(struct CellSlide *slide);
