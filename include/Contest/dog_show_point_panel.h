#pragma once

#include "Field/tutorial_start_states.h"
#include "Menu/cell_slide_start.h"

struct DogShowPointScreen {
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
    /* 150 */ struct DogShowPointText mText;
};

extern struct PanelHandlers gDogShowPointHandlers;
extern u16 gDogShowPointTopSlideCells[];
extern u16 gDogShowPointLeftSlideCells[];

void LoadNextDogShowPointBg(s32 archive, struct DogShowPointScreen *screen);
void InitDogShowPoint(struct DogShowPointScreen *screen);
void FinishDogShowHoldRound(void);
void AdvanceDogShowPoint(struct DogShowPointScreen *screen);
void NopSetupDogShowPointMain(void);
void NopAdvanceDogShowPointMain(void);
void NopSetupDogShowPointOpen(void);
void AdvanceDogShowPointOpen(void);
void SetupDogShowPointClose(struct DogShowPointScreen *screen);
void AdvanceDogShowPointClose(struct DogShowPointScreen *screen);
