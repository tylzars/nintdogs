#pragma once

#include "types.h"

struct DogShowModeWork;
struct CompeFieldArgs;

struct RoundInfo {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mFrameCount;
};

s32 ComputeDogShowScore(struct DogShowModeWork *work);
s32 SetDogShowPlayerResult(struct CompeFieldArgs *args, s32 score, s32 firstJudge, s32 secondJudge, s16 thirdJudge);
void FinishDogShow(struct DogShowModeWork *work);
void UpdateDogShowModeWork(struct DogShowModeWork *work);
