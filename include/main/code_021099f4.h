#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

struct TitleScene;

extern struct SceneHandlers gTitleSceneDesc;

void SetupTitleSceneMain(struct TitleScene *scene);
void UpdateTitleSceneMain(struct TitleScene *scene);
void NopTitleSceneDraw(void);
void NopTitleSceneSlot20(void);
void SetupTitleSceneFadeIn(void);
void UpdateTitleSceneFadeIn(void);
void SetupTitleSceneFadeOut(struct TitleScene *scene);
void UpdateTitleSceneFadeOut(struct TitleScene *scene);

struct NumberDisplay;
struct CellSlide;
struct DigitalClock;
struct SceneHandlers;
struct PanelHandlers;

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

extern u16 gTitleSlideCells[];
extern u16 gDigitalClockPal1Cells[];
extern u16 gDigitalClockPal0Cells[];
extern s32 gRecordCount;
extern s32 gRecordIndex;
extern u16 gRecordCountText[];

void UpdateTitleScene(struct TitleScene *scene);
void InitTitleScene(struct TitleScene *scene);
