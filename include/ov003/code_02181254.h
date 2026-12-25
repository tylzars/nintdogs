#pragma once

#include "types.h"

struct DogObject;

void UpdateDogTimedSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                 s32 sideSpeed);
void UpdateDogTwoSideMovesState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                s32 sideSpeed, s16 secondStartFrame, s16 secondEndFrame, s32 secondSideSpeed);
void UpdateDogStandToUntouchedStandA(struct DogObject *dog);
void UpdateDogStandToUntouchedStandB(struct DogObject *dog);
void UpdateDogStandToUntouchedSit(struct DogObject *dog);
