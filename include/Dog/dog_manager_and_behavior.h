#pragma once

#include "Dog/State/dog_state_pose_changes.h"
#include "Save/dog_save_records.h"
#include "System/game_loop_field_setup.h"
#include "Sound/dog_sound_playback.h"
#include "Trick/voice_envelope_scoring.h"
#include "Sound/tune_recorder_and_matching.h"
#include "Field/field_mode_work.h"
#include "Dog/State/dog_state_lesson_learned.h"

struct DogLoader;
struct ItemObject;

#define DOG_WALK_DODGE_DOGS 0x80
#define DOG_WALK_EASE_TURN 0x100

#define DOG_STAT_STAMINA 0
#define DOG_STAT_SLEEPINESS 2
#define DOG_STAT_HUNGER 3
#define DOG_STAT_THIRST 4
#define DOG_STAT_CLEANLINESS 7

#define DOG_ACTION_START_IDLE_TRICK 1
#define DOG_ACTION_LESSON_LISTEN 4
#define DOG_ACTION_LESSON_NOT_YET 5
#define DOG_ACTION_LESSON_FAILED 6
#define DOG_ACTION_LESSON_OTHER_TRICK 7
#define DOG_ACTION_LESSON_LEARNED 8
#define DOG_ACTION_AGILITY_CALL 9
#define DOG_ACTION_TO_SUB_POSE 0xa
#define DOG_ACTION_TO_POSE 0xb
#define DOG_ACTION_TRICK_BASE 0xc
#define DOG_ACTION_IDLE_TRICK 0xd
#define DOG_ACTION_KEEP_POSE 0xe
#define DOG_ACTION_CIRCLE 0x2f
#define DOG_ACTION_JUMP_G_H 0x31
#define DOG_ACTION_NOBI 0x3e
#define DOG_ACTION_AKUB 0x3f
#define DOG_ACTION_WAIT_E 0x40
#define DOG_ACTION_GO_TO_ITEM 0x4b
#define DOG_ACTION_VIEW_SPOT 0x4c
#define DOG_ACTION_WALK_OLD_MARK 0x4d
#define DOG_ACTION_WALK_MARK 0x4e
#define DOG_ACTION_WALK_RANDOM_STOP 0x4f
#define DOG_ACTION_ROAD_ASIDE 0x50
#define DOG_ACTION_ROAD_STAND 0x51
#define DOG_ACTION_ROAD_WALK 0x52
#define DOG_ACTION_FIND_ITEM 0x53
#define DOG_ACTION_WALK_ARRIVE 0x54
#define DOG_ACTION_TUTORIAL_ROAM 0x55
#define DOG_ACTION_TUTORIAL_WAIT 0x56
#define DOG_ACTION_LEARNED 0x57
#define DOG_ACTION_BRING_END 0x59
#define DOG_ACTION_WALK_TEMPO 0x5a
#define DOG_ACTION_NONE 0x6f
#define DOG_ACTION_IDLE_TRICK_REFUSED (-1)

#define AGILITY_RESULT_NONE 0
#define AGILITY_RESULT_HURDLE_PASSED 1
#define AGILITY_RESULT_HURDLE_FAILED 2
#define AGILITY_RESULT_TUNNEL_PASSED 3
#define AGILITY_RESULT_TUNNEL_FAILED 4
#define AGILITY_RESULT_SEESAW_PASSED 5
#define AGILITY_RESULT_SEESAW_FAILED 6
#define AGILITY_RESULT_BAR_B_PASSED 7
#define AGILITY_RESULT_BAR_B_FAILED 8
#define AGILITY_RESULT_WRONG_ORDER 9

#define TRICK_LESSON_RESULT_NONE 0
#define TRICK_LESSON_RESULT_STARTED 1
#define TRICK_LESSON_RESULT_NOT_HEARD 2
#define TRICK_LESSON_RESULT_PRACTICE 3
#define TRICK_LESSON_RESULT_SETBACK 4
#define TRICK_LESSON_RESULT_LEARNED 5
#define TRICK_LESSON_RESULT_LIST_FULL 6

#define DOG_FLAG_NONE 0
#define DOG_FLAG_SKIP_CAMERA 1
#define DOG_FLAG_ABSENT 2
#define DOG_FLAG_SKIP_CAMERA_ABSENT 3
#define DOG_FLAG_AWAY 4
#define DOG_FLAG_SKIP_CAMERA_ABSENT_AWAY 7

#define DOG_AIM_NONE 0
#define DOG_AIM_MEDIUM 2
#define DOG_AIM_FAST 3
#define DOG_AIM_SLOW 4
#define DOG_AIM_SLOWEST 5
#define DOG_AIM_HOLD_SLOW 6
#define DOG_AIM_HOLD_FAST 7
#define DOG_AIM_RELEASE_SLOW 8
#define DOG_AIM_RELEASE_FAST 9

#define DOG_COLLIDE_AREAS 2
#define DOG_COLLIDE_BOXES_SPHERES 5
#define DOG_COLLIDE_BOXES_AREAS_SPHERES 7

#define DOG_CURSOR_NONE 0
#define DOG_CURSOR_TOUCH 1
#define DOG_CURSOR_HOLD 2

#define DOG_EMITTER_ANCHOR_SCREEN 1
#define DOG_EMITTER_ANCHOR_NONE (-1)

#define DOG_GRIP_NONE 0
#define DOG_GRIP_KEEP 1
#define DOG_GRIP_HOLD_AGAIN 2
#define DOG_GRIP_PULL 4
#define DOG_GRIP_KEEP_AND_PULL 5
#define DOG_GRIP_SHARED 8
#define DOG_GRIP_PEN_PULL 0x10

#define DOG_LOOK_AHEAD 0
#define DOG_LOOK_AHEAD_SLOW 1
#define DOG_LOOK_AT_TARGET 2
#define DOG_LOOK_AT_CAMERA 3
#define DOG_LOOK_AT_POINT_SLOWEST 4
#define DOG_LOOK_AT_POINT 5
#define DOG_LOOK_AT_POINT_WIDE_TURN 6
#define DOG_LOOK_AT_POINT_FAST 7
#define DOG_LOOK_AT_POINT_FASTER 8
#define DOG_LOOK_AT_POINT_SLOW 9
#define DOG_LOOK_TWIST 0xa
#define DOG_LOOK_TWIST_FAST 0xc
#define DOG_LOOK_TWIST_SLOW 0xd
#define DOG_LOOK_NO_TWIST 0xe
#define DOG_LOOK_NO_TWIST_FAST 0x10
#define DOG_LOOK_NO_TWIST_SLOW 0x11
#define DOG_LOOK_AT_POINT_TWIST_FIRST 0x12
#define DOG_LOOK_TWIST_EASE_IN 0x13
#define DOG_LOOK_TWIST_SLOWEST 0x14
#define DOG_LOOK_KEEP_POINTS 0x15
#define DOG_LOOK_KEEP_POINTS_SLOW 22
#define DOG_LOOK_AHEAD_FAST 0x17

#define DOG_LOOK_TURN_FRONT 0
#define DOG_LOOK_TURN_PLUS_SIDE 1
#define DOG_LOOK_TURN_MINUS_SIDE 2
#define DOG_LOOK_TURN_THROUGH_FRONT 4
#define DOG_LOOK_TURN_LEAVE_PLUS 5
#define DOG_LOOK_TURN_LEAVE_MINUS 6

#define DOG_EVENT_NONE 0
#define DOG_EVENT_KNOCK_BACK 1
#define DOG_EVENT_HOP 2
#define DOG_EVENT_IKAKU 3
#define DOG_EVENT_RES 4
#define DOG_EVENT_STEP_AWAY 5
#define DOG_EVENT_LEAD_PULL 6
#define DOG_EVENT_OTE_INVITE 8
#define DOG_EVENT_PAIR_REPLY 0x14
#define DOG_EVENT_CHASE 0x15
#define DOG_EVENT_CHASE_OWN_GAIT 0x16
#define DOG_EVENT_FLEE 0x17
#define DOG_EVENT_FLEE_OWN_GAIT 0x18
#define DOG_EVENT_OTE 0x1b
#define DOG_EVENT_BUMPED 0x1e
#define DOG_EVENT_PAIR_REACTION 0x1f
#define DOG_EVENT_ROPE_SWEEP 0x20
#define DOG_EVENT_ROPE_HIT 0x21
#define DOG_EVENT_NOTE 0x22
#define DOG_EVENT_TREAT 0x23
#define DOG_EVENT_ITEM_CATCH 0x25
#define DOG_EVENT_ITEM_SHARED_GRAB 0x26
#define DOG_EVENT_TUG_WON 0x27
#define DOG_EVENT_TUG_LOST 0x28
#define DOG_EVENT_ITEM_DRAG_GRAB 0x29
#define DOG_EVENT_ITEM_DRAG_CATCH 0x2a
#define DOG_EVENT_ITEM_PEN_GRAB 0x2b
#define DOG_EVENT_STRING_PEN_GRAB 0x2c
#define DOG_EVENT_PEN_LET_GO 0x2d

#define DOG_ORIENT_UPRIGHT 0
#define DOG_ORIENT_TOWARD_TARGET 1
#define DOG_ORIENT_FOLLOW_TARGET 2
#define DOG_ORIENT_UP_AXIS 3

#define DOG_SIGNAL_NONE 0
#define DOG_SIGNAL_CAMERA_PULL_BACK 1
#define DOG_SIGNAL_CAMERA_SHOT 2

#define DOG_CONDITION_NORMAL 0
#define DOG_CONDITION_HAPPY 1
#define DOG_CONDITION_RECOVERING 4
#define DOG_CONDITION_SLEEPY 5

