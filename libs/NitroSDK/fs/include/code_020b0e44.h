#pragma once

#include "types.h"

struct ItemObject;
struct RestRotation;

void BounceItemOffDog(struct ItemObject *item, Vec3 *push, s32 restitution);
void BounceItemOnFloor(struct ItemObject *item, Vec3 *push, s32 bounce, s32 sideScale, s32 soundFlag);
void PushAndBounceDisc(struct ItemObject *disc, Vec3 *push, s32 bounce, s32 sideScale, s32 soundFlag);
void BounceAndSettleItem(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation, s32 bounce,
                         s32 sideScale, s32 soundFlag);
void BounceItemOffWall(struct ItemObject *item, Vec3 *push, s32 bounce, s32 soundFlag);
BOOL ShouldDogTakeItem(struct ItemObject *item, s32 dogIndex);
void CatchOrFreeItemOnDogTouch(struct ItemObject *item, s32 dogIndex);
