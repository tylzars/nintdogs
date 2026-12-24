#pragma once

#include "types.h"

struct Unk02071ae4;
struct Unk02071ce4;

struct Unk02097cdcB {
    /* 00 */ u8 pad_00[0x8a];
    /* 8a */ u16 mUnk_8a;
    /* 8c */ u16 mUnk_8c;
};

struct Unk02097cdc {
    /* 00 */ u8 pad_00[0x7e];
    /* 7e */ u16 mUnk_7e;
    /* 80 */ u16 mUnk_80;
};

struct Unk02071ce4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04[1];
};

void func_02097cdc(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, s32 a5, s32 a6);
