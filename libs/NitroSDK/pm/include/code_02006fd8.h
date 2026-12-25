#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "fixed_vector_math_4.h"
#include "code_02093754.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"
#include "screen_data_unpack.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

extern const s16 gDogEffectFrames7[8];
extern const s16 gDogEffectFrames11[12];

struct NsbcaAnim;
struct SizedTextCanvas;
struct RTCDate;
struct RTCTime;
struct ClockAndTouch;
void GetTouchData(TPData *samples, s32 count);
s32 UploadTextCanvas(struct SizedTextCanvas *canvas, s32 tileX, s32 tileY);
BOOL IsRtcDateValid(struct RTCDate *date);
BOOL IsRtcTimeValid(struct RTCTime *time);
void StoreRtcReading(RTCResult result, void *arg);
s32 ReadRtcDateAndTime(struct RTCDate *date, struct RTCTime *time);
struct ClockAndTouch *InitClockAndTouch(NNSFndHeapHandle heap);
s32 UpdateClockAndTouch(void);

#include "render_object_resources_2.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207cf7c.h"

struct DogLayer0Anim;
struct ParticleEmitter;
struct DogObject;
struct Unk02027b28B;
struct DogSaveData;
struct Motion;
struct NNSSndSeqPlayer;
struct DogSoundEmitter;
struct CircleWipeState;

struct ActionTrickTable {
    /* 000 */ struct ActionTrick *mTrickVariants[79];
    /* 13c */ struct ActionTrick *mSharedVariants;
};

struct ActionTrick {
    /* 0 */ u16 mShowTrickCode;
    /* 2 */ u8 mValue;
    /* 3 */ u8 mPriority;
    /* 4 */ u8 mIsNinePose;
    /* 5 */ u8 mTargetPose;
    /* 6 */ s16 mSamePoseState;
    /* 8 */ s16 mFinalState;
};

struct DogLayer0Anim {
    /* 0 */ u16 mAnimDataId;
    /* 2 */ s16 mBlendFrames;
    /* 4 */ s8 mSpeed;
    /* 5 */ s8 mStartMode;
    /* 6 */ s8 mTurnAnimPair;
    /* 7 */ s8 mSubPose;
};