#define DOG_SWING_NONE 0
#define DOG_SWING_SLOW 1
#define DOG_SWING_MEDIUM 2
#define DOG_SWING_FAST 3
#define DOG_SWING_CHAIN_WAVE 4
#define DOG_SWING_CHAIN_PLUS 5
#define DOG_SWING_CHAIN_MINUS 6
#define DOG_SWING_HELD_MINUS 7
#define DOG_SWING_HELD_PLUS 8
#define DOG_SWING_BY_CONDITION 9

#define DOG_TARGET_FIRST_ITEM 3
#define DOG_TARGET_CAMERA 0xa
#define DOG_TARGET_SPOT 0xb
#define DOG_TARGET_NONE (-1)

#define DOG_TURN_NONE 0
#define DOG_TURN_PLUS_SIDE 1
#define DOG_TURN_MINUS_SIDE 2
#define DOG_TURN_BACK_PLUS_SIDE 3
#define DOG_TURN_BACK_MINUS_SIDE 4
#define DOG_TURN_START_OR_STOP 5

#define DOG_WINK_A 0
#define DOG_WINK_B 1
#define DOG_WINK_C 2
#define DOG_WINK_A_HOLD_LATE 3
#define DOG_WINK_A_HOLD_EARLY 4
#define DOG_WINK_D 5
#define DOG_WINK_E 6
#define DOG_WINK_F 7

#define DOG_POSE_STAND 0
#define DOG_POSE_STAND_A 1
#define DOG_POSE_STAND_B 2
#define DOG_POSE_SIT 3
#define DOG_POSE_DOWN 4
#define DOG_POSE_LIE_L 5
#define DOG_POSE_LIE_R 6
#define DOG_POSE_BELLY_UP_L 7
#define DOG_POSE_BELLY_UP_R 8

#define DOG_SETTLE_STAGE_NONE 0
#define DOG_SETTLE_STAGE_SETTLED 5

#define DOG_CLEAN_BRUSH_MAX 0x2648

#define DOG_WALK_CENTER 1
#define DOG_WALK_AVOID_DOGS 2
#define DOG_WALK_AVOID_DOGS_LIGHT 4
#define DOG_WALK_AVOID_POINTS 0x10
#define DOG_WALK_AVOID_POINTS_LIGHT 0x20
#define DOG_WALK_AVOID_POINTS_LIGHTEST 0x40
#define DOG_WALK_AVOID_ANY 0x76
#define DOG_WALK_IN_FIELD 0x200

#define DOG_SUB_POSE_STAND 0
#define DOG_SUB_POSE_SIT 1
#define DOG_SUB_POSE_SIT_L 2
#define DOG_SUB_POSE_SIT_R 3
#define DOG_SUB_POSE_DOWN 4
#define DOG_SUB_POSE_DOWN_L 5
#define DOG_SUB_POSE_DOWN_R 6
#define DOG_SUB_POSE_LIE_L 7
#define DOG_SUB_POSE_LIE_R 8
#define DOG_SUB_POSE_SLEEP_L_A 9
#define DOG_SUB_POSE_SLEEP_R_A 0xa
#define DOG_SUB_POSE_SLEEP_L_B 0xb
#define DOG_SUB_POSE_SLEEP_R_B 0xc
#define DOG_SUB_POSE_AOM_L 0xd
#define DOG_SUB_POSE_AOM_R 0xe
#define DOG_SUB_POSE_CHECK_ONLY 0xf

// bits of DogObject::mCollisionMask: what the dog collides with
#define DOG_COLLIDE_BOXES 1
#define DOG_COLLIDE_KEEP_INSIDE 2
#define DOG_COLLIDE_SPHERES 4
#define DOG_COLLIDE_SEESAWS 8
#define DOG_COLLIDE_BOUNDARY 0x10

// bits of DogObject::mCollisionFlags above the bit per colliding dog: what the dog touched
#define DOG_COLLIDED_BOUNDARY 0x80000000
#define DOG_COLLIDED_FLOOR 0x40000000
#define DOG_COLLIDED_OBSTACLE 0x20000000
#define DOG_COLLIDED_SEESAW_TOP 0x10000000
#define DOG_COLLIDED_SEESAW_SIDE 0x8000000

struct DogPetEmitterPointIndices {
    /* 0 */ u8 mPointIndices[3];
};

struct DogEmitterResIds {
    /* 00 */ s16 mResIds[9];
};

struct DogEventPriorities {
    /* 0 */ u16 mPriorities[6];
    /* c */ u16 mLeadPullPriority;
    /* e */ u16 mLaterPriorities[39];
};

struct DogLayerNsbcaAnims {
    /* 0 */ s16 mNsbcaIndex;
    /* 2 */ s16 mSecondNsbcaIndex;
};

struct DogKindStat5Changes {
    /* 00 */ s16 mKindChanges[9];
};

struct DogShadow {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s16 mDogIndex;
};

struct DogTan {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s16 mDogIndex;
    /* 8a */ s16 mMouthKind;
    /* 8c */ MtxFx43 mDogRotMtxs[3];
};

struct Unk020a72f0B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ u32 mUnk_1c : 1;
};

struct AnmResourceHeader {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u16 mFrameCount;
};

struct DogLookBlendParams {
    /* 0 */ s32 mLookBlendGoal;
    /* 4 */ s32 mLookBlendPerFrame;
    /* 8 */ s32 mTwistBlendGoal;
    /* c */ s32 mTwistBlendPerFrame;
};

struct DogCondition2Limits {
    /* 0 */ s16 mKindLimits[5];
};

struct DogKindSleepMinutes {
    /* 0 */ s16 mKindMinutes[5];
};

struct DogFrontLegLengths {
    /* 0 */ s32 mUpperLength;
    /* 4 */ s32 mLowerLength;
};

struct DogLayerAnim {
    /* 0 */ u16 mDataId;
    /* 2 */ s16 mBlendFrameCount;
    /* 4 */ s8 mSpeed;
    /* 5 */ s8 mStartMode;
};

struct DogAimBlendRate {
    /* 0 */ s32 mBlendLimit;
    /* 4 */ s32 mBlendPerFrame;
    /* 8 */ s32 mFirstBlendPerFrame;
};

struct DogWinkAnim {
    /* 0 */ u16 mFileIndex;
    /* 2 */ s8 mSpeed;
    /* 3 */ s8 mPlayMode;
};

struct DogBreedParams {
    /* 00 */ s32 mBodyScale;
    /* 04 */ s32 mHeightRatio;
    /* 08 */ s32 mEarBoneLength;
    /* 0c */ s32 mTailBoneLength;
    /* 10 */ s8 mBodyType;
    /* 11 */ s8 mEarType;
    /* 12 */ s8 mBrushType;
    /* 13 */ s8 mTailKind;
    /* 14 */ s8 mTailPoseColumn;
    /* 15 */ u8 pad_15[0x1];
    /* 16 */ s16 mTailAngles[3][3];
    /* 28 */ u16 mTanAngleX;
    /* 2a */ u16 mTanAngleY;
    /* 2c */ u16 mTanAngleZ;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mTanScale;
    /* 3c */ Vec3 mTanOffset;
    /* 48 */ Vec3 mMouthOffset;
    /* 54 */ s32 mMouthSize;
    /* 58 */ s32 mHeadRubRadiusSquared;
    /* 5c */ s32 mChestRubRadiusSquared;
    /* 60 */ s32 mWaistRubRadiusSquared;
};

struct DogLayer0Anim {
    /* 0 */ u16 mAnimDataId;
    /* 2 */ s16 mBlendFrames;
    /* 4 */ s8 mSpeed;
    /* 5 */ s8 mStartMode;
    /* 6 */ s8 mTurnAnimPair;
    /* 7 */ s8 mSubPose;
};

struct DogCounters {
    /* 00 */ u16 mMainAnimFrames;
    /* 02 */ u16 mPointSeconds;
    /* 04 */ u16 mAfterCondition5Timer;
    /* 06 */ u16 mCondition5Frames;
    /* 08 */ u16 mCondition4Frames;
    /* 0a */ u16 mEmitter51Timer;
    /* 0c */ u16 mBringDelayTimer;
    /* 0e */ u16 mNoWinkFrames;
    /* 10 */ s16 mEmitter110Timer;
    /* 12 */ u16 mActionDelayTimer;
    /* 14 */ s16 mStatDecayMinutes;
    /* 16 */ s16 mCandidateTimer;
    /* 18 */ s16 mCommandTimer;
    /* 1a */ u16 mNoTouchFrames;
    /* 1c */ u16 mOffPointFrames;
    /* 1e */ u16 mTouchMoveLevel;
};

