#pragma once

#include "types.h"

struct VoiceEntry;

struct VoiceBandFrame {
    /* 0 */ u8 mLevels[4];
};

s32 ScoreVoiceBands(struct VoiceEntry *input, struct VoiceEntry *entry);
s32 CompareVoiceBands();
void RequestAllDogsRandomTempoAction(void);
