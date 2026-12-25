#pragma once

#include "Graphics/view_node_tree.h"
#include "Save/starting_items_and_unlocks.h"
#include "System/debug_monitor.h"

#define AGILITY_END_NONE 0
#define AGILITY_END_COURSE_DONE 1
#define AGILITY_END_TIME_OUT 2

#define FIELD_EXIT_NONE 0
#define FIELD_EXIT_SAVE 1
#define FIELD_EXIT_DONE 2
#define FIELD_EXIT_DISC_DOG 3
#define FIELD_EXIT_AGILITY 4
#define FIELD_EXIT_DOG_SHOW 5
#define FIELD_EXIT_NET_PLAY 6
#define FIELD_EXIT_HOME 7
#define FIELD_EXIT_BATH 8
#define FIELD_EXIT_BRUSHING 9
#define FIELD_EXIT_WALK 0xa
#define FIELD_EXIT_WALK_PARK 0xb
#define FIELD_EXIT_REFORM_SHOP 0xc
#define FIELD_EXIT_NORMAL_SHOP 0xd
#define FIELD_EXIT_RECYCLE_SHOP 0xe
#define FIELD_EXIT_DISCOUNT_SHOP 0xf
#define FIELD_EXIT_KENNEL 0x10
#define FIELD_EXIT_DOG_HOTEL 0x11
#define FIELD_EXIT_WALK_MEET 0x12
#define FIELD_EXIT_EVENT_DOG 0x13
#define FIELD_EXIT_TRAINING_BOOK 0x14

#define FIELD_FLAG_TOUCH 1
#define FIELD_FLAG_HEARING 2
#define FIELD_FLAG_DOG_ITEM_CHECK 8
#define FIELD_FLAG_DISC_POINTS 0x10

#define ITEM_KIND_PIANO 0x4f
#define ITEM_KIND_TROPHY_GD 0x6b
#define ITEM_KIND_TROPHY_SV 0x6c
#define ITEM_KIND_TROPHY_BR 0x6d
#define ITEM_KIND_SPONGE 0x6e
#define ITEM_KIND_ITEM_BOX_A 0x70
#define ITEM_KIND_ITEM_BOX_B 0x71
#define ITEM_KIND_NONE (-1)

#define FIELD_ITEM_LOAD_NONE 0
#define FIELD_ITEM_LOAD_PENDING 1
#define FIELD_ITEM_LOAD_STARTED 2

#define FIELD_TIMER_OFF (-1)
#define FIELD_TIMER_ARMED (-2)
#define FIELD_TIMER_EXPIRED (-3)

#define FIELD_MIC_SHORT_SOUND 1
#define FIELD_MIC_LONG_SOUND 2

#define NEW_ITEM_STEP_WAIT_DOG 0
#define NEW_ITEM_STEP_OPEN_BOX 1
#define NEW_ITEM_STEP_SHOW 2
#define NEW_ITEM_STEP_END 3

#define FIELD_HEARD_NONE (-1)
#define FIELD_HEARD_TAP (-2)
#define FIELD_HEARD_TRICK_LESSON (-4)
#define FIELD_HEARD_SOUND (-5)

#define FIELD_STEP_ENTER 0
#define FIELD_STEP_MAIN 1
#define FIELD_STEP_END_FIELD 2
#define FIELD_STEP_DOG_REACT 3
#define FIELD_STEP_CHANGE_STATE 4

#define TUTORIAL_EVENT_NONE 0
#define TUTORIAL_EVENT_NAMING 2
#define TUTORIAL_EVENT_TRICK_LESSON 3

#define TUTORIAL_STEP_HOME_START 0
#define TUTORIAL_STEP_WAIT_REACTION 1
#define TUTORIAL_STEP_HOME_END 2
#define TUTORIAL_STEP_NAMING_START 3
#define TUTORIAL_STEP_NAMING_START_LESSON 5
#define TUTORIAL_STEP_NAMING_WAIT_LESSON 6
#define TUTORIAL_STEP_NAMING_CLOSE_LESSON_MESSAGE 7
#define TUTORIAL_STEP_NAMING_JUDGE_LESSON 8
#define TUTORIAL_STEP_ASK_NAME 0xa
#define TUTORIAL_STEP_WAIT_NAME 0xb
#define TUTORIAL_STEP_NAME_REJECTED 0xc
#define TUTORIAL_STEP_CONFIRM_NAME 0xd
#define TUTORIAL_STEP_SAVE_NAME 0xe
#define TUTORIAL_STEP_NAMING_END 0xf
#define TUTORIAL_STEP_TRICK_LESSON_START 0x10
#define TUTORIAL_STEP_WAIT_LESSON_TRICK 0x11
#define TUTORIAL_STEP_BUTTON_HINT 0x12
#define TUTORIAL_STEP_PRACTICE 0x16
#define TUTORIAL_STEP_PRACTICE_PAUSED 0x17
#define TUTORIAL_STEP_PRACTICE_TIMEOUT 0x18
#define TUTORIAL_STEP_TRICK_LEARNED 0x19
#define TUTORIAL_STEP_VOICE_PRACTICE 0x1a
#define TUTORIAL_STEP_VOICE_TIMEOUT 0x1b
#define TUTORIAL_STEP_VOICE_SUCCESS 0x1c
#define TUTORIAL_STEP_SAVE_LESSON 0x1d
#define TUTORIAL_STEP_DONE 0x1f
#define TUTORIAL_STEP_NONE (-1)

