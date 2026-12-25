#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"

struct ItemObject;
struct RestRotation;

void CatchOrFreeItemOnDogTouch(struct ItemObject *item, s32 dogIndex);
BOOL ShouldDogTakeItem(struct ItemObject *item, s32 dogIndex);
void BounceItemOffWall(struct ItemObject *item, Vec3 *push, s32 bounce, s32 soundFlag);
void BounceAndSettleItem(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation, s32 bounce,
                         s32 sideScale, s32 soundFlag);
void PushAndBounceDisc(struct ItemObject *disc, Vec3 *push, s32 bounce, s32 sideScale, s32 soundFlag);
void BounceItemOnFloor(struct ItemObject *item, Vec3 *push, s32 bounce, s32 sideScale, s32 soundFlag);
void BounceItemOffDog(struct ItemObject *item, Vec3 *push, s32 restitution);
