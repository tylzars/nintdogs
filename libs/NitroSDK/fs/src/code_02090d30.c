#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_02087f84.h"
#include "code_02094d9c.h"

#define TUNE_NOTE_GAP_NONE 0xffff

s16 gNotePitchStep = 0x1e;
char *gMusicBoxNames[5] = {"musicbox_dog", "musicbox_mario", "musicbox_puppy", "musicbox_grain_rec", "musicbox_dummy"};
s16 gCenterNote = 0x42;

s32 GetMusicBoxFileSize(s32 boxNo) {
    FSFile file;
    char path[0x80];

    InitFile(&file);
    snprintf(path, 0x80, "/Audio/%s.mbox", gMusicBoxNames[boxNo]);
    return FS_OpenFile(&file, path) ? file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04 : 0;
}

BOOL DoesDogTrickPatternMatch(s32 dog, s32 trick) {
    s32 difference;
    struct TuneNote *lastTune;
    s32 heard;
    s16 note;
    s32 wanted;
    struct TuneNote *pattern;
    s16 nearCount;

    lastTune = gTuneRecorder.mLastNotes;
    nearCount = 0;
    pattern = GetDogTrickPatternEntry(dog, trick);
    for (note = 0; note < TUNE_NOTE_COUNT; note++) {
        wanted = pattern[note].mNote;
        heard = lastTune[note].mNote;
        if (heard != wanted) {
            if (wanted == -1 && heard != -1) {
                nearCount++;
            } else if (heard == -1 && wanted != -1) {
                nearCount++;
            } else {
                difference = wanted - heard;
                if (difference <= 2 && difference >= -2) {
                    nearCount++;
                } else if (difference > 2 || difference < -2) {
                    return FALSE;
                }
            }
        }
        if (nearCount > 1) {
            return FALSE;
        }
    }
    return TRUE;
}

struct TuneRecorder *InitTuneRecorder(void) {
    gTuneRecorder.mDogIndex = -1;
    gTuneRecorder.mPrevDogIndex = -1;
    return &gTuneRecorder;
}

struct TuneNote *gDogTrickPattern;
struct TuneRecorder gTuneRecorder;

void RequestRecordDogAction(void) {
    RequestAllDogsSoundAction(DOG_SOUND_ACTION_RECORD, 2, FALSE);
}

void RequestDogNoteEvent(struct DogObject *dog, s32 note) {
    s32 clamped;
    s32 pitch;

    clamped = note;
    GetDogSoundEmitter(dog);
    if (clamped > DOG_NOTE_MAX) {
        clamped = DOG_NOTE_MAX;
    } else if (clamped < DOG_NOTE_MIN) {
        clamped = DOG_NOTE_MIN;
    }
    pitch = gNotePitchStep * (clamped - gCenterNote);
    RequestDogEvent(dog, DOG_EVENT_NOTE);
    SetDogEventValue(dog, pitch);
}

BOOL StartDogTrickPattern(void *dog, s32 trick) {
    struct DogSoundEmitter *emitter;

    emitter = GetDogSoundEmitter(dog);
    gDogTrickPattern = GetDogTrickPatternEntry(GetDogIndex(dog), trick);
    emitter->mPatternTrick = trick;
    emitter->mPatternFrames = 0;
    emitter->mPatternLimit = TUNE_NOTE_COUNT;
    return TRUE;
}

BOOL StartDogTrickPatternPart(void *dog, s32 trick, s32 progress) {
    struct DogSoundEmitter *emitter;

    emitter = GetDogSoundEmitter(dog);
    gDogTrickPattern = GetDogTrickPatternEntry(GetDogIndex(dog), trick);
    emitter->mPatternTrick = trick;
    emitter->mPatternFrames = 0;
    emitter->mPatternLimit = 3;
    if (progress > 0x8fc) {
        emitter->mPatternLimit = TUNE_NOTE_COUNT;
    } else if (progress > 0x898) {
        emitter->mPatternLimit = 0xf;
    } else if (progress > 0x834) {
        emitter->mPatternLimit = 0xe;
    } else if (progress > 0x7d0) {
        emitter->mPatternLimit = 0xd;
    } else if (progress > 0x76c) {
        emitter->mPatternLimit = 0xc;
    } else if (progress > 0x708) {
        emitter->mPatternLimit = 0xb;
    } else if (progress > 0x6a4) {
        emitter->mPatternLimit = 0xa;
    } else if (progress > 0x640) {
        emitter->mPatternLimit = 9;
    } else if (progress > 0x5dc) {
        emitter->mPatternLimit = 8;
    } else if (progress > 0x578) {
        emitter->mPatternLimit = 7;
    } else if (progress > 0x514) {
        emitter->mPatternLimit = 6;
    } else if (progress > 0x4b0) {
        emitter->mPatternLimit = 5;
    } else if (progress > 0x44c) {
        emitter->mPatternLimit = 4;
    }
    return TRUE;
}

