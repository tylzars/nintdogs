#include "code_020916f4.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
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

extern char *gMusicBoxNames[5];

struct MusicBoxPlayer gMusicBox;

void InitMusicBox(void) {
    struct MusicBoxPlayer *box;
    s16 boxNo;

    box = &gMusicBox;
    box->mBoxNo = 0;
    box->mIsLoaded = FALSE;
    box->mIsTurned = FALSE;
    func_02070efc(&gMusicBox.mHandle);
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
    if (FS_OpenFile(&file, path) == 0) {
        return;
    }
    FS_ReadFile(&file, data, file.mProp.w.mUnk_08 - file.mProp.w.mUnk_04);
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
    s32 *panFalling;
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
            if (*panFalling != 0) {
                *panFalling = 0;
            } else {
                *panFalling = 1;
            }
            *progress -= note->mDuration << 5;
            (*noteIndex)++;
            if (*noteIndex >= data->mNoteCount) {
                *noteIndex = 0;
            }
            note = &data->mNotes[*noteIndex];
        }
        if (*panFalling == 0) {
            *pan += 0xf;
            if (*pan > 0x3f) {
                *pan = 0x3f;
                *panFalling = 1;
            }
        } else {
            *pan -= 0xf;
            if (*pan < -0x40) {
                *pan = -0x40;
                *panFalling = 0;
            }
        }
        func_02070d7c(handle, 0xffff, *pan);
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
            if (*panFalling != 0) {
                *panFalling = 0;
            } else {
                *panFalling = 1;
            }
            *progress += note->mDuration << 5;
            *noteIndex = previous;
        }
        if (*panFalling == 0) {
            *pan -= 0xf;
            if (*pan < -0x40) {
                *pan = 0;
                *panFalling = 1;
            }
        } else {
            *pan += 0xf;
            if (*pan > 0x3f) {
                *pan = 0x3f;
                *panFalling = 0;
            }
        }
        func_02070d7c(handle, 0xffff, *pan);
    }
}

void UpdateMusicBox(void) {
    struct MusicBoxPlayer *box;
    struct NNSSndSeqPlayer **handle;

    box = &gMusicBox;
    if (box->mIsLoaded == 0) {
        return;
    }
    if (box->mIsTurned == 0) {
        handle = &box->mHandle;
        if (box->mBoxNo == 3 && *handle) {
            func_02070f88(handle, 0xa);
            NNS_SndHandleReleaseSeq(handle);
        }
    }
    box->mIsTurned = FALSE;
}

void CloseMusicBox(void) {
    struct MusicBoxPlayer *box;

    box = &gMusicBox;
    if (box->mIsLoaded != 0) {
        box->mIsLoaded = FALSE;
    }
}
