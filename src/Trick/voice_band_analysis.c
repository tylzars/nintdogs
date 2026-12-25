#include "Trick/voice_band_analysis.h"
#include "fixed_divide_and_inverse.h"
#include "terminate_by_endless_halt.h"
#include "Trick/voice_envelope_scoring.h"
#include "Trick/voice_input_spectrum.h"

void ComputeVoiceBandLevels(struct VoicePattern *pattern, s16 *samples, u32 sampleCount) {
    s32 bandPeaks[8];
    u8 history[3][8];
    u32 samplesDone;
    s32 framePosition;
    s32 frameEnd;
    s32 frameStep;
    s32 chunkSize;
    u8 historyIndex;
    s32 peakLevel;
    s32 noiseSum;
    s32 minBinLevel;
    s32 peak;
    s32 gain;
    s32 floorPeak;
    u32 frameIndex;
    s32 i;
    s32 j;
    s32 lowBandsPeak;
    u8 level;

    framePosition = 0;
    historyIndex = 0;
    chunkSize = 128;
    frameIndex = 0;
    noiseSum = 0;
    if (sampleCount <= 8000) {
        for (i = 0; i < 8; i++) {
            bandPeaks[i] = framePosition;
            history[0][i] = framePosition;
            history[1][i] = framePosition;
            history[2][i] = framePosition;
        }
    }
    for (i = 0; i < 8; i++) {
        bandPeaks[i] = 0;
    }
    frameStep = FX_Div(TO_FIXED12(sampleCount), 0x1e000);
    frameEnd = frameStep;
    if (FROM_FIXED12(frameStep) < 128) {
        chunkSize = FROM_FIXED12(frameStep) + 1;
    }
    for (samplesDone = 0; samplesDone < sampleCount; samples += chunkSize, samplesDone += chunkSize) {
        peak = 0;
        if (frameIndex >= 30) {
            OS_Terminate();
        }
        if (sampleCount - samplesDone >= 128) {
            ComputeVoiceSpectrum(samples);
        }
        for (i = 1; i < 17; i++) {
            if (peak < gVoiceSpectrum.mBins[i]) {
                peak = gVoiceSpectrum.mBins[i];
            }
        }
        if (peak >= 128) {
            peakLevel = 255;
        } else if (peak > 42) {
            peakLevel = peak * 255 / 128;
        }
        if (peak > 42) {
            gain = FX_Div(TO_FIXED12(peakLevel), TO_FIXED12(peak));
            for (j = 0; j < 32; j++) {
                gVoiceSpectrum.mBins[j] = FROM_FIXED12(MUL_FIXED12_ROUNDED(gain, TO_FIXED12(gVoiceSpectrum.mBins[j])));
                if (gVoiceSpectrum.mBins[j] > 255) {
                    gVoiceSpectrum.mBins[j] = 255;
                }
            }
        }
        if (peak > 42) {
            for (i = 1; i < 32; i++) {
                switch (i) {
                    case 1:
                        if (bandPeaks[0] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[0] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 2:
                        if (bandPeaks[0] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[0] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[1] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[1] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 3:
                        if (bandPeaks[1] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[1] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 4:
                        if (bandPeaks[1] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[1] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[2] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[2] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 5:
                        if (bandPeaks[2] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[2] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 6:
                        if (bandPeaks[2] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[2] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[3] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[3] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 7:
                        if (bandPeaks[3] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[3] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[4] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[4] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 8:
                        if (bandPeaks[3] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[3] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[4] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[4] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[5] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[5] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 9:
                        if (bandPeaks[4] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[4] = gVoiceSpectrum.mBins[i];
                        }
                        if (bandPeaks[5] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[5] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 10:
                        if (bandPeaks[5] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[5] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                        if (bandPeaks[6] < gVoiceSpectrum.mBins[i]) {
                            bandPeaks[6] = gVoiceSpectrum.mBins[i];
                        }
                        break;
                    case 21:
                    case 22:
                    case 23:
                    case 24:
                    case 25:
                    case 26:
                        bandPeaks[7] += gVoiceSpectrum.mBins[i];
                        break;
                }
            }
        }
        minBinLevel = 0xffff;
        for (i = 1; i < 4; i++) {
            if (minBinLevel > gVoiceSpectrum.mBins[i]) {
                minBinLevel = gVoiceSpectrum.mBins[i];
            }
        }
        noiseSum += minBinLevel;
        framePosition += 0x80000;
        if (framePosition >= frameEnd) {
            lowBandsPeak = bandPeaks[0] > bandPeaks[1] ? bandPeaks[0] : bandPeaks[1];
            for (i = 0; i < 8; i++) {
                switch (i) {
                    case 0:
                    case 1:
                        if (bandPeaks[i] > 80) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / 80;
                        }
                        break;
                    case 3:
                        if (bandPeaks[i] > bandPeaks[0] / 2) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / (bandPeaks[0] / 2);
                        }
                        break;
                    case 4:
                        if (bandPeaks[i] > 64) {
                            bandPeaks[i] -= 64;
                        } else {
                            bandPeaks[i] = 0;
                        }
                        if (bandPeaks[i] > lowBandsPeak) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / lowBandsPeak;
                        }
                        break;
                    case 5:
                        if (bandPeaks[i] > 64) {
                            bandPeaks[i] -= 64;
                        } else {
                            bandPeaks[i] = 0;
                        }
                        if (bandPeaks[i] > lowBandsPeak) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / lowBandsPeak;
                        }
                        break;
                    case 2:
                        floorPeak = bandPeaks[1] > 48 ? bandPeaks[1] - 48 : 0;
                        if (bandPeaks[i] > floorPeak) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / floorPeak;
                        }
                        break;
                    case 6:
                        if (bandPeaks[i] > 192) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / 192;
                        }
                        break;
                    case 7:
                        if (noiseSum <= bandPeaks[i]) {
                            bandPeaks[i] = 255;
                        } else {
                            bandPeaks[i] = bandPeaks[i] * 255 / noiseSum;
                        }
                        break;
                }
            }
            frameEnd += frameStep;
            for (i = 0; i < 8; i++) {
                level = bandPeaks[i] >> 4;
                if (sampleCount <= 8000) {
                    history[historyIndex][i] = level;
                } else if (i % 2 == 0) {
                    // two 4-bit band levels to a byte, the even band in the low half
                    pattern->mBandLevels[frameIndex].mLevels[i / 2] = level;
                } else {
                    pattern->mBandLevels[frameIndex].mLevels[i / 2] |= level << 4;
                }
                bandPeaks[i] = 0;
            }
            if (sampleCount <= 8000) {
                if (frameIndex != 0) {
                    for (i = 0; i < 8; i++) {
                        level = (history[0][i] + history[1][i] + history[2][i]) / 3;
                        if (i % 2 == 0) {
                            (&pattern->mBandLevels[frameIndex])[-1].mLevels[i / 2] = level;
                        } else {
                            (&pattern->mBandLevels[frameIndex])[-1].mLevels[i / 2] |= level << 4;
                        }
                    }
                }
                historyIndex++;
                if (historyIndex > 2) {
                    historyIndex = 0;
                }
            }
            frameIndex++;
            if (sampleCount <= 8000 && frameIndex == 30) {
                for (i = 0; i < 8; i++) {
                    level = (history[1][i] + history[2][i]) / 2;
                    if (i % 2 == 0) {
                        (&pattern->mBandLevels[frameIndex])[-1].mLevels[i / 2] = level;
                    } else {
                        (&pattern->mBandLevels[frameIndex])[-1].mLevels[i / 2] |= level << 4;
                    }
                }
            }
            noiseSum = 0;
        }
    }
}
