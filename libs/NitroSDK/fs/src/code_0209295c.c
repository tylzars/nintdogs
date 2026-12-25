#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_02093e00.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"

s32 ScoreVoiceBands(struct VoiceEntry *input, struct VoiceEntry *entry) {
    return CompareVoiceBands(input->mPattern, entry->mPattern, &entry->mShift);
}

static inline u8 GetBandLevel_inline(u8 *levels, s32 band) {
    if (band % 2 == 0) {
        return levels[band / 2] & 0xf;
    }
    return levels[band / 2] >> 4;
}

static inline u8 GetBandLevel2_inline(u8 *levels, s32 band) {
    if (band % 2 != 0) {
        return levels[band / 2] >> 4;
    }
    return levels[band / 2] & 0xf;
}

s32 CompareVoiceBands(struct VoicePattern *input, struct VoicePattern *entry) {
    s32 frame;
    s32 shift;
    s32 bestScore;
    s32 passCount;
    s32 maxShift;
    s32 tolerance;
    s32 matchCount;
    s32 agreeCount;
    s32 inputFrame;
    s32 entryFrame;
    s32 cleanCount;
    s32 missRun;
    s32 maxMissRun;
    s32 maxGap;
    s32 lastMatch;
    s32 rejected;
    s32 halfMatches;
    s32 partialCount;
    s32 halfway;
    s32 quarter;
    s32 frameCount;
    s32 band;
    s32 agreeing;
    s32 misses;
    s32 diffSum;
    s8 inputMax;
    s8 entryMax;
    u8 inputNibble;
    u8 entryNibble;
    u8 highLevel;
    u8 entryLevel;
    u8 lowLevel;
    s32 diff;
    s32 peakGap;
    s32 score;

    bestScore = 0;
    passCount = 0;
    maxShift = 2;
    tolerance = 5;
    if (entry->mSampleCount < 0xfa0) {
        maxShift += (0x1388 - entry->mSampleCount) / 0x3e8;
    }
    if (entry->mSampleCount >= 0x1f40) {
        tolerance += entry->mSampleCount / 0x1f40;
    }
    for (shift = -maxShift; shift <= maxShift; shift++) {
        matchCount = 0;
        agreeCount = 0;
        inputFrame = shift < 0 ? 0 : shift;
        entryFrame = shift >= 0 ? 0 : -shift;
        cleanCount = 0;
        missRun = 0;
        maxMissRun = 0;
        maxGap = 0;
        lastMatch = -1;
        rejected = 0;
        partialCount = 0;
        frameCount = 0x1e - ABS(shift);
        frame = 0;
        if (frameCount > 0) {
            halfway = frameCount / 2 - 1;
            quarter = frameCount / 4;
            do {
                agreeing = 0;
                misses = 0;
                diffSum = 0;
                inputMax = 0;
                entryMax = 0;
                for (band = 0; band < 8; band++) {
                    inputNibble = GetBandLevel_inline(input->mBandLevels[inputFrame].mLevels, band);
                    entryNibble = GetBandLevel2_inline(entry->mBandLevels[entryFrame].mLevels, band);
                    highLevel = inputNibble & 0xf;
                    if (inputMax < highLevel) {
                        inputMax = highLevel;
                    }
                    entryLevel = entryNibble & 0xf;
                    if (entryMax < entryLevel) {
                        entryMax = entryLevel;
                    }
                    if (highLevel >= entryLevel) {
                        lowLevel = entryLevel;
                    } else {
                        lowLevel = highLevel;
                        highLevel = entryLevel;
                    }
                    diff = highLevel - lowLevel;
                    diffSum += diff;
                    if (diff <= tolerance + (highLevel >> 3)) {
                        agreeing++;
                    } else if (band >= 1 && band <= 3) {
                        misses++;
                    }
                }
                peakGap = inputMax - entryMax;
                if (peakGap < 0) {
                    peakGap = -peakGap;
                }
                peakGap >>= 2;
                if (misses > peakGap) {
                    misses -= peakGap;
                } else {
                    misses = 0;
                }
                agreeCount += agreeing;
                if (agreeing == 8 && diffSum > 0x14) {
                    agreeing--;
                }
                if (agreeing >= 7 && misses < 2) {
                    if (maxGap < frame - lastMatch) {
                        maxGap = frame - lastMatch;
                    }
                    matchCount++;
                    lastMatch = frame;
                    if (agreeing == 7) {
                        partialCount++;
                    }
                }
                if (misses == 0 || (misses == 1 && missRun < 3)) {
                    cleanCount++;
                    if (maxMissRun < missRun) {
                        maxMissRun = missRun;
                    }
                    missRun = 0;
                } else {
                    missRun += misses;
                }
                inputFrame++;
                entryFrame++;
                if (frame == halfway) {
                    if (matchCount < quarter) {
                        rejected = 1;
                    }
                    halfMatches = matchCount;
                }
                frame++;
            } while (frame < frameCount);
        }
        if (maxGap < frame - lastMatch) {
            maxGap = frame - lastMatch;
        }
        if (matchCount - halfMatches < frameCount / 4) {
            rejected = 1;
        }
        matchCount -= maxMissRun;
        if (matchCount < 0) {
            matchCount = 0;
        }
        if (maxMissRun < 8 && rejected == 0) {
            score = (cleanCount * (matchCount * agreeCount) << 0xc) / 0x6978 - (partialCount + maxGap << 8);
            passCount++;
        } else {
            score = 0;
        }
        if (bestScore < score && rejected == 0) {
            bestScore = score;
        }
        if (shift >= 0 && passCount + (maxShift - shift) < maxShift) {
            break;
        }
    }
    if (passCount < maxShift) {
        bestScore = 0;
    }
    return bestScore;
}

static inline u16 RandomBelow_inline(s32 *seed, s32 limit) {
    *seed = *seed * 0x10dcd + 1;
    return (u32) (limit * (u16) *seed) >> 0x10;
}

void RequestAllDogsRandomTempoAction(void) {
    s32 tempo;
    s32 variant;
    struct RTCTime *clock;
    s16 dogIndex;
    void *dog;
    s32 seed;

    tempo = data_02154350.mUnk_32;
    variant = 7;
    clock = &gClockAndTouch->mTime;
    if (tempo < -0x28) {
        variant = 1;
    } else if (tempo < 0x28) {
        variant = 3;
    } else if (tempo < 0x55) {
        variant = 5;
    }
    seed = clock->mSecond + (clock->mHour + clock->mMinute);
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject(dogIndex);
        if (dog != NULL && GetDogSoundEmitter(dog)->mVolumeIndex < 5) {
            if (RandomBelow_inline(&seed, 2) != 0) {
                variant++;
            }
            RequestDogActionIfFree(dog, 0x2f, variant & 0xff);
        }
    }
}
