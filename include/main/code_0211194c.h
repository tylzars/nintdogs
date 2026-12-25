#pragma once

#include "code_02071e20.h"

struct ItemObject;
struct RestRotation;

struct ItemPhysicsWork {
    /* 0 */ struct ItemPhysicsParams *mPhysicsParams;
};

void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveTreat(struct ItemObject *item);
void EnterTreatState(struct ItemObject *item);
void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec);
void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct RestRotation *rotation);
void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec);
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex);
void UpdateTreatFlight(struct ItemObject *item);
void UpdateTreatState(struct ItemObject *item);
