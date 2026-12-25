#pragma once

#include "Sound/voice_sample_codec.h"

struct VoiceClip;

struct VoiceSplitBuffer {
    /* 000 */ s32 mBlockPeaks[0xc8];
    /* 320 */ struct WaveData mWaves[1];
};

void SplitVoiceIntoKeys(struct VoiceSplitBuffer *work, struct VoiceClip *voice, s32 bankId, s32 instrument,
                        u32 keyCount, u8 loop, s32 waveFormat);
