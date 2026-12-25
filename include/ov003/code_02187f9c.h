#pragma once

#include "types.h"

struct DogObject;

struct LookBaseVec {
    /* 0 */ Vec3 mBase;
    /* c */ s32 pad_0c[1];
};

void UpdateDogTouchPoint0State(struct DogObject *dog, s32 pose, s32 checkMask);
void UpdateDogTouchHeadStand(struct DogObject *dog);
void UpdateDogTouchHeadStandA(struct DogObject *dog);
void UpdateDogTouchHeadStandBToStand(struct DogObject *dog);
void UpdateDogTouchHeadSit(struct DogObject *dog);
void UpdateDogTouchHeadDown(struct DogObject *dog);
void UpdateDogTouchHeadLieLeft(struct DogObject *dog);
void UpdateDogTouchHeadLieRight(struct DogObject *dog);
void UpdateDogTouchHeadBellyUpLeft(struct DogObject *dog);
void UpdateDogTouchHeadBellyUpRight(struct DogObject *dog);
void UpdateDogTouchPoint1State(struct DogObject *dog, s32 pose, s32 checkMask);
void UpdateDogTouchChestStand(struct DogObject *dog);
void UpdateDogTouchChestStandA(struct DogObject *dog);
void UpdateDogTouchChestStandBToStand(struct DogObject *dog);
void UpdateDogTouchChestSit(struct DogObject *dog);
void UpdateDogTouchChestDown(struct DogObject *dog);
void UpdateDogTouchChestLieLeft(struct DogObject *dog);
void UpdateDogTouchChestLieRight(struct DogObject *dog);
void UpdateDogTouchChestBellyUpLeft(struct DogObject *dog);
void UpdateDogTouchChestBellyUpRight(struct DogObject *dog);
void UpdateDogTouchWaistStand(struct DogObject *dog);
void UpdateDogTouchWaistStandA(struct DogObject *dog);
