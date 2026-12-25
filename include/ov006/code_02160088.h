#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020c9720.h"

// field row kinds of the agility obstacles
#define AGILITY_KIND_HURDLE_A 1
#define AGILITY_KIND_HURDLE_B 2
#define AGILITY_KIND_TUNNEL 3
#define AGILITY_KIND_SEESAW 4
#define AGILITY_KIND_BAR_B 5
// obstacle results the dog states leave for one frame
#define AGILITY_RESULT_SEESAW_PASSED 5
#define AGILITY_RESULT_SEESAW_FAILED 6
#define AGILITY_RESULT_BAR_B_PASSED 7
#define AGILITY_RESULT_BAR_B_FAILED 8
#define AGILITY_RESULT_WRONG_ORDER 9
struct ParticleEmitter;
struct ModelObject;
struct AgilityHurdleA;
struct AgilityObstacle;

struct AgilityHurdleA {
    /* 00 */ s32 mFalling;
    /* 04 */ Vec3 mBarOffset;
    /* 10 */ Vec3 mBarVelocity;
    /* 1c */ s32 mKnockedDown;
    /* 20 */ s32 mSoundPlayed;
    /* 24 */ s32 mResetTimer;
    /* 28 */ struct ModelObject *mHurdle;
    /* 2c */ struct ModelObject *mBar;
};

struct AgilityObstacle {
    /* 00 */ struct ObjectNode mUnk_00;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unkov006_0215e870 *mPlacement;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 (*mUpdateCallback)();
    /* 2c */ void *mWork;
};

struct AgilityObjects {
    /* 00 */ s32 *mHeap;
    /* 04 */ struct GroupNode mRootNode;
    /* 28 */ FSArchive *mArchive;
    /* 2c */ struct AgilityObstacle *mObstacles[5][15];
};

extern char *gAgilityHurdleAPrefix;
extern struct AgilityObjects *data_ov006_02164260;

void PlaceAgilityTouchEmitter(struct ParticleEmitter *emitter);
s32 GetAgilityTimeLimit(void);
void GetAgilityTouchPos(Vec3 *outPos);
s32 GetAgilityStartedKind(void);
s32 GetAgilityStartedOrder(void);
s32 GetAgilityObstacleCount(void);
s32 GetAgilityObstacleResult(void);
s32 GetAgilityObstacleRadius(s32 kind, s32 isWide);
s32 IsAgilityHurdleAKnockedDown(s32 index);
void UpdateAgilityHurdleA(struct AgilityObstacle *obstacle);
void CollideAgilityHurdleA(struct AgilityObstacle *obstacle);
void InitAgilityHurdleA(struct AgilityObstacle *obstacle, s32 *heap, struct Unkov006_0215e870 *placement);

#include "matrix_4x3_basic_2.h"

struct AgilityHurdleB;
struct AgilitySeesaw;

struct AgilityHurdleB {
    /* 00 */ u16 mAngle;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mFalling[2];
    /* 0c */ Vec3 mBarOffsets[2];
    /* 24 */ Vec3 mBarVelocities[2];
    /* 3c */ s32 mKnockedDown[2];
    /* 44 */ s32 mSoundPlayed[2];
    /* 4c */ s32 mResetTimers[2];
    /* 54 */ struct ModelObject *mHurdle;
    /* 58 */ struct ModelObject *mBars[2];
};

struct AgilitySeesaw {
    /* 00 */ s32 mUpdateFrames;
    /* 04 */ s32 mIndex;
    /* 08 */ Vec3 mPivotPos;
    /* 14 */ s32 mTiltMax;
    /* 18 */ s32 mDogFrames;
    /* 1c */ s32 mTiltPerFrame;
    /* 20 */ s32 mAtMaxTilt;
    /* 24 */ s32 mAtMinTilt;
    /* 28 */ MtxFx43 mBoardMtx;
    /* 58 */ struct ModelObject *mBase;
    /* 5c */ struct ModelObject *mBoard;
};

extern char *gAgilityHurdleBPrefix;

struct DogVelocityVec;

struct DogVelocityVec {
    /* 0 */ Vec3 mVelocity;
    /* c */ s32 pad_0c[1];
};

extern char *gAgilitySeesawPrefix;
extern s32 gAgilityBarBJointIds[];
extern MtxFx43 gAgilityBarBMtxs[8];

struct DogObject;
struct AgilityBarB;
struct AgilityObstacleKinds;
struct Unkov006_02164264;

struct AgilityBarB {
    /* 00 */ s32 mUpdateFrames;
    /* 04 */ Vec3 mJointOffsets[8];
    /* 64 */ Vec3 mSwayVelocities[8];
    /* c4 */ struct ModelObject *mModel;
    /* c8 */ MtxFx43 mInvRotMtx;
};

struct AgilityObstacleKinds {
    /* 0 */ s32 mKinds[5];
};

extern char *gAgilityBarBPrefix;
extern char *gAgilityBarBJointNames[];
extern char *data_ov006_02163fd4;
extern char *gAgilityArchiveName;
extern struct Unkov006_02164264 *gAgiMap;
