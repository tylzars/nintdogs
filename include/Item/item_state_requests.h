#pragma once

#include "types.h"

struct ItemObject;

s32 CollideItemLongReach(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                         void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)());
BOOL RequestItemHide(struct ItemObject *item);
BOOL RequestItemAwaitTouch(struct ItemObject *item);
BOOL RequestItemDrag(struct ItemObject *item);
BOOL RequestItemFree(struct ItemObject *item);
BOOL RequestItemDogCatch(struct ItemObject *item, s32 dogIndex);
BOOL RequestItemDogHold(struct ItemObject *item);
BOOL RequestItemPenGrab(struct ItemObject *item, s32 eventValue);
BOOL RequestStringToyPenGrab(struct ItemObject *item, s32 eventValue);
BOOL RequestItemDragGrab(struct ItemObject *item, s32 eventValue, s32 dogIndex);
BOOL RequestItemDogsGrab(struct ItemObject *item, s32 eventValue, s32 otherDogIndex);
