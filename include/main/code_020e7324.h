#pragma once

#include "types.h"

struct DogShowModeWork;

#define SAVE_SCREEN_WAIT 0
#define SAVE_SCREEN_LOAD_ERROR 1
#define SAVE_SCREEN_SAVING 2
#define SAVE_SCREEN_SAVED 3
#define SAVE_SCREEN_ASK_POWER_OFF 4
#define SAVE_SCREEN_DONE 5

struct RoundInfo {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mFrameCount;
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
void AddDogShowTrick(struct DogShowModeWork *work, s32 roundType, s32 trickId, s32 variant, u16 *text);
void ScoreDogShowListRound(struct DogShowModeWork *work, s32 frames);

static inline u16 GetRandomBelow_inline(s32 *seed, u16 bound) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u32) (bound * (u16) next) >> 0x10;
}