static inline void StopDogTrickPattern_inline(struct DogSoundEmitter *emitter) {
    if (emitter->mPatternTrick == -1) {
        return;
    }
    emitter->mPatternTrick = -1;
    emitter->mPatternFrames = 0;
    emitter->mPatternIndex = 0;
    emitter->mPatternLimit = TUNE_NOTE_COUNT;
}

static inline void RequestDogNoteEvent_inline(struct DogObject *dog, s32 note) {
    s32 pitch;

    GetDogSoundEmitter(dog);
    if (note > DOG_NOTE_MAX) {
        note = DOG_NOTE_MAX;
    } else if (note < DOG_NOTE_MIN) {
        note = DOG_NOTE_MIN;
    }
    pitch = gNotePitchStep * (note - gCenterNote);
    RequestDogEvent(dog, DOG_EVENT_NOTE);
    SetDogEventValue(dog, pitch);
}

void UpdateDogTrickPattern(struct DogSoundEmitter *emitter) {
    u32 index;
    struct TuneNote *pattern;
    struct DogObject *dog;

    if (emitter->mPatternTrick == -1) {
        return;
    }
    index = emitter->mPatternIndex;
    pattern = gDogTrickPattern;
    if (index >= emitter->mPatternLimit || pattern[index].mGapFrameCount == TUNE_NOTE_GAP_NONE) {
        StopDogTrickPattern_inline(emitter);
        return;
    }
    if (emitter->mPatternFrames == pattern[index].mGapFrameCount) {
        if (pattern[index].mNote == -1) {
            StopDogTrickPattern_inline(emitter);
        } else {
            dog = GetDogObject(emitter->mDogIndex);
            RequestDogNoteEvent_inline(dog, pattern[emitter->mPatternIndex].mNote);
            emitter->mPatternIndex++;
            emitter->mPatternFrames = 0;
        }
    } else {
        emitter->mPatternFrames++;
    }
}

void ClearTuneRecording(void) {
    struct TuneRecorder *recorder;
    struct TuneNote *notes;
    s16 slot;

    recorder = &gTuneRecorder;
    notes = gTuneRecorder.mNotes;
    recorder->mGapFrames = 0;
    recorder->mNoteCount = 0;
    recorder->mShortGapCount = 0;
    for (slot = 0; slot < TUNE_NOTE_COUNT; slot++) {
        notes[slot].mGapFrameCount = TUNE_NOTE_GAP_NONE;
        notes[slot].mNote = -1;
    }
    recorder->mIsRecording = FALSE;
    recorder->mPendingFrames = 0;
    recorder->mIsTunePending = FALSE;
    recorder->mIsUnrecognizedTune = FALSE;
}

void StopTuneRecording(void) {
    struct TuneRecorder *recorder;

    recorder = &gTuneRecorder;
    if (recorder->mIsRecording) {
        recorder->mIsRecording = FALSE;
        recorder->mPrevDogIndex = -1;
    }
}

void DiscardTune(s16 unused) {
    gTuneRecorder.mIsTunePending = FALSE;
}

