#pragma once

#include "types.h"

struct Unk020f8248Z;
struct Unk020f858c;
struct Unk02145f98B;

struct Unk020f8248Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ struct Unk020cb9f8 *mUnk_08;
    /* 000c */ u16 mUnk_0c;
    /* 000e */ u16 mUnk_0e;
    /* 0010 */ s32 pad_10[1792];
    /* 1c10 */ s32 mUnk_1c10;
    /* 1c14 */ u16 mUnk_1c14;
    /* 1c16 */ u16 mUnk_1c16;
};

struct Unk020f87f4X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
};

void func_020f8248(struct Unk020f8248Z *a0);
