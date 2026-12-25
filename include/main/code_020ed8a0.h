#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct CellLayout;
struct CellState;
struct LabelLayout;
struct CellLayer;
struct Unkov001_0215bb70;
struct TrainingBook;

struct Unkov001_0215bb70 {
    /* 0 */ u8 pad_00[0x1];
};

struct TrainingBook {
    /* 0000 */ s16 mCategory;
    /* 0002 */ s16 mState;
    /* 0004 */ s16 mNextState;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mDone;
    /* 000c */ s32 mPage;
    /* 0010 */ s32 mNextPage;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mSlideDirection;
    /* 001c */ s32 mSlideX;
    /* 0020 */ s32 mTextAlpha;
    /* 0024 */ s32 mPrevButtonShiftX;
    /* 0028 */ s32 mNextButtonShiftX;
    /* 002c */ s32 mPrevButtonDown;
    /* 0030 */ s32 mNextButtonDown;
    /* 0034 */ u8 mTextChars[0xc000];
    /* c034 */ struct CellState mCellStates[16];
    /* c134 */ s32 mPictureState;
    /* c138 */ s32 mNextPictureState;
    /* c13c */ s32 mPictureBlend;
    /* c140 */ s32 mPictureShownFrames;
    /* c144 */ s32 mPictureId;
    /* c148 */ s32 mFrameIndex;
    /* c14c */ s32 mNextPictureId;
    /* c150 */ s32 mNextFrameIndex;
    /* c154 */ s32 mPendingPictureId;
    /* c158 */ s32 mPendingFrameIndex;
    /* c15c */ void *mButtonRects;
    /* c160 */ struct CellLayout *mCellLayout;
    /* c164 */ void *mImages;
    /* c168 */ struct LabelLayout *mLabelLayout;
    /* c16c */ s32 *mPictures[14];
    /* c1a4 */ void *mPicturePalettes[14];
    /* c1dc */ s32 mPictureUploadPending;
    /* c1e0 */ NNSFndHeapHandle mHeap;
};

void UpdateConsoleBeforeTransfer(void);
void FinishConsoleSceneEnter(void);
void UpdateConsole(void);
void UpdateConsoleTouchEnabled(void);
void UpdateConsoleSceneAndSubLayers(void);
