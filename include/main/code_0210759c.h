#pragma once

#include "types.h"
#include "main/code_020ec1ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct NumberDisplay;
struct SelectedDogFlags;
struct HomeClockScene;
struct TouchButton;
struct CellSlide;
struct SceneHandlers;

struct SelectedDogFlags {
    /* 0 */ s32 mIsSelected[1];
    /* 4 */ s32 mIsSecondSelected;
    /* 8 */ s32 mIsThirdSelected;
};

struct HomeClockScene {
    /* 00 */ s32 mStateFrames;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ struct NumberDisplay mYearDigits;
    /* 30 */ struct NumberDisplay mMonthDigits;
    /* 58 */ struct NumberDisplay mDayDigits;
    /* 80 */ struct NumberDisplay mHourDigits;
    /* a8 */ struct NumberDisplay mMinuteDigits;
};

extern u16 gClockAnalogCells[];
extern u16 gClockFirstNoDogCells[];
extern u16 gClockThirdNoDogCells[];
extern u16 gClockSecondNoDogCells[];
extern u16 gClockSecondDogCells[];
extern u16 gClockThirdDogCells[];
extern u16 gClockFirstDogCells[];
extern u16 *gClockDogCellLists[];
extern u16 *gClockNoDogCellLists[];
extern u16 gClockDigitalCells[];
extern struct SceneHandlers gHomeClockSceneHandlers;

void UpdateHomeClockScene(struct HomeClockScene *clock);
void InitHomeClockScene(struct HomeClockScene *clockScene);
void AdvanceSlide(struct CellSlide *slide, s32 x, s32 y);

static inline void AdvanceSlideAtFrame(struct CellSlide *slide, s32 frame) {
    s32 frameCount;
    s32 targetY;
    s32 targetX;
    s32 framesRemaining;

    targetX = slide->mHomeX;
    frameCount = slide->mFrameCount;
    framesRemaining = frameCount - frame;
    targetY = slide->mHomeY;
    AdvanceSlide(slide, (s16) ((slide->mStartX * framesRemaining + targetX * frame) / frameCount - targetX),
                 (s16) ((slide->mStartY * framesRemaining + targetY * frame) / frameCount - targetY));
}

static inline void AdvanceSlideUneased(struct CellSlide *slide) {
    if (!slide->mState) {
        return;
    }
    AdvanceSlideAtFrame(slide, slide->mFrameIndex);
}
