#pragma once

#include "types.h"

struct DogObject;
struct DogSoundEmitter;

// range a dog's note is clamped to
#define DOG_NOTE_MIN 0x3d
#define DOG_NOTE_MAX 0x4a
// notes a played tune or a trick pattern can hold
#define TUNE_NOTE_COUNT 0x10
// results of MatchPlayedTune below zero
#define TUNE_MATCH_NONE -3
#define TUNE_MATCH_INVALID -1
#define TUNE_MATCH_UNKNOWN -2

struct TuneNote {
    /* 0 */ u16 mGapFrameCount;
    /* 2 */ s16 mNote;
};

struct TuneRecorder {
    /* 00 */ s16 mDogIndex;
    /* 02 */ s16 mPrevDogIndex;
    /* 04 */ struct TuneNote mNotes[16];
    /* 44 */ struct TuneNote mLastNotes[16];
    /* 84 */ s32 mGapFrames;
    /* 88 */ s16 mNoteCount;
    /* 8a */ s16 mShortGapCount;
    /* 8c */ BOOL mIsRecording;
    /* 90 */ s32 mPendingFrames;
    /* 94 */ BOOL mIsTunePending;
    /* 98 */ BOOL mIsUnrecognizedTune;
};

extern char *gMusicBoxNames[];
extern s16 gNotePitchStep;
extern s16 gCenterNote;
extern struct TuneNote *gDogTrickPattern;
extern struct TuneRecorder gTuneRecorder;

s32 GetMusicBoxFileSize(s32 boxNo);
BOOL DoesDogTrickPatternMatch(s32 dog, s32 trick);
struct TuneRecorder *InitTuneRecorder(void);
void RequestRecordDogAction(void);
void RequestDogNoteEvent(struct DogObject *dog, s32 note);
BOOL StartDogTrickPattern(struct DogObject *dog, s32 trick);
BOOL StartDogTrickPatternPart(struct DogObject *dog, s32 trick, s32 progress);
void UpdateDogTrickPattern(struct DogSoundEmitter *emitter);
void ClearTuneRecording(void);
void StopTuneRecording(void);
void DiscardTune(s16 unused);
void RecordTuneNote(s32 note, s32 dog);
void UpdateTuneRecording(void);
s32 MatchPlayedTune(s32 trickMask, s32 dog);
struct TuneNote *GetLastTune(void);
BOOL IsUnrecognizedTunePlayed(struct DogObject *dog);
