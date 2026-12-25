#pragma once

#include "types.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"

// range a dog's note is clamped to
#define DOG_NOTE_MIN 0x3d
#define DOG_NOTE_MAX 0x4a
// notes a played tune or a trick pattern can hold
#define TUNE_NOTE_COUNT 0x10
// results of MatchPlayedTune below zero
#define TUNE_MATCH_NONE -3
#define TUNE_MATCH_INVALID -1
#define TUNE_MATCH_UNKNOWN -2
struct TuneRecorder;
struct DogObject;
struct DogSoundEmitter;
struct Unk0204474c;
struct TuneRecorder *InitTuneRecorder(void);
void RequestRecordDogAction(void);
void RequestDogNoteEvent(struct DogObject *dog, s32 note);
BOOL StartDogTrickPattern(void *dog, s32 trick);
BOOL StartDogTrickPatternPart(void *dog, s32 trick, s32 progress);
void UpdateDogTrickPattern(struct DogSoundEmitter *emitter);
void ClearTuneRecording(void);
void StopTuneRecording(void);
void DiscardTune(s16 unused);
void RecordTuneNote(s32 note, s32 dog);
void UpdateTuneRecording(void);
s32 MatchPlayedTune(s32 trickMask, s32 dog);
struct Unk0204474c *GetLastTune(void);
BOOL IsUnrecognizedTunePlayed(struct DogObject *dog);

#include "data_02129424.h"
#include "data_0212941c.h"

struct NNSSndSeqPlayer;
struct MusicBoxData;
struct MusicCueReaction;
struct TimeOfDaySeqNos;
struct MusicBoxPlayer;

struct MusicCueReaction {
    /* 00 */ s32 mPrevRecency;
    /* 04 */ s32 mRecency;
    /* 08 */ s32 mFramesSinceCue;
    /* 0c */ BOOL mIsCuePending;
    /* 10 */ s32 mCueDelayTimer;
    /* 14 */ s32 mPendingCue;
    /* 18 */ BOOL mIsLongCue;
};

struct TimeOfDaySeqNos {
    /* 0 */ u8 mSeqNos[4];
};

struct MusicBoxPlayer {
    /* 00 */ struct MusicBoxData *mData;
    /* 04 */ s16 mBoxNo;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ struct NNSSndSeqPlayer *mHandle;
    /* 0c */ s32 mNoteProgress[5];
    /* 20 */ s32 mNoteIndices[5];
    /* 34 */ BOOL mIsLoaded;
    /* 38 */ BOOL mIsTurned;
    /* 3c */ s16 mPan;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ BOOL mIsPanFalling;
};

extern const u8 gVariantAmbientSeqArcNos[];
extern const struct TimeOfDaySeqNos gVariantAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gWinterAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gSummerAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gSpringAmbientSeqNos[];
extern const struct TimeOfDaySeqNos gAutumnAmbientSeqNos[];
extern char *gMusicBoxNames[];
extern struct MusicBoxPlayer gMusicBox;
extern struct MusicCueReaction gMusicCueReaction;

BOOL DoesDogTrickPatternMatch(s32 dog, s32 trick);
s32 GetMusicBoxFileSize(s32 boxNo);
