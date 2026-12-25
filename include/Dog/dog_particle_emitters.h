#pragma once

#include "Graphics/view_node_tree.h"

struct ParticleEmitter;
struct DogObject;

#define EFFECT_EAT_BISCUIT 0x6a
#define EFFECT_EAT_JERKY 0x6b

#define DOG_EMITTER_ANCHOR_WORLD 0
#define DOG_EMITTER_ANCHOR_MOUTH 3
#define DOG_EMITTER_ANCHOR_CYLINDER 5

#define MAP_GROUP_FOCUS_POINT 0
#define MAP_GROUP_BOX_COLLIDERS 6
#define MAP_GROUP_SPHERE_COLLIDERS 7
#define MAP_GROUP_SEESAWS 8
#define MAP_GROUP_OBSTACLES 9
#define MAP_GROUP_AVOID_POINTS 10
#define MAP_GROUP_SPOTS 0xb
#define MAP_GROUP_LEAD_QUEUE_PATH 0xe
#define MAP_GROUP_CAMERA_VIEWS 0xf
#define MAP_GROUP_TIME_LIMITS 0x11

struct MapToolEntry {
    /* 00 */ u16 mType;
    /* 02 */ u16 mRotX;
    /* 04 */ u16 mRotY;
    /* 06 */ u16 mRotZ;
    /* 08 */ Vec3 mPos;
    /* 14 */ Vec3 mScale;
// mParam to mThirdParam differ by group (9: course order; 0x11: time limits);
// collision groups use mScale as a size.
    /* 20 */ s32 mParam;
    /* 24 */ s32 mSecondParam;
    /* 28 */ s32 mThirdParam;
    /* 2c */ s32 mKindIndex;
    /* 30 */ s32 mKind;
    /* 34 */ s32 mIsReversed;
    /* 38 */ s32 mIsSecondReversed;
    /* 3c */ s32 mLinkedIndex;
};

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

struct MapToolData {
    /* 00 */ s32 pad_00[5];
    /* 14 */ void *mEntries;
    /* 18 */ struct MapToolPath *mPaths;
    /* 1c */ struct MapToolPoint *mPathPoints;
    /* 20 */ struct MapToolGroup *mEntryGroups;
};

extern void (*gRightOfDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gLeftOfDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gAboveDogEmitterCallbacks[])(struct ParticleEmitter *);
extern void (*gDogEmitter16Callbacks[])(struct ParticleEmitter *);
extern void (*gDogEmitter15Callbacks[])(struct ParticleEmitter *);
extern void (*gDogFloorEmitterCallbacks[])(struct ParticleEmitter *);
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

extern Vec3 gEmitterRightOffset;
extern Vec3 gEmitterLeftOffset;
extern Vec3 gEmitterAboveOffset;
extern void (*gEmitter50Point1Callbacks[])(struct ParticleEmitter *);

extern void (*gEmitter50Point0Callbacks[])(struct ParticleEmitter *);

void ResetDogEmitterSlots(void *owner);
void UpdateDogEmitters(struct DogObject *dog);
s32 FindDogEmitterSlot(struct DogObject *dog, s32 resourceId, s32 anchor);
s32 CreateDogEmitter(void *owner, s32 resourceId, s32 sizeMode, s32 axisMode, s32 anchor, s16 size, Vec3 *axisOffset,
                     Vec3 *offset, s32 killParticles);
