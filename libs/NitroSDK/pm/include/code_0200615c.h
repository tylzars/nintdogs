#pragma once

#include "code_02002e40.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

#define KEY_STREAM_SEEK_START 0
#define KEY_STREAM_SEEK_CURRENT 1
#define KEY_STREAM_SEEK_HIGHEST_WRITTEN 2

struct DebugMonitorParams {
    /* 0 */ u16 mGroupId;
    /* 2 */ u16 mUnk_02;
};

struct OamEntry {
    union {
        /* 0 */ u32 mAttr01;
        struct {
            /* 0 */ u16 mUnk_00;
            /* 2 */ u16 mUnk_02;
        };
        struct {
            /* 0 */ u32 mY : 8;
            /* 1 */ u32 mUnk_01 : 8;
            /* 2 */ u32 mX : 9;
            /* 3 */ u32 mUnk_03_2 : 7;
        };
    };
    /* 4 */ u16 mCharAttr;
    /* 6 */ u16 mAffineParam;
};

struct SizedTextCanvas {
    /* 00 */ struct TextCanvas mCanvas;
    /* 10 */ u32 mCharSize;
};

struct TaggedPart {
    /* 0 */ NNSG2dBinaryBlockHeader mHeader;
    /* 8 */ struct NNSG2dCharacterData mData;
};

struct HeapGroupTag {
    /* 0 */ void *mName;
    /* 4 */ u16 mGroupId;
    /* 6 */ u16 mUnk_06;
};

struct Unk0214d670 {
    /* 00 */ void *mName;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

struct ClockAndTouch {
    /* 00 */ struct RTCDate mReadDate;
    /* 10 */ struct RTCTime mReadTime;
    /* 1c */ struct RTCDate mDate;
    /* 2c */ struct RTCTime mTime;
    /* 38 */ s32 mUnk_38;
    /* 3c */ TPData mTouch;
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