extern void (*gDogEmitter51Callbacks[])(struct ParticleEmitter *);
extern void (*gEmitter109Point2Callbacks[])(struct ParticleEmitter *);
extern void (*gEmitter109Point1Callbacks[])(struct ParticleEmitter *);
extern void (*gEmitter109Point0Callbacks[])(struct ParticleEmitter *);
extern void (*gEmitter108Point2Callbacks[])(struct ParticleEmitter *);
extern void (*gEmitter108Point1Callbacks[])(struct ParticleEmitter *);
extern void (*gEmitter108Point0Callbacks[])(struct ParticleEmitter *);
extern struct ActionTrick gTrick58Variants[2];
extern struct ActionTrick gTrick62Variants[2];
extern struct ActionTrick gTrick30Variants[2];
extern struct ActionTrick gTrick34Variants[2];
extern struct ActionTrick gTrick39Variants[2];
extern struct ActionTrick gTrick19Variants[2];
extern struct ActionTrick gTrick21Variants[2];
extern struct ActionTrick gTrick55Variants[2];
extern struct ActionTrick gTrick56Variants[2];
extern struct ActionTrick gTrick57Variants[2];
extern struct ActionTrick gTrick59Variants[2];
extern struct ActionTrick gTrick60Variants[2];
extern struct ActionTrick gTrick27Variants[2];
extern struct ActionTrick gTrick22Variants[2];
extern struct ActionTrick gTrick64Variants[2];
extern struct ActionTrick gTrick20Variants[2];
extern struct ActionTrick gTrick53Variants[2];
extern struct ActionTrick gTrick28Variants[2];
extern struct ActionTrick gNoTrickVariants[2];
extern struct ActionTrick gTrick41Variants[2];
extern struct ActionTrick gTrick69Variants[2];
extern struct ActionTrick gTrick70Variants[2];
extern struct ActionTrick gTrick75Variants[2];
extern struct ActionTrick gTrick76Variants[2];
extern struct ActionTrick gTrick68Variants[2];
extern struct ActionTrick gTrick54Variants[2];
extern struct ActionTrick gTrick40Variants[2];
extern struct ActionTrick gTrick61Variants[2];
extern struct ActionTrick gTrick26Variants[2];
extern struct ActionTrick gTrick67Variants[2];
extern struct ActionTrick gTrick73Variants[2];
extern struct ActionTrick gTrick65Variants[2];
extern struct ActionTrick gTrick50Variants[3];
extern struct ActionTrick gTrick51Variants[3];
extern struct ActionTrick gTrick74Variants[3];
extern struct ActionTrick gTrick52Variants[3];
extern struct ActionTrick gTrick24Variants[3];
extern struct ActionTrick gTrick25Variants[3];
extern struct ActionTrick gTrick6Variants[3];
extern struct ActionTrick gTrick29Variants[3];
extern struct ActionTrick gTrick31Variants[3];
extern struct ActionTrick gTrick32Variants[3];
extern struct ActionTrick gTrick33Variants[3];
extern struct ActionTrick gTrick14Variants[3];
extern struct ActionTrick gTrick36Variants[3];
extern struct ActionTrick gTrick37Variants[3];
extern struct ActionTrick gTrick38Variants[3];
extern struct ActionTrick gTrick47Variants[3];
extern struct ActionTrick gTrick3Variants[3];
extern struct ActionTrick gTrick43Variants[3];
extern struct ActionTrick gTrick8Variants[3];
extern struct ActionTrick gTrick44Variants[3];
extern struct ActionTrick gTrick45Variants[3];
extern struct ActionTrick gTrick63Variants[3];
extern struct ActionTrick gTrick9Variants[3];
extern struct ActionTrick gTrick46Variants[3];
extern struct ActionTrick gTrick23Variants[3];
extern struct ActionTrick gTrick13Variants[3];
extern struct ActionTrick gTrick42Variants[3];
extern struct ActionTrick gTrick4Variants[3];
extern struct ActionTrick gTrick49Variants[3];
extern struct ActionTrick gTrick18Variants[3];
extern struct ActionTrick gTrick17Variants[3];
extern struct ActionTrick gTrick5Variants[3];
extern struct ActionTrick gTrick7Variants[3];
extern struct ActionTrick gTrick66Variants[4];
extern struct ActionTrick gTrick1Variants[4];
extern struct ActionTrick gTrick71Variants[4];
extern struct ActionTrick gTrick72Variants[4];
extern struct ActionTrick gTrick77Variants[4];
extern struct ActionTrick gTrick15Variants[4];
extern struct ActionTrick gTrick16Variants[4];
extern struct ActionTrick gTuneTrickVariants[4];
extern struct ActionTrick gTrick78Variants[5];
extern struct ActionTrick gTrick10Variants[5];
extern struct ActionTrick gTrick12Variants[5];
extern struct ActionTrick gTrick48Variants[5];
extern struct ActionTrick gTrick11Variants[7];
extern struct ActionTrick gTrick35Variants[9];
extern struct ActionTrick gTrick2Variants[10];
extern struct ActionTrickTable gDogTrickVariantTables;
extern struct DogLayer0Anim gDogMainAnims[612];

struct Motion {
    /* 00 */ Vec3 mVelocity;
    /* 0c */ Vec3 mPos;
    /* 18 */ MtxFx43 mRotation;
};

struct DogSoundEmitter {
    /* 00 */ s32 mPlayerCount;
    /* 04 */ u16 mLoopFlags;
    /* 06 */ u16 mRefreshFlags;
    /* 08 */ u16 mStartFlags;
    /* 0a */ u16 mBusyFlags;
    /* 0c */ s16 mSeqArcNos[3];
    /* 12 */ s16 mSoundIndices[3];
    /* 18 */ struct NNSSndSeqPlayer *mPlayers[3];
    /* 24 */ s16 mDogIndex;
    /* 26 */ u16 mVolumeIndex;
    /* 28 */ u16 mEventValue;
    /* 2a */ u16 mRequestValueFlags;
    /* 2c */ s32 mRequestValues[3];
    /* 38 */ s32 mPitches[3];
    /* 44 */ Vec3 mPos;
    /* 50 */ s32 mAnimDataIds[3];
    /* 5c */ s32 mSoundEventIndices[3];
    /* 68 */ s32 mPrevAnimFrames[3];
    /* 74 */ s32 mIsReversed[3];
    /* 80 */ s16 mPatternTrick;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mPatternFrames;
    /* 88 */ u16 mPatternIndex;
    /* 8a */ u16 mPatternLimit;
};

