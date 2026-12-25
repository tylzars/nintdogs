#pragma once

#include "types.h"

struct VoiceBandFrame;
struct VoiceEntry;

struct VoiceBandFrame {
    /* 0 */ u8 mLevels[4];
};

void RequestAllDogsRandomTempoAction(void);
s32 CompareVoiceBands();
s32 ScoreVoiceBands(struct VoiceEntry *input, struct VoiceEntry *entry);
