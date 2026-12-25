#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"

struct DogObject;
struct Unk020b8774B;
struct Motion;
struct SoundEmitter;
struct ItemObject;
struct ItemHeldParams;
struct Unk020b89fc;

extern s32 gDogTargetHeightScale;
extern s32 gDogTargetFrontScale;
extern s32 gOrbitViewFov;
extern s32 gCircleViewFov;
extern s32 gFixedEyeViewFrontScale;
extern s32 gFixedEyeViewTargetHeightScale;
extern s32 gFixedEyeViewFovScale;
extern s32 gFixedEyeViewEyeZ;
extern s32 gFixedEyeViewEyeY;

void UpdateCaughtItem(struct ItemObject *item, void (*step)(struct ItemObject *),
                      struct ItemHeldParams *velocityScales);
void DragOrThrowItemAtDistance(struct ItemObject *item, s32 swipeXScale, s32 swipeYScale, s32 aheadScale, s32 viewScale,
                               s32 maxSpeedY, s32 soundIndex, s32 distance);
void DragOrThrowItem(void *item, s32 swipeXScale, s32 swipeYScale, s32 aheadScale, s32 viewScale, s32 maxSpeedY,
                     s32 soundIndex);
void HoldItemAheadAtDistance(struct ItemObject *item, s32 distance);
void HoldItemAheadOfCamera(struct ItemObject *item);
BOOL DoesAnyDogHaveSetupBit2(void);
s32 GetUpStateDogIndex(void);
s32 GetDogIndexWithSignal2(void);
BOOL DoesAnyDogSignal1(void);
s32 FindNextCameraDog(s32 dogIndex);
BOOL DoesAnyDogReact(void);
