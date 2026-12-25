#pragma once

#include "sound_archive_setup.h"
#include "DogCamera/camera_dog_search.h"
#include "matrix_4x3_axis_inverse.h"

struct ItemObject;
struct RestRotation;

struct DollHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

struct PhysicsItemHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

struct DollWork {
    /* 000 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 004 */ s32 mNodeIds[6];
    /* 01c */ BOOL mStarted[6];
    /* 034 */ MtxFx43 mNodeMtxs[6];
    /* 154 */ Vec3 mNodePositions[6];
    /* 19c */ Vec3 mTipOffsets[6];
    /* 1e4 */ s16 *mNodeLengths;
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

extern u8 *gDollNodeNames[];
extern struct DollNodeLengths gDollNodeLengths[];
extern struct DollHeldParams gDollHeldParams;
extern struct ItemPhysicsParams gShoeEPhysicsParams[];
extern struct ItemPhysicsParams gEarthPhysicsParams[];
extern struct ItemPhysicsParams gTissuePhysicsParams[];
extern struct ItemPhysicsParams gMoaiPhysicsParams[];
extern struct ItemPhysicsParams gMeteoPhysicsParams[];
extern struct ItemPhysicsParams gCameraPhysicsParams[];
extern struct ItemPhysicsParams gTBearPhysicsParams[];
extern struct ItemPhysicsParams gGoldPhysicsParams[];
extern struct ItemPhysicsParams gDiamondPhysicsParams[];
extern struct ItemPhysicsParams gPhotoFramePhysicsParams[];
extern struct ItemPhysicsParams gItemPhysicsParamsFromBookA[];

extern struct PhysicsItemHeldParams gPhysicsItemHeldParams;
extern struct ItemPhysicsParams gItemPhysicsParams[];
extern struct ItemPhysicsParams gBoneBPhysicsParams[];
extern struct ItemPhysicsParams gBoneCPhysicsParams[];
extern struct ItemPhysicsParams gBoneDPhysicsParams[];
extern struct ItemPhysicsParams gTwigPhysicsParams[];
extern struct ItemPhysicsParams gShuttlePhysicsParams[];
extern struct ItemPhysicsParams gBoxIAPhysicsParams[];
extern struct ItemPhysicsParams gBoxIBPhysicsParams[];
extern struct ItemPhysicsParams gBoxICPhysicsParams[];
extern struct ItemPhysicsParams gBottlePhysicsParams[];
extern struct ItemPhysicsParams gShoeAPhysicsParams[];
extern struct ItemPhysicsParams gShoeBPhysicsParams[];
extern struct ItemPhysicsParams gShoeCPhysicsParams[];
extern struct ItemPhysicsParams gShoeDPhysicsParams[];

void RemovePhysicsItem(struct ItemObject *item);
void EnterPhysicsItemState(struct ItemObject *item);
void BouncePhysicsItemOffDog(struct ItemObject *item, Vec3 *push);
void BouncePhysicsItemOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation);
void BouncePhysicsItemOffWall(struct ItemObject *item, Vec3 *push);
void CatchOrFreePhysicsItemOnDogTouch(struct ItemObject *item, s32 dogIndex);
void TurnShuttleAround(struct ItemObject *item);
void UpdateHeldPhysicsItem(struct ItemObject *item);
void UpdateDraggedPhysicsItem(struct ItemObject *item);
void UpdatePhysicsItemFlight(struct ItemObject *item);
void CollidePhysicsItem(struct ItemObject *item);
void UpdatePhysicsItemState(struct ItemObject *item);
void InitShuttleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoxIAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoxIBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoxICItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBoneDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitTwigItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBottleItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitShoeEItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitEarthItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitTissueItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMoaiItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitMeteoItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitCameraItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitTBearItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitGoldItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitDiamondItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPhotoFrameItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitBookAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitDollItem(struct ItemObject *item, s32 *heap, s32 kind, s32 physicsRow, s32 dollKind);
void InitAlienItem(struct ItemObject *item, s32 *heap);
void InitTDollItem(struct ItemObject *item, s32 *heap);
void RemoveDollItem(struct ItemObject *item);
void EnterDollState(struct ItemObject *object);
void BounceDollOffDog(struct ItemObject *item, Vec3 *push);
void BounceDollOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation);
void BounceDollOffWall(struct ItemObject *item, Vec3 *push);
void CatchOrFreeDollOnDogTouch(struct ItemObject *item, s32 dogIndex);
void UpdateDollFlight(struct ItemObject *item);
void CollideDoll(struct ItemObject *item);
void UpdateDollState(struct ItemObject *item);
