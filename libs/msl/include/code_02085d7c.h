#pragma once

#include "types.h"

struct Unk02085d7c;
struct Unk02085d7cB;
struct Unk02085e3c;
struct Unk02085e3cZ;

struct Unk02085d7cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk02085d7c {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk02085d7cB mUnk_08;
};

struct Unk02085e3c {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk02085e3cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk02085e3c mUnk_08;
};

s32 func_02085d7c(struct Unk02085d7c *a0, s32 a1, s32 a2);
struct Unk02085e3c *func_02085e3c(struct Unk02085e3cZ *a0, s32 a1);
