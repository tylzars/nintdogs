#pragma once

#include "types.h"

#define BUTTON_CELL_NONE 0xffff

struct CellSlide;

#define BUTTON_STATE_IDLE 0
#define BUTTON_STATE_PRESSED 1
#define BUTTON_STATE_RELEASED 2
#define BUTTON_STATE_DONE 3
#define BUTTON_STATE_DISABLED 4
#define BUTTON_STATE_HIDDEN 5
#define SLIDE_STATE_NONE 0
#define SLIDE_STATE_OUT 1
#define SLIDE_STATE_ENTERING 2
#define SLIDE_STATE_IN 3
#define SLIDE_STATE_LEAVING 4

struct TouchButton {
    /* 00 */ s32 mLayer;
    /* 04 */ u16 mCell;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ BOOL mChangesPalette;
    /* 0c */ u16 mPalette;
    /* 0e */ u16 mPressedPalette;
    /* 10 */ BOOL mMoves;
    /* 14 */ s16 mMoveX;
    /* 16 */ s16 mMoveY;
    /* 18 */ s16 mPressFrameCount;
    /* 1a */ s16 mReleaseFrameCount;
    /* 1c */ s32 mState;
    /* 20 */ s16 mTimer;
    /* 22 */ u16 mTouchX;
    /* 24 */ u16 mTouchY;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ void (*mPressCallback)();
    /* 2c */ void (*mReleaseCallback)();
    /* 30 */ void (*mDoneCallback)();
    /* 34 */ void (*mHideCallback)();
    /* 38 */ void (*mShowCallback)();
};

void PlaceSlideOut(struct CellSlide *slide);
void PlaceSlideIn(struct CellSlide *slide);
void AdvanceSlide(struct CellSlide *slide, s32 x, s32 y);
void UpdateSlide(struct CellSlide *slide, BOOL eased);
void InitButton(struct TouchButton *button, s32 layer, s32 cell, BOOL changesPalette, u16 palette, u16 pressedPalette,
                BOOL moves, s16 moveX, s16 moveY, s16 pressFrames, s16 releaseFrames);
BOOL PressButton(struct TouchButton *button, s16 x, s16 y);
BOOL UpdateButton(struct TouchButton *button);
void ResetButton(struct TouchButton *button);
void DisableButton(struct TouchButton *button);
void HideButton(struct TouchButton *button);
void SetButtonVisible(struct TouchButton *button, BOOL visible);
