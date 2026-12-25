#include "Trick/voice_dictionary_matcher.h"
#include "expanded_heap_block_allocation.h"
#include "card_common_init.h"
#include "Trick/voice_band_scoring.h"
#include "Trick/voice_envelope_scoring.h"
#include "heap_expanded_allocator.h"

#pragma explicit_zero_data off

u32 gVoiceGroupSize = 1;

NNSFndHeapHandle gVoiceHeap;

struct VoiceEntry *gVoiceInput;
BOOL gIsVoiceMatcherReady;

static inline void ResetVoiceResult_inline(struct VoiceResult *result) {
    s32 index;
    s32 zero;

    zero = 0;
    for (index = 0; index < 8; index++) {
        result->mMatches[index].mEntryIndex = -1;
        result->mMatches[index].mEnvelopeScore = zero;
        result->mMatches[index].mScore = zero;
        result->mMatches[index].mRankScore = zero;
    }
    result->mMatchCount = zero;
    result->mError = VOICE_ERROR_NO_MATCH;
}

void InitVoiceMatcher(void *buffer, u32 size) {
    gVoiceHeap = NNS_FndCreateExpHeapEx(buffer, size, 0);
    gVoiceInput = NNS_FndAllocFromExpHeapEx(gVoiceHeap, 0x18, 4);
    ClearVoiceEntry(gVoiceInput);
    gVoiceInput->mPattern = NNS_FndAllocFromExpHeapEx(gVoiceHeap, 0x13c, 4);
    gIsVoiceMatcherReady = TRUE;
    InitBitReversal();
}

BOOL CreateVoiceDictionary(struct VoiceDictionary **dictionary, u32 entryCount) {
    struct VoiceDictionary *dict;
    u32 index;

    if (dictionary != NULL) {
        dict = NNS_FndAllocFromExpHeapEx(gVoiceHeap, entryCount * 0x18 + 0x94, 4);
        dict->mEntryCount = entryCount;
        for (index = 0; index < entryCount; index++) {
            ClearVoiceEntry(&dict->mEntries[index]);
        }
        dict->mInput = gVoiceInput;
        dict->mScoreMargin = 0;
        *dictionary = dict;
        return TRUE;
    }
    return FALSE;
}

void ClearVoiceDictionaryPointer(struct VoiceDictionary **dictionary) {
    if (dictionary != NULL) {
        *dictionary = NULL;
    }
}

void CopyInputToVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex) {
    struct VoiceDictionary *dict;
    struct VoiceEntry *entries;
    struct VoiceEntry *input;
    struct VoiceEntry *entry;

    if (dictionary == NULL) {
        return;
    }
    dict = *dictionary;
    if (dict == NULL) {
        return;
    }
    if (entryIndex >= dict->mEntryCount) {
        return;
    }
    entries = dict->mEntries;
    input = gVoiceInput;
    entry = &entries[entryIndex];
    MI_CpuCopy8(input->mPattern, entry->mPattern, 0x13c);
    entries[entryIndex].mEnabled = input->mEnabled;
    entry->mRecorded = input->mRecorded;
    entry->mShift = input->mShift;
}

void ResetVoiceResult(struct VoiceResult *result) {
    ResetVoiceResult_inline(result);
}

void NopVoiceRecognizer(s32 unused) {}

struct VoiceResult *MatchVoiceInput(struct VoiceEntry *input, struct VoiceDictionary *dictionary) {
    s32 matchCount;
    struct VoiceEntry *entries;
    struct VoiceResult *result;
    struct VoiceEntry *entry;
    u32 entryIndex;
    s32 slot;
    s32 rank;
    s32 envelopeScore;
    s32 lengthBonus;
    u32 sampleCount;
    s32 extraSamples;
    s32 matchIndex;
    s32 score;
    s32 count;
    s32 scoredCount;
    s32 scoreIndex;
    s32 first;
    s32 second;
    s32 bestRank;
    u32 groupSize;
    struct VoiceMatch swap;

    matchCount = 0;
    lengthBonus = 0;
    entries = dictionary->mEntries;
    result = &dictionary->mResult;
    ResetVoiceResult_inline(result);
    entryIndex = 0;
    if (entryIndex < dictionary->mEntryCount) {
        entry = entries;
        do {
            if (entry->mEnabled && entry->mRecorded) {
                envelopeScore = ScoreVoiceEnvelope(input, entry);
                entry->mEnvelopeScore = envelopeScore;
                entry->mScore = 0;
                if (envelopeScore >= 0x800) {
                    for (rank = 0; rank < matchCount; rank++) {
                        if (result->mMatches[rank].mEnvelopeScore < envelopeScore) {
                            for (slot = matchCount; slot > rank; slot--) {
                                if (slot < 8) {
                                    result->mMatches[slot] = (&result->mMatches[slot])[-1];
                                }
                            }
                            break;
                        }
                    }
                    result->mMatches[rank].mEntryIndex = entryIndex;
                    result->mMatches[rank].mEnvelopeScore = envelopeScore;
                    if (matchCount < 7) {
                        matchCount++;
                    }
                }
            }
            entryIndex++;
            entry++;
        } while (entryIndex < dictionary->mEntryCount);
    }
    result->mMatchCount = matchCount;
    sampleCount = input->mPattern->mSampleCount;
    if (sampleCount > 0x1f40) {
        extraSamples = sampleCount - 0x1f40;
        lengthBonus += extraSamples / 500 << 0xa;
        if (lengthBonus > 0x2800) {
            lengthBonus = 0x2800;
        }
    }
    for (matchIndex = 0; matchIndex < matchCount; matchIndex++) {
        score = ScoreVoiceBands(input, &entries[result->mMatches[matchIndex].mEntryIndex]);
        score += lengthBonus;
        if (score >= 0x4400) {
            result->mMatches[matchIndex].mScore = score;
            entries[result->mMatches[matchIndex].mEntryIndex].mScore = score;
        }
    }
    count = result->mMatchCount;
    scoredCount = 0;
    for (scoreIndex = 0; scoreIndex < count; scoreIndex++) {
        if (result->mMatches[scoreIndex].mScore != 0) {
            scoredCount++;
            result->mMatches[scoreIndex].mRankScore =
                result->mMatches[scoreIndex].mScore + result->mMatches[scoreIndex].mEnvelopeScore / 8;
        }
        count = result->mMatchCount;
    }
    for (first = 0; first < count - 1; first++) {
        for (second = first; second < count; second++) {
            if (result->mMatches[first].mRankScore < result->mMatches[second].mRankScore) {
                swap = result->mMatches[first];
                result->mMatches[first] = result->mMatches[second];
                result->mMatches[second] = swap;
            }
            count = result->mMatchCount;
        }
    }
    result->mMatchCount = scoredCount;
    if (scoredCount == 0 || (bestRank = result->mMatches[0].mRankScore) < dictionary->mScoreMargin + 0x4800) {
        result->mMatchCount = 0;
        result->mError = VOICE_ERROR_NO_MATCH;
    } else if (scoredCount > 1 && bestRank - result->mMatches[1].mRankScore < 0x600) {
        groupSize = gVoiceGroupSize;
        if (result->mMatches[0].mEntryIndex / groupSize != result->mMatches[1].mEntryIndex / groupSize) {
            result->mMatchCount = 0;
            result->mError = VOICE_ERROR_AMBIGUOUS;
        }
    }
    return &dictionary->mResult;
}
