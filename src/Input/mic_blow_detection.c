#include "Input/mic_blow_detection.h"
#include "Input/mic_sample_buffer.h"

#pragma explicit_zero_data off

s16 *gMicLastPeak;
s16 *gMicNextSample;
BOOL gMicPrevBlockLoud;
u8 gMicPeakGapCounts[16];
s32 gMicRunPeakLevel;
struct MicBlowResult gMicBlowResult;

// Clears the blow flags and peak, then judges the last samples read while sampling.
struct MicBlowResult *CheckMicBlow(void) {
    struct MicSampleBlock *block;

    gMicBlowResult.mShortEnded = FALSE;
    gMicBlowResult.mSustained = FALSE;
    gMicBlowResult.mPeak = 0;
    if (!IsMicSampling()) {
        return &gMicBlowResult;
    }
    block = GetMicSamples();
    AnalyzeMicBlow(block->mSamples, block->mSampleCount, &gMicBlowResult);
    return &gMicBlowResult;
}

// Counts loud blocks: five set the sustained flag; a run of 7 to 59 with a high peak sets the burst flag when it ends.
void AnalyzeMicBlow(s16 *samples, s32 count, struct MicBlowResult *result) {
    s32 peak;
    u8 emptyBinCount;
    u32 lastGapBin;
    s32 sample;
    u16 index;
    u32 shortGapCount;
    u8 i;

    peak = 0;
    result->mShortEnded = peak;
    result->mSustained = peak;
    emptyBinCount = 0;
    lastGapBin = 0;
    index = 0;
    result->mPeak = peak;
    for (i = 0; i < 16; i++) {
        gMicPeakGapCounts[i] = 0;
    }
    index++;
    gMicNextSample = samples;
    if (index < count) {
        gMicNextSample = samples + 1;
    }
    for (; index < count; index++) {
        sample = *samples;
        if (sample >= 0 && *gMicNextSample >= 0 && sample > *gMicNextSample && (sample = ABS(sample)) > MIC_LOUD_PEAK) {
            if (gMicLastPeak != NULL) {
                u32 gap;

                if (samples > gMicLastPeak) {
                    gap = ((u32) samples - (u32) gMicLastPeak) >> 1;
                } else {
                    gap = ((u32) samples + 0x20000 - (u32) gMicLastPeak) >> 1;
                }
                if (gap > 31) {
                    gap = 31;
                }
                gMicPeakGapCounts[gap >> 1]++;
            }
            gMicLastPeak = samples;
            if (peak < sample) {
                peak = sample;
            }
        }
        samples = gMicNextSample++;
    }
    for (i = 0; i < 16; i++) {
        if (gMicPeakGapCounts[i] == 0) {
            emptyBinCount++;
        }
        if (i != 15 && gMicPeakGapCounts[i] != 0) {
            lastGapBin = i;
        }
    }
    shortGapCount = (u8) (gMicPeakGapCounts[0] + gMicPeakGapCounts[1]);
    if (peak >= MIC_LOUD_PEAK && shortGapCount < 60 &&
        (emptyBinCount <= 10 || shortGapCount >= 25 || lastGapBin >= 13)) {
        result->mSoundFrames++;
        if (result->mSoundFrames >= 5) {
            result->mSustained = TRUE;
        }
        if (gMicRunPeakLevel < peak) {
            gMicRunPeakLevel = peak;
        }
        gMicPrevBlockLoud = TRUE;
    } else {
        if (!gMicPrevBlockLoud) {
            if (result->mSoundFrames > 6 && result->mSoundFrames < 60 && gMicRunPeakLevel >= 0x7530) {
                result->mShortEnded = TRUE;
            }
            result->mSoundFrames = 0;
            gMicRunPeakLevel = 0;
        } else {
            result->mSoundFrames++;
            if (result->mSoundFrames >= 5) {
                result->mSustained = TRUE;
            }
        }
        gMicPrevBlockLoud = FALSE;
    }
    result->mPeak = peak;
}