struct DogObject {
    /* 000 */ struct ModelObject mModelObject;
    /* 088 */ s8 mDogIndex;
    /* 089 */ s8 mPartnerDogIndex;
    /* 08a */ s8 mOtherDogIndex;
    /* 08b */ s8 mConditionKind;
    /* 08c */ s8 mStateConditionKind;
    /* 08d */ s8 mCurrentKind;
    /* 08e */ s8 mKind;
    /* 08f */ s8 mEarDragModes[2];
    /* 091 */ s8 mAimModes[2];
    union {
        /* 093 */ s8 mLookMode;
        /* 093 */ u8 mLookModeU;
    };
    /* 094 */ s8 mStateLookMode;
    /* 095 */ s8 mLookTurnState;
    /* 096 */ s8 mLookSide;
    /* 097 */ s8 mWinkKind;
    /* 098 */ s8 mSwingKind;
    /* 099 */ s8 mTailMode;
    /* 09a */ u8 mTailPoseIndex;
    /* 09b */ u8 mPrevTailPoseIndex;
    /* 09c */ s8 mIsYawSet;
    /* 09d */ s8 mMouthKind;
    /* 09e */ s8 mOrientMode;
    /* 09f */ s8 mPrevOrientMode;
    /* 0a0 */ s8 mMoveState;
    /* 0a1 */ s8 mTurnKind;
    /* 0a2 */ s8 mTurnAnimOffset;
    /* 0a3 */ u8 mIsTrickCommanded;
    /* 0a4 */ u8 mHasTrickCandidate;
    /* 0a5 */ u8 mActionVariant;
    /* 0a6 */ u8 mCandidateVariant;
    /* 0a7 */ u8 mLessonVariant;
    /* 0a8 */ u8 mActionPending;
    /* 0a9 */ u8 mReturnState;
    /* 0aa */ u8 mPromptKind;
    /* 0ab */ u8 mIsDecayForced;
    /* 0ac */ u8 mIsFirstPush;
    /* 0ad */ u8 mIsMouthAnimPending;
    /* 0ae */ u8 mIsFirstAnimPending;
    /* 0af */ s8 mPushPriority;
    /* 0b0 */ u8 mCollisionMask;
    /* 0b1 */ s8 mSignal;
    /* 0b2 */ s8 mNextSignal;
    /* 0b3 */ u8 mIsSubAnim3Held;
    /* 0b4 */ u8 mSubAnim3Requested;
    /* 0b5 */ u8 mAbsentFlags;
    /* 0b6 */ u8 mOnceFlags;
    union {
        /* 0b7 */ u8 mWalkStopKind;
        /* 0b7 */ s8 mWalkStopKindSigned;
    };
    /* 0b8 */ u8 mSleepEventCount;
    /* 0b9 */ s8 mCursorKind;
    /* 0ba */ s8 mAnimAcquired[4];
    /* 0be */ s8 mAnimSpeeds[4];
    /* 0c2 */ s8 mAnimLoadStates[4];
    /* 0c6 */ s8 mAnimLoopModes[4];
    /* 0ca */ u8 mLoadingVariantOffsets[4];
    /* 0ce */ u8 mAnimVariantOffsets[4];
    /* 0d2 */ u8 mSaveDataPending;
    /* 0d3 */ u8 mEntrySavePending[0x14];
    /* 0e7 */ u8 pad_e7[0x1];
    /* 0e8 */ u16 mLoadedBreed;
    /* 0ea */ s16 mState;
    /* 0ec */ s16 mEnteredState;
    /* 0ee */ s16 mPrevState;
    /* 0f0 */ s16 mAction;
    union {
        /* 0f2 */ s16 mCandidateTrickId;
        /* 0f2 */ u16 mCandidateTrickIdU;
    };
    /* 0f4 */ u16 mLessonTrickId;
    /* 0f6 */ s16 mLessonTrickIndex;
    /* 0f8 */ s16 mCommandTrickIndex;
    /* 0fa */ s16 mPendingEventKind;
    /* 0fc */ u16 mStateFrames;
    /* 0fe */ u16 mAgeFrames;
    /* 100 */ struct DogCounters mCounters;
    /* 120 */ s16 mUnk_120;
    /* 122 */ u16 mTrickHeldFrames;
    /* 124 */ u16 mTouchMoveFrames;
    /* 126 */ u16 mTouchStillLongFrames;
    /* 128 */ u16 mTouchStillFrames;
    /* 12a */ s16 mTapCount;
    /* 12c */ u16 mPointsCopy;
    /* 12e */ u16 mHeadTwistAngle;
    /* 130 */ s16 mPrevMainAnimId;
    /* 132 */ u16 mDogReactionLevels[3];
    /* 138 */ u16 mBaseDogReactionLevels[3];
    /* 13e */ s16 mTargetId;
    /* 140 */ s16 mRecentTargetIds[2];
    /* 144 */ s16 mRecentTargetTimers[2];
    union {
        /* 148 */ s16 mBaseAnimId;
        /* 148 */ u16 mBaseAnimIdU;
    };
    /* 14a */ u8 pad_14a[0x2];
    union {
        /* 14c */ u16 mPendingMouthAnimId;
        /* 14c */ s16 mPendingMouthAnimIdS;
    };
    /* 14e */ s16 mAnimFrameIndex;
    /* 150 */ s16 mMouthAnimFrameIndex;
    /* 152 */ s16 mNextAnimIds[4];
    /* 15a */ s16 mLoadingAnimIds[4];
    /* 162 */ s16 mAnimIds[4];
    /* 16a */ u16 mLoadingAnimDataIds[4];
    /* 172 */ u16 mAnimDataIds[4];
    /* 17a */ u8 pad_17a[0x2];
    /* 17c */ void *mAnimResources[4];
    /* 18c */ Vec3 mSideAxis;
    /* 198 */ Vec3 mUpAxis;
    /* 1a4 */ Vec3 mFrontAxis;
    /* 1b0 */ MtxFx43 mScaleMtx;
    /* 1e0 */ MtxFx43 mWorldMtx;
    /* 210 */ MtxFx43 mInverseModelMtx;
    /* 240 */ s32 mSpeed;
    /* 244 */ s32 mTurnSpeed;
    /* 248 */ s32 mTurnFactor;
    /* 24c */ s32 mDecayFactor;
    /* 250 */ s32 mCurrentSpeed;
    /* 254 */ s32 mCurrentTurnSpeed;
    /* 258 */ s32 mCurrentDecayFactor;
    /* 25c */ s32 mGravity;
    /* 260 */ Vec3 mVelocity;
    /* 26c */ Vec3 mMoveTargetPos;
    /* 278 */ Vec3 mFaceTargetPos;
    /* 284 */ s32 mTailBaseHeight;
    /* 288 */ s32 mSavedTailBaseHeight;
    /* 28c */ s32 mHeightOffset;
    /* 290 */ s32 mHeightOutBlend;
    /* 294 */ s32 mHeightInBlend;
    /* 298 */ s32 mHeightBlendPerFrame;
    /* 29c */ s32 mDistanceBias;
    /* 2a0 */ Vec3 mPos;
    /* 2ac */ Vec3 mPrevPos;
    /* 2b8 */ Vec3 mPosChange;
    /* 2c4 */ Vec3 mChestPos;
    /* 2d0 */ Vec3 mNeckPos;
    /* 2dc */ Vec3 mHeadPos;
    /* 2e8 */ Vec3 mMouthPos;
    /* 2f4 */ Vec3 mTouchPoints[2];
    /* 30c */ Vec3 mHandPos[2];
    /* 324 */ Vec3 mFootPos[2];
    /* 33c */ Vec3 mWaistPos;
    /* 348 */ Vec3 mWaistTailOffsetPos[2];
    /* 360 */ Vec3 mTailTipPos;
    /* 36c */ Vec3 mHeadFrontPos;
    /* 378 */ Vec3 mHeadTopPos;
    /* 384 */ Vec3 mChestOffsetPos;
    /* 390 */ Vec3 mOrientTarget;
    /* 39c */ Vec3 mChestLookPos;
    /* 3a8 */ Vec3 mNeckLookPos;
    /* 3b4 */ Vec3 mLookTargetPos;
    /* 3c0 */ Vec3 mEarDragPoints[2];
    /* 3d8 */ Vec3 mEarDragBendPoints[2];
    /* 3f0 */ Vec3 mAimPoints[2];
    /* 408 */ Vec3 mAimBendPoints[2];
    /* 420 */ Vec3 mTailAimPoint;
    /* 42c */ Vec3 mTailBendPoint;
    /* 438 */ s32 mEarDragBlends[2];
    /* 440 */ s32 mAimBlends[2];
    /* 448 */ s32 mAimFirstBlends[2];
    /* 450 */ s32 mLookBlend;
    /* 454 */ s32 mTwistBlend;
    /* 458 */ s32 mSwingBlend;
    /* 45c */ s32 mTailBlend;
    /* 460 */ s32 mOrientBlend;
    /* 464 */ s32 mStep;
    /* 468 */ s32 mStateValue;
    /* 46c */ s32 mStateValue2;
    /* 470 */ s32 mStateValue3;
    /* 474 */ s32 mStateValue4;
    /* 478 */ s32 mStateValue5;
    /* 47c */ s32 mStateValue6;
    /* 480 */ s32 pad_480[1];
    /* 484 */ s32 mEventValue;
    /* 488 */ s32 mStateCounter;
    /* 48c */ s32 mStateCounter2;
    /* 490 */ Vec3 mEventVector;
    /* 49c */ MtxFx43 mChestJointMtx;
    /* 4cc */ MtxFx43 mNeckJointMtx;
    /* 4fc */ MtxFx43 mHeadJointMtx;
    /* 52c */ MtxFx43 mMouthJointMtx;
    /* 55c */ MtxFx43 mWaistJointMtx;
    /* 58c */ MtxFx43 mEarJointMtxs[2];
    /* 5ec */ MtxFx43 mEarEndJointMtxs[2];
    /* 64c */ MtxFx43 mAimJointMtxs[2];
    /* 6ac */ MtxFx43 mAimMidJointMtxs[2];
    /* 70c */ MtxFx43 mAimEndJointMtxs[2];
    /* 76c */ MtxFx43 mTail1JointMtx;
    /* 79c */ MtxFx43 mTail2JointMtx;
    /* 7cc */ Vec3 mLookLimitAxis;
    /* 7d8 */ Vec3 mLookRestLimitAxis;
    /* 7e4 */ Vec3 mLookTurnLimitAxis;
    /* 7f0 */ Vec3 mAimLimitAxis;
    /* 7fc */ Vec3 mAimSideAxis;
    /* 808 */ s32 mSwingAngle;
    /* 80c */ s32 mTailAngles[3];
    /* 818 */ s32 mYawAngle;
    /* 81c */ s16 mEmitterResourceIds[7];
    /* 82a */ s8 mEmitterSizeModes[7];
    /* 831 */ s8 mEmitterAxisModes[7];
    /* 838 */ s8 mEmitterAnchors[7];
    /* 83f */ s8 mEmitterKillsParticles[7];
    /* 846 */ s16 mEmitterSizes[7];
    /* 854 */ Vec3 mEmitterAxisOffsets[7];
    /* 8a8 */ Vec3 mEmitterOffsets[7];
    /* 8fc */ struct ParticleEmitter *mEmitters[7];
    /* 918 */ s32 mFloorHeight;
    /* 91c */ s32 mCollisionRadius;
    /* 920 */ s32 mCollisionRadiusTarget;
    /* 924 */ s32 mCollisionFlags;
    /* 928 */ Vec3 mCollisionPos;
    /* 934 */ Vec3 mPushOffset;
    /* 940 */ s32 mMasteredTrick1Mask;
    /* 944 */ s32 mMasteredTrickMask;
    /* 948 */ s32 mItemGripFlags;
    /* 94c */ void *mHeldItem;
    /* 950 */ Vec3 mSoundPos;
    /* 95c */ struct DogSoundEmitter mSound;
    /* 9e8 */ struct DogSaveData *mSaveData;
};

