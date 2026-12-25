#pragma once

#include "types.h"

struct DogShowModeWork;

void ScoreDogShowHoldRound(struct DogShowModeWork *work, s32 frames);
void ScoreDogShowFreeRound(struct DogShowModeWork *work);
void UpdateDogShowRound(struct DogShowModeWork *work);
