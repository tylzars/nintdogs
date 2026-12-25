#pragma once

#include "matrix_4x3_basic_2.h"

struct ItemObject;
struct NNSG3dRS;

struct RopeItemWork {
    /* 000 */ Vec3 mPoints[11];
    /* 084 */ Vec3 mVelocities[11];
    /* 108 */ BOOL mPrevSweeping;
    /* 10c */ BOOL mDogPassed[3];
    /* 118 */ BOOL mDogHit[3];
};

extern const u8 gRopeJoint08Name[];
extern const u8 gRopeJoint05Name[];
extern const u8 gRopeJoint04Name[];
extern const u8 gRopeJoint09Name[];
extern const u8 gRopeJoint02Name[];
extern const u8 gRopeJoint01Name[];
extern const u8 gRopeJoint06Name[];
extern const u8 gRopeJoint03Name[];
extern const u8 gRopeJoint07Name[];
extern const u8 gRopeJoint10Name[];

s32 CollideItemLongReach(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                         void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)());
BOOL RequestItemHide(struct ItemObject *item);
BOOL RequestItemAwaitTouch(struct ItemObject *item);
BOOL RequestItemDrag(struct ItemObject *item);
BOOL RequestItemFree(struct ItemObject *item);
BOOL RequestItemDogCatch(struct ItemObject *item, s32 dogIndex);
BOOL RequestItemDogHold(struct ItemObject *item);
BOOL RequestItemPenGrab(struct ItemObject *item, s32 eventValue);
BOOL RequestStringToyPenGrab(struct ItemObject *item, s32 eventValue);
BOOL RequestItemDragGrab(struct ItemObject *item, s32 eventValue, s32 dogIndex);
BOOL RequestItemDogsGrab(struct ItemObject *item, s32 eventValue, s32 otherDogIndex);
void SetRopeSegmentMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx, s32 segment);
void SetRopeSegment0Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment1Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment2Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment3Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment4Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment5Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment6Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment7Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment8Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void SetRopeSegment9Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx);
void GetRopeItemPoint1Pos(struct ItemObject *item, Vec3 *outPos);
void InitRopeItem(struct ItemObject *item, s32 *heap);
