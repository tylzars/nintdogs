#pragma once

#include "types.h"

struct DogObject;

struct DogUntouchedPoseFrameCounts {
    /* 0 */ u16 mFrameCounts[5];
};

struct DogTouchedPoseFrameCounts {
    /* 0 */ u16 mFrameCounts[5];
};

extern struct DogUntouchedPoseFrameCounts gDogUntouchedPoseFrameCounts;
extern struct DogTouchedPoseFrameCounts gDogTouchedPoseFrameCounts;

void UpdateDogFocusTouchHeadStand(struct DogObject *dog);
void UpdateDogFocusTouchHeadStandA(struct DogObject *dog);
void UpdateDogFocusTouchHeadFrontStand(struct DogObject *dog);
void UpdateDogFocusTouchHeadFrontStandA(struct DogObject *dog);
void UpdateDogUntouchedPose(struct DogObject *dog, s32 pose, s32 trickId, s32 trickVariant, s32 pressMask);
void UpdateDogUntouchedStand(struct DogObject *dog);
void UpdateDogUntouchedStandA(struct DogObject *dog);
void UpdateDogUntouchedStandB(struct DogObject *dog);
void UpdateDogUntouchedSit(struct DogObject *dog);
void UpdateDogUntouchedDown(struct DogObject *dog);
void UpdateDogUntouchedLieLeft(struct DogObject *dog);
void UpdateDogUntouchedLieRight(struct DogObject *dog);
void UpdateDogUntouchedBellyUpLeft(struct DogObject *dog);
void UpdateDogUntouchedBellyUpRight(struct DogObject *dog);
void UpdateDogTouchedPose(struct DogObject *dog, s32 pose, s32 pressMask, Vec3 *point, s32 radiusScale, s32 pointIndex);
