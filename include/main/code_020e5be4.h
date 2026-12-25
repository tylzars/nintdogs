#pragma once

#include "types.h"

#define DOG_SHOW_STATE_FADE_IN 0
#define DOG_SHOW_STATE_DONE 1
#define DOG_SHOW_STATE_WAIT_COUNT_CUE 0x800
#define DOG_SHOW_STATE_START_WAIT 0x801
#define DOG_SHOW_STATE_WAIT_PANEL 0x802
#define DOG_SHOW_STATE_ROUND 0x803
#define DOG_SHOW_STATE_ROUND_END_WAIT 0x804
#define DOG_SHOW_STATE_NEXT_ROUND_WAIT 0x805
#define DOG_SHOW_STATE_FINISH 0x806
#define DOG_SHOW_STATE_WAIT_END_CUE 0x807

struct CompeFieldArgs;
struct FieldControl;

struct DogShowTrickList {
    /* 0 */ s32 mTricks[3];
};

struct DogShowJudge {
    /* 0 */ s16 mRoundPoints[5];
};

struct DogShowFreeTrick {
    /* 0 */ u16 mTrickId;
    /* 2 */ u8 mTrickVariant;
    /* 3 */ u8 mValue;
};

struct DogShowModeWork {
    /* 00 */ u16 mKind;
    /* 02 */ s16 mTimer;
    /* 04 */ u16 mState;
    /* 06 */ s16 mStateFrames;
    /* 08 */ s16 mStartTimer;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ BOOL mDone;
    /* 10 */ void (*mUpdateCallback)();
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ struct CompeFieldArgs *mRanking;
    /* 20 */ s16 mRoundIndex;
    /* 22 */ s16 mMatchCount;
    /* 24 */ u16 mLastTrickId;
    /* 26 */ u16 mLastTrickVariant;
    /* 28 */ s16 mHoldFrames;
    /* 2a */ s16 mMissCount;
    /* 2c */ s16 mListCount;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ struct DogShowTrickList mTrickList;
    /* 3c */ s16 mHoldFrameCount;
    /* 3e */ s16 mHoldTrick;
    /* 40 */ s16 mValueLimit;
    /* 42 */ struct DogShowJudge mJudges[3];
    /* 60 */ s16 mJudgePenalties[3];
    /* 66 */ struct DogShowFreeTrick mFreeTricks[3];
};

extern u16 gEmptyWalkReturnText[];

void SetDogShowEntrants(struct CompeFieldArgs *args, s32 dogClass);
void *CreateDogShowModeWork(void *heap, s32 dogClass, struct CompeFieldArgs *args);
void StartAgilityRun(void);
void UpdateAgilityWaitFieldState(struct FieldControl *control);
void UpdateAgilityEndFieldState(struct FieldControl *control);
void UpdateAgilityRunCourse(struct FieldControl *control);
void UpdateAgilityRunFieldState(struct FieldControl *control);
u16 *GetWalkReturnMessageInsert(s32 tag, s32 variant);
void UpdateWalkRouteFieldState(struct FieldControl *control);
void UpdateWalkRouteConfirmFieldState(struct FieldControl *control);
BOOL TryLeaveWalkMap(struct FieldControl *control);
void UpdateWalkMapFieldState(struct FieldControl *control);
