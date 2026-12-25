#include "code_020976e8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088dd0.h"
#include "code_020c608c.h"
#include "main/code_02097cdc.h"
#include "sound_archive_open_and_lookup.h"

const s8 gVoiceStepIndexDeltas[16] = {-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8};
const s16 gVoiceStepSizes[90] = {
    7,      8,      9,      0xa,    0xb,    0xc,    0xd,    0xe,    0x10,   0x11,   0x13,   0x15,   0x17,
    0x19,   0x1c,   0x1f,   0x22,   0x25,   0x29,   0x2d,   0x32,   0x37,   0x3c,   0x42,   0x49,   0x50,
    0x58,   0x61,   0x6b,   0x76,   0x82,   0x8f,   0x9d,   0xad,   0xbe,   0xd1,   0xe6,   0xfd,   0x117,
    0x133,  0x151,  0x173,  0x198,  0x1c1,  0x1ee,  0x220,  0x256,  0x292,  0x2d4,  0x31c,  0x36c,  0x3c3,
    0x424,  0x48e,  0x502,  0x583,  0x610,  0x6ab,  0x756,  0x812,  0x8e0,  0x9c3,  0xabd,  0xbd0,  0xcff,
    0xe4c,  0xfba,  0x114c, 0x1307, 0x14ee, 0x1706, 0x1954, 0x1bdc, 0x1ea5, 0x21b6, 0x2515, 0x28ca, 0x2cdf,
    0x315b, 0x364b, 0x3bb9, 0x41b2, 0x4844, 0x4f7e, 0x5771, 0x602f, 0x69ce, 0x7462, 0x7fff, 0};

void SplitVoiceIntoKeys16Bit(struct VoiceSplitBuffer *work, struct VoiceClip *voice, s32 bankId, s32 instrument,
                             u32 keyCount, u8 loop) {
    SplitVoiceIntoKeys(work, voice, bankId, instrument, keyCount, loop, VOICE_WAVE_16BIT);
}

void SplitVoiceIntoKeys8Bit(void *work, struct VoiceClip *voice, s32 bankId, s32 instrument, s32 keyCount, u8 loop) {
    SplitVoiceIntoKeys(work, voice, bankId, instrument, keyCount, loop, VOICE_WAVE_8BIT);
}

// Decodes part of a recording, starting from the saved state before it.
void DecodeVoiceRange(s32 voice, struct WaveData *wave, u32 start, u32 end, s32 outOffset) {
    u32 sampleCount;
    s8 *codes;
    u32 chunkSize;
    s8 *samples;
    s32 checkpoint;
    u32 position;
    u32 copyStart;
    u32 stop;
    struct VoiceSamplePair *out;
    struct VoiceCodecState *state;
    u8 *second;
    struct VoiceCodecState stateCopy;
    s16 pair[4];

    sampleCount = gVoiceSampleCount;
    codes = (s8 *) voice + 0xc;
    chunkSize = sampleCount / VOICE_CHECKPOINT_COUNT;
    samples = wave->mSamples;
    checkpoint = start / chunkSize;
    position = checkpoint * chunkSize;
    if (start >= end) {
        return;
    }
    if (start >= sampleCount) {
        return;
    }
    if (end > sampleCount) {
        return;
    }
    stateCopy = gVoiceCheckpoints[checkpoint];
    state = &stateCopy;
    codes += (position >> 1) + 4;
    out = (struct VoiceSamplePair *) (samples + outOffset);
    stop = end & ~1;
    if (position >= stop) {
        return;
    }
    copyStart = start & ~1;
    do {
        DecodeVoiceSamples(codes, pair, 2, state);
        codes++;
        if (position >= copyStart) {
            out->mFirst = pair[0] >> 8;
            second = &out->mSecond;
            out++;
            *second = pair[1] >> 8;
        }
        position += 2;
    } while (position < stop);
}

BOOL SetInstrumentWave(s32 bankId, s32 instrument, s32 key, const struct WaveData *wave) {
    NNSSndArcBankInfo *info;
    SNDBankData *bank;
    SNDInstData inst;

    info = ArcGetBankInfo(bankId);
    if (info == NULL) {
        return FALSE;
    }
    bank = ArcGetFileAddress(info->mFileId);
    if (bank == NULL) {
        return FALSE;
    }
    ReadBankInstData(bank, instrument, key, &inst);
    inst.mType = 4;
    inst.mSimple.mWave.mSecond = (u32) wave >> 0x10;
    inst.mSimple.mKeyAndEnvelope.mUnk_00 = key;
    inst.mSimple.mWave.mFirst = (u32) wave;
    WriteBankInstData(bank, instrument, key, &inst);
    return TRUE;
}

void WriteWaveHeader(struct WaveData *wave, s32 format, u8 loop, s32 rate, s32 loopStart, s32 length) {
    s32 loopWords;
    u32 lengthWords;

    loopWords = loopStart;
    lengthWords = length;
    switch (format) {
        default:
            if (format == VOICE_WAVE_4BIT) {
                loopWords = (u16) (loopWords >> 3);
                lengthWords >>= 3;
            }
            break;
        case VOICE_WAVE_8BIT:
            loopWords = (u16) (loopWords >> 2);
            lengthWords >>= 2;
            break;
        case VOICE_WAVE_16BIT:
            loopWords = (u16) (loopWords >> 1);
            lengthWords >>= 1;
            break;
    }
    wave->mFormat = format;
    wave->mIsLoop = loop;
    wave->mRate = rate;
    wave->mTimerPeriod = 0xffb0ff / rate;
    wave->mLoopStart = loopWords;
    wave->mLoopLength = lengthWords;
    func_0208022c(wave, (lengthWords << 2) + 0xc);
}

