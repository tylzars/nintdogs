#pragma once

#include "code_02002e40.h"

struct TitleScene {
    /* 00 */ s32 mVariant;
    /* 04 */ s32 mState;
    /* 08 */ struct CellSlide mSlide;
    /* 28 */ s32 mStateFrames;
};

struct DigitalClock {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mPrevPowCntBit15Clear;
    /* 08 */ struct NumberDisplay mMonthNumber;
    /* 30 */ struct NumberDisplay mDayNumber;
    /* 58 */ struct NumberDisplay mHourNumber;
    /* 80 */ struct NumberDisplay mMinuteNumber;
};

extern struct SceneHandlers gTitleSceneDesc;

extern u16 gTitleSlideCells[];

void InitTitleScene(struct TitleScene *scene);
void UpdateTitleScene(struct TitleScene *scene);
void SetupTitleSceneMain(struct TitleScene *scene);
void UpdateTitleSceneMain(struct TitleScene *scene);
void NopTitleSceneDraw(void);
void NopTitleSceneSlot20(void);
void SetupTitleSceneFadeIn(void);
void UpdateTitleSceneFadeIn(void);
void SetupTitleSceneFadeOut(struct TitleScene *scene);
void UpdateTitleSceneFadeOut(struct TitleScene *scene);
