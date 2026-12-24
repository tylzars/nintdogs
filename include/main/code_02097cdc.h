#pragma once

#include "types.h"

struct Unk02097cdcB;
struct Unk02071ce4;

struct Unk02097cdcB {
    /* 000 */ s32 mUnk_000[0xc8];
    /* 320 */ u8 mUnk_320[1];
};

struct Unk02071ce4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04[1];
};

void func_02097cdc(struct Unk02097cdcB *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 a5, s32 a6);
