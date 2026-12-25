#include "Sound/voice_clip_recording.h"
#include "card_common_init.h"
#include "Sound/sound_setup_and_voices.h"
#include "Input/mic_sample_buffer.h"
#include "bank_instrument_read_write.h"

struct VoiceCodecState gVoiceCheckpoints[VOICE_CHECKPOINT_COUNT];

u32 gVoiceSampleCount = 0x9c40;
s8 *gVoiceRecordCodes;
struct VoiceCodecState gVoiceRecordState;
s8 *gVoiceRecordSamples;
struct WaveData *gVoiceDecodeWave;
struct VoiceClip *gVoiceDecodeSource;
s32 gVoiceDecodeOffset;
BOOL gVoiceCheckpointsBuilt;
BOOL gVoiceDecodedForRecord;
BOOL gHasRecordedVoiceClip;
BOOL gVoiceRecordStopping;
BOOL gVoiceRecording;
u32 gVoiceRecordPos;

u32 gVoiceDecodedParts = VOICE_CHECKPOINT_COUNT;

void ResetVoiceDecode(void) {
    gVoiceDecodedParts = VOICE_CHECKPOINT_COUNT;
    gVoiceDecodedForRecord = FALSE;
    gVoiceCheckpointsBuilt = FALSE;
}

// Saves the codec state at the start of each part, so decoding can begin there.
void BuildVoiceCheckpoints(struct VoiceClip *voice) {
    u32 position;
    s8 *codes;
    struct VoiceCodecState state;
    s16 pair[4];

    codes = (s8 *) &voice->mDecoderState;
    position = 0;
    if (gVoiceCheckpointsBuilt) {
        return;
    }
    MI_CpuCopy8(codes, &state, 4);
    codes += 4;
    for (; position < gVoiceSampleCount; position += 2) {
        if (position % (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT) == 0) {
            gVoiceCheckpoints[position / (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT)] = state;
        }
        DecodeVoiceSamples(codes++, pair, 2, &state);
    }
    gVoiceCheckpointsBuilt = TRUE;
}

static inline BOOL UpdateVoiceCheckpoint(u32 position) {
    u32 checkpoint;

    if (position % (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT) == 0) {
        checkpoint = position / (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT);
        if (gVoiceRecordState.mPrediction == gVoiceCheckpoints[checkpoint].mPrediction &&
            gVoiceRecordState.mStepIndex == gVoiceCheckpoints[checkpoint].mStepIndex) {
            return TRUE;
        }
        gVoiceCheckpoints[checkpoint] = gVoiceRecordState;
    }
    return FALSE;
}

// Starts recording over the voice clip from a position given out of 0x7f.
void StartVoiceClipRecording(struct WaveData *wave, struct VoiceClip *voice, s32 position, s32 pitch) {
    u32 index;
    s8 *waveSamples;
    s8 *codes;
    s16 pair[2];
    u32 start;
    struct VoiceCodecState *decoder;

    StopMicSampling();
    SetMicSampleRate(pitch * MIC_SAMPLE_RATE / 0x100);
    StartMicSampling();
    position = (position * gVoiceSampleCount) / 0x7f;
    if (voice == NULL) {
        return;
    }
    waveSamples = wave->mSamples;
    decoder = &voice->mDecoderState;
    codes = (s8 *) decoder;
    BuildVoiceCheckpoints(voice);
    start = position & ~1;
    gVoiceRecording = TRUE;
    gVoiceRecordSamples = waveSamples + start;
    gVoiceRecordPos = start;
    gVoiceRecordStopping = FALSE;
    if (!gVoiceDecodedForRecord) {
        gVoiceDecodedForRecord = TRUE;
        DecodeVoiceRange(voice, wave, 0, gVoiceSampleCount, 0);
    }
    gVoiceRecordState.mPrediction = decoder->mPrediction;
    gVoiceRecordState.mStepIndex = decoder->mStepIndex;
    InitVoiceCodecState(&gVoiceRecordState, waveSamples[0]);
    decoder->mPrediction = gVoiceRecordState.mPrediction;
    decoder->mStepIndex = gVoiceRecordState.mStepIndex;
    codes += 4;
    index = start / (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT);
    gVoiceRecordState = gVoiceCheckpoints[index];
    index *= gVoiceSampleCount / VOICE_CHECKPOINT_COUNT;
    codes += index >> 1;
    while (index < start) {
        UpdateVoiceCheckpoint(index);
        pair[0] = waveSamples[index] << 8;
        pair[1] = waveSamples[index + 1] << 8;
        index += 2;
        EncodeVoiceSamples(pair, codes, 2, &gVoiceRecordState);
        codes++;
    }
    gVoiceRecordCodes = codes;
    gVoiceDecodedParts = VOICE_CHECKPOINT_COUNT;
}

