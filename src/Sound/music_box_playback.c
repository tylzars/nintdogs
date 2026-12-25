#include "Sound/music_box_playback.h"
#include "Sound/tune_recorder_and_matching.h"
#include "bounded_string_print.h"
#include "sound_archive_sequence_start.h"
#include "file_read_calls.h"
#include "file_open_read_and_seek.h"
#include "Sound/area_sound_table.h"
#include "sequence_player_control.h"

struct MusicBoxPlayer gMusicBox;

void InitMusicBox(void) {
    struct MusicBoxPlayer *box;
    s16 boxNo;

    box = &gMusicBox;
    box->mBoxNo = 0;
    box->mIsLoaded = FALSE;
    box->mIsTurned = FALSE;
    NNS_SndHandleInit(&gMusicBox.mHandle);
    box->mData = NULL;
    box->mPan = 0;
    box->mIsPanFalling = FALSE;
    for (boxNo = 0; boxNo < 5; boxNo++) {
        box->mNoteProgress[boxNo] = 0x28;
        box->mNoteIndices[boxNo] = 0;
    }
}

void LoadMusicBoxFile(struct MusicBoxData *data, s32 boxNo) {
    struct MusicBoxPlayer *box;
    FSFile file;
    char path[0x80];

    box = &gMusicBox;
    InitFile(&file);
    snprintf(path, 0x80, "/Audio/%s.mbox", gMusicBoxNames[boxNo]);
    if (!FS_OpenFile(&file, path)) {
        return;
    }
    FS_ReadFile(&file, data, FILE_SIZE(file));
    box->mData = data;
    box->mBoxNo = boxNo;
    box->mIsLoaded = TRUE;
    box->mPan = 0;
    box->mIsPanFalling = FALSE;
    FS_CloseFile(&file);
}

// moves through the notes of the box by the turn amount, forwards or backwards
void TurnMusicBox(s32 turn) {
    struct MusicBoxPlayer *box;
    struct MusicBoxData *data;
    struct MusicBoxNote *note;
    s32 boxNo;
    s32 *progress;
    s32 *noteIndex;
    struct NNSSndSeqPlayer **handle;
    s16 *pan;
    BOOL *panFalling;
    s32 previous;
    s32 seqIndex;

    if (turn == 0) {
        return;
    }
    box = &gMusicBox;
    boxNo = box->mBoxNo;
    if (boxNo == 3) {
        box->mIsTurned = TRUE;
    }
    progress = box->mNoteProgress;
    noteIndex = box->mNoteIndices;
    handle = &box->mHandle;
    seqIndex = gMusicBoxSeqIndices[boxNo];
    data = box->mData;
    progress[boxNo] += turn;
    progress += boxNo;
    noteIndex += boxNo;
    pan = &box->mPan;
    panFalling = &box->mIsPanFalling;
    if (turn > 0) {
        note = &data->mNotes[*noteIndex];
        while (*progress >= note->mDuration << 5) {
            NNS_SndArcPlayerStartSeqArc(handle, 0x1e, seqIndex);
            NNS_SndPlayerSetVolume(handle, note->mVolume);
            NNS_SndPlayerWriteVariable(handle, 4, note->mKey);
            NNS_SndPlayerWriteVariable(handle, 2, note->mUnk_06);
            *pan = 0;
            if (*panFalling) {
                *panFalling = FALSE;
            } else {
                *panFalling = TRUE;
            }
            *progress -= note->mDuration << 5;
            (*noteIndex)++;
            if (*noteIndex >= data->mNoteCount) {
                *noteIndex = 0;
            }
            note = &data->mNotes[*noteIndex];
        }
        if (!*panFalling) {
            *pan += 0xf;
            if (*pan > 0x3f) {
                *pan = 0x3f;
                *panFalling = TRUE;
            }
        } else {
            *pan -= 0xf;
            if (*pan < -0x40) {
                *pan = -0x40;
                *panFalling = FALSE;
            }
        }
        NNS_SndPlayerSetTrackPan(handle, 0xffff, *pan);
    } else if (turn < 0) {
        while (*progress <= 0) {
            if (*noteIndex > 0) {
                previous = *noteIndex - 1;
            } else {
                previous = data->mNoteCount - 1;
            }
            note = &data->mNotes[previous];
            NNS_SndArcPlayerStartSeqArc(handle, 0x1e, seqIndex);
            NNS_SndPlayerSetVolume(handle, note->mVolume);
            NNS_SndPlayerWriteVariable(handle, 4, note->mKey);
            NNS_SndPlayerWriteVariable(handle, 2, note->mUnk_06);
            *pan = 0;
            if (*panFalling) {
                *panFalling = FALSE;
            } else {
                *panFalling = TRUE;
            }
            *progress += note->mDuration << 5;
            *noteIndex = previous;
        }
        if (!*panFalling) {
            *pan -= 0xf;
            if (*pan < -0x40) {
                *pan = 0;
                *panFalling = TRUE;
            }
        } else {
            *pan += 0xf;
            if (*pan > 0x3f) {
                *pan = 0x3f;
                *panFalling = FALSE;
            }
        }
        NNS_SndPlayerSetTrackPan(handle, 0xffff, *pan);
    }
}

void UpdateMusicBox(void) {
    struct MusicBoxPlayer *box;
    struct NNSSndSeqPlayer **handle;

    box = &gMusicBox;
    if (!box->mIsLoaded) {
        return;
    }
    if (!box->mIsTurned) {
        handle = &box->mHandle;
        if (box->mBoxNo == 3 && *handle != NULL) {
            NNS_SndPlayerStopSeq(handle, 0xa);
            NNS_SndHandleReleaseSeq(handle);
        }
    }
    box->mIsTurned = FALSE;
}

void CloseMusicBox(void) {
    struct MusicBoxPlayer *box;

    box = &gMusicBox;
    if (box->mIsLoaded) {
        box->mIsLoaded = FALSE;
    }
}
