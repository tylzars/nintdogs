#pragma once

#include "types.h"

#define DOG_FACE_CAMERA 1
#define DOG_FACE_RIGHT_OF_CAMERA 2
#define DOG_FACE_LEFT_OF_CAMERA 3

struct DogObject;

void UpdateDogTimedSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                 s32 sideSpeed);
void UpdateDogTwoSideMovesState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                s32 sideSpeed, s16 secondStartFrame, s16 secondEndFrame, s32 secondSideSpeed);
void UpdateDogStandToUntouchedStandA(struct DogObject *dog);
void UpdateDogStandToUntouchedStandB(struct DogObject *dog);
void UpdateDogStandToUntouchedSit(struct DogObject *dog);
