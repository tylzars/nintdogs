#pragma once

#include "types.h"
#include "code_02088dd0.h"

struct VoiceSplitBuffer;

struct VoiceClip;

struct VoiceSplitBuffer {
    /* 000 */ s32 mBlockPeaks[0xc8];
    /* 320 */ struct WaveData mWaves[1];
};

void SplitVoiceIntoKeys(struct VoiceSplitBuffer *work, struct VoiceClip *voice, s32 bankId, s32 instrument,
                        u32 keyCount, u8 loop, s32 waveFormat);
