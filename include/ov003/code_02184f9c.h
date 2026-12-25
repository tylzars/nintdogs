#pragma once

#include "types.h"

struct DogObject;

void UpdateDogGiveLeftPawStand(struct DogObject *dog);
void UpdateDogGiveLeftPawStandA(struct DogObject *dog);
void UpdateDogGiveLeftPawStandBToStand(struct DogObject *dog);
void UpdateDogGiveLeftPawSit(struct DogObject *dog);
void UpdateDogGiveLeftPawDown(struct DogObject *dog);
void UpdateDogGiveLeftPawLieLeft(struct DogObject *dog);
void UpdateDogGiveLeftPawLieRight(struct DogObject *dog);
void UpdateDogGiveLeftPawBellyUpLeft(struct DogObject *dog);
void UpdateDogGiveLeftPawBellyUpRight(struct DogObject *dog);
void UpdateDogGiveRightPawStand(struct DogObject *dog);
void UpdateDogGiveRightPawStandA(struct DogObject *dog);
void UpdateDogGiveRightPawStandBToStand(struct DogObject *dog);
void UpdateDogGiveRightPawSit(struct DogObject *dog);
void UpdateDogGiveRightPawDown(struct DogObject *dog);
void UpdateDogGiveRightPawLieLeft(struct DogObject *dog);
void UpdateDogGiveRightPawLieRight(struct DogObject *dog);
void UpdateDogGiveRightPawBellyUpLeft(struct DogObject *dog);
void UpdateDogGiveRightPawBellyUpRight(struct DogObject *dog);
void UpdateDogGiveLeftPawSitC(struct DogObject *dog);
void UpdateDogGiveRightPawSitC(struct DogObject *dog);
BOOL UpdateDogSideHold(struct DogObject *dog, s32 pose, s32 side);
void UpdateDogSideHoldBelowNeck(struct DogObject *dog, s32 pose, s32 side);
void UpdateDogPawHeldStandA(struct DogObject *dog, s32 side);