struct DogTrickVoices {
    /* 0 */ struct VoicePattern mVoices[20];
};

struct DogTrickPatterns {
    /* 0 */ struct TuneNote mPatterns[20][TUNE_NOTE_COUNT];
};

struct DogManager {
    /* 0000 */ s32 mRandomSeed;
    /* 0004 */ s8 mItemPlayState;
    /* 0005 */ s8 mTrickDogIndex;
    /* 0006 */ s8 mOwnDogIndex;
    /* 0007 */ s8 mFocusDogIndex;
    /* 0008 */ s8 mReservedFocusDogIndex;
    /* 0009 */ s8 mBringingDogIndex;
    /* 000a */ s8 mEffectDogIndex;
    /* 000b */ s8 mIsTrickVoiceEnabled;
    /* 000c */ s8 mEffectState;
    /* 000d */ s8 mTrickListenState;
    /* 000e */ s8 mTeachableTrickKind;
    /* 000f */ s8 mTrickLessonResult;
    /* 0010 */ s8 mIsAnimLoading;
    /* 0011 */ s8 mAnimLoadDogIndex;
    /* 0012 */ s8 mAnimLoadSlot;
    /* 0013 */ s8 mMeetResult;
    /* 0014 */ s8 mIsBringingDogAway;
    /* 0015 */ s8 mQueueCount;
    /* 0016 */ s8 mQueuePos[3];
    /* 0019 */ s8 mHasSaveData[3];
    /* 001c */ s8 mIsGuestDog[4];
    /* 0020 */ s16 mEffectTrickIndex;
    /* 0022 */ u16 mUnk_22;
    /* 0024 */ u16 mTrickTimer;
    /* 0026 */ u16 mFirstActionTimer;
    /* 0028 */ u16 mItemPlayTimer;
    /* 002a */ u16 mEffectTimer;
    /* 002c */ s16 mClearStreak;
    /* 002e */ s16 mObstacleResult;
    /* 0030 */ s16 mLastObstacleResult;
    /* 0032 */ s16 mObstacleCount;
    /* 0034 */ s16 mStartedOrder;
    /* 0036 */ s16 mStartedKind;
    /* 0038 */ u16 mUpdateFrames[3]; // counters that start over after 3, 60 and 3600 frames
    /* 003e */ u8 pad_3e[0x2];
    /* 0040 */ s32 mBringTimer;
    /* 0044 */ s32 mPairActionMask;
    /* 0048 */ struct DogLoader *mDogLoaders[3];
    /* 0054 */ struct DogObject *mDogs[3];
    /* 0060 */ struct WanderPoint *mWanderPoint;
    /* 0064 */ struct FieldControl *mFieldControl;
    /* 0068 */ Vec3 mFlatViewDirection;
    /* 0074 */ Vec3 mTouchPos;
    /* 0080 */ Vec3 mTouchNearPos;
    /* 008c */ Vec3 mTouchFloorPos;
// raised by a touch and faded otherwise; nothing outside the agility touch update reads it
    /* 0098 */ s32 mTouchStrength;
    /* 009c */ void *mTouchNearEmitter;
    /* 00a0 */ void *mTouchFloorEmitter;
    /* 00a4 */ s32 mObstaclePulls[64];
    /* 01a4 */ struct DogSaveData mDogSaveData[3];
    /* 1ab8 */ struct DogTrickVoices mTrickVoices[3];
    /* 64c8 */ struct DogTrickPatterns mTrickPatterns[3];
    /* 73c8 */ Vec3 mLessonUpperOffset;
    /* 73d4 */ Vec3 mLessonLowerOffset;
    /* 73e0 */ struct ParticleEmitter *mEffectEmitters[9];
    /* 7404 */ NNSG3dResFileHeader *mShadowModel;
    /* 7408 */ struct ModelRes *mShadowModelRes;
    /* 740c */ struct DogShadow *mShadows[3];
    /* 7418 */ NNSG3dResFileHeader *mTanModel;
    /* 741c */ struct ModelRes *mTanModelRes;
    /* 7420 */ struct DogTan *mTanObject;
};

extern char gTanTasteBNsbcaName[];
extern char gTanTasteANsbcaName[];
extern char gTanBreathStANsbcaNameCopy[];
extern char gTanBreathANsbcaName[];
extern char gTanBreathStANsbcaName[];

extern Vec3 gDogLessonLowerOffset;
extern Vec3 gDogLessonUpperOffset;
extern struct DogEmitterResIds gDogEmitterResIds;
extern struct DogEventPriorities gDogEventPriorities;

extern u8 gDogKindLevels[7][9];

extern s16 gDogSubPoseToPoseStates[][15];
extern s16 gDogSubPoseToSubPoseStates[][15];

extern u16 gDogStat5HighLimits[];

extern s16 gDogPoseToPoseStates[][9];
extern s16 gDogPoseToSubPoseStates[][9];

extern s32 gDogSubPosePoses[15];

extern u16 gDogRubFrameLimits[];

extern u16 gDogStat2Limits[];
extern u16 gDogStat6Limits[];
extern u16 gDogCondition3Odds[];
extern s32 gFieldScoreRows[];

extern struct DogLayerNsbcaAnims gDogLayerNsbcaSlots[];

extern s16 gDogRecentTargetFrameCounts[];

extern void (*gDogBaseAnimMotionFuncs[])(struct DogObject *);
extern s32 gDogNearDistanceSquaredLimits[];
extern s32 gDogMidDistanceSquaredLimits[];
extern s32 gDogFarDistanceSquaredLimits[];

extern char *gDogTanNsbcaNames[];
extern BOOL gIsElapsedTimePending;
extern s16 gDogAnimNodeIds[];
extern char gWinkANsbtpName[];
extern char gWinkBNsbtpName[];
extern char gWinkCNsbtpName[];
extern char gWinkDNsbtpName[];
extern char gWinkENsbtpName[];
extern char gWinkFNsbtpName[];
extern char *gDogWinkNsbtpNames[];
extern struct DogLookBlendParams gDogLookModeBlends[25];

extern struct DogKindSleepMinutes gDogSleepMinutes;
extern u16 gDogStat0Limits[];
extern u16 gDogStat1Limits[];
extern u16 gDogStat5Limits[];

extern s16 gDogStartStats[];
extern struct DogFrontLegLengths gDogAimBoneLengths[2];

extern void (*gDogEventFuncs[])();
extern struct DogAimBlendRate gDogAimModeBlends[];
extern void (*gDogLookTargetFuncs[])(struct DogObject *);
extern struct DogWinkAnim gDogWinkAnims[8];
extern s16 gDogWinkOdds[];
extern struct DogLayerAnim *gDogLayerAnimTables[];
extern struct DogLayerAnim gDogEarAnims[];
extern struct DogLayerAnim gDogMouthAnims[];
extern struct DogLayerAnim gDogLayer1Anims[];
extern s16 gDogNsbcaParentSlots[];
extern s16 gDogSoundAnimLayers[];
extern s32 gDogPoseSubPoses[];

extern s16 gDogLayerAnimSlots[];
extern s16 gDogNsbcaSoundTracks[][2];
extern s16 gDogNsbcaLinkedSlots[][6];
extern struct DogBreedParams gDogBreedParams[];
extern struct DogLayer0Anim gDogMainAnims[612];

