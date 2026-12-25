#pragma once

#include "types.h"

struct MusicBoxNote {
    /* 0 */ u16 mDuration;
    /* 2 */ s16 mKey;
    /* 4 */ s16 mVolume;
    /* 6 */ s16 mUnk_06;
};

struct MusicBoxData {
    /* 0 */ s32 mNoteCount;
    /* 4 */ struct MusicBoxNote mNotes[1];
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

extern struct MusicBoxPlayer gMusicBox;

void InitMusicBox(void);
void LoadMusicBoxFile(struct MusicBoxData *data, s32 boxNo);
void TurnMusicBox(s32 turn);
void UpdateMusicBox(void);
void CloseMusicBox(void);
