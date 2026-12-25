#pragma once

#include "types.h"

struct DogObject;

void UpdateDogMoveAsideState(struct DogObject *dog);
void UpdateDogState549(struct DogObject *dog);
void UpdateDogState550(struct DogObject *dog);
void UpdateDogSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 sideSpeed);