extern NNSGfdVramTransferTask *gVramTransferQueue;

struct SizedTextCanvas *CreateTextCanvas(NNSFndHeapHandle heap, s32 widthTiles, s32 heightTiles, s32 colorMode);
BOOL QueueResPlttTransfer(NNSG3dResTex *tex);
BOOL QueueResTexTransfer(NNSG3dResTex *tex);
NNSGfdVramTransferTask **ClearVramTransferQueuePointer(void);
NNSGfdVramTransferTask **CreateVramTransferQueue(NNSFndHeapHandle heap);
void StartShrinkingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY);
void StartGrowingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY);
void StartShrinkingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount);
void StartGrowingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount);
void UpdateShrinkingCircleWipe(struct CircleWipeState *wipe);
void UpdateGrowingCircleWipe(struct CircleWipeState *wipe);
void InitSubCircleWipe(void);
void InitCircleWipe(struct CircleWipeState *wipe, s32 useWindows);
void SetCircleWipeWindowLine(struct CircleWipeState *wipe, s32 line);
void SetShrinkingWipeBrightness(struct CircleWipeState *wipe);
void SetGrowingWipeBrightness(struct CircleWipeState *wipe);

extern void (*gDogFloorEmitterCallbacks[])(struct ParticleEmitter *);

extern Vec3 gEmitterRightOffset;
extern Vec3 gEmitterLeftOffset;
extern Vec3 gEmitterAboveOffset;
extern void (*gLeftOfDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gAboveDogEmitterCallbacks[])(struct ParticleEmitter *);

extern void (*gDogEmitter16Callbacks[])(struct ParticleEmitter *);
extern void (*gRightOfDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gEmitter50Point1Callbacks[])(struct ParticleEmitter *);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"

struct CameraView;
struct UnlockEntry;
struct PendingMessage;
struct Unk020a72f0B;
struct Unk020e85f4B;
struct ItemKey;

struct Unk020e85f4B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct ItemKey {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mItemId;
};

struct PendingMessage {
    /* 0 */ u16 mFileIndex;
    /* 2 */ s16 mIsMainScreen;
    /* 4 */ s32 mMessageId;
};

struct FieldCamera;

