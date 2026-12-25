#pragma once

#include "main/code_020ca3a8.h"
#include "main/data_021314d4.h"
#include "code_0200658c.h"

#define AGILITY_END_NONE 0
#define AGILITY_END_COURSE_DONE 1
#define AGILITY_END_TIME_OUT 2

#define ITEM_KIND_PIANO 0x4f
#define ITEM_KIND_TROPHY_GD 0x6b
#define ITEM_KIND_TROPHY_SV 0x6c
#define ITEM_KIND_TROPHY_BR 0x6d
#define ITEM_KIND_SPONGE 0x6e
#define ITEM_KIND_ITEM_BOX_A 0x70
#define ITEM_KIND_ITEM_BOX_B 0x71
#define ITEM_KIND_NONE (-1)

#define FIELD_MIC_SHORT_SOUND 1
#define FIELD_MIC_LONG_SOUND 2

#define FIELD_HEARD_SOUND (-5)

#define WALK_MEET_STEP_START 0
#define WALK_MEET_STEP_TALK 1
#define WALK_MEET_STEP_SHOW_BACK 2
#define WALK_MEET_STEP_WAIT_END 3
#define WALK_MEET_STEP_RESULT 4

struct ShortPair {
    /* 0 */ s16 mX;
    /* 2 */ s16 mY;
};

struct PendingMessage {
    /* 0 */ u16 mFileIndex;
    /* 2 */ s16 mIsMainScreen;
    /* 4 */ s32 mMessageId;
};

struct FieldControl {
    /* 000 */ struct ObjectNode mNode;
    /* 01c */ struct FieldCamera *mCamera;
    /* 020 */ s32 mFlags;
    /* 024 */ u16 mDogItemUse;
    /* 026 */ s16 mState;
    /* 028 */ s16 mNextState;
    /* 02a */ s16 mRunStep;
    /* 02c */ u16 mLeaveScreens;
    /* 02e */ s16 mStep;
    /* 030 */ s16 mStateFrames;
    /* 032 */ u8 pad_32[0x2];
    /* 034 */ s32 mHeardIndex;
    /* 038 */ u16 mHeardDogMask;
    /* 03a */ s16 mHeardReaction;
    /* 03c */ s32 mNextHeardIndex;
    /* 040 */ u16 mNextHeardDogMask;
    /* 042 */ s16 mNextHeardReaction;
    /* 044 */ u16 mRecentHeardDogMask;
    /* 046 */ s16 mRecentHeardTimer;
    /* 048 */ s32 (*mInputCallback)();
    /* 04c */ s32 (*mCanHearCallback)();
    /* 050 */ s32 mMoveLevel;
    /* 054 */ u16 mUnk_54;
    /* 056 */ s16 mTotalPoints;
    /* 058 */ s16 mCatchKind;
    /* 05a */ s16 mThrowCount;
    /* 05c */ s16 mCatchPoints;
    /* 05e */ u16 mIsDiscThrown;
    /* 060 */ s32 mThrowDistance;
    /* 064 */ s16 mFaultPoints;
    /* 066 */ s16 mNextObstacleOrder;
    /* 068 */ s16 mCourseFrames;
    /* 06a */ s16 mCourseResult;
    /* 06c */ s16 mPickedDogIndex;
    /* 06e */ u8 pad_6e[0x2];
    /* 070 */ BOOL mTouchPosEnabled;
    /* 074 */ s16 mItemButtonTimer;
    /* 076 */ s16 mItemLoadState;
    /* 078 */ u16 mItemCreateRequested;
    /* 07a */ s16 mItemIndex;
    /* 07c */ s16 mItemId;
    /* 07e */ s16 mSavedItemId;
    /* 080 */ s16 mPrevState;
    /* 082 */ struct TouchState mTouch;
    union {
        struct {
            /* 086 */ s16 mTouchOffsetX;
            /* 088 */ s16 mTouchOffsetY;
        };
        /* 086 */ struct ShortPair mTouchHistory[3];
    };
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s32 mTouchMoveX;
    /* 098 */ s32 mTouchMoveY;
    /* 09c */ Vec3 mTouchPos;
    /* 0a8 */ Vec3 mPrevTouchPos;
    /* 0b4 */ u16 mTouchFlags;
    /* 0b6 */ s16 mUnk_b6;
    /* 0b8 */ u16 mTouchTimer;
    /* 0ba */ u8 pad_ba[0x2];
    /* 0bc */ s32 mNoInputFrames;
    /* 0c0 */ s32 mNoKeyTouchFrames;
    /* 0c4 */ u16 mMicFlags;
    /* 0c6 */ s16 mFrontOrder[3];
    /* 0cc */ s16 mLastFrontOrder;
    /* 0ce */ u8 pad_ce[0x2];
    /* 0d0 */ Vec3 mFrontPos[3];
    /* 0f4 */ Vec3 mFrontViewPos;
    /* 100 */ s16 mExitCode;
    /* 102 */ s16 mNewItemStep;
    /* 104 */ struct ItemKey mNewItem;
    /* 108 */ s16 mWalkMeetStep;
    /* 10a */ s16 mMeetResult;
    /* 10c */ s16 mServings;
    union {
        struct {
            /* 10e */ s16 mLearnedDogIndex;
            /* 110 */ s16 mLearnedTrickIndex;
        };
        /* 10e */ struct ShortPair mLearnedIndices;
    };
    union {
        struct {
            /* 112 */ s16 mNamedDogIndex;
            /* 114 */ s16 mNamedTrickIndex;
        };
        /* 112 */ struct ShortPair mNamedIndices;
    };
    /* 116 */ s16 mLessonResult;
    /* 118 */ s16 mTutorialStep;
    /* 11a */ s16 mTutorialEventKind;
    /* 11c */ s16 mTutorialDogIndex;
    /* 11e */ s16 mTutorialTrickIndex;
    /* 120 */ s16 mMessageTimer;
    /* 122 */ s16 mTutorialTimer;
    /* 124 */ s16 mTutorialDogAction;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ struct PendingMessage mPendingMessage;
    /* 130 */ s32 mGuestStayTimer;
    /* 134 */ s32 mLeaveTimer;
    /* 138 */ s16 mPendingRequest;
    /* 13a */ u8 pad_13a[0x2];
    /* 13c */ struct Unk020ea1a0 *mUnlockItem;
    /* 140 */ struct UnlockEntry *mUnlock;
};