void UpdateDogBackOffFromDog(struct DogObject *dog);
void UpdateDogWalkAwayFromDog(struct DogObject *dog);
void UpdateDogWatchOtherDog(struct DogObject *dog);
void UpdateDogSideHopAtOtherDog(struct DogObject *dog);
void UpdateDogPushAtOtherDog(struct DogObject *dog);
void UpdateDogFaceOtherDog(struct DogObject *dog);
void UpdateDogFaceOtherDogBow(struct DogObject *dog);
void UpdateDogStartPairAction(struct DogObject *dog);
BOOL IsGuestDog(s32 dogIndex);
void *GetDogLoader(s32 dogIndex);
void ClearDogPointer(s32 dogIndex);
struct FieldControl *GetFieldControl();
s32 GetFocusDogIndex(void);
s32 GetReservedFocusDogIndex(void);
void SetFocusDogIfNone(s32 dogIndex);
void ReserveFocusDogIfNone(s32 dogIndex);
void ReleaseFocusDog(s32 dogIndex);
void CancelFocusDogReservation(s32 dogIndex);
s32 GetTrickDogIndex(void);
BOOL IsDogTrickTeachable(void);
void SetAllDogOnceFlags(s32 unused);
struct WanderPoint *GetDogWanderPoint(void);
void GetFlatViewDirection(void *out);
s32 GetBreedTailAngle(s32 breed, s32 row, s32 col);
struct TuneNote *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex);
void SetDogSaveData(s16 dogIndex, struct DogSaveData *saveData);
s32 GetItemPlayState(void);
s32 GetOwnDogBodySize(void);
void SetDogPairActionMask(s32 mask);
s32 GetDogPairActionMask(void);
BOOL IsDogMeetResultOpen(void);
s32 CloseDogMeetResult(void);
void SetDogMeetResultOnce(s32 result);
void PickDogScales(s32 *bodyScale, s32 *heightScale, s32 *seed, s32 breed);
s32 PickDogTrait(s32 *seed, s32 breed, s32 trait);
s32 GetDogStartStat(s32 *seed, s32 breed, s32 stat);
void PickDogDriftStatsAndBedtime(s32 *seed, s32 breed, s32 randomBit, s16 *statBases, u8 *bedtime);
void *GetDogManager(void);
void ResetDogManager(void);
struct DogManager *CreateDogManager(NNSFndHeapHandle heap);
void AddDogModelRes(void *heap);
void AllocDogVram(void);
void LoadDogModels(struct View3d *view);
void UpdateItemPlayState(void);
void SetupDogsForSleep(void);
void SetupDogsAfterSleep(void);
void UpdateDogFirstActionTimer(void);
s32 GetBringingDogIndex(void);
BOOL IsBroughtItemReady(void);
BOOL IsBringingDogWaiting(void);
BOOL TryStartDogBringing(s32 dogIndex);
BOOL StartBroughtItemTimer(s32 dogIndex);
void SetBringingDogReadyIfNone(s32 dogIndex);
void SetLoadedDogReadyIfNone(s32 dogIndex);
void EndBroughtItemWait(void);
void ClearBringingDog(s32 dogIndex);
void FinishDogBringing(void);
BOOL IsBringingDogAway(void);
void UpdateDogManager(void);
void UploadAllDogTextures(void);
s32 GetDogQueuePos(s32 dogIndex);
s32 AddDogToQueue(s32 dogIndex);
void RemoveDogFromQueue(s32 dogIndex);
void CreateFieldControlAndWanderPoint(NNSFndHeapHandle heap, struct GroupNode *node);
void CreateDogShadowsAndTan(NNSFndHeapHandle heap, struct GroupNode *node);
void WriteBackDog(s32 dogIndex);
struct DogManager **ReleaseDogManager(void);
struct DogTan *CreateDogTanObject(NNSFndHeapHandle heap);
s32 GetDogStat5HighLimit(struct DogObject *dog);
void RefreshDogConditionKind(struct DogObject *dog);
s32 GetDogTopDriftStatIndex(struct DogSaveData *saveData);
BOOL IsDogSleepTime(struct DogObject *dog);
void ApplyElapsedTimeToDog(struct DogObject *dog, s64 elapsedSeconds);
void ResetDogStats(struct DogObject *dog);
s32 SetDogReactionsFromSetup(struct DogObject *dog);
void InitDogMeetStats(struct DogObject *dog);
void PlaceDogAfterSleep(struct DogObject *dog);
void ResetDogBringDelay(struct DogObject *dog);
void InitOrReleaseDog(struct DogLoader *loader, s32 isRelease);
void ApplyCompeExitStats(struct DogObject *dog);
void ApplyFieldExitStats(struct DogObject *dog);
void SaveDogReactionLevels(struct DogObject *dog);
void ReleaseDog(struct DogObject *dog);
void SetDogState(struct DogObject *dog, s32 state);
void SetDogNextAnim(struct DogObject *dog, s32 slot, s32 animId);
void UpdateDogShadow(struct DogShadow *shadow);
void UpdateDogTan(struct DogTan *tan);
void ClaimDogTan(struct DogTan *tan, s32 dogIndex);
void CountDogSettleEvent(struct DogObject *dog, s32 stage);
void SetDogCommandedTrick(struct DogObject *dog, s32 trickIndex);
void ResetDogStat6(struct DogObject *dog);
void RequestDogTrick(struct DogObject *dog, s16 trickIndex, s32 skipTraining);
void RequestDogHeardReaction(struct DogObject *dog);
void UpdateDogVoiceReaction(struct DogObject *dog);
s32 GetDogActionTrickId(struct DogObject *dog);
struct ActionTrick *LookupActionTrick(u32 trickId, s32 variant);
void EnterChangedDogState(struct DogObject *dog);
void SetDogCurrentSpeeds(struct DogObject *dog);
void SetDogLookTargetAhead(struct DogObject *dog);
void SetDogLookAtTarget(struct DogObject *dog);
void SetDogLookAtCamera(struct DogObject *dog);
void UpdateDogStats(struct DogObject *dog);
BOOL IsDogStat3Or4Full(struct DogObject *dog);
void UpdateDogStatsPerSecond(struct DogObject *dog);
void UpdateDogStatsPerMinute(struct DogObject *dog);
BOOL IsSelectedOrFocusDog(struct DogObject *dog);
void SetDogCameraHoldByFocus(struct DogObject *dog);
void PlayDogAnimWithVariants(struct DogObject *dog, s32 slot, s32 animId, s32 firstVariant, s16 secondVariant,
                             u16 odds);
void SetDogFaceForCondition0(struct DogObject *dog);
void SetDogFaceForCondition1(struct DogObject *dog);
void SetDogFaceForCondition2(struct DogObject *dog);
void SetDogFaceForCondition3(struct DogObject *dog);
void SetDogFaceForCondition4(struct DogObject *dog);
void SetDogFaceForCondition5(struct DogObject *dog);
void SetDogFaceByCondition(struct DogObject *dog);
BOOL SetDogStateToPrev(struct DogObject *dog);
void AddAvoidOffset(Vec3 *target, Vec3 *pos, Vec3 *obstaclePos, s32 dirX, s32 dirZ, s32 targetDistance,
                    s32 targetDistanceSq, s32 radius);
BOOL TryStopDogRun(struct DogObject *dog);
BOOL SetDogDodgeState(void *dogObject, void *otherVec, s32 otherDogIndex);
void SetDogMoveTargetToPos(struct DogObject *dog);
void SetDogFaceTargetAhead(struct DogObject *dog);
void TurnDogFrontAxis(struct DogObject *dogObject, s32 angle);
void TurnDogTowardPos(struct DogObject *dog, Vec3 *pos, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis);
void SteerDogTowardTarget(struct DogObject *dog, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis, s32 deltaX,
                          s32 deltaZ, s32 distanceSq, s32 flags);
