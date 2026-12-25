#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020aa218.h"

struct ItemPhysicsWork;
struct ItemObject;
struct RestRotation;
void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveTreat(struct ItemObject *a0);
void EnterTreatState(struct ItemObject *item);
void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec);
void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct RestRotation *rotation);
void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec);
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex);
void UpdateTreatFlight(struct ItemObject *item);
void UpdateTreatState(struct ItemObject *item);

struct ItemPhysicsWork {
    /* 0 */ struct ItemPhysicsParams *mPhysicsParams;
};
