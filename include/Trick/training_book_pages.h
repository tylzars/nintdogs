#pragma once

#include "sound_archive_setup.h"
#include "Graphics/cell_state_and_picking.h"

#define TRAINING_CATEGORY_DISC 0
#define TRAINING_CATEGORY_AGILITY 1
#define TRAINING_CATEGORY_CONTEST 2
#define TRAINING_CATEGORY_TRICK 3
#define TRAINING_CATEGORY_CARE 4
#define TRAINING_CATEGORY_NET 5

#define TRAINING_STATE_WAIT_FADE 0
#define TRAINING_STATE_INPUT 1
#define TRAINING_STATE_PICTURE_OUT 2
#define TRAINING_STATE_TURN_PAGE 3
#define TRAINING_STATE_PICTURE_IN 4
#define TRAINING_STATE_EXIT 5

#define TRAINING_TURN_PREV 0
#define TRAINING_TURN_NEXT 1
#define TRAINING_TURN_NONE (-1)

struct TrainingPrefixes {
    /* 00 */ char *mPrefixes[6];
};

struct TrainingBook {
    /* 0000 */ s16 mCategory;
    /* 0002 */ s16 mState;
    /* 0004 */ s16 mNextState;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ BOOL mDone;
    /* 000c */ s32 mPage;
    /* 0010 */ s32 mNextPage;
    /* 0014 */ s32 mUnk_14; // cleared at init, never read
    /* 0018 */ s32 mSlideDirection;
    /* 001c */ s32 mSlideX;
    /* 0020 */ s32 mTextAlpha;
    /* 0024 */ s32 mPrevButtonShiftX;
    /* 0028 */ s32 mNextButtonShiftX;
    /* 002c */ BOOL mPrevButtonDown;
    /* 0030 */ BOOL mNextButtonDown;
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
    /* c1dc */ BOOL mPictureUploadPending;
    /* c1e0 */ NNSFndHeapHandle mHeap;
};

extern const u8 gTrainingPageCounts[];
extern const u8 gTrainingPictureIds[][14];

extern const u8 gTrainingCategoryCells[][2];
extern const u8 gTrainingFrameCounts[][14];
extern struct TrainingBook *gTrainingBook;

void PrintTrainingPageText(void);
void UpdateTrainingPageButtons(void);
void UpdateTrainingCategoryCells(void);
void InitTrainingBook(NNSFndHeapHandle heap, s32 bookId);