s32 ComputeDogItemScore(struct DogObject *dog, struct ItemObject *item);
s32 GetDogScoreLevel(struct DogObject *dog, s32 score);
s32 GetDogScoreLevelRow2(struct DogObject *dog, s32 score);
s32 GetDogScoreLevelRow3(struct DogObject *dog, s32 score);
s32 PickDogRandomLevelUpperRows(struct DogObject *dog);
s32 PickDogRandomLevel(struct DogObject *dog);
s32 GetDogConditionLevel(struct DogObject *dog);
s32 GetDogTargetItemLevel(struct DogObject *dog);
s32 GetDogSizeClass(struct DogObject *dog);
s32 PickDogHopSideAnim(void);
s32 GetDogRunAnim(struct DogObject *dog);
s32 PickDogJumpBOrCAnim(void);
s32 PickDogJumpDOrEAnim(void);
void StartDogBaseAnim(struct DogObject *dog);
void SetDogBaseAnimByLevel(struct DogObject *dog, s32 level);
void SetDogBaseAnim(struct DogObject *dog, s32 gait);
void SetDogBaseAnimByCondition(struct DogObject *dog);
void SetDogBaseAnimByScore(struct DogObject *dog, s32 score);
void SetDogBaseAnimByScoreRow3(struct DogObject *dog, s32 score);
void SetDogBaseAnimByItem(struct DogObject *dog);
void EaseDogTurnAngle(struct DogObject *dog, s32 turnAngle);
s32 UpdateDogWalkToTarget(struct DogObject *dog, s32 flags);
s32 AccelerateDogToTarget(struct DogObject *dog, s32 flags, s32 speedLevel);
void SetDogNearestPartner(struct DogObject *dog, s32 unused);
void UpdateDogKeepAway(struct DogObject *dog, Vec3 *threatPos, Vec3 *direction);
s32 GetDogFrontDistanceSquared(struct DogObject *dog, Vec3 *pos);
s32 PredictDogItemPos(struct DogObject *dog, struct ItemObject *item, Vec3 *pos, Vec3 *outPos, s16 *outKind);
void UpdateDogLookDirection(struct DogObject *dog);
s32 GetDogItemReaction(struct DogObject *dog, void *itemObject);
struct DogObject *GetDogTargetDog(struct DogObject *dog);
void *GetDogPartnerDog(struct DogObject *dog);
struct DogObject *GetDogOtherDog(struct DogObject *dog);
struct ItemObject *GetDogTargetItem(struct DogObject *dog);
struct MapToolEntry *GetDogTargetGroup9Entry(struct DogObject *dog);
struct MapToolEntry *GetDogTargetSpot(struct DogObject *dog);
BOOL IsDogTargetingCamera(struct DogObject *dog);
BOOL IsDogTargetNotRecent(struct DogObject *dog, s32 targetId);
void RemoveDogRecentItems(void);
void FinishDogTarget(struct DogObject *dog);
void SetDogTarget(struct DogObject *dog, s32 targetId);
void PickDogTargetDog(struct DogObject *dog, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void PickDogTargetItem(struct DogObject *dog, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void PickDogTargetSpot(struct DogObject *dog, s32 *bestScore, BOOL skipRecent, BOOL setLookPos);
void UpdateDogTarget(struct DogObject *dog, BOOL setLook);
void UpdateDogItemTarget(struct DogObject *dog);
void UpdateDogLookTarget(struct DogObject *dog);
BOOL IsDogCondition5High(struct DogObject *dog);
BOOL IsDogCondition3VeryHigh(struct DogObject *dog);
BOOL IsDogCondition3High(struct DogObject *dog);
BOOL TrySetDogConditionState(struct DogObject *dog, struct ItemObject *item);
BOOL TryStartDogTargetState(struct DogObject *dog, BOOL allowAll);
BOOL IsDogAnimFrame(struct DogObject *dog, s32 frame);
BOOL IsDogAnimFrameAtLeast(struct DogObject *dog, s32 frame);
BOOL IsDogAnimFrameAtMost(struct DogObject *dog, s32 frame);
BOOL IsDogAnimNearEnd(struct DogObject *dog, s32 margin);
BOOL IsDogAnimAtEnd(struct DogObject *dog);
BOOL IsDogLayerAnimFrameAtLeast(struct DogObject *dog, s32 layer, s32 frame);
BOOL IsDogLayerAnimAtEnd(struct DogObject *dog, s32 layer);
BOOL IsDogInCondition5(struct DogObject *dog);
BOOL IsDogInCondition4(struct DogObject *dog);
BOOL IsDogIdleInCondition5(struct DogObject *dog);
BOOL IsDogIdleInCondition4(struct DogObject *dog);
void *GetDogHeldItem(struct DogObject *dog);
void ShiftDogAndEndState(struct DogObject *dog);
void ShiftDogsAndEndStates(void);
BOOL IsDogReacting(struct DogObject *dog);
s32 GetDogBreedEarAnimId(struct DogObject *dog);
BOOL IsDogThreatenState(struct DogObject *dog);
BOOL IsDogUpState(struct DogObject *dog);
BOOL IsDogSwingFlingFrame(struct DogObject *dog);
s32 GetDogSwingIndex(struct DogObject *dog);
BOOL IsDogRunOrJumpState(struct DogObject *dog);
BOOL IsDogJumpState(struct DogObject *dog);
BOOL IsDogJustLanded(struct DogObject *dog);
BOOL IsDogSkippingItemContact(struct DogObject *dog);
BOOL IsDogInCatchWindow(struct DogObject *dog);
BOOL IsItemFarFromCamera(struct DogObject *dog, struct ItemObject *item, s32 shortRange);
BOOL RollDogCatch(struct DogObject *dog);
BOOL RollDogHighCatch(struct DogObject *dog);
BOOL IsDogInHighCatch(struct DogObject *dog);
BOOL IsDogInCatchJumpJ(struct DogObject *dog);
s32 GetDogCameraSkipBit(struct DogObject *dog);
s32 GetDogAbsentBit(struct DogObject *dog);
s32 GetDogKeepsGripBit(struct DogObject *dog);
s32 GetDogTakesHoldBit(struct DogObject *dog);
s32 GetDogTugsToyBit(struct DogObject *dog);
s32 GetDogKeepsSharedGripBit(struct DogObject *dog);
s32 GetDogBlocksItemDragBit(struct DogObject *dog);
void AddDogToFrontRow(struct DogObject *dog);
void RemoveDogFromFrontRow(struct DogObject *dog);
void SetDogLookTargetPair(struct DogObject *dog);
s32 SumDogScales(void);
void GetDogBodyPoint(struct DogObject *dog, Vec3 *outPos, s32 point);
BOOL IsDogCollidingWithDog(struct DogObject *dog, s32 otherIndex);
s32 FindCollidingDogAhead(struct DogObject *dog);
BOOL IsDogAtBoundary(struct DogObject *dog);
BOOL IsDogOnFloor(struct DogObject *dog);
BOOL IsDogAgainstObstacle(struct DogObject *dog);
BOOL PickNormalRandomState(struct DogObject *dog, s32 subPose);
BOOL PickLowStat7RandomState(struct DogObject *dog, s32 subPose);
BOOL PickMaxStat3RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition3RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition4RandomState(struct DogObject *dog, s32 subPose);
BOOL PickCondition5RandomState(struct DogObject *dog, s32 subPose);
BOOL PickHighStat2RandomState(struct DogObject *dog, s32 subPose);
BOOL PickTimedRandomState(struct DogObject *dog, s32 subPose);
s32 PickDogSubPoseConditionState(void *dogArg, s32 subPose);
s32 PickDogConditionState(void *dog);
void PickDogConditionStateForMode(void *dog);
void *GetOtherDog(struct DogObject *dog);
BOOL SetDogRoamState(struct DogObject *dog);
BOOL PickDogTargetState(struct DogObject *dog);
BOOL PickDogAtSpotState(struct DogObject *dog);
s32 TurnDogToCamera(void *dogArg);
void TurnDogRightOfCamera(struct DogObject *dog);
void TurnDogLeftOfCamera(struct DogObject *dog);
void TurnDogWideRightOfCamera(struct DogObject *dog);
void TurnDogWideLeftOfCamera(struct DogObject *dog);
BOOL PickDogRubState(struct DogObject *dog, s32 pose);
BOOL PickDogCondition45RubState(struct DogObject *dog, s32 pose);
BOOL SetDogRubState(struct DogObject *dog, s32 pose, u32 rubFrames);
BOOL PickDogSwipeState(struct DogObject *dog, s32 pose, u32 angle);
s32 GetSwipeSector(s32 pose, u32 angle);
BOOL IsDogKindReplaced(struct DogObject *dog);
BOOL IsMode11Settle2Dog(struct DogObject *dog);
BOOL IsMode11Settle4Dog(struct DogObject *dog);
BOOL ShouldDogFollowSwipe(struct DogObject *dog);
BOOL SetDogSwipeState(struct DogObject *dog, s32 pose);
s32 GetDogAnimSubPose(struct DogObject *dog);
s32 GetDogAnimPose(struct DogObject *dog);
BOOL SetDogActionTransition(struct DogObject *dog, BOOL isNinePose, s32 curPose, u32 commandIndex, u8 variant,
                            BOOL apply);
void RequestDogPoseCamera(struct DogObject *dog, s32 pose);
void RequestDogActionCamera(struct DogObject *dog, s32 pose);
BOOL IsDogPatternTrickAction(struct DogObject *dog);
void AdvanceDogAction13(struct DogObject *dog);
BOOL SetDogActionState(struct DogObject *dogArg, s32 subPose, struct ItemObject *item, BOOL apply);
BOOL SetDogSubPoseActionState(struct DogObject *dogArg, s32 subPose);
BOOL SetDogPoseActionState(struct DogObject *dogArg, s32 pose);
BOOL SetDogTouchActionState(struct DogObject *dog, s32 pose);
BOOL ClearDogOtherAction(struct DogObject *dog, s32 pose);
BOOL ClearDogOtherActionEx(struct DogObject *dog, s32 pose, BOOL giveState);
void ResetDogLook(struct DogObject *dog);
void ProcessDogEvent7(struct DogObject *dog);
void ProcessDogEvent8(struct DogObject *dog);
void ProcessDogEvent9(struct DogObject *dog);
void ProcessDogEvent10(struct DogObject *dog);
void ProcessDogEvent11(struct DogObject *dog);
void ProcessDogEvent12(struct DogObject *dog);
void ProcessDogEvent13(struct DogObject *dog);
void ProcessDogEvent14(struct DogObject *dog);
void ProcessDogEvent15(struct DogObject *dog);
void ProcessDogEvent16(struct DogObject *dog);
void ProcessDogEvent17(struct DogObject *dog);
void ProcessDogEvent18(struct DogObject *dog);
void ProcessDogEvent19(struct DogObject *dog);
void ProcessDogEvent20(struct DogObject *dog);
void ProcessDogEvent21(struct DogObject *dog);
void ProcessDogEvent22(struct DogObject *dog);
void ProcessDogEvent23(struct DogObject *dog);
void ProcessDogEvent24(struct DogObject *dog);
void ProcessDogEvent1(struct DogObject *dog);
void ProcessDogEvent2(struct DogObject *dog);
void ProcessDogEvent3(struct DogObject *dog);
void ProcessDogEvent4(struct DogObject *dog);
void ProcessDogEvent5(struct DogObject *dog);
BOOL CanDogReactToLead(struct DogObject *dog);
void StartDogWalkPulledDownSide(struct DogObject *dog, Vec3 *direction);
void ProcessDogEvent6(struct DogObject *dog);
BOOL ProcessDogEvent32(struct DogObject *dog);
BOOL StartRandomDogRopeItemRunHop(struct DogObject *dog);
BOOL ProcessDogEvent33(struct DogObject *dog);
BOOL StartDogItemState(struct DogObject *dog, struct ItemObject *item);
BOOL StartDogStat3State(struct DogObject *dog);
BOOL IsAnotherDogFocused(struct DogObject *dog);
BOOL IsDogOutOfFocus(struct DogObject *dog);
BOOL TryFocusTouchedDog(struct DogObject *dog, s32 stateBase);
s32 GetDogSideToCamera(struct DogObject *dog);
s32 GetDogTurnSideToCamera(struct DogObject *dog);
void ApplyDogTouchEffect(struct DogObject *dog);
BOOL TryStartDogTouchState(struct DogObject *dog, s32 stateBase, s32 pressMask, s32 holdMask);
BOOL TryStartDogCondition2State(struct DogObject *dog, s32 stateBase);
BOOL TryStartDogBodyTouchState(struct DogObject *dog);
BOOL TryStartDogSideTouchState(struct DogObject *dog);
BOOL SetDogEatFromTouchState(struct DogObject *dog, s32 stateBase);
BOOL DoesDogAcceptAction(struct DogObject *dog, s32 action, s32 actionArg);
void ClearDogAction(struct DogObject *dog);
void RequestDelayedDogAction(struct DogObject *dog, s32 action, s32 actionArg, s32 delay);
void RetryRefuseDownDogAction(struct DogObject *dog);
void RequestDogAction(struct DogObject *dog, s32 action, s32 actionArg);
void RequestDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg);
void SetDogAction(struct DogObject *dog, s32 action, s32 actionArg);
void SetDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg);
void SetOrRequestDogAction(struct DogObject *dog, s32 action, s32 actionArg);
BOOL TryStartDogActionState(struct DogObject *dog, s32 subPose);
BOOL TryStartDogAction(void *object, s32 subPose, BOOL canStart);
void GetDogViewSpot(struct DogObject *dog, Vec3 *spot, Vec3 *viewPos);
void GetDogFaceTargetPos(struct DogObject *dog, Vec3 *targetPos);
void PullDogByLead(struct DogObject *dog);
void NopDogHoldItem();
void NopDogJumpedRope();
void SetDogSavePending(struct DogObject *dog);
struct DogSaveData *GetDogSaveData(struct DogObject *dog);
void ShiftDogBedtime12Hours(struct DogObject *dog);
s32 GetDogScale(struct DogObject *dog);
s32 GetDogBodySize(struct DogObject *dog);
s32 GetDogBreed(struct DogObject *dog);
s32 GetDogVariant(struct DogObject *dog);
s32 GetDogSex(struct DogObject *dog);
void *GetDogNameText(struct DogObject *dog);
void *GetDogMapMark(struct DogObject *dog, s32 index);
s32 GetDogWornItemId(struct DogObject *dog);
void SetDogWornItemId(struct DogObject *dog, s32 itemId);
s32 GetDogTrait(struct DogObject *dog, s32 index);
void AddDogDriftStat(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogDriftStatFrom5(struct DogObject *dog, s32 index);
void AddDogDriftStatFrom5(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogStat(struct DogObject *dog, s32 index);
void SetDogStat(struct DogObject *dog, s32 index, s32 value);
void AddDogStat(struct DogObject *object, s32 index, s32 delta);
s32 GetDogSkill(struct DogObject *dog, s32 index);
void AddDogSkill(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogAgilitySkill(struct DogObject *dog, s32 index);
void AddDogAgilitySkill(struct DogObject *dog, s32 index, s32 delta);
s32 GetDogSettleProgress(struct DogObject *dog);
void SetDogSettleProgress(struct DogObject *dog, s32 progress);
BOOL DoesDogPassChance(struct DogObject *dog, s32 row);
s32 GetDogPoints(struct DogObject *dog);
void AddDogAndTrainerPoints(struct DogObject *dog, s32 points);
void AddDogCondition2Level(struct DogObject *dog, s32 delta);
void SetDogReactionLevel(struct DogObject *dog, s32 otherIndex, s32 level);
s32 PickDogReaction(struct DogObject *dog, struct DogObject *other);
s32 PickDogReactionAndAdjust(struct DogObject *dog, struct DogObject *other);
s32 PickDogPairReaction(void *dog, void *other);
s32 GetDogIndex(struct DogObject *dog);
void SetDogSubAnim3Held(struct DogObject *dog, BOOL isSet);
void RequestDogSubAnim3(struct DogObject *dog);
void GetDogFrontAxis(struct DogObject *dog, Vec3 *motion);
void GetDogSideAxis(struct DogObject *dog, Vec3 *motion);
void GetDogPos(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadPos(struct DogObject *dog, Vec3 *outPos);
void GetDogMouthPos(struct DogObject *dog, Vec3 *outPos);
void GetDogNeckPos(struct DogObject *dog, Vec3 *outPos);
void GetDogChestPos(struct DogObject *dog, Vec3 *outPos);
void GetDogWaistOffsetPos(struct DogObject *dog, Vec3 *outPos);
void GetDogWaistPos(struct DogObject *dog, Vec3 *outPos);
void GetDogTailOffsetPos(struct DogObject *dog, Vec3 *outPos);
void GetDogHeadFrontPos(struct DogObject *dog, Vec3 *outPos);
void GetDogLeftFootPos(struct DogObject *dog, Vec3 *outPos);
void GetDogRightFootPos(struct DogObject *dog, Vec3 *outPos);
void GetDogModelMtx(struct DogObject *dog, MtxFx43 *outMtx);
s32 GetDogKind(struct DogObject *dog);
void GetDogVelocity(struct DogObject *dog, Vec3 *outVelocity);
struct DogSoundEmitter *GetDogSoundEmitter(struct DogObject *dog);
s32 GetDogCollisionRadius(struct DogObject *dog);
s32 GetDogFrontRadius(struct DogObject *dog);
void SetDogEventValue(struct DogObject *dog, s32 value);
void SetDogEventValue2(struct DogObject *dog, s32 value);
void SetDogEventItemKind(struct DogObject *dog, s32 itemKind);
s32 GetDogEventValue(struct DogObject *dog);
void SetDogEventVelocity(struct DogObject *dog, Vec3 *velocity);
void SetDogEventPos(struct DogObject *dog, Vec3 *pos);
void SetDogPartnerIndex(struct DogObject *dog, s32 dogIndex);
s32 GetDogSignal(struct DogObject *dog);
void SetDogEventPos2(struct DogObject *dog, Vec3 *pos);
s32 GetDogTrickHeldFrames(struct DogObject *dog);
s32 GetDogBreedBodyType(struct DogObject *dog);
s32 GetDogBreedMouthSize(struct DogObject *dog);
s32 GetDogBreedTailKind(struct DogObject *dog);
s32 GetDogBrushType(struct DogObject *dog);
void GetDogJointMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointWorldMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void GetDogJointRotation(struct DogObject *dog, MtxFx43 *outMtx, s32 joint);
void RequestDogEvent(struct DogObject *dog, s32 event);
BOOL IsDogInPatternTrickState(struct DogObject *dog);
BOOL DoesDogTargetOrHoldItem(struct DogObject *dog);
BOOL IsDogStayFrontAction(struct DogObject *dog);
BOOL ReturnFalseDogItemUse(void);
void ClearDogReaction(struct DogObject *dog);
s32 GetDogTouchedSpot(struct DogObject *dog);
BOOL ShouldDogStopAttending(struct DogObject *dog);
BOOL IsDogOnSeesaw(struct DogObject *dog, s32 seesawIndex);
s32 GetDogCursorKind(struct DogObject *dog);
BOOL IsDogStateTimeUp(struct DogObject *dog);
BOOL IsDogItemTimeUp(struct DogObject *dog, struct ItemObject *item);
void StopDogMotion(struct DogObject *dog);
void StopDogMotionQuick(struct DogObject *dog);
void SetDogTurnMotion1C0(struct DogObject *dog);
void StopDogMotionSlow(struct DogObject *dog);
void SetDogTurnMotion(struct DogObject *dog);
void WalkSetDogTurnMotion111Decay668(struct DogObject *dog);
void SetDogTurnMotion200Decay668(struct DogObject *dog);
void SetDogCrawlAMotion(struct DogObject *dog);
void SetDogRunAMotion(struct DogObject *dog);
void SetDogSpeedClassMotion(struct DogObject *dog);
void SetDogRunDMotion(struct DogObject *dog);
void SetDogRunBMotion(struct DogObject *dog);
void SetDogRunCMotion(struct DogObject *dog);
void SetDogSlowRunBMotion(struct DogObject *dog);
void SetDogFixedSpeed180Motion(struct DogObject *dog);
void WalkSetDogFixedSpeed80Motion(struct DogObject *dog);
void SetDogFixedSpeed80Motion(struct DogObject *dog);
void SetDogTrotMotion(struct DogObject *dog);
void SetDogWalkMotion(struct DogObject *dog);
void SetDogSpeed56Motion(struct DogObject *dog);
void SetDogSpeed39Motion(struct DogObject *dog);
void SetDogSpeed72Motion(struct DogObject *dog);
void SetDogBackRunMotion(struct DogObject *dog);
void SetDogBackWalkMotion(struct DogObject *dog);
void SetDogSlowTurnMotion(struct DogObject *dog);
void SetDogTurnMotion120(struct DogObject *dog);
void SetDogTurnMotion111DecayB36(struct DogObject *dog);
void SetDogTurnMotion1C0DecayCD0(struct DogObject *dog);
void SetDogTurnMotion180DecayCD0(struct DogObject *dog);
void SetDogTurnMotion200DecayCD0(struct DogObject *dog);
void SetDogRunUpMotion(struct DogObject *dog);
void SetDogDashMotion(struct DogObject *dog);
void SetDogSlowRunUpMotion(struct DogObject *dog);
void SetDogSlowDashMotion(struct DogObject *dog);
void SetDogHopCMotion(struct DogObject *dog);
void SetDogSpeed20Motion(struct DogObject *dog);
void SetDogShortLeapMotion(struct DogObject *dog);
void SetDogMidLeapMotion(struct DogObject *dog);
void SetDogLongLeapMotion(struct DogObject *dog);
void SetDogTurnMotion200(struct DogObject *dog);
void SetDogTurnMotion111DecayCD0(struct DogObject *dog);
void StopDogMotion2(struct DogObject *dog);
void SetDogTurnMotion2(struct DogObject *dog);
void SetDogTurnMotion180(struct DogObject *dog);
void SetDogTurnMotion111Decay668(struct DogObject *dog);
void SetDogTurnMotion280(struct DogObject *dog);
void SetDogTurnMotionA0(struct DogObject *dog);
void SetDogCollision180Priority3(struct DogObject *dog);
void SetDogCollision180Priority2(struct DogObject *dog);
void SetDogCollision180Priority1(struct DogObject *dog);
void SetDogCollision100Priority0(struct DogObject *dog);
void SetDogWideCollisionPriority1(struct DogObject *dog);
void SetDogChaseItemCollision(struct DogObject *dog);
void SetDogCollisionRadius190(struct DogObject *dog);
void SetDogCollision160Priority2(struct DogObject *dog);
void SetDogCollision160Priority1(struct DogObject *dog);
void SetDogCollision80Priority1(struct DogObject *dog);
void SetDogCollision200Priority1(struct DogObject *dog);
void SetDogCollision200Priority2(struct DogObject *dog);
void SetDogCollision250Priority2(struct DogObject *dog);
void SetDogCollision100Priority2(struct DogObject *dog);
void SetDogCollision100Priority1(struct DogObject *dog);
void SetDogCollision90Priority0(struct DogObject *dog);
void SetDogCollision90Priority3(struct DogObject *dog);
void SetDogCollision90Priority5(struct DogObject *dog);
void SetDogCollision120Priority1(struct DogObject *dog);
void SetDogWideCollisionPriority0(struct DogObject *dog);
void SetDogCollision180Priority0(struct DogObject *dog);
void SetDogWideCollisionPriority3(struct DogObject *dog);
void SetDogWideCollisionPriority2(struct DogObject *dog);
void PairSetDogWideCollisionPriority2(struct DogObject *dog);
void SetDogCollision100Priority3(struct DogObject *dog);
void SetDogCollision66Priority1(struct DogObject *dog);
void AgilitySetDogCollision100Priority1(struct DogObject *dog);
void AddDogFrontVelocity(struct DogObject *dog, s32 speed);
BOOL AddDogFrontVelocityFromFrame(struct DogObject *dog, s32 frame, s32 speed);
BOOL AddDogFrontVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed);
BOOL AddDogFrontVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed);
void AddDogSideVelocity(struct DogObject *dog, s32 speed);
BOOL AddDogSideVelocityFromFrame(struct DogObject *dog, s32 firstFrame, s32 speed);
BOOL AddDogSideVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed);
BOOL AddDogSideVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed);
void UpdateDogCollisions(void);
void NopDogManagerCallback(void);
s32 GetTrickLessonResult(void);
struct Trick *GetDogTrickRecord(struct DogObject *dog, s32 slot);
void ClearDogTrickSlot(struct DogObject *dog, s32 slot);
void ClearDogTrickRecord(struct DogObject *dog, struct Trick *record);
void WriteNewTrickRecord(struct DogObject *dog);
void PassTrickLesson(struct DogObject *dog, BOOL fromVoice);
void FailTrickLesson(struct DogObject *dog);
s32 GetDogTrickState(struct DogObject *dog, s32 slot);
s32 GetDogLessonSlot(struct DogObject *dog);
void SetDogTrickCandidate(struct DogObject *dog, u32 trickId, s32 variant, s32 unusedArg);
void SetSettledDogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetMode11Settle2DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void SetMode11Settle4DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant);
void ClearDogTrickCandidate(struct DogObject *dog);
s32 FindDogTrickSlot(struct DogObject *dog, s32 trickId, s32 variant);
s32 FindNewTrickSlot(struct DogObject *dog);
void RefreshTrickVoiceMasks(struct DogObject *dog);
void AddDogTrickRecord(struct DogObject *dog);
s32 GetLearnedPatternTrickMask(struct DogObject *dog);
s32 GetDogLessonTrickId(struct DogObject *dog, BOOL matchPattern);
BOOL IsDogDoingTrick(struct DogObject *dog, s32 trickId);
BOOL IsDogDoingTrickVariant(struct DogObject *dog, s32 trickId, s32 variant);
BOOL IsDogDoingAnyTrick(struct DogObject *dog);
s32 GetDogTrickId(struct DogObject *dog);
s32 GetDogTrickVariant(struct DogObject *dog);
s32 GetDogCommandedSlot(struct DogObject *dog);
s32 GetDogTrickHoldFrames(struct DogObject *dog);
void IncrementDogTrickHeldFrames(struct DogObject *dog);
void StopDogEffects(void);
void StopDogPetOrTouchEffect(void);
void ComputeScreenPointPos(Vec3 *out, Vec3 *screenPos);
void ComputeDogPetEmitterPoints(struct DogObject *dog, Vec3 *upperPos, Vec3 *lowerPos);
void ComputeTouchPointPos(Vec3 *out);
void StartDogLessonEffect(struct DogObject *dog);
void StartDogPetEffect(void *object, s32 dogIndex, s32 kind, s32 slot, BOOL withEmitters);
void StartDogTouchEffect(s32 dogIndex, s32 slot);
BOOL IsDogTouchEffectActive(s32 dogIndex);
s32 GetDogEffectSlot(s32 dogIndex);
void DisableTrickVoice(void);
void EnableTrickVoice(void);
BOOL StartDogTrickLesson(struct DogObject *dog);
void UpdateDogVoiceAndEffects(void);
struct DogObject *GetDogObject(s32 dogIndex);
void SetDogNsbcaAnim(struct DogObject *dog, s32 animSlot, void *anmData, s32 resourceId, s32 startFrame, s16 frameStep,
                     s32 loopMode, s16 startMode, s16 blendFrames);
