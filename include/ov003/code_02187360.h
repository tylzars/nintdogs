#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogPoseState(struct DogObject *dog, s32 pose, s32 pressMask, BOOL isDone);
void UpdateDogHeadShakeStand(struct DogObject *dog);
void UpdateDogHeadShakeStandA(struct DogObject *dog);
void UpdateDogHeadShakeStandBToStand(struct DogObject *dog);
void UpdateDogHeadShakeSit(struct DogObject *dog);
void UpdateDogHeadShakeDown(struct DogObject *dog);
void UpdateDogHeadShakeLieLeft(struct DogObject *dog);
void UpdateDogHeadShakeLieRight(struct DogObject *dog);
void UpdateDogHeadShakeBellyUpLeft(struct DogObject *dog);
void UpdateDogHeadShakeBellyUpRight(struct DogObject *dog);
void UpdateDogFungOrUpStand(struct DogObject *dog);
void UpdateDogFungOrUpStandA(struct DogObject *dog);
void UpdateDogFungOrUpStandBToStand(struct DogObject *dog);
void UpdateDogFungOrUpSit(struct DogObject *dog);
void UpdateDogFungOrUpDown(struct DogObject *dog);
