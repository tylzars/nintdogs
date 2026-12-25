#pragma once

#include "code_02090d30.h"

struct DogObject;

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
void RequestAllDogsSoundAction(s32 actionOffset, s32 variant, s32 setNow);
void RequestAllDogsSubAnim3(void);
s32 GetAmbientSeqNo(s32 column);
s32 GetAmbientSeqArcNo(void);
