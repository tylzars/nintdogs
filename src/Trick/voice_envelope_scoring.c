#include "Trick/voice_envelope_scoring.h"
#include "Trick/voice_input_spectrum.h"
#include "fixed_divide_and_inverse.h"
#include "Trick/voice_band_analysis.h"

static inline void CountLoudPeaks_inline(s32 peak, u32 *loudCount, s32 *fullCount) {
    if (peak >= 0x3fff) {
        (*loudCount)++;
    }
    if (peak >= 0x7f58) {
        (*fullCount)++;
    }
}

BOOL ComputeVoiceEnvelope(struct VoicePattern *pattern, s16 *samples, s32 sampleCount) {
    s32 upper;
    s32 slot;
    s32 lower;
    BOOL isValid;
    s32 smoothUpper;
    s32 smoothLower;
    s32 fullCount;
    s32 slotsPerBlock;
    s32 blockStep;
    s32 blockStart;
    s32 endPos;
    s32 samplePos;
    u32 loudCount;
    s16 sample;
    s32 step;
    s32 peak;

    slot = 0;
    isValid = TRUE;
    slotsPerBlock = 1;
    smoothUpper = 0;
    smoothLower = 0;
    fullCount = 0;
    loudCount = 0;
    if ((u32) sampleCount < 0xfa0) {
        slotsPerBlock = 3;
    } else if ((u32) sampleCount < 0x1f40) {
        slotsPerBlock = 2;
    }
    blockStep = FX_Div(sampleCount, 0x30 / slotsPerBlock);
    endPos = TO_FIXED12(sampleCount);
    for (blockStart = 0; blockStart < endPos && slot < 0x30; blockStart += blockStep) {
        upper = 0;
        lower = 0;
        for (samplePos = blockStart; samplePos < blockStart + blockStep; samplePos += 0x1000) {
            sample = samples[FROM_FIXED12(samplePos)];
            if (sample < 0) {
                sample = -sample;
                if (sample > lower) {
                    lower = sample;
                }
            } else if (sample > upper) {
                upper = sample;
            }
        }
        for (step = 0; step < slotsPerBlock - 1; step++) {
            smoothUpper = (s16) (smoothUpper + (s16) ((upper - smoothUpper) / slotsPerBlock));
            smoothLower = (s16) (smoothLower + (s16) ((lower - smoothLower) / slotsPerBlock));
            pattern->mUpperEnvelope[slot] = smoothUpper;
            pattern->mLowerEnvelope[slot] = smoothLower;
            peak = smoothUpper >= smoothLower ? smoothUpper : smoothLower;
            CountLoudPeaks_inline(peak, &loudCount, &fullCount);
            slot++;
        }
        pattern->mUpperEnvelope[slot] = upper;
        pattern->mLowerEnvelope[slot] = lower;
        smoothUpper = upper;
        smoothLower = lower;
        if (upper < lower) {
            upper = lower;
        }
        CountLoudPeaks_inline(upper, &loudCount, &fullCount);
        slot++;
    }
    if (loudCount > 0x18 && (fullCount * 0x64) / loudCount > 0x50) {
        isValid = FALSE;
    }
    pattern->mSampleCount = sampleCount;
    return isValid;
}

s32 ScoreVoiceEnvelope(struct VoiceEntry *input, struct VoiceEntry *entry) {
    s32 score;
    s32 rawScore;

    score = 0;
    rawScore = CompareVoiceEnvelopes(input->mPattern, entry->mPattern, &entry->mShift);
    if (rawScore > 0) {
        score = rawScore;
    }
    return score;
}

static inline void CountEnvelopeMismatch_inline(s32 value, s32 other, s32 *mismatchCount, s32 *bonus) {
    s16 ratio;

    if (value > other) {
        ratio = value / other;
    } else {
        ratio = other / value;
    }
    if (ratio >= 5) {
        (*mismatchCount)++;
        if (ratio > 10) {
            ratio = ratio >= 30 ? 30 : ratio;
            *bonus -= ratio - 10;
        }
    }
}

static inline void CountEnvelopeMatch_inline(s32 *matchCount, s32 pos, s32 *prevPos, s32 *bonus, s32 *runCount,
                                             s32 *missCount, s32 *maxMissCount) {
    (*matchCount)++;
    if (pos != 0 && *prevPos == pos - 1) {
        *bonus += 2;
        (*runCount)++;
    }
    if (*missCount > 10) {
        *bonus -= *missCount * 2;
    }
    if (*maxMissCount < *missCount) {
        *maxMissCount = *missCount;
    }
    *prevPos = pos;
    *missCount = 0;
}

