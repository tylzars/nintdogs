#pragma once

#include "types.h"

#define CUE_RECENCY_LONG_AGO 0
#define CUE_RECENCY_A_WHILE_AGO 1
#define CUE_RECENCY_JUST_HEARD 2

#define DOG_SOUND_ACTION_LONG_EFFECT 0x35
#define DOG_SOUND_ACTION_RECORD 0x4f

struct DogObject;

struct MusicCueReaction {
    /* 00 */ s32 mPrevRecency;
    /* 04 */ s32 mRecency;
    /* 08 */ s32 mFramesSinceCue;
    /* 0c */ BOOL mIsCuePending;
    /* 10 */ s32 mCueDelayTimer;
    /* 14 */ s32 mPendingCue;
    /* 18 */ BOOL mIsLongCue;
};

struct TimeOfDaySeqNos {
    /* 0 */ u8 mSeqNos[4];
};

extern const u8 gVariantAmbientSeqArcNos[];
extern const struct TimeOfDaySeqNos gVariantAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gWinterAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gSummerAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gSpringAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gAutumnAmbientSeqNos[];
extern struct MusicCueReaction gMusicCueReaction;

void UpdateMusicCueReaction(void);
void RequestDogSoundReaction(struct DogObject *dog);
void RaiseAllDogsStat(s32 statIndex);
void RequestAllDogsSoundAction(s32 actionOffset, s32 variant, BOOL setNow);
void RequestAllDogsSubAnim3(void);
s32 GetAmbientSeqNo(s32 timeOfDay);
s32 GetAmbientSeqArcNo(void);
