#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_020aa218.h"

struct Unk02111dac;
struct ItemObject;
struct Unk020b114cB;
void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveTreat(struct ItemObject *a0);
void EnterTreatState(struct ItemObject *item);
void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec);
void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct Unk020b114cB *rotation);
void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec);
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex);
void UpdateTreatFlight(struct ItemObject *item);
void UpdateTreatState(struct ItemObject *item);

struct Unk02111dac {
    /* 0 */ struct ItemPhysicsParams *mUnk_00;
};
