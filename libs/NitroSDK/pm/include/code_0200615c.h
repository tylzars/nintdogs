#pragma once

#include "types.h"

struct NNSFndLink;

#define KEY_STREAM_SEEK_START 0
#define KEY_STREAM_SEEK_CURRENT 1
#define KEY_STREAM_SEEK_HIGHEST_WRITTEN 2

struct KeyState {
    /* 00 */ u16 mPressed;
    /* 02 */ u16 mDown;
    /* 04 */ u16 mReleased;
    /* 06 */ u16 mRepeat;
    /* 08 */ u16 mRepeatState;
    /* 0a */ u16 mRepeatFrames;
    /* 0c */ u16 mRepeatMask;
    /* 0e */ u16 mRepeatDelay;
    /* 10 */ u16 mRepeatInterval;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mRecording;
    /* 24 */ s32 mReplaying;
};

struct KeyStream {
    /* 00 */ u32 mStart;
    /* 04 */ u32 mEnd;
    /* 08 */ u32 mPosition;
    /* 0c */ u32 mHighestWritten;
    /* 10 */ s32 pad_10[1];
    /* 14 */ u32 mElementSize;
    /* 18 */ u16 mKeyMask;
};

extern struct KeyState gKeyState;
extern struct KeyStream gKeyStream;

void ClearListLink(struct NNSFndLink *link);
void UpdateKeyState(s32 keys, struct KeyState *keyState);
void ResetKeyState(void);
void ReadKeysIntoKeyState(void);
void SetKeyRepeat(s32 mask, s32 delay, s32 interval);
void SeekKeyStream(s32 count, s32 origin);
void WriteKeyBitsToStream(s32 keys);
s32 ReadKeyBitsFromStream(void);