// Packs 16-bit samples into 4-bit codes, two to a byte.
s32 EncodeVoiceSamples(s16 *samples, s8 *codes, u32 sampleCount, struct VoiceCodecState *state) {
    s32 lowCode;
    s32 quarterStep;
    s32 signBit;
    s32 sample;
    s32 isHighNibble;
    s32 byteCount;
    s32 code;
    s32 difference;
    s32 step;
    s32 prediction;
    s32 delta;
    s32 stepIndex;
    s32 halfStep;

    stepIndex = state->mStepIndex;
    byteCount = sampleCount >> 1;
    prediction = state->mPrediction;
    step = gVoiceStepSizes[stepIndex];
    isHighNibble = 0;
    while (sampleCount != 0) {
        sample = *samples;
        samples++;
        difference = sample - prediction;
        if (difference < 0) {
            signBit = 8;
        } else {
            signBit = 0;
        }
        code = 0;
        halfStep = step >> 1;
        delta = step >> 3;
        if (signBit != 0) {
            difference = -difference;
        }
        if (difference >= step) {
            code = 4;
            difference -= step;
            delta += step;
        }
        if (difference >= halfStep) {
            difference -= halfStep;
            delta += halfStep;
            code |= 2;
        }
        quarterStep = step >> 2;
        if (difference >= quarterStep) {
            delta += quarterStep;
            code |= 1;
        }
        if (signBit != 0) {
            prediction -= delta;
        } else {
            prediction += delta;
        }
        if (prediction > 0x7fff) {
            prediction = 0x7fff;
        } else if (prediction < -0x8000) {
            prediction = -0x8000;
        }
        code |= signBit;
        stepIndex += gVoiceStepIndexDeltas[code];
        if (stepIndex < 0) {
            stepIndex = 0;
        }
        if (stepIndex > VOICE_STEP_INDEX_MAX) {
            stepIndex = VOICE_STEP_INDEX_MAX;
        }
        step = gVoiceStepSizes[stepIndex];
        if (isHighNibble == 0) {
            lowCode = code & 0xf;
        } else {
            *codes++ = (code << 4) & 0xf0 | lowCode;
        }
        isHighNibble = isHighNibble == 0 ? 1 : 0;
        sampleCount--;
    }
    if (isHighNibble != 0) {
        *codes = lowCode;
    }
    state->mPrediction = prediction;
    state->mStepIndex = stepIndex;
    return byteCount;
}

s32 DecodeVoiceSamples(s8 *codes, s16 *samples, s32 sampleCount, struct VoiceCodecState *state) {
    s32 isHighNibble;
    s32 byteCount;
    s32 signBit;
    s32 code;
    s32 step;
    s32 prediction;
    s32 minSample;
    s32 unusedFirst;
    s32 unusedSecond;
    s32 maxStepIndex;
    s32 indexDelta;
    s32 delta;
    s32 stepIndex;
    s32 byte;
    s32 halfBit;
    s32 savedHalfBit;

    stepIndex = state->mStepIndex;
    byteCount = sampleCount << 1;
    prediction = state->mPrediction;
    step = gVoiceStepSizes[stepIndex];
    isHighNibble = 0;
    minSample = -0x8000;
    unusedFirst = 0;
    unusedSecond = 0;
    maxStepIndex = VOICE_STEP_INDEX_MAX;
    for (; sampleCount != 0; samples++) {
        if (isHighNibble == 0) {
            byte = *codes;
            codes++;
            code = byte & 0xf;
        } else {
            code = (byte >> 4) & 0xf;
        }
        indexDelta = gVoiceStepIndexDeltas[code];
        if (isHighNibble == 0) {
            isHighNibble = 1;
        } else {
            isHighNibble = 0;
        }
        signBit = code & 8;
        stepIndex += indexDelta;
        if (stepIndex < 0) {
            stepIndex = 0;
        }
        if (stepIndex > VOICE_STEP_INDEX_MAX) {
            stepIndex = VOICE_STEP_INDEX_MAX;
        }
        delta = step >> 3;
        if ((code & 4) != 0) {
            delta += step;
        }
        halfBit = code & 2;
        if (halfBit != 0) {
            delta += step >> 1;
        }
        if ((code & 1) != 0) {
            delta += step >> 2;
        }
        if (signBit != 0) {
            prediction -= delta;
        } else {
            prediction += delta;
        }
        savedHalfBit = halfBit;
        if (prediction > 0x7fff) {
            prediction = 0x7fff;
        } else if (prediction < -0x8000) {
            prediction = -0x8000;
        }
        step = gVoiceStepSizes[stepIndex];
        sampleCount--;
        *samples = prediction;
    }
    state->mPrediction = prediction;
    state->mStepIndex = stepIndex;
    return byteCount;
}

// Picks the step index that codes the first sample with the least error.
void InitVoiceCodecState(struct VoiceCodecState *state, s16 sample) {
    s32 bestIndex;
    s32 bestError;
    s32 index;
    s32 error;
    s8 codes[2];
    s16 input[2];
    s16 output[2];
    struct VoiceCodecState trial;

    bestIndex = 0;
    input[0] = sample;
    input[1] = 1;
    bestError = 0x10000;
    for (index = 0; index < VOICE_STEP_COUNT; index = (s8) (index + 1)) {
        trial.mStepIndex = index;
        trial.mPrediction = sample;
        EncodeVoiceSamples(input, codes, 2, &trial);
        trial.mStepIndex = index;
        DecodeVoiceSamples(codes, output, 2, &trial);
        error = output[0] - sample;
        if (error < 0) {
            error = -error;
        }
        if (error < bestError) {
            bestError = error;
            bestIndex = index;
        }
    }
    state->mPrediction = 0;
    state->mStepIndex = bestIndex;
}
