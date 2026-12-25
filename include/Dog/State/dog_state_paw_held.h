#pragma once

#include "types.h"

struct DogObject;

void UpdateDogPawHeldSit(struct DogObject *dog, s32 side);
void UpdateDogSideHoldByCameraX(struct DogObject *dog, s32 pose, s32 side);
void UpdateDogSideHoldOrExit(struct DogObject *dog, s32 pose, s32 side);
void UpdateDogLeftPawHeldStand(struct DogObject *dog);
void UpdateDogLeftPawHeldStandA(struct DogObject *dog);
void UpdateDogLeftPawHeldStandBToStand(struct DogObject *dog);
void UpdateDogLeftPawHeldSit(struct DogObject *dog);
void UpdateDogLeftPawHeldDown(struct DogObject *dog);
void UpdateDogLeftPawHeldLieLeft(struct DogObject *dog);
void UpdateDogLeftPawHeldLieRight(struct DogObject *dog);
void UpdateDogLeftPawHeldBellyUpLeft(struct DogObject *dog);
void UpdateDogLeftPawHeldBellyUpRight(struct DogObject *dog);
void UpdateDogRightPawHeldStand(struct DogObject *dog);
void UpdateDogRightPawHeldStandA(struct DogObject *dog);
void UpdateDogRightPawHeldStandBToStand(struct DogObject *dog);
void UpdateDogRightPawHeldSit(struct DogObject *dog);
void UpdateDogRightPawHeldDown(struct DogObject *dog);
void UpdateDogRightPawHeldLieLeft(struct DogObject *dog);
void UpdateDogRightPawHeldLieRight(struct DogObject *dog);
void UpdateDogRightPawHeldBellyUpLeft(struct DogObject *dog);
void UpdateDogRightPawHeldBellyUpRight(struct DogObject *dog);
void UpdateDogTouchLeftFootStand(struct DogObject *dog);
void UpdateDogTouchLeftFootStandA(struct DogObject *dog);
void UpdateDogTouchLeftFootStandBToStand(struct DogObject *dog);
void UpdateDogTouchLeftFootSit(struct DogObject *dog);
void UpdateDogTouchLeftFootDown(struct DogObject *dog);
void UpdateDogTouchLeftFootLieLeft(struct DogObject *dog);
void UpdateDogTouchLeftFootLieRight(struct DogObject *dog);
void UpdateDogTouchLeftFootBellyUpLeft(struct DogObject *dog);
void UpdateDogTouchLeftFootBellyUpRight(struct DogObject *dog);
void UpdateDogTouchRightFootStand(struct DogObject *dog);
void UpdateDogTouchRightFootStandA(struct DogObject *dog);
void UpdateDogTouchRightFootStandBToStand(struct DogObject *dog);
void UpdateDogTouchRightFootSit(struct DogObject *dog);
void UpdateDogTouchRightFootDown(struct DogObject *dog);
void UpdateDogTouchRightFootLieLeft(struct DogObject *dog);
void UpdateDogTouchRightFootLieRight(struct DogObject *dog);
void UpdateDogTouchRightFootBellyUpLeft(struct DogObject *dog);
void UpdateDogTouchRightFootBellyUpRight(struct DogObject *dog);
void UpdateDogSettleBowStand(struct DogObject *dog);
void UpdateDogSettleBowStandA(struct DogObject *dog);
void UpdateDogSettleBowStandB(struct DogObject *dog);
void UpdateDogSettleBowSit(struct DogObject *dog);
void UpdateDogSettleBowDown(struct DogObject *dog);
void UpdateDogSettleBowLieLeft(struct DogObject *dog);
