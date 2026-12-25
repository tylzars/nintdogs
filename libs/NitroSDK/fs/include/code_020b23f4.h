#pragma once

#include "types.h"

struct ItemObject;

struct ItemHeldParams {
    /* 00 */ s32 mDropShiftXZ;
    /* 04 */ s32 mDropShiftY;
    /* 08 */ s32 mDropAddY;
    /* 0c */ s32 mKnockShiftXZ;
    /* 10 */ s32 mKnockShiftY;
    /* 14 */ s32 mKnockAddY;
};

BOOL DoesAnyDogReact(void);
s32 FindNextCameraDog(s32 dogIndex);
BOOL DoesAnyDogSignal1(void);
s32 GetDogIndexWithSignal2(void);
s32 GetUpStateDogIndex(void);
BOOL DoesAnyDogHaveSetupBit2(void);
void HoldItemAheadOfCamera(struct ItemObject *item);
void HoldItemAheadAtDistance(struct ItemObject *item, s32 distance);
void DragOrThrowItem(struct ItemObject *item, s32 swipeXScale, s32 swipeYScale, s32 aheadScale, s32 viewScale,
                     s32 maxSpeedY, s32 soundIndex);
void DragOrThrowItemAtDistance(struct ItemObject *item, s32 swipeXScale, s32 swipeYScale, s32 aheadScale, s32 viewScale,
                               s32 maxSpeedY, s32 soundIndex, s32 distance);
void UpdateCaughtItem(struct ItemObject *item, void (*step)(struct ItemObject *),
                      struct ItemHeldParams *velocityScales);