s32 CompareVoiceEnvelopes(struct VoicePattern *input, struct VoicePattern *entry, s32 *bestShift) {
    s32 shift;
    s32 best;
    s32 lowerScore;
    s32 inputPos;
    s32 inputValue;
    s32 upperMatches;
    s32 total;
    s32 entryValue;
    s32 runCount;
    s32 missCount;
    s32 prevPos;
    s32 entryPos;
    s32 diff;
    s32 inputDelta;
    s32 prevEntry;
    s32 slot;
    s32 maxMiss;
    s32 bonus;
    s32 limit;
    s32 lowerInputPos;
    s32 lowerEntryPos;
    s32 lowerMaxMiss;
    s32 lowerMatches;
    s32 lowerBonus;
    s32 lowerRunCount;
    s32 lowerMissCount;
    s32 lowerPrevPos;
    s32 lowerDiff;
    s32 lowerDelta;
    s32 lowerPrevEntry;
    s32 lowerSlot;
    s32 lowerInput;
    s32 lowerEntry;
    s32 lowerLimit;

    best = 0;
    for (shift = -12; shift < 12; shift += 2) {
        maxMiss = 0;
        inputPos = 0;
        entryPos = 0;
        upperMatches = 0;
        bonus = 0;
        runCount = 0;
        missCount = 0;
        prevPos = 0;
        prevEntry = 0;
        inputDelta = 0;
        if (shift < 0) {
            inputPos -= shift;
        }
        if (shift > 0) {
            entryPos += shift;
        }
        for (slot = 0; slot < 48 - ABS(shift); slot++) {
            if (shift + slot >= 48) {
                continue;
            }
            inputValue = input->mUpperEnvelope[inputPos++];
            entryValue = entry->mUpperEnvelope[entryPos++];
            inputDelta = inputValue - inputDelta;
            diff = inputValue - entryValue;
            if (diff < 0) {
                diff = -diff;
            }
            limit = (inputValue > entryValue ? inputValue : entryValue) / 4 + 2000;
            if (diff < limit ||
                (diff < limit + inputDelta &&
                 (inputDelta - (entryValue - prevEntry) >= 0 ? inputDelta - (entryValue - prevEntry)
                                                             : -(inputDelta - (entryValue - prevEntry))) < 3200)) {
                CountEnvelopeMatch_inline(&upperMatches, inputPos, &prevPos, &bonus, &runCount, &missCount, &maxMiss);
            } else {
                CountEnvelopeMismatch_inline(inputValue, entryValue, &missCount, &bonus);
                if (runCount > 4) {
                    bonus += runCount;
                }
                runCount = 0;
            }
            inputDelta = inputValue;
            prevEntry = entryValue;
        }
        if (runCount > 4) {
            bonus += runCount;
        }
        if (missCount > 10) {
            bonus -= missCount * 2;
        }
        total = upperMatches + bonus;
        lowerMaxMiss = 0;
        lowerInputPos = 0;
        lowerEntryPos = 0;
        lowerRunCount = 0;
        lowerMissCount = 0;
        lowerMatches = 0;
        lowerBonus = 0;
        lowerPrevPos = 0;
        lowerPrevEntry = 0;
        lowerDelta = 0;
        if (shift < 0) {
            lowerInputPos -= shift;
        }
        if (shift > 0) {
            lowerEntryPos += shift;
        }
        for (lowerSlot = 0; lowerSlot < 48 - ABS(shift); lowerSlot++) {
            if (shift + lowerSlot >= 48) {
                continue;
            }
            lowerInput = input->mLowerEnvelope[lowerInputPos++];
            lowerEntry = entry->mLowerEnvelope[lowerEntryPos++];
            lowerDelta = lowerInput - lowerDelta;
            lowerDiff = lowerInput - lowerEntry;
            if (lowerDiff < 0) {
                lowerDiff = -lowerDiff;
            }
            lowerLimit = (lowerInput > lowerEntry ? lowerInput : lowerEntry) / 4 + 2000;
            if (lowerDiff < lowerLimit ||
                (lowerDiff < lowerLimit + lowerDelta && (lowerDelta - (lowerEntry - lowerPrevEntry) >= 0
                                                             ? lowerDelta - (lowerEntry - lowerPrevEntry)
                                                             : -(lowerDelta - (lowerEntry - lowerPrevEntry))) < 3200)) {
                CountEnvelopeMatch_inline(&lowerMatches, lowerInputPos, &lowerPrevPos, &lowerBonus, &lowerRunCount,
                                          &lowerMissCount, &lowerMaxMiss);
            } else {
                CountEnvelopeMismatch_inline(lowerInput, lowerEntry, &lowerMissCount, &lowerBonus);
                if (lowerRunCount > 4) {
                    lowerBonus += lowerRunCount;
                }
                lowerRunCount = 0;
            }
            lowerDelta = lowerInput;
            lowerPrevEntry = lowerEntry;
        }
        if (lowerRunCount > 4) {
            lowerBonus += lowerRunCount;
        }
        if (lowerMissCount > 10) {
            lowerBonus -= lowerMissCount * 2;
        }
        lowerScore = lowerMatches + lowerBonus;
        total = FX_Div(total + lowerScore, (48 - (shift >= 0 ? shift : -shift)) * 2);
        if (total > best) {
            best = total;
            *bestShift = shift;
        }
    }
    return best;
}

void ComputeVoiceBandLevelsWrapper(struct VoicePattern *pattern, s16 *samples, s32 sampleCount) {
    ComputeVoiceBandLevels(pattern, samples, sampleCount);
}
