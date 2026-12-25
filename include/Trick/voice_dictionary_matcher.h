#pragma once

#include "Trick/voice_input_spectrum.h"
#include "sound_archive_setup.h"

// Capture states of the voice recognizer (gVoiceState)
#define VOICE_STATE_RECORD_WAIT 0
#define VOICE_STATE_RECORDING 1
#define VOICE_STATE_LISTENING 2
#define VOICE_STATE_CAPTURING 4
#define VOICE_STATE_LESSON_LISTENING 5
#define VOICE_STATE_LESSON_CAPTURING 6

#define VOICE_ERROR_NONE 0
#define VOICE_ERROR_NO_MATCH (-1)
#define VOICE_ERROR_AMBIGUOUS (-5)

struct VoiceMatch {
    /* 0 */ s32 mEntryIndex;
    /* 4 */ s32 mEnvelopeScore;
    /* 8 */ s32 mScore;
    /* c */ s32 mRankScore;
};

struct VoiceResult {
    /* 00 */ struct VoiceMatch mMatches[8];
    /* 80 */ s32 mMatchCount;
    /* 84 */ s32 mError;
};

struct VoiceDictionary {
    /* 00 */ u32 mEntryCount;
    /* 04 */ s32 mScoreMargin;
    /* 08 */ struct VoiceResult mResult;
    /* 90 */ struct VoiceEntry *mInput;
    /* 94 */ struct VoiceEntry mEntries[1];
};

extern u32 gVoiceGroupSize;
extern NNSFndHeapHandle gVoiceHeap;
extern struct VoiceEntry *gVoiceInput;
extern BOOL gIsVoiceMatcherReady;

void InitVoiceMatcher(void *buffer, u32 size);
BOOL CreateVoiceDictionary(struct VoiceDictionary **dictionary, u32 entryCount);
void ClearVoiceDictionaryPointer(struct VoiceDictionary **dictionary);
void CopyInputToVoiceEntry(struct VoiceDictionary **dictionary, u32 entryIndex);
void ResetVoiceResult(struct VoiceResult *result);
void NopVoiceRecognizer(s32 unused);
struct VoiceResult *MatchVoiceInput(struct VoiceEntry *input, struct VoiceDictionary *dictionary);
