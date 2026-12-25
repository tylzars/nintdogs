#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_020703a4.h"
#include "code_02070bb4.h"
#include "code_02070cec.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020927e0.h"
#include "code_0209295c.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"
#include "sound_archive_open_and_lookup.h"
#include "data_0212941c.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02073034.h"

s16 gNotePitchStep = 0x1e;
char *gMusicBoxNames[5] = {"musicbox_dog", "musicbox_mario", "musicbox_puppy", "musicbox_grain_rec", "musicbox_dummy"};
s16 gCenterNote = 0x42;

s32 GetMusicBoxFileSize(s32 boxNo) {
    FSFile file;
    char path[0x80];

    InitFile(&file);
    snprintf(path, 0x80, "/Audio/%s.mbox", gMusicBoxNames[boxNo]);
    return FS_OpenFile(&file, path) != 0 ? file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04 : 0;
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
    RequestAllDogsSoundAction(0x4f, 2, 0);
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
    RequestDogEvent(dog, 0x22);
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
    RequestDogEvent(dog, 0x22);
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
    if (index >= emitter->mPatternLimit || pattern[index].mGapFrameCount == 0xffff) {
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
        notes[slot].mGapFrameCount = 0xffff;
        notes[slot].mNote = -1;
    }
    recorder->mIsRecording = 0;
    recorder->mPendingFrames = 0;
    recorder->mIsTunePending = 0;
    recorder->mIsUnrecognizedTune = 0;
}

void StopTuneRecording(void) {
    struct TuneRecorder *recorder;

    recorder = &gTuneRecorder;
    if (recorder->mIsRecording != 0) {
        recorder->mIsRecording = 0;
        recorder->mPrevDogIndex = -1;
    }
}

void DiscardTune(s16 unused) {
    gTuneRecorder.mIsTunePending = 0;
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
    if (dog != prevDog && recorder->mIsRecording != 0) {
        recorder->mIsRecording = 0;
        recorder->mPrevDogIndex = -1;
    }
    if (recorder->mIsRecording == 0 && GetVoiceStatus() != -0xb) {
        ClearTuneRecording();
        startedRecorder = &gTuneRecorder;
        startedRecorder->mIsRecording = 1;
        startedRecorder->mIsUnrecognizedTune = 0;
    }
    if (recorder->mIsRecording != 0) {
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
                    recorder->mIsTunePending = 1;
                } else if (gap < 0xf) {
                    notes[count - 1].mGapFrameCount = gap;
                    notes[recorder->mNoteCount].mNote = note;
                    recorder->mGapFrames = 0;
                    recorder->mShortGapCount++;
                    if (recorder->mShortGapCount > 1) {
                        recorder->mIsTunePending = 0;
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
        if ((trickMask & (1 << trick)) != 0 && DoesDogTrickPatternMatch(dog, trick) != 0) {
            return trick;
        }
    }
    return -1;
}

static inline void StopTuneRecording_inline(void) {
    struct TuneRecorder *recorder;

    recorder = &gTuneRecorder;
    if (recorder->mIsRecording != 0) {
        recorder->mIsRecording = 0;
        recorder->mPrevDogIndex = -1;
    }
}

void UpdateTuneRecording(void) {
    struct TuneRecorder *recorder;
    s16 dog;
    u32 trickMask;
    s16 trick;

    recorder = &gTuneRecorder;
    if (recorder->mIsRecording != 0) {
        recorder->mGapFrames++;
        if (recorder->mGapFrames > 0x78) {
            MIi_CpuCopyFast(recorder->mNotes, recorder->mLastNotes, 0x40);
            dog = recorder->mDogIndex;
            trickMask = GetLearnedPatternTrickMask(GetDogObject(dog));
            trick = FindDogTrickPattern_inline(trickMask, dog);
            recorder->mGapFrames = 0xffff;
            StopTuneRecording_inline();
            if (trick == -1) {
                recorder->mIsUnrecognizedTune = 1;
            } else {
                recorder->mIsUnrecognizedTune = 0;
            }
            recorder->mPendingFrames = 0;
        }
        if (recorder->mIsTunePending == 0) {
            return;
        }
        if (recorder->mNoteCount >= TUNE_NOTE_COUNT) {
            recorder->mIsTunePending = 0;
            recorder->mIsUnrecognizedTune = 0;
        }
    } else {
        if (recorder->mIsTunePending == 0) {
            return;
        }
        recorder->mPendingFrames++;
        if (recorder->mPendingFrames > 0x12c) {
            recorder->mIsTunePending = 0;
            recorder->mIsUnrecognizedTune = 0;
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
    if (recorder->mIsTunePending == 0) {
        return TUNE_MATCH_NONE;
    }
    recorder->mIsTunePending = 0;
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
    if (recorder->mIsTunePending != 0 && recorder->mIsUnrecognizedTune != 0 && IsDogInPatternTrickState(dog) != 0 &&
        gItemSoundWork.mItemKind == 0x4f) {
        return TRUE;
    }
    return FALSE;
}