struct ObjectNode {
    /* 00 */ u8 mNodeKind;
    /* 01 */ u8 mListFlags;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct ObjectNode *mPrev;
    /* 0c */ struct ObjectNode *mNext;
    /* 10 */ struct ObjectNode *mFirstChild;
    /* 14 */ void (*mUpdateCallback)();
    /* 18 */ void (*mDrawCallback)();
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
    /* 070 */ s32 mTouchPosEnabled;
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
        /* 086 */ struct Unk020e85f4B mTouchHistory[3];
    };
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s32 mTouchMoveX;
    /* 098 */ s32 mTouchMoveY;
    /* 09c */ Vec3 mTouchPos;
    /* 0a8 */ Vec3 mPrevTouchPos;
    /* 0b4 */ u16 mUnk_b4;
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
        /* 10e */ struct Unk020e85f4B mUnk_10eB;
    };
    union {
        struct {
            /* 112 */ s16 mNamedDogIndex;
            /* 114 */ s16 mNamedTrickIndex;
        };
        /* 112 */ struct Unk020e85f4B mUnk_112B;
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

struct ProfileId {
    /* 0 */ s32 mFirstWord;
    /* 4 */ s32 mSecondWord;
};

struct UnlockEntry {
    /* 0 */ struct ProfileId mSenderId;
    /* 8 */ u8 mSenderMac[0x6];
    /* e */ s8 mSource;
    /* f */ s8 mItemIndex;
};

struct Unk020ea1a0 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

extern struct FieldControl *gFieldControl;

struct Unk0200ccc4Z;
struct MapToolPoint;
struct MapToolPath;
struct DogCamera;
struct DogCameraIdle;
struct DogCameraMode3State;
struct ModelObject;
struct MatAnim;
struct ModelRes;
struct Unk020ca970;
struct FieldModel;
struct DollNodeLengths;
struct ItemPhysicsParams;
struct Field;
struct AnimFrameState;

struct MapToolPoint {
    /* 00 */ Vec3 mPos;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mKind;
    /* 28 */ u8 pad_28[0x1c];
};

struct MapToolPath {
    /* 0 */ s16 mFirstPointIndex;
    /* 2 */ s16 mPointCount;
    /* 4 */ u8 pad_04[0x20];
};

struct CameraView {
    /* 00 */ Vec3 mPos;
    /* 0c */ Vec3 mTarget;
    /* 18 */ Vec3 mUp;
    /* 24 */ s32 mFov;
};

#define DOG_CAMERA_MODE3_HOLD 0
#define DOG_CAMERA_MODE3_ITEM 1
#define DOG_CAMERA_MODE3_DOGS 2
struct DogCameraMode3State {
    /* 0 */ s16 mNextState;
    /* 2 */ s16 mState;
    /* 4 */ s16 mPrevState;
};

struct DogCameraIdle {
    /* 0 */ s32 mIdleTimer;
    /* 4 */ s16 mShotTimer;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mIsIdle;
};

struct DogCamera {
    /* 00 */ struct CameraView mView;
    /* 28 */ s32 mMode;
    /* 2c */ s32 mNextMode;
    /* 30 */ s32 mNextState;
    /* 34 */ s32 mState;
    /* 38 */ s32 mPrevState;
    /* 3c */ s16 mNextDogIndex;
    /* 3e */ s16 mDogIndex;
    /* 40 */ s16 mPrevDogIndex;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mNextBlendKind;
    /* 48 */ s32 mBlendKind;
    /* 4c */ s32 mCutRequested;
    /* 50 */ s16 mTargetEaseTimer;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ Vec3 mEaseStartTarget;
    union {
        /* 60 */ struct DogCameraIdle mIdle;
        /* 60 */ struct DogCameraMode3State mUnk_60B;
    };
    /* 6c */ s32 mIsHeld;
    /* 70 */ s32 mFieldViewPending;
    /* 74 */ u16 mCircleAngle;
    /* 76 */ s16 mPrevItemKind;
};

struct ModelObject {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ struct Model *mModel;
    /* 20 */ u16 mModelFlags;
    /* 22 */ u8 mPolygonId;
    /* 23 */ u8 mAlpha;
    /* 24 */ Vec3 mScale;
    /* 30 */ Vec3 mPos;
    /* 3c */ MtxFx43 mModelMtx;
    /* 6c */ s16 mNsbcaAnimCount;
    /* 6e */ s16 mNsbtaAnimCount;
    /* 70 */ s16 mNsbtpAnimCount;
    /* 72 */ s16 mNsbmaAnimCount;
    /* 74 */ struct NsbcaAnim *mNsbcaAnims;
    /* 78 */ struct MatAnim *mNsbtaAnims;
    /* 7c */ struct MatAnim *mNsbtpAnims;
    /* 80 */ struct MatAnim *mNsbmaAnims;
    /* 84 */ u16 mMatId;
    /* 86 */ u16 mShpId;
};

struct ViewerDog {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mAnmKind;
};

struct ModelRes {
    /* 00 */ void *mName;
    /* 04 */ u16 mFlags;
    /* 06 */ u16 mUnk_06;
    /* 08 */ NNSG3dResFileHeader *mResFile;
    /* 0c */ void *mResMdl;
    /* 10 */ NNSFndLink mLink;
};

struct Unk020ca970 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResFileHeader *mUnk_08;
};

struct FieldModel {
    /* 00 */ struct ModelObject mModelObject;
    /* 88 */ s32 mRecordPending;
    /* 8c */ void *mMatRecordBuffer;
};

struct DollNodeLengths {
    /* 0 */ s16 mLengths[6];
};

struct ItemPhysicsParams {
    /* 00 */ s32 mMotionParams[5];
    /* 14 */ s32 mGripThickness;
    /* 18 */ s32 mShadowScale;
    /* 1c */ s32 mRadius;
    /* 20 */ Vec3 mHalfExtents;
    /* 2c */ s32 mGripLength;
    /* 30 */ s32 mFaceThrowRollParams[12];
    /* 60 */ u8 mUprightAxis;
    /* 61 */ u8 pad_61[0x3];
    /* 64 */ s32 mGripOffsetKind;
    /* 68 */ s32 mHoldKind;
};

