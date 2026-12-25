#include "main/code_02097cdc.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088dd0.h"
#include "code_020976e8.h"
#include "code_020985d0.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

// Cuts the recording at its loud stretches and hands the pieces out to the keys of an instrument.
void SplitVoiceIntoKeys(struct VoiceSplitBuffer *work, struct VoiceClip *voice, s32 bankId, s32 instrument,
                        u32 keyCount, u8 loop, s32 waveFormat) {
    BOOL isEvenSplit;
    struct WaveData *wave;
    u32 key;
    long index;
    s16 *samples16;
    s8 *samples8;
    s8 *codes;
    u32 decodedCount;
    long i;
    s32 peak;
    BOOL isLoud;
    u32 firstEnd;
    u32 firstStart;
    u32 length;
    u32 pieceCount;
    u32 pieceLength;
    s32 cut;
    s32 assignKey;
    s32 segmentCount;
    s8 *readCodes;
    u32 position;
    s32 writeCount;
    s32 waveLength;
    NNSSndArcBankInfo *info;
    SNDBankData *bank;
    struct VoiceCodecState state;
    s16 decoded[2];
    s16 skipped[2];
    s16 pair[2];
    s16 rest[2];
    u32 starts[13];
    s32 ends[13];
    SNDInstData inst;
    SNDInstData lastInst;

    isEvenSplit = FALSE;
    wave = work->mWaves;
    starts[0] = 0;
    samples16 = (s16 *) wave->mSamples;
    keyCount = keyCount;
    ends[0] = gVoiceSampleCount;
    samples8 = (s8 *) samples16;
    key = 0;
    decodedCount = 0;
    index = 0;
    codes = (s8 *) &voice->mDecoderState;
    MI_CpuCopy8(codes, &state, 4);
    codes += 4;
    while (decodedCount < gVoiceSampleCount) {
        peak = 0;
        for (i = 0; i < 0xc8; i += 2) {
            DecodeVoiceSamples(codes, decoded, 2, &state);
            codes++;
            if (ABS(decoded[0]) > peak) {
                peak = ABS(decoded[0]);
            }
            if (ABS(decoded[1]) > peak) {
                peak = ABS(decoded[1]);
            }
            decodedCount += 2;
        }
        work->mBlockPeaks[index++] = peak;
    }
    isLoud = FALSE;
    segmentCount = 0;
    for (i = 0; i < 0xc6; i++) {
        if (isLoud == 0) {
            if (work->mBlockPeaks[i] < 0x3feb && work->mBlockPeaks[i + 1] > 0x3feb &&
                work->mBlockPeaks[i + 2] > 0x3feb) {
                if (segmentCount != keyCount) {
                    starts[segmentCount] = i * 0xc8;
                }
                isLoud = TRUE;
            }
        } else if (decodedCount - starts[segmentCount] >= 0x320 && work->mBlockPeaks[i] < 0x1000 &&
                   work->mBlockPeaks[i + 1] < 0x1000) {
            isLoud = FALSE;
            if (segmentCount != keyCount) {
                ends[segmentCount] = i * 0xc8;
                segmentCount++;
            } else {
                *(ends + segmentCount - 1) = i * 0xc8;
            }
        }
    }
    if (isLoud != 0) {
        if (segmentCount >= keyCount) {
            segmentCount = keyCount - 1;
        }
        ends[segmentCount] = gVoiceSampleCount;
        segmentCount++;
    }
    firstEnd = ends[0];
    firstStart = starts[0];
    if (segmentCount == 0) {
        starts[1] = 0;
        segmentCount = 1;
    }
    length = firstEnd - firstStart;
    if (segmentCount == 1 && length >= 0x3e80) {
        pieceCount = length / 0xfa0;
        if (length % 0xfa0 > 0xf9f) {
            pieceCount++;
        }
        pieceLength = length / pieceCount;
        for (segmentCount = 0; segmentCount < pieceCount; segmentCount++) {
            if (segmentCount != pieceCount - 1) {
                cut = (firstStart + pieceLength * (segmentCount + 1)) & ~1;
                ends[segmentCount] = cut;
                *(starts + segmentCount + 1) = cut;
            } else {
                ends[segmentCount] = firstEnd;
            }
        }
        isEvenSplit = TRUE;
    }
    position = 0;
    index = 0;
    readCodes = (s8 *) &voice->mDecoderState;
    MI_CpuCopy8(readCodes, &state, 4);
    readCodes += 4;
    while (position < starts[0]) {
        DecodeVoiceSamples(readCodes, skipped, 2, &state);
        readCodes++;
        position += 2;
    }
    writeCount = 0;
    index++;
    while (position < gVoiceSampleCount && index < keyCount) {
        assignKey = key;
        DecodeVoiceSamples(readCodes, pair, 2, &state);
        readCodes++;
        if (waveFormat == VOICE_WAVE_16BIT) {
            samples16[writeCount++] = pair[0];
            samples16[writeCount++] = pair[1];
        } else {
            samples8[writeCount++] = pair[0] >> 8;
            samples8[writeCount++] = pair[1] >> 8;
        }
        position += 2;
        if (position == starts[index]) {
            if (isEvenSplit != 0) {
                if (waveFormat == VOICE_WAVE_16BIT) {
                    if (index != 1) {
                        FadeSamples(samples16, 0, 0x14, 0, 0x7fff, 1);
                    }
                    if (index != segmentCount) {
                        waveLength = ends[index - 1] - starts[index - 1];
                        FadeSamples(samples16, waveLength - 0x14, waveLength, 0x7fff, 0, 1);
                    }
                } else {
                    if (index != 1) {
                        FadeSamples(samples8, 0, 0x14, 0, 0xff, 0);
                    }
                    if (index != segmentCount) {
                        waveLength = ends[index - 1] - starts[index - 1];
                        FadeSamples(samples8, waveLength - 0x14, waveLength, 0xff, 0, 0);
                    }
                }
            }
            while (assignKey < keyCount) {
                WriteWaveHeader(wave, waveFormat, loop, MIC_SAMPLE_RATE, 0, ends[index - 1] - starts[index - 1]);
                info = ArcGetBankInfo(bankId);
                if (info) {
                    bank = ArcGetFileAddress(info->mFileId);
                    if (bank) {
                        ReadBankInstData(bank, instrument, assignKey & 0xff, &inst);
                        inst.mType = 4;
                        inst.mSimple.mWave.mFirst = (u32) wave & 0xffff;
                        inst.mSimple.mWave.mSecond = (u32) wave >> 0x10;
                        inst.mSimple.mKeyAndEnvelope.mUnk_00 = assignKey;
                        WriteBankInstData(bank, instrument, assignKey & 0xff, &inst);
                    }
                }
                assignKey += segmentCount;
            }
            key = (key + 1) & 0xff;
            if (waveFormat == VOICE_WAVE_16BIT) {
                wave = (struct WaveData *) (samples16 + writeCount);
                samples16 = (s16 *) wave->mSamples;
            } else {
                wave = (struct WaveData *) (samples8 + writeCount);
                samples8 = wave->mSamples;
            }
            writeCount = 0;
            index++;
        }
    }
    while (key < keyCount) {
        while (position < gVoiceSampleCount) {
            DecodeVoiceSamples(readCodes, rest, 2, &state);
            readCodes++;
            if (waveFormat == VOICE_WAVE_16BIT) {
                samples16[writeCount++] = rest[0];
                samples16[writeCount++] = rest[1];
            } else {
                samples8[writeCount++] = rest[0] >> 8;
                samples8[writeCount++] = rest[1] >> 8;
            }
            position += 2;
        }
        if (isEvenSplit != 0) {
            if (waveFormat == VOICE_WAVE_16BIT) {
                FadeSamples(samples16, 0, 0x14, 0, 0x7fff, 1);
            } else {
                FadeSamples(samples8, 0, 0x14, 0, 0xff, 1);
            }
        }
        WriteWaveHeader(wave, waveFormat, loop, MIC_SAMPLE_RATE, 0, ends[index - 1] - starts[index - 1]);
        info = ArcGetBankInfo(bankId);
        if (info) {
            bank = ArcGetFileAddress(info->mFileId);
            if (bank) {
                ReadBankInstData(bank, instrument, key & 0xff, &lastInst);
                lastInst.mType = 4;
                lastInst.mSimple.mWave.mFirst = (u32) wave & 0xffff;
                lastInst.mSimple.mWave.mSecond = (u32) wave >> 0x10;
                lastInst.mSimple.mKeyAndEnvelope.mUnk_00 = key;
                WriteBankInstData(bank, instrument, key & 0xff, &lastInst);
            }
        }
        key += segmentCount;
    }
}