s32 CreateDogSizedEmitter(void *owner, s32 resourceId, s32 anchor, void *offset, s32 killParticles);
void DeleteDogEmitter(void *owner, s32 slot);
void DeleteDogEmitterByResource(void *dog, s32 resourceId, s32 anchor);
void DeleteAllDogEmitters(struct DogObject *dog);
void SetupEmitterAtViewOffset(struct DogObject *dog, struct ParticleEmitter *emitter, Vec3 *basePos, Vec3 *viewOffset);
void SetupDog0Emitter15(struct ParticleEmitter *emitter);
void SetupDog1Emitter15(struct ParticleEmitter *emitter);
void SetupDog2Emitter15(struct ParticleEmitter *emitter);
void SetupDog0Emitter50Point0(struct ParticleEmitter *emitter);
void SetupDog1Emitter50Point0(struct ParticleEmitter *emitter);
void SetupDog2Emitter50Point0(struct ParticleEmitter *emitter);
void SetupDog0Emitter50Point1(struct ParticleEmitter *emitter);
void SetupDog1Emitter50Point1(struct ParticleEmitter *emitter);
void SetupDog2Emitter50Point1(struct ParticleEmitter *emitter);
void SetupDogEmitterAbove(s32 dogIndex, struct ParticleEmitter *emitter);
void SetupEmitterAboveDog0(struct ParticleEmitter *emitter);
void SetupEmitterAboveDog1(struct ParticleEmitter *emitter);
void SetupEmitterAboveDog2(struct ParticleEmitter *emitter);
void SetupDogEmitterOnLeft(s32 dogIndex, struct ParticleEmitter *emitter);
void SetupEmitterLeftOfDog0(struct ParticleEmitter *emitter);
void SetupEmitterLeftOfDog1(struct ParticleEmitter *emitter);
void SetupEmitterLeftOfDog2(struct ParticleEmitter *emitter);
void SetupDogEmitterOnRight(s32 dogIndex, struct ParticleEmitter *emitter);
void SetupEmitterRightOfDog0(struct ParticleEmitter *emitter);
void SetupEmitterRightOfDog1(struct ParticleEmitter *emitter);
void SetupEmitterRightOfDog2(struct ParticleEmitter *emitter);
void SetupDog0Emitter16(struct ParticleEmitter *emitter);
void SetupDog1Emitter16(struct ParticleEmitter *emitter);
void SetupDog2Emitter16(struct ParticleEmitter *emitter);
void SetupDogEmitter108(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter);
void SetupDog0Emitter108Point0(struct ParticleEmitter *emitter);
void SetupDog1Emitter108Point0(struct ParticleEmitter *emitter);
void SetupDog2Emitter108Point0(struct ParticleEmitter *emitter);
void SetupDog0Emitter108Point1(struct ParticleEmitter *emitter);
void SetupDog1Emitter108Point1(struct ParticleEmitter *emitter);
void SetupDog2Emitter108Point1(struct ParticleEmitter *emitter);
void SetupDog0Emitter108Point2(struct ParticleEmitter *emitter);
void SetupDog1Emitter108Point2(struct ParticleEmitter *emitter);
void SetupDog2Emitter108Point2(struct ParticleEmitter *emitter);
void SetupDogEmitter109(s32 dogIndex, s32 pointKind, struct ParticleEmitter *emitter);
void SetupDog0Emitter109Point0(struct ParticleEmitter *emitter);
void SetupDog1Emitter109Point0(struct ParticleEmitter *emitter);
void SetupDog2Emitter109Point0(struct ParticleEmitter *emitter);
void SetupDog0Emitter109Point1(struct ParticleEmitter *emitter);
void SetupDog1Emitter109Point1(struct ParticleEmitter *emitter);
void SetupDog2Emitter109Point1(struct ParticleEmitter *emitter);
void SetupDog0Emitter109Point2(struct ParticleEmitter *emitter);
void SetupDog1Emitter109Point2(struct ParticleEmitter *emitter);
void SetupDog2Emitter109Point2(struct ParticleEmitter *emitter);
void SetupDog0FloorEmitter(struct ParticleEmitter *emitter);
void SetupDog1FloorEmitter(struct ParticleEmitter *emitter);
void SetupDog2FloorEmitter(struct ParticleEmitter *emitter);
void SetupDog0Emitter51(struct ParticleEmitter *emitter);
void SetupDog1Emitter51(struct ParticleEmitter *emitter);
void SetupDog2Emitter51(struct ParticleEmitter *emitter);
