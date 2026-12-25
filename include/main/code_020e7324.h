#pragma once

#include "main/code_020e67e4.h"

struct DogShowModeWork;

#define SAVE_SCREEN_WAIT 0
#define SAVE_SCREEN_LOAD_ERROR 1
#define SAVE_SCREEN_SAVING 2
#define SAVE_SCREEN_SAVED 3
#define SAVE_SCREEN_ASK_POWER_OFF 4
#define SAVE_SCREEN_DONE 5

struct SaveScreen {
    /* 0 */ s16 mState;
    /* 2 */ s16 mStateFrames;
    /* 4 */ s32 mPowerOffRequested;
    /* 8 */ s32 mDone;
    /* c */ u8 mUnk_0c;
};

extern const s16 gDogShowHoldTricksClass1[];
extern const s16 gDogShowListTricksClass1[];
extern const s16 gDogShowHoldTricksClass2[];
extern const s16 gDogShowHoldTricksClass3Up[];
extern const s16 gDogShowListTricksClass2[];
extern const s16 gDogShowListTricksClass3Up[];
extern const struct RoundInfo gDogShowRounds[];

void PickDogShowTrickList(struct DogShowModeWork *work, s32 count, s32 dogClass);
void PickDogShowHoldTrick(struct DogShowModeWork *work, s32 holdRound, s32 dogClass);
void StartDogShowRound(struct DogShowModeWork *work);
void AddDogShowTrick(struct DogShowModeWork *work, s32 roundType, s32 action, s32 sub, u16 *text);
void ScoreDogShowListRound(struct DogShowModeWork *work, s32 frames);
