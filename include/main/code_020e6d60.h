#pragma once

#include "types.h"
#include "main/code_020e5be4.h"

struct DogShowModeWork;
void ScoreDogShowHoldRound(struct DogShowModeWork *work, s32 frames);
void ScoreDogShowFreeRound(struct DogShowModeWork *work);
void UpdateDogShowRound(struct DogShowModeWork *work);
