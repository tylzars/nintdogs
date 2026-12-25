#pragma once

#include "types.h"

struct VoiceEntry;

s32 ScoreVoiceBands(struct VoiceEntry *input, struct VoiceEntry *entry);
s32 CompareVoiceBands();
void RequestAllDogsRandomTempoAction(void);
