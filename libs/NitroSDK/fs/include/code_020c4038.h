#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020aa218.h"

struct ToyBirdWork;
struct ItemObject;
struct RestRotation;
struct DogCamera;
struct ItemHeldParams;

extern s32 gToyBirdOffsetZ;
extern s32 gToyBirdOffsetY;
extern struct ItemHeldParams gToyBirdCaughtParams;

void RollPotMoney(struct ItemObject *item);
void NopRemovePotItem(struct ItemObject *item);
void InitPotDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void UpdateToyBirdState(struct ItemObject *item);
void CollideToyBird(struct ItemObject *item);
void UpdateToyBirdFlight(struct ItemObject *item);
void UpdateDraggedToyBird(struct ItemObject *item);
void CatchOrFreeToyBird(struct ItemObject *item, s32 dogIndex);
void BounceToyBirdOffWall(struct ItemObject *item, Vec3 *normal);
void BounceToyBirdOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation);
void BounceToyBirdOffDog(struct ItemObject *item, Vec3 *push);
void EnterToyBirdState(struct ItemObject *ptr);
void RemoveToyBirdItem(struct ItemObject *item);
void InitToyBirdItem(struct ItemObject *item, NNSFndHeapHandle heap);
struct ToyBirdWork {
    /* 0 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 4 */ s32 mRecordingPlayed;
};
