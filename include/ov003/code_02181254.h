#pragma once

#include "types.h"

struct DogObject;

void UpdateDogTwoSideMovesState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                s32 sideSpeed, s16 secondStartFrame, s16 secondEndFrame, s32 secondSideSpeed);
void UpdateDogTimedSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 startFrame, s16 endFrame,
                                 s32 sideSpeed);
void UpdateDogState553(struct DogObject *dog);
void UpdateDogState552(struct DogObject *dog);
void UpdateDogState551(struct DogObject *dog);
