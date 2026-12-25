#pragma once

#include "types.h"
#include "code_02071e20.h"
#define CHAIN_ANCHOR_BOTH 2
#define CHAIN_ANCHOR_START 0
#define CHAIN_ANCHOR_END 1
#define CHAIN_ANCHOR_BOTH_END_FIRST 3
struct FieldCamera;
struct PointChain;
struct Unk020b8774B;
struct AgilityCamera;

extern s32 gAgilityFollowBlendPerSpeed;
extern s32 gAgilityFollowBlendBase;
extern s32 gAgilityFollowBlendMax;

void ConstrainChainFromStart(struct PointChain *chain);
BOOL IsDogTouchingChain(struct PointChain *chain, s32 dogIndex, s32 margin);
BOOL CollideChainDog(struct PointChain *chain, s32 dogIndex, s32 margin);
BOOL CollideChainWall(struct PointChain *chain, s32 floorY, s32 radius);
BOOL CollideChainFloor(struct PointChain *chain, s32 floorY, s32 friction);
void MovePointChain(struct PointChain *chain, s32 decay, s32 gravity);
void AddChainMoveToVelocity(struct PointChain *chain, s32 scale);
void StoreChainPrevPositions(struct PointChain *chain);
void UnpinChainPoint(struct PointChain *chain, s32 index);
void PinChainPoint(void *object, s32 index, void *posArg);
void SetChainAnchorMode(void *object, s32 anchorMode);
void SetChainPointVelocity(struct PointChain *chain, s32 index, void *velocityArg);
void GetChainPointVelocity(struct PointChain *chain, s32 index, Vec3 *outArg);
void SetChainPointPos(void *object, s32 index, Vec3 *posArg);
void GetChainPointPos(void *object, s32 index, void *outArg);
void PlacePointChain(struct PointChain *chain, Vec3 *top);
void InitPointChain(struct PointChain *chain, NNSFndHeapHandle heap, s32 pointCount, s32 spacing);
void PrintAgilityCameraDebug(struct AgilityCamera *camera, s32 line);
void UpdateAgilityCamera(struct AgilityCamera *camera, struct FieldCamera *out);
