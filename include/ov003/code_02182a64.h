#pragma once

#include "types.h"

struct DogObject;

void UpdateDogTrickBellyUpMToRight(struct DogObject *dog);
void UpdateDogTrickBellyUpMToLeft(struct DogObject *dog);
void UpdateDogTrickBellyUpLeftI(struct DogObject *dog);
void UpdateDogTrickBellyUpRightI(struct DogObject *dog);
void UpdateDogTrickBellyUpLeftK(struct DogObject *dog);
void UpdateDogTrickBellyUpRightK(struct DogObject *dog);
void UpdateDogTrickJumpF(struct DogObject *dog);
void UpdateDogPreBiteStand(struct DogObject *dog);
void UpdateDogPreBiteStandA(struct DogObject *dog);
void UpdateDogPreBiteStandBToStand(struct DogObject *dog);
void UpdateDogPreBiteSit(struct DogObject *dog);
void UpdateDogPreBiteDown(struct DogObject *dog);
void UpdateDogPreBiteLieLeft(struct DogObject *dog);
void UpdateDogPreBiteLieRight(struct DogObject *dog);
void UpdateDogPreBiteBellyUpLeft(struct DogObject *dog);
void UpdateDogPreBiteBellyUpRight(struct DogObject *dog);
BOOL UpdateDogPoseWaitState(struct DogObject *dog, s32 pose, s32 touchMask, BOOL isAnimAtEnd, BOOL isTimedOut);
void UpdateDogRefuseHeadShakeStand(struct DogObject *dog);
void UpdateDogRefuseUpStand(struct DogObject *dog);
void UpdateDogRefuseDownStand(struct DogObject *dog);
void UpdateDogRefuseLeftStand(struct DogObject *dog);
void UpdateDogRefuseRightStand(struct DogObject *dog);
void UpdateDogRefuseHeadShakeStandA(struct DogObject *dog);
