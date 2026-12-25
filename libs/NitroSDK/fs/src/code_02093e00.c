#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02067c84.h"
#include "code_02093754.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02080ca4.h"
#include "fixed_divide_and_square_root.h"
#include "sin_cos_table.h"

s32 BuildVoiceInput(struct VoiceEntry *input, s16 *samples, s32 *sampleCount, s32 gate, s16 peak) {
    s32 result;

    result = TrimVoiceSamples(samples, sampleCount, gate, peak);
    if (result >= 0) {
        if (ComputeVoiceEnvelope(input->mPattern, samples, *sampleCount) != TRUE) {
            result = -4;
        } else {
            ComputeVoiceBandLevelsWrapper(input->mPattern, samples, *sampleCount, peak);
            input->mPattern->mVersion = 0x100;
        }
    }
    return result;
}

s32 StoreVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex, s16 *samples, struct VoiceSampleInfo info) {
    struct VoiceDictionary *dict;
    s32 result;
    struct VoiceEntry *entry;

    if (!dictionary || !(dict = *dictionary)) {
        return 0;
    }
    if (entryIndex >= dict->mEntryCount) {
        return 0;
    }
    result = TrimVoiceSamples(samples, &info.mSampleCount, 0, info.mPeak);
    if (result >= 0) {
        entry = &(*dictionary)->mEntries[entryIndex];
        if (ComputeVoiceEnvelope(entry->mPattern, samples, info.mSampleCount) != TRUE) {
            result = -4;
        } else {
            ComputeVoiceBandLevelsWrapper(entry->mPattern, samples, info.mSampleCount, info.mPeak);
            entry->mRecorded = 1;
            entry->mEnabled = 1;
        }
    }
    return result;
}

BOOL EraseVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex) {
    s32 slot;
    struct VoiceEntry *entry;
    struct VoiceDictionary *dict;

    if (!dictionary || !(dict = *dictionary)) {
        return FALSE;
    }
    if (entryIndex >= dict->mEntryCount) {
        return FALSE;
    }
    entry = &dict->mEntries[entryIndex];
    for (slot = 0; slot < 0x30; slot++) {
        entry->mPattern->mUpperEnvelope[slot] = 0;
        entry->mPattern->mLowerEnvelope[slot] = 0;
    }
    entry->mRecorded = 0;
    return TRUE;
}

static inline void BuildBitReversal_inline(s32 *table, s32 size) {
    s32 index;
    s32 value;
    s32 bit;
    s32 half;

    value = 0;
    index = 0;
    half = size / 2;
    while (TRUE) {
        table[index] = value;
        index++;
        if (index >= size) {
            return;
        }
        bit = half;
        while (bit <= value) {
            if (bit == 0) {
                OS_Terminate();
            }
            value -= bit;
            bit /= 2;
        }
        value += bit;
    }
}

void BuildBitReversal(s32 *table, s32 size) {
    if (size > 128) {
        OS_Terminate();
    }
    BuildBitReversal_inline(table, size);
}

static inline void ComputeFft_inline(s32 n) {
    s32 top;
    s32 bottom;
    s32 topValue;
    s32 bottomReal;
    s32 span;
    s32 twiddle;
    s32 nextSpan;
    s32 twiddleStep;
    s32 group;
    s32 angle;
    s32 cosine;
    s32 sine;
    s32 bottomImag;
    s32 realTerm;
    s32 imagTerm;
    s32 swapIndex;
    s32 value;
    s32 other;

    for (group = 0; group < n; group++) {
        swapIndex = gBitReversal[group];
        if (group < swapIndex) {
            value = gFftReal[group];
            other = gFftReal[swapIndex];
            gFftReal[group] = other;
            gFftReal[swapIndex] = value;
        }
    }
    for (span = 1; span < n; span = nextSpan) {
        nextSpan = span << 1;
        twiddle = 0;
        twiddleStep = n / nextSpan;
        for (group = 0; group < span; group++) {
            angle = twiddle * (0x10000 / n);
            cosine = COS_OF_ANGLE(angle);
            sine = SIN_OF_ANGLE(angle);
            for (top = group; top < n; top += nextSpan) {
                bottom = top + span;
                topValue = gFftReal[top];
                bottomReal = gFftReal[bottom];
                bottomImag = gFftImag[bottom];
                realTerm = MUL_FIXED12_ROUNDED_S64(sine, bottomImag) + MUL_FIXED12_ROUNDED_S64(cosine, bottomReal);
                gFftReal[bottom] = topValue - realTerm;
                gFftReal[top] += realTerm;
                imagTerm = MUL_FIXED12_ROUNDED_S64(cosine, bottomImag) - MUL_FIXED12_ROUNDED_S64(sine, bottomReal);
                topValue = gFftImag[top];
                gFftImag[bottom] = topValue - imagTerm;
                gFftImag[top] += imagTerm;
            }
            twiddle += twiddleStep;
        }
    }
}

static inline s32 AverageBinPair_inline(s32 *values) {
    s32 index;
    s32 sum;

    sum = 0;
    for (index = 0; index < 2; index++) {
        sum += values[index];
    }
    return sum / 2;
}

