#pragma once

#include "types.h"

struct DogObject;

BOOL UpdateDogPoseTouchState(struct DogObject *dog, s32 pose, BOOL setState);
void UpdateDogLieBLDownRight(struct DogObject *dog);
void UpdateDogLieBLDownLeft(struct DogObject *dog);
void UpdateDogLieBLBellyUpA(struct DogObject *dog);
void UpdateDogLieBLBellyUpRightA(struct DogObject *dog);
void UpdateDogLieBLBellyUpLeftA(struct DogObject *dog);
void UpdateDogLieBLRollToWaitLeft(struct DogObject *dog);
void UpdateDogLieBLRollToWaitRight(struct DogObject *dog);
void UpdateDogLieBLWaitLeft(struct DogObject *dog);
void UpdateDogLieBLWaitRight(struct DogObject *dog);
void UpdateDogLieBLRollToBellyUpRight(struct DogObject *dog);
void UpdateDogLieBLRollToBellyUpLeft(struct DogObject *dog);
void UpdateDogLieBLRollRandom(struct DogObject *dog, s32 pose);
void UpdateDogLieBLRollRandomLeft(struct DogObject *dog);
void UpdateDogLieBLRollRandomRight(struct DogObject *dog);
void UpdateDogLieBLKick(struct DogObject *dog);
