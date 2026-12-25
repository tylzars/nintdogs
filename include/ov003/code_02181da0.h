#pragma once

#include "types.h"

struct DogObject;

void UpdateDogMoveAsideState(struct DogObject *dog);
void UpdateDogMoveAsideRight(struct DogObject *dog);
void UpdateDogMoveAsideLeft(struct DogObject *dog);
void UpdateDogSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 sideSpeed);