void UpdateDog(void *object);
void PoseDogFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 side);
void PoseDogLeftFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogRightFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 side);
void PoseDogLeftFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogRightFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 side);
void PoseDogLeftFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void PoseDogRightFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void StoreDogLeftHandPos(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void StoreDogRightHandPos(struct NNSG3dRS *model, MtxFx43 *jointMtx);
void MI_Copy48B(const void *pSrc, void *pDest);
void MTX_Identity43_(MtxFx43 *dst);
void MTX_RotY43_(MtxFx43 *dst, s32 sinVal, s32 cosVal);
s32 MTX_Scale43_(void *dst, s32 scaleX, s32 scaleY, s32 scaleZ);
s32 MTX_RotX43_(void *dst, s32 sinVal, s32 cosVal);
s32 MTX_RotZ43_(void *dst, s32 sinVal, s32 cosVal);

static inline s32 TryEndDogPairState_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, 1) != 0) {
        return 1;
    }
    if (TrySetDogConditionState(dog, 0) != 0) {
        return 1;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return 1;
    }
    if (otherDog) {
        return 0;
    }
    SetDogRoamState(dog);
    FinishDogTarget(dog);
    return 1;
}

static inline void SetDogStateByRandomLevel_inline(struct DogObject *dog) {
    s32 fieldMode;
    s32 level;

    fieldMode = gFieldSetup->mMode;
    if (fieldMode == FIELD_MODE_DISC_DOG_COMPE || fieldMode == FIELD_MODE_DOG_SHOW) {
        SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
        return;
    }
    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
            return;
        default:
            return;
    }
}

