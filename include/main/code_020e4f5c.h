#pragma once

#include "main/code_020cd9f0.h"
#include "main/code_020cf19c.h"
#include "main/data_021314d4.h"

struct FieldControl;
struct DogSelectArgs;
struct NetPartnerData;
struct WalkModeWork;

struct NetPlayModeWork {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mState;
    /* 6 */ u16 mStateFrames;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mDone;
};

struct Unk020e565c {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ struct DogSaveData mDog;
    /* 0860 */ struct VoicePattern mTrickVoices;
    /* 099c */ u8 pad_99c[0x1774];
    /* 2110 */ struct TrickPattern mTrickPatterns;
    /* 2150 */ u8 pad_2150[0x4c0];
    /* 2610 */ struct ItemKey mItem;
    /* 2614 */ struct FriendProfile mOwnerProfile;
    /* 26b8 */ struct VoiceClip mVoice;
    /* 74f0 */ s16 mSenderKind;
    /* 74f2 */ u8 mMacAddress[0x6];
};

struct WalkTilePos {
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
    /* 2268 */ struct WalkTilePos mItemBoxSpots[4];
    /* 2270 */ s8 mItemBoxStates[5];
    /* 2275 */ struct WalkTilePos mRoadItemSpots[8];
    union {
        /* 2285 */ s8 mRoadItemPresent[8];
        /* 2285 */ s8 mRoadItemPresentPairs[4][2];
    };
    union {
        /* 228d */ s8 mRoadItemStates[9];
        /* 228d */ s8 mRoadItemStatePairs[4][2];
    };
    /* 2296 */ struct WalkTilePos mMeetSpots[4];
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

extern struct WalkRun *gWalkRun;

void UpdateWalkReturnFieldState(struct FieldControl *control);
s32 RunWalk(struct DogSelectArgs *args);
void ResetNetData(struct Unk020e565c *data);
void BuildJoyTestNetData(struct Unk020e565c *data, s32 dogIndex);
void BuildNetData(struct Unk020e565c *data, s32 dogIndex, struct ItemKey *item);
struct DogSaveData *GetNetDataDog(struct Unk020e565c *data);
struct ItemKey *GetNetDataItem(struct Unk020e565c *data);
struct FriendProfile *GetNetDataOwnerProfile(struct Unk020e565c *data);
u8 *GetNetDataMacAddress(struct Unk020e565c *data);
void CopyNetDataVoice(struct VoiceClip *voice, struct Unk020e565c *data);
void ResetNetPartnerData(struct NetPartnerData *partner);
void NopNetPlayModeWork(void);
void UpdateNetPlayModeWork(struct NetPlayModeWork *work);
struct FieldModeWork *CreateNetPlayModeWork(NNSFndHeapHandle heap);
u16 *GetBathOrBrushingMessageInsert(s32 tag, s32 variant);
void UpdateBathFieldState(struct FieldControl *control);
void UpdateBrushingFieldState(struct FieldControl *control);
void NopWalkModeWork(void);
void UpdateWalkModeWorkRunning(struct WalkModeWork *work);
