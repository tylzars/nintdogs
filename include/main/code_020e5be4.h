#pragma once

#include "types.h"

struct Unk0203b934_108;

struct DsTrickList {
    /* 0 */ s32 mTricks[3];
};

struct DsJudge {
    /* 0 */ s16 mRoundPoints[5];
};

struct DsFreeTrick {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mValue;
};

struct DogShowModeWork {
    /* 00 */ u16 mUnk_00;
    /* 02 */ s16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ s16 mStartTimer;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mDone;
    /* 10 */ void (*mUpdateCallback)();
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ struct CompeFieldArgs *mRanking;
    /* 20 */ s16 mRoundIndex;
    /* 22 */ s16 mMatchCount;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s16 mHoldFrames;
    /* 2a */ s16 mMissCount;
    /* 2c */ s16 mListCount;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ struct DsTrickList mTrickList;
    /* 3c */ s16 mHoldFrameCount;
    /* 3e */ s16 mHoldTrick;
    /* 40 */ s16 mValueLimit;
    /* 42 */ struct DsJudge mJudges[3];
    /* 60 */ s16 mJudgePenalties[3];
    /* 66 */ struct DsFreeTrick mFreeTricks[3];
};
struct CompeFieldArgs;

extern u16 gEmptyWalkReturnText[];

void UpdateWalkMapFieldState(struct Unk0203b934_108 *control);
BOOL TryLeaveWalkMap(struct Unk0203b934_108 *control);
void UpdateWalkRouteConfirmFieldState(struct Unk0203b934_108 *control);
void UpdateWalkRouteFieldState(struct Unk0203b934_108 *control);
u16 *GetWalkReturnMessageInsert(s32 tag, s32 variant);
void UpdateAgilityRunFieldState(struct Unk0203b934_108 *control);
void UpdateAgilityRunCourse(struct Unk0203b934_108 *control);
void UpdateAgilityEndFieldState(struct Unk0203b934_108 *control);
void UpdateAgilityWaitFieldState(struct Unk0203b934_108 *control);
void StartAgilityRun(void);
void *CreateDogShowModeWork(void *heap, s32 dogClass, struct CompeFieldArgs *args);
void SetDogShowEntrants(struct CompeFieldArgs *args, s32 dogClass);
