#pragma once

#include "types.h"
#include "code_02071e20.h"

struct NNSFndLink;
struct TouchState;
struct KeyState;
#define KEY_STREAM_SEEK_START 0
#define KEY_STREAM_SEEK_CURRENT 1
#define KEY_STREAM_SEEK_HIGHEST_WRITTEN 2
void ClearListLink(struct NNSFndLink *link);
void UpdateKeyState(s32 keys, struct KeyState *keyState);
void ResetKeyState(void);
void ReadKeysIntoKeyState(void);
void SetKeyRepeat(s32 mask, s32 delay, s32 interval);
void SeekKeyStream(s32 count, s32 origin);
void WriteKeyBitsToStream(s32 keys);
s32 ReadKeyBitsFromStream(void);

#include "code_02002e40.h"
#include "code_020861e0.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "screen_data_unpack.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"

struct Unk020068b4Z;
struct OamEntry;
struct Unk02006cb4;
struct Unk02007344;
struct Unk02073a6cB;
struct Unk0214cf5cB;
struct Unk0214d628B;
struct Unk0214d630;
struct Unk0214d670;
struct Unk0214d750B;

struct Unk020068b4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct OamEntry {
    union {
        /* 0 */ u32 mUnk_00B;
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
    /* 6 */ u16 mUnk_06;
};

struct Unk02007344 {
    /* 00 */ struct TextCanvas mUnk_00;
    /* 10 */ u32 mUnk_10;
};

struct Unk02073a6cB {
    /* 0 */ NNSG2dBinaryBlockHeader mUnk_00;
    /* 8 */ struct Unk0214cf5cB mUnk_08;
};

struct Unk0214d630 {
    /* 0 */ void *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0214d670 {
    /* 00 */ void *mUnk_00;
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

struct Unk0214d750B {
    /* 00 */ struct RTCDate mUnk_00;
    /* 10 */ struct RTCTime mUnk_10;
    /* 1c */ struct RTCDate mUnk_1c;
    /* 2c */ struct RTCTime mUnk_2c;
    /* 38 */ s32 mUnk_38;
    /* 3c */ TPData mUnk_3c;
};

extern void (*const gLoadBgCharFunctions[])(void *, s32, u32);
extern u8 gDefaultHeapTagName[];
extern u8 gNoneTagName[];
extern NNSFndHeapHandle gTaggedHeap;
extern struct Unk0214d630 gHeapGroupTags[];
extern struct Unk0214d670 data_0214d670[];
extern struct Unk0214d750B *gClockAndTouch;
void MIi_CpuClear32(u32 a0, void *a1, u32 a2);
