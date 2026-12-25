#pragma once

#include "types.h"

struct DogObject;
struct ItemObject;

BOOL SetDogBringItemState(struct DogObject *dog, struct ItemObject *item);
BOOL SetDogKeepAwayState(struct DogObject *dog);
BOOL ShouldDogWaitForDraggedItem(struct DogObject *dog, struct ItemObject *item, s32 stateTime);
BOOL TryPickDogTargetItemState(struct DogObject *dog);
s32 GetDogItemHeightLevel(struct DogObject *dog, s32 height);
s32 GetDogFallingItemHeightLevel(struct DogObject *dog, s32 height, s32 velocityY, struct ItemObject *item);
BOOL TryStartDogNearItemState(struct DogObject *dog, s32 distanceSquared, s32 radius, struct ItemObject *item);
BOOL TryStartDogRandomItemState(struct DogObject *dog, s32 distanceSquared, s32 radius, struct ItemObject *item);
BOOL TryPickDogSwingItemState(struct DogObject *dog, struct ItemObject *item);
BOOL TryPickDogSwingItemAToCState(struct DogObject *dog, struct ItemObject *item);
BOOL TryPickDogHeldItemState(struct DogObject *dog, struct ItemObject *item, s32 subPose);
BOOL TryProcessDogPendingEvent(struct DogObject *dog);
BOOL TryEndDogCatchState(struct DogObject *dog, BOOL canEnd);
BOOL TryEndDogItemHold(struct DogObject *dog);
