#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "matrix_4x3_basic_2.h"

struct ItemObject;

void DodgeHeliCatch(struct ItemObject *item, s32 dogIndex);
void BounceHeliOffWall(struct ItemObject *item, Vec3 *pushVec);
void BounceHeliOnFloor(struct ItemObject *item, Vec3 *pushVec, MtxFx43 *rotation);
void BounceHeliOffDog(struct ItemObject *item, Vec3 *pushVec);
void EnterHeliState(struct ItemObject *item);
void InitHeliBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitHeliAItem(struct ItemObject *item, NNSFndHeapHandle heap);
