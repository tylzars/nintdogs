#pragma once

#include "sound_archive_setup.h"
#include "matrix_4x3_axis_inverse.h"

struct ItemObject;

void InitHeliAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitHeliBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void EnterHeliState(struct ItemObject *item);
void BounceHeliOffDog(struct ItemObject *item, Vec3 *pushVec);
void BounceHeliOnFloor(struct ItemObject *item, Vec3 *pushVec, MtxFx43 *rotation);
void BounceHeliOffWall(struct ItemObject *item, Vec3 *pushVec);
void DodgeHeliCatch(struct ItemObject *item, s32 dogIndex);
