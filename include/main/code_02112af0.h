#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020aa218.h"

struct Motion;
struct ParticleEmitter;
struct ItemObject;
struct Unk020b114cB;
struct DogCamera;
struct TrophyWork;
struct ItemHeldParams;
struct TrophyHeldParams;
struct SPLManager;

struct TrophyWork {
    /* 0 */ struct SPLManager *mFlightFrames;
    /* 4 */ struct ParticleEmitter *mEmitter;
};

struct TrophyHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct TrophyHeldParams gTrophyHeldParams;

s32 ComputeTimeOfDay(s32 mode);
void SetToonTableWrapper(void *table);
void UpdateMoveLevel(s32 *moveLevel, Vec3 *motion, s32 speedShift, s32 addBonus, s32 bonusShift);
void UpdateTrophyState(struct ItemObject *item);
void CollideTrophy(struct ItemObject *item);
void UpdateTrophyFlight(struct ItemObject *item);
void CatchTrophyOnDogTouch(struct ItemObject *item, s32 dogIndex);
void BounceTrophyOffWall(struct ItemObject *item, Vec3 *push);
void BounceTrophyOnFloor(struct ItemObject *item, Vec3 *push, struct Unk020b114cB *restRotation);
void PushTrophyOffDog(struct ItemObject *item, Vec3 *push);
void EnterTrophyState(struct ItemObject *object);
void RemoveTrophyItem(struct ItemObject *item);
void InitTrophyBRItem(struct ItemObject *item, s32 *heap);
void InitTrophySVItem(struct ItemObject *item, s32 *heap);
void InitTrophyGDItem(struct ItemObject *item, s32 *heap);
void InitTrophyItem(struct ItemObject *item, s32 *heap, s32 kind);
void UpdateBallCState(struct ItemObject *item);
void UpdateBallCFlight(struct ItemObject *item);
void NopCatchBallC(void);
void BounceBallCOffWall(struct ItemObject *item, Vec3 *push);
void BounceBallCOnFloor(struct ItemObject *item, Vec3 *push);
void PushBallCOffDog(struct ItemObject *item, Vec3 *push);
void InitBallCItem(struct ItemObject *item, NNSFndHeapHandle heap);
s32 GetPianoCameraDog(struct ItemObject *item);
void UpdatePianoItemSound(struct ItemObject *item);
