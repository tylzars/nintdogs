#pragma once

#include "types.h"
#include "data_02129424.h"
#include "data_0212941c.h"

struct DogObject;
void UpdateMusicCueReaction(void);
void RequestDogSoundReaction(struct DogObject *dog);
void RaiseAllDogsStat(s32 statIndex);
void RequestAllDogsSoundAction(s32 actionOffset, s32 variant, s32 setNow);
void RequestAllDogsSubAnim3(void);
s32 GetAmbientSeqNo(s32 column);
s32 GetAmbientSeqArcNo(void);
