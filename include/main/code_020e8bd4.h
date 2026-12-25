#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02002e40.h"
#include "graphic_resource_unpack.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"

struct DogSaveData;
struct CellState;
struct CellLayout;
struct FieldControl;
struct FieldModeWork;
struct ItemKey;
struct NpcMessageId;
struct NNSG2dCharacterData;
struct Unkov004_0215ad34;
struct WalkRoute;
struct WalkMap;
struct WalkRoutePlace;
struct Unkov004_0216e3c0D;

struct NpcMessageId {
    /* 0 */ u16 mMessageId;
    /* 2 */ u16 mVariant;
};

struct Unkov004_0215ad34 {
    /* 0 */ u8 mX;
    /* 1 */ u8 mY;
};

struct WalkRoute {
    /* 0000 */ u8 mTileX;
    /* 0001 */ u8 mTileY;
    /* 0002 */ s16 mScrollX;
    /* 0004 */ s16 mScrollY;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mStepCount;
    /* 000c */ u8 mSteps[300][2];
    /* 0264 */ u16 mScreen[0x800];
    /* 1264 */ u8 mScreenBlock2[0x800];
    /* 1a64 */ u8 mScreenBlock3[0x800];
    /* 2264 */ s32 mWalkedSteps;
    /* 2268 */ struct Unkov004_0215ad34 mItemBoxSpots[4];
    /* 2270 */ s8 mItemBoxStates[5];
    /* 2275 */ struct Unkov004_0215ad34 mRoadItemSpots[8];
    union {
        /* 2285 */ s8 mRoadItemPresent[8];
        /* 2285 */ s8 mRoadItemPresentPairs[4][2];
    };
    union {
        /* 228d */ s8 mRoadItemStates[9];
        /* 228d */ s8 mRoadItemStatePairs[4][2];
    };
    /* 2296 */ struct Unkov004_0215ad34 mMeetSpots[4];
    /* 229e */ s8 mMeetStates[4];
    /* 22a2 */ s8 mMeetIndex;
    /* 22a3 */ s8 mMeetLevel;
    /* 22a4 */ u8 mMarkMax;
    /* 22a5 */ u8 mMarkCount;
    /* 22a6 */ u8 pad_22a6[0x2];
    /* 22a8 */ s32 mMarkStops[7];
    /* 22c4 */ s8 mMarkStopIndex;
    /* 22c5 */ u8 mMarkHighlights[64];
    /* 2305 */ u8 mTimeSlot;
    /* 2306 */ u8 mPairIndex;
    /* 2307 */ u8 pad_2307[0x1];
    /* 2308 */ s32 mRandomStops[3];
    /* 2314 */ s8 mStepGain;
    /* 2315 */ u8 mIsStopped;
    /* 2316 */ u8 mIsAfterMeet;
    /* 2317 */ u8 mIsFacingLeft;
    /* 2318 */ s8 mUntouchedEffectBalance;
    /* 2319 */ s8 mUntouchedTotalBalance;
};

struct WalkRun {
    /* 0000 */ s16 mIsFirstPass;
    /* 0002 */ s16 mDogIndex;
    /* 0004 */ s16 mIsMeetDone;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ struct WalkRoute mUnk_08;
};

struct WalkRoutePlace {
    /* 0 */ s8 mX;
    /* 1 */ s8 mY;
    /* 2 */ s8 mKind;
};

struct Unkov004_0216e3c0D {
    /* 0 */ s32 pad_00[3];
    /* c */ u16 mData[1];
};