void ComputeVoiceSpectrum(s16 *samples) {
    s32 bin;
    s32 bestMagnitude;
    s32 imag;
    s32 real;
    s32 bestBin;
    s32 magnitude;
    vu32 zero;

    for (bin = 0; bin < 128; bin++) {
        gFftReal[bin] = (samples[bin] >> 6) << 12;
    }
    zero = 0;
    MIi_CpuClear32(zero, gFftImag, 0x200);
    ComputeFft_inline(128);
    for (bin = 0; bin < 65; bin++) {
        gFftReal[bin] /= 128;
        gFftImag[bin] /= 128;
    }
    bestMagnitude = 0;
    bestBin = 1;
    gVoiceMagnitudes[0] = 0;
    for (bin = 1; bin < 65; bin++) {
        imag = gFftImag[bin];
        real = gFftReal[bin];
        gVoiceMagnitudes[bin] =
            (FX_Sqrt(MulFixedRounded_inline2(real, real) + MulFixedRounded_inline2(imag, imag)) << 3) >> 12;
        if (bin > 6) {
            magnitude = gVoiceMagnitudes[bin];
            if (magnitude > 5) {
                if ((bin - bestBin < 3 && bestMagnitude < magnitude) ||
                    (bin % bestBin > bin / bestBin * 2 && bestBin - bin % bestBin > bin / bestBin * 2 &&
                     bestMagnitude * 3 / 2 < magnitude) ||
                    bestMagnitude << 4 < magnitude) {
                    bestMagnitude = magnitude;
                    bestBin = bin;
                }
            }
        }
    }
    for (bin = 0; bin < 32; bin++) {
        gVoiceSpectrum.mBins[bin] = AverageBinPair_inline(&gVoiceMagnitudes[bin * 2]);
    }
}

void InitBitReversal(void) {
    BuildBitReversal_inline(gBitReversal, 128);
}

void ClearVoiceEntry(struct VoiceEntry *entry) {
    entry->mEnabled = 0;
    entry->mRecorded = 0;
    entry->mShift = 0;
    entry->mEnvelopeScore = 0;
    entry->mScore = 0;
    entry->mPattern = NULL;
}

s32 TrimVoiceSamples(s16 *samples, s32 *sampleCount, s32 gate, s32 peak) {
    u32 count;
    s32 gain;
    u32 length;
    u32 index;
    s32 start;
    s32 spanLength;

    count = *sampleCount;
    if (count < 0x3e8) {
        return -2;
    }
    if (peak != 0x7fff) {
        gain = NormalizeVoiceSamples(samples, count, 0, peak);
        if (gain >= 0x6000) {
            return -3;
        }
        if (gain < 0x1000) {
            return -4;
        }
    }
    FindVoiceSpan(samples, *sampleCount, &start, &spanLength);
    length = spanLength;
    if (length <= 0x3e8) {
        return -2;
    }
    for (index = 0; index < length; length = spanLength) {
        samples[index] = samples[start + index];
        index++;
    }
    *sampleCount = length;
    return 0;
}

static inline s32 ToSigned_inline(u32 value) {
    return value;
}

void FindVoiceSpan(s16 *samples, s32 sampleCount, s32 *start, s32 *length) {
    u32 pos;
    u32 endPos;
    s32 loudBins;
    s32 bin;

    for (pos = 0; pos < ToSigned_inline(sampleCount) - 0x80; pos += 0x80) {
        ComputeVoiceSpectrum(&samples[pos]);
        if ((gVoiceSpectrum.mBin3 >= 0x1e ||
             gVoiceSpectrum.mBin3 + (gVoiceSpectrum.mBin1 + gVoiceSpectrum.mBin2) >= 0x32 ||
             gVoiceSpectrum.mBin29 + (gVoiceSpectrum.mBin31 + gVoiceSpectrum.mBin30) >= 0x1e) &&
            (gVoiceSpectrum.mBin2 >= 0x40 || gVoiceSpectrum.mBin3 >= 0x40)) {
            *start = pos;
            break;
        }
    }
    endPos = sampleCount - 0x80;
    endPos = ToSigned_inline(endPos);
    if (pos >= endPos) {
        *length = 0;
        return;
    }
    for (; endPos > (*start + 0x80); endPos -= 0x80) {
        loudBins = 0;
        ComputeVoiceSpectrum(&samples[endPos]);
        for (bin = 1; bin < 0x11; bin++) {
            if (gVoiceSpectrum.mBins[bin] > 0x2a) {
                loudBins++;
                if (loudBins > 1) {
                    break;
                }
            }
        }
        if (loudBins > 1) {
            if (endPos == sampleCount - 0x81) {
                *length = sampleCount - *start;
            } else {
                *length = endPos - *start + 0x80;
            }
            break;
        }
    }
    if (endPos <= (*start + 0x80)) {
        *length = 0;
    }
}

s32 NormalizeVoiceSamples(s16 *samples, u32 sampleCount, s32 gate, s32 knownPeak) {
    u32 index;
    s32 peak;
    s32 gain;
    s32 v4;
    s32 v5;
    s32 sample;
    s16 magnitude;
    s32 scaled;

    index = 0;
    peak = 0;
    gain = 0x1000;
    if (knownPeak != 0x7fff || knownPeak == 0) {
        for (; index < sampleCount; index++) {
            if (samples[index] < gate && samples[index] > -gate) {
                samples[index] = 0;
            }
            sample = samples[index];
            if (sample < 0) {
                sample = -sample;
            }
            magnitude = sample;
            if (peak < magnitude) {
                peak = magnitude;
            }
        }
    } else {
        peak = knownPeak;
    }
    if (peak < 0x7ff0 && (gain = FX_Div(0x7ff0, peak)) > 0x1000) {
        for (index = 0; index < sampleCount; index++) {
            scaled = samples[index] << 0xc;
            samples[index] = MUL_FIXED12_ROUNDED_S64(scaled, gain) >> 0xc;
        }
    }
    return gain;
}

#pragma define_section DTCM ".dtcm" abs32 RWX
#pragma section DTCM begin
struct VoiceSpectrum gVoiceSpectrum = {0};
s32 gVoiceMagnitudes[65] = {0};
s32 gBitReversal[128] = {0};
s32 gFftImag[128] = {0};
s32 gFftReal[128] = {0};

#pragma section DTCM end
