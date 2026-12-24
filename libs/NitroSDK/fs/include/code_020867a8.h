#pragma once

#include "types.h"
#include "sound_archive_open_and_lookup.h"

struct Unk02086b68 {
    /* 00 */ FileCommandData mUnk_00;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x80];
};

struct Unk020867a8;
struct Unk020867a8C;
struct Unk020867a8Y;
struct Unk020867a8Z;
struct Unk02086d84X;
struct Unk02086d84Y;
struct Unk02086d84Z;

struct Unk020867a8C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk020867a8 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0xa];
    /* 2c */ struct Unk020867a8C mUnk_2c;
};

struct Unk020867a8Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 pad_0c[5];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk020867a8Z *mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[4];
};

struct Unk020867a8Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[32];
};

struct Unk02086d84X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02086d84Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x16];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[1];
    /* 2c */ struct Unk02086d84Z *mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unk02086d84Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[1];
};

extern u8 data_0213ce50[];

s32 func_020867a8(struct Unk020867a8 *a0);
s32 func_02086b68(FSFile *a0);
s32 func_02086d84(struct Unk02086d84Y *a0);
