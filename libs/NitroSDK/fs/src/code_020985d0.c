#include "code_020985d0.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_02067c84.h"
#include "code_0207292c.h"
#include "code_02088dd0.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "main/code_02097cdc.h"
#include "sound_archive_open_and_lookup.h"

void SetVoiceInstrument(struct VoiceClip *voice, s32 bankId, s32 instrument) {
    NNSSndArcBankInfo *info;
    SNDBankData *bank;
    SNDInstData *instPtr;
    SNDInstData inst;

    WriteWaveHeader((struct WaveData *) voice, VOICE_WAVE_4BIT, 0, MIC_SAMPLE_RATE, 0, gVoiceSampleCount);
    info = ArcGetBankInfo(bankId);
    if (!info) {
        return;
    }
    bank = ArcGetFileAddress(info->mFileId);
    if (!bank) {
        return;
    }
    ReadBankInstData(bank, instrument, 0x3c, &inst);
    instPtr = &inst;
    instPtr->mType = 4;
    inst.mSimple.mWave.mFirst = (u32) voice;
    inst.mSimple.mWave.mSecond = (u32) voice >> 0x10;
    inst.mSimple.mKeyAndEnvelope.mUnk_00 = 0x3c;
    WriteBankInstData(bank, instrument, 0x3c, instPtr);
}

static inline void SetKeyWave_inline(void *wave, s32 bankId, s32 instrument, s32 key) {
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
    inst.mSimple.mWave.mFirst = (u32) wave & 0xffff;
    inst.mSimple.mWave.mSecond = (u32) wave >> 0x10;
    inst.mSimple.mKeyAndEnvelope.mUnk_00 = key;
    WriteBankInstData(bank, instrument, key, &inst);
}

// Cuts the recording into pieces of about equal length ending on a sign change, one wave per key.
void SliceVoiceIntoKeys(void *buffer, struct VoiceClip *voice, s32 bankId, s32 instrument, u32 keyCount) {
    struct WaveData *wave;
    u32 sliceLength;
    u8 key;
    s8 *codes;
    u32 position;
    s32 length;
    u32 extraCount;
    s32 carried;
    u32 searchLimit;
    s8 sample;
    BOOL found;
    s8 lastSample;
    s8 prevSample;
    s32 index;
    s8 peak;
    s32 level;
    u8 *waveEnd;
    s32 padding;
    struct VoiceCodecState state;
    s16 pair[2];
    s16 restPair[2];

    wave = buffer;
    sliceLength = (gVoiceSampleCount / keyCount) & ~1;
    key = 0;
    position = 0;
    length = 0;
    extraCount = 0;
    codes = (s8 *) &voice->mDecoderState;
    MI_CpuCopy8(codes, &state, sizeof(state));
    codes += 4;
    searchLimit = sliceLength >> 3;
    while (position < gVoiceSampleCount && gVoiceSampleCount - position >= sliceLength) {
        DecodeVoiceSamples(codes++, pair, 2, &state);
        wave->mSamples[length++] = pair[0] >> 8;
        wave->mSamples[length++] = pair[1] >> 8;
        position += 2;
        if ((u32) length >= sliceLength - extraCount) {
            extraCount = 0;
            carried = 0;
            found = FALSE;
            lastSample = *(wave->mSamples + length - 1);
            while (extraCount < searchLimit && found == 0 && gVoiceSampleCount - position >= sliceLength) {
                DecodeVoiceSamples(codes++, pair, 2, &state);
                sample = pair[0] >> 8;
                wave->mSamples[length] = sample;
                length++;
                if ((lastSample >= 0 && sample < 0) || (lastSample < 0 && sample >= 0)) {
                    found = TRUE;
                }
                prevSample = sample;
                sample = pair[1] >> 8;
                if (found == 0) {
                    wave->mSamples[length] = sample;
                    length++;
                    if ((prevSample >= 0 && sample < 0) || (prevSample < 0 && sample >= 0)) {
                        found = TRUE;
                    }
                } else {
                    carried++;
                }
                lastSample = sample;
                extraCount += 2;
                position += 2;
            }
            WriteWaveHeader(wave, VOICE_WAVE_8BIT, 1, MIC_SAMPLE_RATE, 0, length);
            peak = 0;
            for (index = 0; index < length; index++) {
                level = wave->mSamples[index];
                if (peak < ABS(level)) {
                    peak = ABS(level);
                }
            }
            if (peak <= 0x20) {
                MI_CpuFill8(wave->mSamples, 0, length);
            }
            SetKeyWave_inline(wave, bankId, instrument, key++);
            waveEnd = (u8 *) &wave->mSamples[length];
            padding = 4 - ((u32) waveEnd & 3);
            if (padding == 4) {
                padding = 0;
            }
            length = 0;
            wave = (struct WaveData *) (padding + (u32) waveEnd);
            if (carried != 0) {
                wave->mSamples[length++] = sample;
                extraCount--;
            }
            if (key >= 0x64) {
                key = 0;
                instrument++;
            }
        }
    }
    while (position < gVoiceSampleCount) {
        DecodeVoiceSamples(codes++, restPair, 2, &state);
        wave->mSamples[length] = restPair[0] >> 8;
        wave->mSamples[length + 1] = restPair[1] >> 8;
        position += 2;
        length += 2;
    }
    for (; key + instrument * 0x64 < keyCount; key += 2) {
        WriteWaveHeader(wave, VOICE_WAVE_8BIT, 1, MIC_SAMPLE_RATE, 0, length);
        SetKeyWave_inline(wave, bankId, instrument, key);
    }
}

static inline s32 MultiplyFixed12_inline(s64 sample, s64 factor) {
    return FROM_FIXED12(MUL_FIXED12_ROUNDED_S64(sample, factor));
}

void FadeSamples(void *samples, s32 start, s32 end, s16 startVolume, s16 endVolume, s32 is16Bit) {
    s32 fullScale;
    s32 step;
    u32 i;
    s32 factor;

    step = endVolume - startVolume;
    if (is16Bit == 1) {
        fullScale = 0x7fff;
    } else {
        fullScale = 0xff;
    }
    step = FX_Div(FX_Div(step << 0xc, (end - start) << 0xc), fullScale << 0xc);
    factor = startVolume / fullScale << 0xc;
    for (i = 0; i < end - start; i++) {
        if (is16Bit == 1) {
            ((s16 *) samples + start)[i] = MultiplyFixed12_inline(((s16 *) samples + start)[i] << 0xc, factor);
        } else {
            ((s8 *) samples + start)[i] = MultiplyFixed12_inline(((s8 *) samples + start)[i] << 0xc, factor);
        }
        factor += step;
    }
}