struct Field {
    /* 00 */ struct FieldModel *mModel;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mFieldIndex;
    /* 08 */ s32 mScale;
    /* 0c */ s32 mRadius;
    /* 10 */ s32 mOffsetZ;
    /* 14 */ s32 mBaseRadius;
    /* 18 */ struct ModelRes *mModelRes;
    /* 1c */ struct ModelRes *mVrModelRes;
    /* 20 */ void *mNsbca;
    /* 24 */ void *mNsbma;
    /* 28 */ void *mVrNsbca;
};

extern struct Field *gField;

#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"

struct WanderPoint;
struct MapToolGroup;
struct ItemStatus;
struct DogTrickVoices;
struct DogTrickPatterns;
struct Unk02074364B;
struct SoundEmitter;
struct Unk020ca530;
struct FieldDogSlot;
struct Model;
struct ItemObject;
struct MapToolData;
struct DogManager;
struct FieldSetup;
struct DogCounters;
struct DogTan;
struct DogShadow;
struct DogLoader;

struct WanderPoint {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s16 mEnabled;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ Vec3 mPos;
    /* 2c */ Vec3 mVelocity;
};

struct MapToolGroup {
    /* 0 */ s16 mFirstIndex;
    /* 2 */ s16 mCount;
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
        /* 0b7 */ s8 mWalkStopKindS;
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

struct ItemStatus {
    /* 00 */ s16 mNextHolderIndex;
    /* 02 */ s16 mNextSecondHolderIndex;
    /* 04 */ s16 mState;
    /* 06 */ s16 mPrevUpdateState;
    /* 08 */ s16 mKind;
    /* 0a */ s16 mCategory;
    /* 0c */ s16 mHolderIndex;
    /* 0e */ s16 mSecondHolderIndex;
    /* 10 */ s16 mControlIndex;
    /* 12 */ u16 mPlacedFrames;
    /* 14 */ u16 mActiveFrames;
    /* 16 */ u16 mContactTimer;
    /* 18 */ u16 mFreeFrames;
    /* 1a */ s16 mReactionOverride;
    /* 1c */ s32 mMoveLevel;
    /* 20 */ s32 mShadowScale;
};

struct DogTrickVoices {
    /* 0 */ struct VoicePattern mVoices[20];
};

struct DogTrickPatterns {
    /* 0 */ u8 mPatterns[20][0x40];
};

struct Unk02074364B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02074364B *mUnk_10;
};

struct SoundEmitter {
    /* 00 */ s32 mPlayerCount;
    /* 04 */ u16 mLoopFlags;
    /* 06 */ u16 mRefreshFlags;
    /* 08 */ u16 mStartFlags;
    /* 0a */ u16 mReservedFlags;
    /* 0c */ s16 mSeqArcNos[3];
    /* 12 */ s16 mSoundIndices[3];
    /* 18 */ struct NNSSndSeqPlayer *mPlayers[3];
    /* 24 */ u16 mKind;
    /* 26 */ u16 mRequestValueFlags;
    /* 28 */ s32 mRequestValues[3];
    /* 34 */ s32 mPitches[3];
    /* 40 */ s32 mVolumes[3];
};

struct AnimFrameState {
    /* 0 */ u8 mPlayMode;
    /* 1 */ u8 mEndFlags;
    /* 2 */ s16 mStartFrame;
    /* 4 */ s16 mFrameCount;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mSpeed;
    /* c */ s32 mFrameIndex;
};

struct MatAnim {
    /* 00 */ struct AnimFrameState mPlayMode;
    /* 10 */ u16 mKind;
    /* 12 */ u16 mUnk_12;
    /* 14 */ NNSG3dRenderObj *mRenderObj;
    /* 18 */ NNSG3dAnmObj *mAnmObj;
    /* 1c */ NNSG3dResTex *mTexture;
};

struct Unk020ca530 {
    /* 00 */ struct ObjectNode mUnk_00;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48[0x30];
    /* 78 */ struct ItemObject *mUnk_78[12];
    /* a8 */ struct ItemObject *mUnk_a8;
};

struct FieldDogSlot {
    /* 0 */ u16 mFlags;
    /* 2 */ u16 mDogIndex;
    /* 4 */ void *mSaveData;
    /* 8 */ u8 (*mTrickVoices)[0x13c];
    /* c */ u8 (*mTrickPatterns)[0x40];
    /* 10 */ s16 mReactionLevel;
    /* 12 */ u8 pad_12[0x2];
};

