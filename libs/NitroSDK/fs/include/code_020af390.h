#pragma once

#include "matrix_4x3_axis_inverse.h"

struct NNSG3dRS;
struct ItemObject;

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
