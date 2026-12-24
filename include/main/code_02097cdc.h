#pragma once

#include "types.h"

struct Unk02071ae4;
struct Unk02071ce4;

struct Unk02097cdcB {
    /* 000 */ s32 mUnk_000[0xc8];
    /* 320 */ u8 mUnk_320[1];
};

struct Unk02097cdc {
    /* 0 */ u8 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 mUnk_06;
    /* 7 */ u8 mUnk_07[5];
};

struct Unk02071ce4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04[1];
};

void func_02097cdc(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6);
