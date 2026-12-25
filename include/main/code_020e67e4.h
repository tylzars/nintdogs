#pragma once

#include "types.h"
#include "main/code_020e5be4.h"

struct CompeFieldArgs;
struct DogShowModeWork;
struct RoundInfo;
struct PanelState;

struct RoundInfo {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mFrameCount;
};

extern const struct RoundInfo gDogShowRounds[];
extern struct PanelState *gPanel;

void UpdateDogShowModeWork(struct DogShowModeWork *work);
void FinishDogShow(struct DogShowModeWork *work);
s32 SetDogShowPlayerResult(struct CompeFieldArgs *args, s32 score, s32 firstJudge, s32 secondJudge, s16 thirdJudge);
s32 ComputeDogShowScore(struct DogShowModeWork *work);