struct WalkMap {
    /* 0000 */ s8 mState;
    /* 0001 */ u8 mUnk_01;
    /* 0002 */ u8 pad_02[0x2];
    /* 0004 */ s32 mMapFrames;
    /* 0008 */ s32 mScrollFrames;
    /* 000c */ s32 mBlinkToggle;
    /* 0010 */ u8 mPageCol;
    /* 0011 */ u8 mPageRow;
    /* 0012 */ s16 mScrollStartX;
    /* 0014 */ s16 mScrollStartY;
    /* 0016 */ s16 mScrollGoalX;
    /* 0018 */ s16 mScrollGoalY;
    /* 001a */ u8 mPrevTileX;
    /* 001b */ u8 mPrevTileY;
    /* 001c */ u8 mStartX;
    /* 001d */ u8 mStartY;
    /* 001e */ u8 pad_1e[0x2];
    /* 0020 */ s32 mIsDrawing;
    /* 0024 */ s32 mStepMax;
    /* 0028 */ u16 mSavedTiles[300][5];
    /* 0be0 */ u16 mRouteTiles[29];
    /* 0c1a */ u16 mTypeTiles[10][72];
    /* 11ba */ u16 mAreaTiles[8][18];
    /* 12da */ struct WalkRoutePlace mRoutePlaces[5];
    /* 12e9 */ u8 pad_12e9[0x3];
    /* 12ec */ s32 mIsPageLocked;
    /* 12f0 */ s32 mIsConfirmScrolling;
    /* 12f4 */ s32 mIsRewinding;
    /* 12f8 */ s32 mRewindTimer;
    /* 12fc */ s32 mRewindCount;
    /* 1300 */ s32 mMarkPointCount;
    /* 1304 */ u8 mMarkPoints[60][2];
    /* 137c */ u16 mMarkTileBase[4];
    /* 1384 */ u16 mMarkTiles[8];
    /* 1394 */ u16 mMarkScreen[4096];
    /* 3394 */ s32 mWalkerX;
    /* 3398 */ s32 mWalkerY;
    /* 339c */ s32 mStepProgress;
    /* 33a0 */ struct ItemPickEntry mFoundItem;
    /* 33a8 */ s32 mFindKind;
    /* 33ac */ s32 mRoadItemId;
    /* 33b0 */ u8 mPairSpots[2][2][2];
    /* 33b8 */ u8 mQuitButtonTimer;
    /* 33b9 */ u8 mResetButtonTimer;
    /* 33ba */ u8 mTrailIndex;
    /* 33bb */ s8 mTrailTimers[6];
    /* 33c1 */ struct Unkov004_0215ad34 mTrailTiles[6];
    /* 33cd */ u8 mIsEventReady;
    /* 33ce */ u8 pad_33ce[0x2];
    /* 33d0 */ void *mRects;
    /* 33d4 */ struct CellLayout *mCellLayout;
    /* 33d8 */ void *mNceData;
    /* 33dc */ void *mObjPaletteFile;
    /* 33e0 */ void *mCharsFile;
    /* 33e4 */ void *mPaletteFile;
    /* 33e8 */ void *mBlockScreenMapFiles[4];
    /* 33f8 */ void *mMarkScreenMapFile;
    /* 33fc */ NNSG2dPaletteData *mObjPalette;
    /* 3400 */ struct NNSG2dCharacterData *mChars;
    /* 3404 */ NNSG2dPaletteData *mPalette;
    /* 3408 */ struct Unkov004_0216e3c0D *mBlockScreenMap0;
    /* 340c */ struct Unkov004_0216e3c0D *mBlockScreenMap1;
    /* 3410 */ struct Unkov004_0216e3c0D *mBlockScreenMap2;
    /* 3414 */ struct Unkov004_0216e3c0D *mBlockScreenMap3;
    /* 3418 */ struct Unkov004_0216e3c0D *mMarkScreenMap;
    /* 341c */ struct CellState mCellStates[42];
    /* 36bc */ void *mHeap;
    /* 36c0 */ s32 mRandomSeed;
    /* 36c4 */ struct WalkRoute *mRoute;
    /* 36c8 */ s32 mEvent;
    /* 36cc */ u8 mAnswer;
    /* 36cd */ u8 pad_36cd[0x3];
};

BOOL HasNetPartnerItem(void);
void StoreNetPartnerData(struct DogSaveData *dogData, struct ItemKey *item);
void UpdateWalkMeetFieldState(struct FieldControl *control);
u16 *GetWalkMeetMessageInsert(s32 tag, s32 variant);
struct FieldModeWork *CreateKennelModeWork(NNSFndHeapHandle heap);
void UpdateKennelModeWork(struct FieldModeWork *work);
void NopKennelModeWork(void);
void UpdateVoiceMessageFieldState(struct FieldControl *control);
u16 *GetVoiceMessageInsert(s32 tag, s32 a1);
void UpdateNewItemFieldState(struct FieldControl *control);
void UpdateNewItemStep(struct FieldControl *control);
