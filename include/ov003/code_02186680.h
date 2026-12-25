#pragma once

#include "types.h"

struct DogObject;

void UpdateDogFungOrUpLieLeft(struct DogObject *dog);
void UpdateDogFungOrUpLieRight(struct DogObject *dog);
void UpdateDogFungOrUpBellyUpLeft(struct DogObject *dog);
void UpdateDogFungOrUpBellyUpRight(struct DogObject *dog);
void UpdateDogPoseEarDragState(struct DogObject *dog, s32 pose, s32 pointIndex);
void UpdateDogEarDragLeftStand(struct DogObject *dog);
void UpdateDogEarDragLeftStandA(struct DogObject *dog);
void UpdateDogEarDragLeftStandBToStand(struct DogObject *dog);
void UpdateDogEarDragLeftSit(struct DogObject *dog);
void UpdateDogEarDragLeftDown(struct DogObject *dog);
void UpdateDogEarDragLeftLieLeft(struct DogObject *dog);
void UpdateDogEarDragLeftLieRight(struct DogObject *dog);
void UpdateDogEarDragLeftBellyUpLeft(struct DogObject *dog);
void UpdateDogEarDragLeftBellyUpRight(struct DogObject *dog);
void UpdateDogEarDragRightStand(struct DogObject *dog);
void UpdateDogEarDragRightStandA(struct DogObject *dog);
void UpdateDogEarDragRightStandBToStand(struct DogObject *dog);
void UpdateDogEarDragRightSit(struct DogObject *dog);
void UpdateDogEarDragRightDown(struct DogObject *dog);
void UpdateDogEarDragRightLieLeft(struct DogObject *dog);
void UpdateDogEarDragRightLieRight(struct DogObject *dog);
void UpdateDogEarDragRightBellyUpLeft(struct DogObject *dog);
void UpdateDogEarDragRightBellyUpRight(struct DogObject *dog);
void UpdateDogNecomaneLeftStandAStart(struct DogObject *dog);
void UpdateDogNecomaneRightStandAStart(struct DogObject *dog);
void UpdateDogNecomaneLeftSitStart(struct DogObject *dog);
void UpdateDogNecomaneRightSitStart(struct DogObject *dog);
void UpdateDogNecomaneLeftDownStart(struct DogObject *dog);
void UpdateDogNecomaneRightDownStart(struct DogObject *dog);
void UpdateDogNecomaneLeftStandA(struct DogObject *dog);
void UpdateDogNecomaneRightStandA(struct DogObject *dog);
