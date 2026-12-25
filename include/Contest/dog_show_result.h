#pragma once

#include "types.h"

struct DogShowModeWork;
struct CompeFieldArgs;

s32 ComputeDogShowScore(struct DogShowModeWork *work);
s32 SetDogShowPlayerResult(struct CompeFieldArgs *args, s32 score, s32 firstJudge, s32 secondJudge, s16 thirdJudge);
void FinishDogShow(struct DogShowModeWork *work);
void UpdateDogShowModeWork(struct DogShowModeWork *work);