extern s16 gItemListPrevState;
extern BOOL gInteriorNoticePending;
extern struct FieldControl *gFieldControl;

void RequestFieldStateEx(struct FieldControl *control, s32 state, s32 arg);
void RequestFieldState(struct FieldControl *control, s32 state);
void RequestFieldDogInfo(struct FieldControl *control, s32 dog);
BOOL TryFinishFieldEnter(struct FieldControl *control);
void StartFieldLeave(struct FieldControl *control, s32 screens);
BOOL IsFieldLeaveDone(struct FieldControl *control);
s32 GetButtonInput(void);
s32 GetFieldTapInput(void);
void UpdateHeardInput(struct FieldControl *control);
void UpdateDogItemInUse(struct FieldControl *control);
BOOL CanNeverHear(void);
BOOL CanHearAndSetSampling(struct FieldControl *control);
BOOL CanAlwaysHear(void);
BOOL CanHearInDiscDogRound(struct FieldControl *control);
BOOL CanHearInDogShowRound(void);
void UpdateFieldControl(struct FieldControl *control);
struct FieldControl *CreateFieldControl(void *heap, s32 unused);
struct FieldControl **ClearFieldControlPointer(void);
struct OwnedItem *GetItemSlotWrapper(s32 index);
void OpenPendingFieldMessage(struct FieldControl *control);
BOOL IsAnyDogPresent(void);
void UpdateFieldMessageTimer(struct FieldControl *control);
BOOL TryLeaveIdleField(struct FieldControl *control);
s32 GetDiscThrowDistance(void);
s32 ComputeDiscCatchPoints(s32 catchKind, s32 *rankOut, s32 *distanceOut);