// adds a note and the frames since the last one to the tune being recorded
void RecordTuneNote(s32 note, s32 dog) {
    struct TuneRecorder *recorder;
    s32 prevDog;
    struct TuneNote *notes;
    struct TuneRecorder *startedRecorder;
    s32 gap;
    s32 count;

    recorder = &gTuneRecorder;
    prevDog = recorder->mPrevDogIndex;
    recorder->mDogIndex = dog;
    notes = gTuneRecorder.mNotes;
    if (dog != prevDog && recorder->mIsRecording) {
        recorder->mIsRecording = FALSE;
        recorder->mPrevDogIndex = -1;
    }
    if (!recorder->mIsRecording && GetVoiceStatus() != -0xb) {
        ClearTuneRecording();
        startedRecorder = &gTuneRecorder;
        startedRecorder->mIsRecording = TRUE;
        startedRecorder->mIsUnrecognizedTune = FALSE;
    }
    if (recorder->mIsRecording) {
        gap = recorder->mGapFrames;
        if (gap == 0xffff) {
            ClearTuneRecording();
        } else {
            count = recorder->mNoteCount;
            if (count < TUNE_NOTE_COUNT) {
                if (count == 0) {
                    notes[count].mGapFrameCount = 0x1e;
                    notes[recorder->mNoteCount].mNote = note;
                    recorder->mGapFrames = 0;
                    recorder->mNoteCount++;
                    recorder->mIsTunePending = TRUE;
                } else if (gap < 0xf) {
                    notes[count - 1].mGapFrameCount = gap;
                    notes[recorder->mNoteCount].mNote = note;
                    recorder->mGapFrames = 0;
                    recorder->mShortGapCount++;
                    if (recorder->mShortGapCount > 1) {
                        recorder->mIsTunePending = FALSE;
                    }
                } else {
                    notes[count].mGapFrameCount = gap;
                    notes[recorder->mNoteCount].mNote = note;
                    recorder->mGapFrames = 0;
                    recorder->mNoteCount++;
                }
            } else if (count >= TUNE_NOTE_COUNT) {
                recorder->mGapFrames = 0;
            }
        }
    }
    recorder->mPrevDogIndex = dog;
}

static inline s16 FindDogTrickPattern_inline(s32 trickMask, s32 dog) {
    s16 trick;

    for (trick = 0; trick < 0x14; trick++) {
        if ((trickMask & (1 << trick)) != 0 && DoesDogTrickPatternMatch(dog, trick)) {
            return trick;
        }
    }
    return -1;
}

static inline void StopTuneRecording_inline(void) {
    struct TuneRecorder *recorder;

    recorder = &gTuneRecorder;
    if (recorder->mIsRecording) {
        recorder->mIsRecording = FALSE;
        recorder->mPrevDogIndex = -1;
    }
}

void UpdateTuneRecording(void) {
    struct TuneRecorder *recorder;
    s16 dog;
    u32 trickMask;
    s16 trick;

    recorder = &gTuneRecorder;
    if (recorder->mIsRecording) {
        recorder->mGapFrames++;
        if (recorder->mGapFrames > 0x78) {
            MIi_CpuCopyFast(recorder->mNotes, recorder->mLastNotes, 0x40);
            dog = recorder->mDogIndex;
            trickMask = GetLearnedPatternTrickMask(GetDogObject(dog));
            trick = FindDogTrickPattern_inline(trickMask, dog);
            recorder->mGapFrames = 0xffff;
            StopTuneRecording_inline();
            if (trick == -1) {
                recorder->mIsUnrecognizedTune = TRUE;
            } else {
                recorder->mIsUnrecognizedTune = FALSE;
            }
            recorder->mPendingFrames = 0;
        }
        if (!recorder->mIsTunePending) {
            return;
        }
        if (recorder->mNoteCount >= TUNE_NOTE_COUNT) {
            recorder->mIsTunePending = FALSE;
            recorder->mIsUnrecognizedTune = FALSE;
        }
    } else {
        if (!recorder->mIsTunePending) {
            return;
        }
        recorder->mPendingFrames++;
        if (recorder->mPendingFrames > 0x12c) {
            recorder->mIsTunePending = FALSE;
            recorder->mIsUnrecognizedTune = FALSE;
        }
    }
}

// the trick whose pattern the last played tune matches, which uses the tune up
s32 MatchPlayedTune(s32 trickMask, s32 dog) {
    struct TuneRecorder *recorder;
    s16 trick;
    struct TuneNote *lastTune;

    recorder = &gTuneRecorder;
    StopTuneRecording_inline();
    lastTune = gTuneRecorder.mLastNotes;
    if (!recorder->mIsTunePending) {
        return TUNE_MATCH_NONE;
    }
    recorder->mIsTunePending = FALSE;
    if (lastTune->mNote != -1 && recorder->mShortGapCount <= 1) {
        trick = FindDogTrickPattern_inline(trickMask, dog);
        if (trick == -1) {
            return TUNE_MATCH_UNKNOWN;
        }
        return trick;
    }
    return TUNE_MATCH_INVALID;
}

struct TuneNote *GetLastTune(void) {
    return gTuneRecorder.mLastNotes;
}

BOOL IsUnrecognizedTunePlayed(struct DogObject *dog) {
    struct TuneRecorder *recorder;

    recorder = &gTuneRecorder;
    if (recorder->mIsTunePending && recorder->mIsUnrecognizedTune && IsDogInPatternTrickState(dog) &&
        gItemSoundWork.mItemKind == 0x4f) {
        return TRUE;
    }
    return FALSE;
}
