#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094890.h"
#include "code_02094d9c.h"
#include "code_02001ef4.h"
#include "code_02001f04.h"
#include "code_02001fb8.h"
#include "code_0200216c.h"
#include "code_0200273c.h"
#include "code_02002754.h"
#include "code_02002cb8.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "code_020976e8.h"
#include "code_02088dd0.h"
#include "code_02070efc.h"
#include "code_0207d4dc.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_020703a4.h"
#include "code_02098c60.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_0207d6f4.h"
#include "sin_cos_table.h"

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

    gMicBlowResult.mShortEnded = 0;
    gMicBlowResult.mSustained = 0;
    gMicBlowResult.mPeak = 0;
    if (IsMicSampling() == 0) {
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
            if (gMicLastPeak) {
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
            result->mSustained = 1;
        }
        if (gMicRunPeakLevel < peak) {
            gMicRunPeakLevel = peak;
        }
        gMicPrevBlockLoud = TRUE;
    } else {
        if (gMicPrevBlockLoud == 0) {
            if (result->mSoundFrames > 6 && result->mSoundFrames < 60 && gMicRunPeakLevel >= 0x7530) {
                result->mShortEnded = 1;
            }
            result->mSoundFrames = 0;
            gMicRunPeakLevel = 0;
        } else {
            result->mSoundFrames++;
            if (result->mSoundFrames >= 5) {
                result->mSustained = 1;
            }
        }
        gMicPrevBlockLoud = FALSE;
    }
    result->mPeak = peak;
}