#define WALK_MEET_STEP_START 0
#define WALK_MEET_STEP_TALK 1
#define WALK_MEET_STEP_SHOW_BACK 2
#define WALK_MEET_STEP_WAIT_END 3
#define WALK_MEET_STEP_RESULT 4

#define MESSAGE_FILE_STAT 0
#define MESSAGE_FILE_ETC 1
#define MESSAGE_FILE_MAIN 2
#define MESSAGE_FILE_ITEM 3
#define MESSAGE_FILE_EVENT 4
#define MESSAGE_FILE_DOGSHOW 5
#define MESSAGE_FILE_AGILITY 6
#define MESSAGE_FILE_WALKING 7
#define MESSAGE_FILE_SHOP 8
#define MESSAGE_FILE_NET 9
#define MESSAGE_FILE_VIDEO 0xa
#define MESSAGE_FILE_OPTION 0xb
#define MESSAGE_FILE_NPCDOG 0xd
#define FIELD_MESSAGE_FILE_NONE 0xffff

#define FIELD_STATE_NONE 0
#define FIELD_STATE_TITLE 1
#define FIELD_STATE_HOME 2
#define FIELD_STATE_SCRIPT 3
#define FIELD_STATE_MAIN_MENU 4
#define FIELD_STATE_ITEM_LIST 5
#define FIELD_STATE_ITEM_USE 6
#define FIELD_STATE_MAP 7
#define FIELD_STATE_COMPE_SELECT 8
#define FIELD_STATE_SAVE_CONFIRM 9
#define FIELD_STATE_LEAVE_CONFIRM 0xa
#define FIELD_STATE_DOG_INFO 0xb
#define FIELD_STATE_OPTION_TOP 0xc
#define FIELD_STATE_OWNER_INFO 0xd
#define FIELD_STATE_NAME_ENTRY 0xe
#define FIELD_STATE_COMMENT_ENTRY 0xf
#define FIELD_STATE_NEW_ITEM 0x10
#define FIELD_STATE_VOICE_MESSAGE 0x11
#define FIELD_STATE_TUTORIAL 0x12
#define FIELD_STATE_TUTORIAL_KEYBOARD 0x13
#define FIELD_STATE_TUTORIAL_PRACTICE 0x14
#define FIELD_STATE_TRICK_LEARNED 0x15
#define FIELD_STATE_TRICK_NAME_ENTRY 0x16
#define FIELD_STATE_TRICK_NAME_RETRY 0x17
#define FIELD_STATE_TRICK_NAME_CONFIRM 0x18
#define FIELD_STATE_TRICK_NAMED 0x19
#define FIELD_STATE_AGILITY_RUN 0x1c
#define FIELD_STATE_AGILITY_END 0x1d
#define FIELD_STATE_NET_ITEM_ASK 0x23
#define FIELD_STATE_NET_ITEM_PICK 0x24
#define FIELD_STATE_WALK_ROUTE 0x28
#define FIELD_STATE_WALK_ROUTE_CONFIRM 0x29
#define FIELD_STATE_WALK_MAP 0x2a
#define FIELD_STATE_WALK_RETURN 0x2b

#define FIELD_LEAVE_NONE 0
#define FIELD_LEAVE_WIPE 1
#define FIELD_LEAVE_SUB_FADE 2

#define FIELD_STATE_DISC_DOG_COMPE 0x1a
#define FIELD_STATE_AGILITY_WAIT 0x1b
#define FIELD_STATE_DOG_SHOW 0x1e
#define FIELD_STATE_DOG_SELECT 0x21
#define FIELD_STATE_NET_CONNECT 0x22
#define FIELD_STATE_BATH 0x26
#define FIELD_STATE_BRUSHING 0x27
#define FIELD_STATE_WALK_MEET 0x2c
#define FIELD_STATE_IDLE 45

// screens that fade when the field is left (FieldControl.mLeaveScreens)
#define FIELD_LEAVE_MAIN 1
#define FIELD_LEAVE_SUB 2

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
