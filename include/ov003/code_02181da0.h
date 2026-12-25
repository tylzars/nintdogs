#pragma once

#include "types.h"

struct DogObject;

void UpdateDogSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 sideSpeed);
void UpdateDogState550(struct DogObject *dog);
void UpdateDogState549(struct DogObject *dog);
void UpdateDogMoveAsideState(struct DogObject *dog);
