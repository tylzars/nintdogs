#pragma once

#include "sound_archive_setup.h"
#include "matrix_4x3_axis_inverse.h"

struct AgilityCamera;
struct FieldCamera;

#define CHAIN_ANCHOR_BOTH 2
#define CHAIN_ANCHOR_START 0
#define CHAIN_ANCHOR_END 1
#define CHAIN_ANCHOR_BOTH_END_FIRST 3

struct PointChain {
    /* 00 */ s32 mPointCount;
    /* 04 */ Vec3 *mPositions;
    /* 08 */ Vec3 *mVelocities;
    /* 0c */ BOOL *mPinned;
    /* 10 */ Vec3 *mPrevPositions;
    /* 14 */ s16 mAnchorMode;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mSegmentLength;
    /* 1c */ BOOL mEndsSwapped;
    /* 20 */ MtxFx43 mSegmentMtx[3];
};

void UpdateAgilityCamera(struct AgilityCamera *camera, struct FieldCamera *out);
void PrintAgilityCameraDebug(struct AgilityCamera *camera, s32 line);
void InitPointChain(struct PointChain *chain, NNSFndHeapHandle heap, s32 pointCount, s32 spacing);
void PlacePointChain(struct PointChain *chain, Vec3 *top);
void GetChainPointPos(void *object, s32 index, void *outArg);
void SetChainPointPos(void *object, s32 index, Vec3 *posArg);
void GetChainPointVelocity(struct PointChain *chain, s32 index, Vec3 *velocity);
void SetChainPointVelocity(struct PointChain *chain, s32 index, void *velocityArg);
void SetChainAnchorMode(void *object, s32 anchorMode);
void PinChainPoint(void *object, s32 index, void *posArg);
void UnpinChainPoint(struct PointChain *chain, s32 index);
void StoreChainPrevPositions(struct PointChain *chain);
void AddChainMoveToVelocity(struct PointChain *chain, s32 scale);
void MovePointChain(struct PointChain *chain, s32 decay, s32 gravity);
BOOL CollideChainFloor(struct PointChain *chain, s32 floorY, s32 friction);
BOOL CollideChainWall(struct PointChain *chain, s32 floorY, s32 radius);
BOOL CollideChainDog(struct PointChain *chain, s32 dogIndex, s32 margin);
BOOL IsDogTouchingChain(struct PointChain *chain, s32 dogIndex, s32 margin);
void ConstrainChainFromStart(struct PointChain *chain);

static inline void ScaleChainVector_inline(Vec3 *vec, s64 scale) {
    vec->x = MUL_FIXED12_ROUNDED(vec->x, scale);
    vec->y = MUL_FIXED12_ROUNDED(vec->y, scale);
    vec->z = MUL_FIXED12_ROUNDED(vec->z, scale);
}