struct ModelNode {
    /* 0 */ struct NsbcaAnim *mAssignedAnim;
    /* 4 */ struct NsbcaAnim *mAnim;
    /* 8 */ void (*mNodeCallback)(struct NNSG3dRS *, MtxFx43 *);
};

struct Model {
    /* 00 */ struct ModelRes *mModelRes;
    /* 04 */ NNSG3dRenderObj mRenderObj;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x2];
    /* 5c */ struct ModelNode *mNodes;
    /* 60 */ MtxFx43 *mBlendMtxs;
};

struct ItemObject {
    /* 000 */ struct ModelObject mModelObject;
    /* 088 */ s16 mItemIndex;
    /* 08a */ s16 mNextState;
    /* 08c */ struct ItemStatus mStatus;
    /* 0b0 */ struct Motion mMotion;
    /* 0f8 */ s32 mRadius;
    /* 0fc */ Vec3 mHalfExtents;
    /* 108 */ s32 mFaceWeights[6];
    /* 120 */ s32 mHitRadius;
    /* 124 */ s32 mGripThickness;
    /* 128 */ s32 mGripLength;
    /* 12c */ s32 mGripOffsetKind;
    /* 130 */ MtxFx43 mGripMtx;
    /* 160 */ u8 mUprightAxis;
    /* 161 */ u8 pad_161[0x1];
    /* 162 */ s16 mHoldEaseTimer;
    /* 164 */ s32 mPrevUsedGrip;
    /* 168 */ s32 mHoldKind;
    /* 16c */ s32 mContactFlags;
    /* 170 */ Vec3 mPrevPos;
    /* 17c */ Vec3 mPosCopy;
    /* 188 */ s32 mIsHolderNotified;
    /* 18c */ struct ItemObject *mShadow;
    /* 190 */ struct SoundEmitter mSound;
    /* 1dc */ u16 mUnk_1dc;
    /* 1de */ u8 pad_1de[0x2];
    /* 1e0 */ struct Unk020a72f0B *mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mArcName;
    /* 1f0 */ void (*mRemoveCallback)(struct ItemObject *);
    /* 1f4 */ void (*mEnterStateCallback)(struct ItemObject *);
    /* 1f8 */ void (*mUpdateStateCallback)(struct ItemObject *);
    /* 1fc */ void (*mPlaceCallback)(struct ItemObject *);
    /* 200 */ void (*mMoveLevelCallback)(struct ItemObject *);
    /* 204 */ void (*mSoundCallback)(struct ItemObject *);
    /* 208 */ void (*mDisplayCallback)(struct ItemObject *);
    /* 20c */ void (*mPreDrawCallback)(struct ItemObject *);
    /* 210 */ s32 (*mDebugCallback)();
    /* 214 */ void *mWork;
};

struct MapToolData {
    /* 00 */ s32 pad_00[5];
    /* 14 */ void *mEntries;
    /* 18 */ struct MapToolPath *mPaths;
    /* 1c */ struct MapToolPoint *mPathPoints;
    /* 20 */ struct MapToolGroup *mEntryGroups;
};

struct DateTimeStamp {
    union {
        struct {
            /* 0 */ s32 mLowWord;
            /* 4 */ s32 mHighWord;
        };
        /* 0 */ u8 mBytes[8];
    };
};

struct Trick {
    /* 00 */ u16 mId;
    /* 02 */ u16 mCount;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    union {
        struct {
            /* 08 */ u8 mSecond;
            /* 09 */ u8 mMinute;
            /* 0a */ u8 mHour;
            /* 0b */ u8 mDay;
            /* 0c */ u8 mMonth;
            /* 0d */ u8 mYear;
            /* 0e */ u8 mUnk_0e;
            /* 0f */ u8 mUnk_0f;
        };
        /* 08 */ struct DateTimeStamp mLastLessonStamp;
    };
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mName[0xb];
    /* 28 */ u8 mVariantVotes[0x14];
};

struct TimeStamp {
    /* 00 */ s32 mClockOffsetLow;
    /* 04 */ s32 mClockOffsetHigh;
    /* 08 */ u8 mMacAddress[6];
    /* 0e */ u8 mSecond;
    /* 0f */ u8 mMinute;
    /* 10 */ u8 mHour;
    /* 11 */ u8 mDay;
    /* 12 */ u8 mMonth;
    /* 13 */ u8 mYear;
};

