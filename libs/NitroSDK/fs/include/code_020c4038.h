#pragma once

#include "code_020a7924.h"

struct RestRotation;

struct ToyBirdWork {
    /* 0 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 4 */ BOOL mRecordingPlayed;
};

struct PotWork {
    /* 00 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 04 */ s32 mMoney;
    /* 08 */ s32 mPrizeTier;
};

extern s32 gToyBirdOffsetZ;
extern s32 gToyBirdOffsetY;
extern struct ItemHeldParams gToyBirdCaughtParams;

void InitToyBirdItem(struct ItemObject *item, NNSFndHeapHandle heap);
void RemoveToyBirdItem(struct ItemObject *item);
void EnterToyBirdState(struct ItemObject *ptr);
void BounceToyBirdOffDog(struct ItemObject *item, Vec3 *push);
void BounceToyBirdOnFloor(struct ItemObject *item, Vec3 *normal, struct RestRotation *rotation);
void BounceToyBirdOffWall(struct ItemObject *item, Vec3 *normal);
void CatchOrFreeToyBird(struct ItemObject *item, s32 dogIndex);
void UpdateDraggedToyBird(struct ItemObject *item);
void UpdateToyBirdFlight(struct ItemObject *item);
void CollideToyBird(struct ItemObject *item);
void UpdateToyBirdState(struct ItemObject *item);
void InitPotAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemovePotItem(struct ItemObject *item);
void RollPotMoney(struct ItemObject *item);

static inline struct PotWork *GetItemPhysicsWork_inline(struct ItemObject *item) {
    return item->mWork;
}
