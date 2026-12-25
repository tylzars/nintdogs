#pragma once

#include "code_02071e20.h"
#include "code_020b23f4.h"

struct ItemObject;
struct RestRotation;

struct TrophyWork {
    /* 0 */ struct SPLManager *mFlightFrames;
    /* 4 */ struct ParticleEmitter *mEmitter;
};

struct TrophyHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct TrophyHeldParams gTrophyHeldParams;

void UpdatePianoItemSound(struct ItemObject *item);
s32 GetPianoCameraDog(struct ItemObject *item);
void InitBallCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void PushBallCOffDog(struct ItemObject *item, Vec3 *push);
void BounceBallCOnFloor(struct ItemObject *item, Vec3 *push);
void BounceBallCOffWall(struct ItemObject *item, Vec3 *push);
void NopCatchBallC(void);
void UpdateBallCFlight(struct ItemObject *item);
void UpdateBallCState(struct ItemObject *item);
void InitTrophyItem(struct ItemObject *item, s32 *heap, s32 kind);
void InitTrophyGDItem(struct ItemObject *item, s32 *heap);
void InitTrophySVItem(struct ItemObject *item, s32 *heap);
void InitTrophyBRItem(struct ItemObject *item, s32 *heap);
void RemoveTrophyItem(struct ItemObject *item);
void EnterTrophyState(struct ItemObject *object);
void PushTrophyOffDog(struct ItemObject *item, Vec3 *push);
void BounceTrophyOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation);
void BounceTrophyOffWall(struct ItemObject *item, Vec3 *push);
void CatchTrophyOnDogTouch(struct ItemObject *item, s32 dogIndex);
void UpdateTrophyFlight(struct ItemObject *item);
void CollideTrophy(struct ItemObject *item);
void UpdateTrophyState(struct ItemObject *item);
void UpdateMoveLevel(s32 *moveLevel, Vec3 *motion, s32 speedShift, BOOL addBonus, s32 bonusShift);
void SetToonTableWrapper(void *table);
s32 ComputeTimeOfDay(s32 mode);