static inline s32 GetDogScaleSquared_inline(struct DogObject *dog) {
    s32 scale;
    s32 scale2;

    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED(scale2, scale);
}

static inline s32 TryStartDogPairBeside_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x10) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    dog->mEventValue = PickDogReaction(dog, target);
    SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
    return 1;
}

static inline s32 TryStartDogPairCall_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 4) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    SetDogState(dog, DOG_STATE_CALL_DOG);
    return 1;
}

static inline s32 TryStartDogPairFacingHop_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 8) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    SetDogState(dog, DOG_STATE_FACING_HOP);
    return 1;
}

static inline s32 TryStartDogPairCircle_inline(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 2) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    SetDogState(dog, DOG_STATE_CIRCLE);
    return 1;
}

static inline void SetDogStateByTrick_inline(struct DogObject *dog, s32 state) {
    u32 trickId;

    trickId = dog->mLessonTrickId;
    if (trickId >= 0x4f && trickId < 0x63) {
        SetDogState(dog, DOG_STATE_SIT_SING_NOTES);
        return;
    }
    SetDogState(dog, state);
}

static inline void TurnDogCameraRelative_inline(struct DogObject *dog, s32 facing) {
    switch (facing) {
        case 1:
            TurnDogToCamera(dog);
            break;
        case 2:
            TurnDogRightOfCamera(dog);
            break;
        case 3:
            TurnDogLeftOfCamera(dog);
            break;
        case 4:
            TurnDogWideRightOfCamera(dog);
            break;
        case 5:
            TurnDogWideLeftOfCamera(dog);
            break;
    }
}

static inline s32 TryStartDogPairChase_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, DOG_STATE_CHASE_RUN_FOR_SIZE);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, DOG_EVENT_FLEE_OWN_GAIT);
    return 1;
}

static inline s32 TryStartDogPairFlee_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, DOG_STATE_FLEE_RUN_FOR_SIZE);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, DOG_EVENT_CHASE_OWN_GAIT);
    return 1;
}

static inline s32 TryStartDogPairActionState_inline(struct DogObject *dog, struct DogObject *otherDog, s32 actionBit,
                                                    s32 state, s32 event) {
    if ((GetDogPairActionMask() & actionBit) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, state);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, event);
    return 1;
}

static inline void EndDogStateAtAnimEnd_inline(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

static inline s32 ScaleByDogSize(s32 value, void *dog) {
    s32 scale;

    scale = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED(scale, value);
}

static inline s32 IsDogHopStepOrSlipState_inline(s32 state) {
    if (state >= 0x259 && state <= 0x25f) {
        return 1;
    }
    return 0;
}

static inline s32 IsDogBesideAUState_inline(s32 state) {
    if (state >= 0x295 && state <= 0x299) {
        return 1;
    }
    return 0;
}

static inline u16 PickRandomBelow_inline(u16 limit) {
    struct DogManager *manager;
    s32 seed;

    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    manager->mRandomSeed = seed;
    return (u16) ((u32) (limit * (u16) seed) >> 0x10);
}

static inline BOOL TryStartDogStepCallOrHop(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return 0;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(dog, DOG_STATE_STEP_CALL_START);
            return 1;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
            return 1;
    }
    return 0;
}

static inline s32 IsDogChasingTarget_inline(struct DogObject *dog, s32 state, s32 targetId) {
    if (state >= 0x26c && state <= 0x26f && dog->mTargetId == targetId) {
        return 1;
    }
    return 0;
}

static inline s32 IsDogChasing_inline(struct DogObject *dog, s32 targetIndex) {
    s32 state;

    state = dog->mState;
    if (IsDogChasingTarget_inline(dog, state, targetIndex)) {
        return 1;
    }
    if (IsDogHopStepOrSlipState_inline(state)) {
        if (IsDogChasingTarget_inline(dog, dog->mPrevState, targetIndex)) {
            return 1;
        }
    }
    return 0;
}

static inline s32 TryStartDogStepPlay_inline(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x20) == 0) {
        return PickDogConditionState(dog);
    }
    if (!other) {
        return 0;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(dog, DOG_STATE_STEP_CALL_START);
            return 1;
        case 1:
            SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
            return 1;
        default:
            return 0;
    }
}

static inline u16 PickSeededRandom_inline(s32 *seed, s32 limit) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u32) (limit * (u16) next) >> 0x10;
}
