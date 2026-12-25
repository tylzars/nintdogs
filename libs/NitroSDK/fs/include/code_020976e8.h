#pragma once

#include "types.h"

struct VoiceSplitBuffer;
struct VoiceCodecState;
struct WaveData;
struct VoiceClip;
#define VOICE_STEP_COUNT 0x59
struct VoiceSamplePair;
// parts a recording is decoded in, with a saved codec state for each
#define VOICE_CHECKPOINT_COUNT 0x28
#define VOICE_STEP_INDEX_MAX 0x58
// samples per second of the voice and microphone waves
#define MIC_SAMPLE_RATE 0x1f40
// wave formats of WriteWaveHeader
#define VOICE_WAVE_8BIT 0
#define VOICE_WAVE_16BIT 1
#define VOICE_WAVE_4BIT 2

struct VoiceCodecState {
    /* 0 */ s16 mPrediction;
    /* 2 */ s8 mStepIndex;
};

struct VoiceSamplePair {
    /* 0 */ u8 mFirst;
    /* 1 */ u8 mSecond;
};

extern const s8 gVoiceStepIndexDeltas[];
extern const s16 gVoiceStepSizes[];
extern u32 gVoiceSampleCount;
extern struct VoiceCodecState gVoiceCheckpoints[];

void InitVoiceCodecState(struct VoiceCodecState *state, s16 sample);
s32 DecodeVoiceSamples(s8 *codes, s16 *samples, s32 sampleCount, struct VoiceCodecState *state);
s32 EncodeVoiceSamples(s16 *samples, s8 *codes, u32 sampleCount, struct VoiceCodecState *state);
void WriteWaveHeader(struct WaveData *wave, s32 format, u8 loop, s32 rate, s32 loopStart, s32 length);
BOOL SetInstrumentWave(s32 bankId, s32 instrument, s32 key, const struct WaveData *wave);
void DecodeVoiceRange(s32 voice, struct WaveData *wave, u32 start, u32 end, s32 outOffset);
void SplitVoiceIntoKeys8Bit(void *work, struct VoiceClip *voice, s32 bankId, s32 instrument, s32 keyCount, u8 loop);
void SplitVoiceIntoKeys16Bit(struct VoiceSplitBuffer *work, struct VoiceClip *voice, s32 bankId, s32 instrument,
                             u32 keyCount, u8 loop);
