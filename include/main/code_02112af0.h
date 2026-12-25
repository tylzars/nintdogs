#pragma once

#include "DogCamera/camera_dog_search.h"

struct ItemObject;
struct RestRotation;

struct TrophyWork {
    /* 0 */ u32 mFlightFrames;
    /* 4 */ struct ParticleEmitter *mEmitter;
};

struct TrophyHeldParams {
    /* 0 */ struct ItemHeldParams mParams;
};

extern struct TrophyHeldParams gTrophyHeldParams;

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
