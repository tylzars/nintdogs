#pragma once

#include "types.h"

struct Unk02070798;

struct Unk02070798 {
    /* 00 */ u8 pad_00[0x2d];
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 pad_2f[0x5];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x4];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
};

void func_02070798(struct Unk02070798 *a0, s32 a1);
