#pragma once

#include "types.h"

struct Unk020f8248Z;
struct Unk020f858c;
struct Unk020f87f4Y;
struct Unk020f87f4Z;
struct Unk02145f98B;

struct Unk020f8248Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[2];
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ s32 pad_10[1792];
    /* 1c10 */ s32 mUnk_1c10;
    /* 1c14 */ u16 mUnk_1c14;
    /* 1c16 */ u16 mUnk_1c16;
};

struct Unk020f87f4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020f87f4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
};

struct Unk020f87f4Y {
    /* 0000 */ s32 pad_00[46];
    /* 00b8 */ s32 mUnk_b8;
    /* 00bc */ s32 pad_bc[1827];
    /* 1d48 */ struct Unk020f87f4X mUnk_1d48;
    /* 1d50 */ u8 pad_1d50[0x32d8];
    /* 5028 */ struct Unk020f87f4Z mUnk_5028;
};

extern u8 data_02144e2c[];
extern u8 data_02144e3c[];
extern u8 data_02144e4c[];
extern u8 data_02144e60[];
extern u8 data_02144e70[];
extern u8 data_02144e80[];
extern u8 data_02144e94[];

void func_020f8248(struct Unk020f8248Z *a0);