struct DogOwnerTag {
    /* 0 */ struct ProfileId mProfileId;
    /* 8 */ u16 mSerial;
    /* a */ u16 mRandomTag;
};

struct DogContestRecord {
    /* 0 */ s16 mClass;
    /* 2 */ s16 mPlace;
    /* 4 */ s16 mWinStreak;
};

struct DogReactionRecord {
    /* 00 */ struct DogOwnerTag mOwnerTag;
    /* 0c */ u16 mBaseReactionLevel;
    /* 0e */ u16 mReactionLevel;
    union {
        /* 10 */ u8 mTimeStamp[8];
        /* 10 */ struct DateTimeStamp mUnk_10B;
    };
};

struct DogSaveData {
    /* 000 */ u16 mBreed;
    /* 002 */ u8 mVariant;
    /* 003 */ u8 mSex;
    /* 004 */ u16 mUnk_04;
    /* 006 */ s16 mWornItemId;
    /* 008 */ s32 mScale;
    /* 00c */ s32 mBodySize;
    /* 010 */ u8 mTraits[4];
    /* 014 */ u8 mSexLiking;
    /* 015 */ u8 pad_15[0x3];
    /* 018 */ s16 mStats[0x12];
    /* 03c */ s16 mDriftStatBases[10];
    /* 050 */ s16 mDriftStats[11];
    /* 066 */ s16 mVoiceId;
    /* 068 */ s16 mDiscDogClass;
    /* 06a */ s16 mAgilityClass;
    /* 06c */ s16 mDogShowClass;
    /* 06e */ s8 mLessonCount;
    /* 06f */ s8 mLessonMax;
    /* 070 */ s16 mLastItemId;
    /* 072 */ u8 mSettleProgress;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mBedtimeMinute;
    /* 075 */ u8 mBedtimeHour;
    /* 076 */ u16 mWalkStepMax;
    /* 078 */ u16 mName[8];
    /* 088 */ s16 mCondition2Level;
    /* 08a */ s8 mContestCount;
    /* 08b */ u8 pad_8b[0x5];
    /* 090 */ struct Trick mTricks[0x14];
    /* 540 */ s32 mMapMarks[0x40];
    union {
        struct {
            /* 640 */ struct ProfileId mOwnerID;
            /* 648 */ u16 mDogSerial;
            /* 64a */ u16 mSerialRandom;
        };
        /* 640 */ struct DogOwnerTag mOwnerTag;
    };
    /* 64c */ u16 mCameraTargetSeconds;
    /* 64e */ u16 mPoints;
    /* 650 */ struct DogReactionRecord mReactionRecords[16];
    /* 7d0 */ struct DogContestRecord mDiscDogRecord;
    /* 7d6 */ u8 pad_7d6[0x2];
    /* 7d8 */ struct DogContestRecord mAgilityRecord;
    /* 7de */ u8 pad_7de[0x2];
    /* 7e0 */ struct DogContestRecord mDogShowRecord;
    /* 7e6 */ u8 pad_7e6[0x2];
    /* 7e8 */ u16 mFriendTricks[8];
    /* 7f8 */ struct TimeStamp mContestStamp;
    /* 80c */ u8 pad_80c[0x28];
    /* 834 */ struct TimeStamp mWalkStamp;
    /* 848 */ struct TimeStamp mLessonStamp;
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
    /* 0038 */ u16 mUpdateFrames3;
    /* 003a */ u16 mUpdateFrames60;
    /* 003c */ u16 mUpdateFrames3600;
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

struct FieldSetup {
    /* 00 */ u16 mMode;
    /* 02 */ u16 mOverlayEntry;
    /* 04 */ u16 mFieldKind;
    /* 06 */ s16 mCompeKind;
    /* 08 */ s16 mCompeClass;
    /* 0a */ s16 mCourseLevel;
    /* 0c */ s16 mLastActivity;
    /* 0e */ s16 mDogIndex;
    /* 10 */ s16 mItemId;
    /* 12 */ s16 mIsActivityDone;
    /* 14 */ s16 mStat7;
    /* 16 */ s16 mIsNetPlayed;
    /* 18 */ s16 mListItemId;
    /* 1a */ s16 mEventKind;
    /* 1c */ s16 mGuestDogIndex;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct FieldDogSlot mDogSlots[3];
};

extern struct FieldSetup *gFieldSetup;
struct ParticleList;
struct EffectSystem;
struct ParticleFileHeader;
struct Unk021444acB;
struct SPLManager;
struct ParticleInstance;
struct ParticleResource;
struct ParticleTexture;

struct ParticleList {
    /* 0 */ void *mFront;
    /* 4 */ s32 mCount;
};

struct ParticleEmitter {
    /* 00 */ struct ParticleEmitter *mNext;
    /* 04 */ struct ParticleEmitter *mPrev;
    /* 08 */ struct ParticleList mParticles;
    /* 10 */ struct ParticleList mChildParticles;
    /* 18 */ struct ParticleResource *mResource;
    union {
        /* 1c */ s32 mFlags;
        struct {
            /* 1c */ u32 mEnding : 1;
            /* 1c */ u32 mEmissionStopped : 1;
            /* 1c */ u32 mPaused : 1;
            /* 1c */ u32 mHidden : 1;
            /* 1c */ u32 mStarted : 1;
        };
    };
    /* 20 */ Vec3 mPosition;
    /* 2c */ Vec3 mParticleShift;
    /* 38 */ u16 mAge;
    /* 3a */ s16 mEmitFraction;
    /* 3c */ Vec3s16 mDirection;
    /* 42 */ u16 mUnk_42;
    /* 44 */ s32 mRadius;
    /* 48 */ s32 mHalfLength;
    /* 4c */ s32 mDirectionSpeed;
    /* 50 */ s32 mAxisSpeed;
    /* 54 */ s32 mSizeScale;
    /* 58 */ u16 mLife;
    /* 5a */ u16 mColor;
    /* 5c */ u8 mEmitInterval;
    /* 5d */ u8 mAlpha;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ Vec3s16 mAxisX;
    /* 66 */ Vec3s16 mAxisY;
    /* 6c */ void (*mUpdateCallback)(struct ParticleEmitter *);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk021444acB {
    /* 0 */ void *(*mAlloc)(u32);
    /* 4 */ struct ParticleList mActiveEmitters;
};

struct EffectSystem {
    /* 00 */ struct SPLManager *mManager;
    /* 04 */ void *mParentHeap;
    /* 08 */ NNSFndHeapHandle mHeap;
    /* 0c */ struct ParticleFileHeader *mResourceFile;
};

struct SPLManager {
    /* 00 */ struct Unk021444acB mAllocAndEmitters;
    /* 0c */ struct ParticleList mFreeEmitters;
    /* 14 */ struct ParticleList mFreeParticles;
    /* 1c */ struct ParticleResource *mResources;
    /* 20 */ struct ParticleTexture *mTextures;
    /* 24 */ u16 mResCount;
    /* 26 */ u16 mTexCount;
    /* 28 */ u16 mMaxEmitters;
    /* 2a */ u16 mMaxParticles;
    /* 2c */ u32 mPolygonIDMin : 6;
    /* 2c */ u32 mPolygonIDMax : 6;
    /* 2d */ u32 mPolygonIDCurrent : 6;
    /* 2e */ u32 mPolygonIDFix : 6;
    /* 2f */ u32 mUnk_2f_0 : 8;
    /* 30 */ s32 mMiscPolygonAttr;
    /* 34 */ struct ParticleEmitter *mRenderStateEmitter;
    /* 38 */ MtxFx43 *mRenderStateViewMatrix;
};

extern void (*gEmitter50Point0Callbacks[])(struct ParticleEmitter *);
extern struct EffectSystem *gEffects;

static inline s32 IsDogChasingTarget_inline(struct DogObject *dog, s32 state, s32 targetId) {
    if (state >= 0x26c && state <= 0x26f && dog->mTargetId == targetId) {
        return 1;
    }
    return 0;
}

static inline s32 PushAboveFloor_inline(struct ItemObject *item, s32 floorY, Vec3 *offset) {
    s32 height;

    height = item->mMotion.mPos.y;
    if (height < floorY) {
        offset->y = offset->y + (floorY - height);
        return 1;
    }
    return 0;
}

static inline void SetItemScale_inline(struct ItemObject *item, s32 value) {
    Vec3 *scale;

    scale = &item->mModelObject.mScale;
    scale->x = value;
    scale->y = value;
    scale->z = value;
}
