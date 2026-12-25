#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

struct Unk0207d42cB;
struct ItemObject;

void DodgeHeliCatch(struct ItemObject *item, s32 dogIndex);
void BounceHeliOffWall(struct ItemObject *item, Vec3 *pushVec);
void BounceHeliOnFloor(struct ItemObject *item, Vec3 *pushVec, MtxFx43 *rotation);
void BounceHeliOffDog(struct ItemObject *item, Vec3 *pushVec);
void EnterHeliState(struct ItemObject *item);
void InitHeliBItem(struct ItemObject *item, struct Unk0207d42cB **heap);
void InitHeliAItem(struct ItemObject *item, struct Unk0207d42cB **heap);