// Codes the rest again until the codec state matches a saved one.
void FinishVoiceRecording(void) {
    s16 pair[2];

    gVoiceRecording = FALSE;
    while (gVoiceRecordPos < gVoiceSampleCount) {
        pair[0] = *gVoiceRecordSamples++ << 8;
        pair[1] = *gVoiceRecordSamples++ << 8;
        if (UpdateVoiceCheckpoint(gVoiceRecordPos) == TRUE) {
            break;
        }
        EncodeVoiceSamples(pair, gVoiceRecordCodes++, 2, &gVoiceRecordState);
        gVoiceRecordPos += 2;
    }
    StopMicSampling();
    SetMicSampleRate(MIC_SAMPLE_RATE);
    gVoiceRecordStopping = FALSE;
}

void StopVoiceClipRecording(void) {
    if (!gVoiceRecording) {
        return;
    }
    gVoiceRecordStopping = TRUE;
    FinishVoiceRecording();
}

void UpdateVoiceRecording(void) {
    struct MicSampleBlock *block;
    u32 count;
    u32 evenCount;
    u32 index;
    s32 i;
    s32 mixed;
    s16 pair[2];

    if (gVoiceRecording) {
        block = GetMicSamples();
        count = gVoiceSampleCount - gVoiceRecordPos;
        gHasRecordedVoiceClip = TRUE;
        if (count > block->mSampleCount) {
            count = block->mSampleCount;
        } else {
            gVoiceRecording = FALSE;
        }
        index = 0;
        evenCount = count & ~1;
        while (index < evenCount) {
            for (i = 0; i < 2; i++) {
                UpdateVoiceCheckpoint(gVoiceRecordPos + index);
                mixed = block->mSamples[index++] * 0x96 / 100;
                mixed += *gVoiceRecordSamples << 6;
                if (mixed > 0x7ff0) {
                    mixed = 0x7ff0;
                } else if (mixed < -0x7ff0) {
                    mixed = -0x7ff0;
                }
                pair[i] = mixed;
                *gVoiceRecordSamples++ = pair[i] >> 8;
            }
            EncodeVoiceSamples(pair, gVoiceRecordCodes++, 2, &gVoiceRecordState);
        }
        gVoiceRecordPos += evenCount;
        if (gVoiceRecordStopping == TRUE) {
            FinishVoiceRecording();
        } else if (gVoiceRecordPos == gVoiceSampleCount) {
            StopMicSampling();
            SetMicSampleRate(MIC_SAMPLE_RATE);
            StartMicSampling();
            gVoiceRecording = FALSE;
        }
    }
    if (gVoiceDecodedParts >= VOICE_CHECKPOINT_COUNT) {
        return;
    }
    if (gVoiceDecodeSource == NULL) {
        return;
    }
    DecodeVoiceRange(gVoiceDecodeSource, gVoiceDecodeWave,
                     gVoiceDecodedParts * (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT),
                     (gVoiceDecodedParts + 1) * (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT), gVoiceDecodeOffset);
    gVoiceDecodedParts++;
    gVoiceDecodeOffset += gVoiceSampleCount / VOICE_CHECKPOINT_COUNT;
}

static inline void SetVoiceKeyWave_inline(u32 wave, s32 bankId, s32 instrument, s32 key) {
    NNSSndArcBankInfo *info;
    SNDBankData *bank;
    SNDInstData inst;

    info = ArcGetBankInfo(bankId);
    if (info == NULL) {
        return;
    }
    bank = ArcGetFileAddress(info->mFileId);
    if (bank == NULL) {
        return;
    }
    ReadBankInstData(bank, instrument, key, &inst);
    inst.mType = 4;
    inst.mSimple.mWave.mFirst = wave;
    inst.mSimple.mWave.mSecond = wave >> 0x10;
    inst.mSimple.mKeyAndEnvelope.mKey = key;
    WriteBankInstData(bank, instrument, key, &inst);
}

// Decodes the first two parts from the start position; the per-frame update decodes the rest.
void PrepareVoicePlayback(struct WaveData *wave, struct VoiceClip *voice, s32 bankId, s32 instrument, s32 position) {
    s32 start;
    u32 chunk;
    u32 end;

    gVoiceDecodedForRecord = FALSE;
    BuildVoiceCheckpoints(voice);
    position = (u32) (position * gVoiceSampleCount) / 0x7f;
    start = (u32) position & ~1;
    chunk = (u32) start / (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT);
    end = (chunk + 2) * (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT);
    if (end >= gVoiceSampleCount) {
        end = gVoiceSampleCount;
    }
    DecodeVoiceRange(voice, wave, start, end, 0);
    gVoiceDecodedParts = chunk + 2;
    if (gVoiceDecodedParts >= VOICE_CHECKPOINT_COUNT) {
        gVoiceDecodedParts = VOICE_CHECKPOINT_COUNT;
    }
    gVoiceDecodeOffset = gVoiceDecodedParts * (gVoiceSampleCount / VOICE_CHECKPOINT_COUNT) - (position & ~1);
    gVoiceDecodeSource = voice;
    gVoiceDecodeWave = wave;
    WriteWaveHeader(wave, VOICE_WAVE_8BIT, FALSE, MIC_SAMPLE_RATE, 0,
                    gVoiceSampleCount / 0x64 * 0x64 - (position & ~1));
    SetVoiceKeyWave_inline((u32) wave, bankId, instrument, 0x3c);
}
