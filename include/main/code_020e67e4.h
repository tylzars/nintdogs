#pragma once

#include "types.h"

struct Unk020d9b88;
struct Unk020e67e4;
struct Unk020e6a44Y;
struct Unk020e6a44Z;
struct Unk020e6d60Z;
struct Unk020e74d8;
struct Unk020e74d8B;
struct Unk02131624;
struct Unk0215a008;

struct Unk020e6a44Z {
    /* 0 */ u8 pad_00[0x2];
};

struct Unk020e6a44Y {
    /* 00 */ struct Unk020e6a44Z mUnk_00[2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[5];
    /* 1c */ struct Unk020d9b88 *mUnk_1c;
    /* 20 */ s32 pad_20[8];
    /* 40 */ u8 pad_40[0x2];
    /* 42 */ s16 mUnk_42[3][5];
    /* 60 */ s16 mUnk_60;
    /* 62 */ s16 mUnk_62;
    /* 64 */ s16 mUnk_64;
};

struct Unk020e6d60Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mUnk_04;
};

struct Unk020e74d8B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk020e74d8 {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ s16 mUnk_22;
    /* 24 */ u8 pad_24[0x6];
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30[3];
    /* 3c */ u8 pad_3c[0x2];
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 pad_40[0x26];
    /* 66 */ struct Unk020e74d8B mUnk_66[1];
};

struct Unk02131624 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
};

extern struct Unk02131624 data_02131624;
extern struct Unk0215a008 *data_0215a008;

void func_020e67e4(struct Unk020e67e4 *a0);
void func_020e6a44(struct Unk020e6a44Y *a0);
s32 func_020e6be8(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_020e6cb4(struct Unk020e6a44Y *a0);
void func_020e6d60(struct Unk020e67e4 *a0);
void func_020e6fb0(struct Unk020e67e4 *a0);
void func_020e70f8(struct Unk020e67e4 *a0, s32 a1);
