#pragma once

#include "types.h"

struct DogShowPointText {
    /* 00 */ BOOL mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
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

struct Unk020f8ca0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

void InitSlide(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 startX, s16 startY, u16 frameCount);
void InitSlideByOffset(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 offsetX, s16 offsetY,
                       u16 frameCount);
void StartSlideIn(struct CellSlide *slide);
void StartSlideOut(struct CellSlide *slide);
