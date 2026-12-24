#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unkov004_0216a5a4Z;
struct Unkov004_0216e2f0;

struct Unkov004_0216a5a4Z {
    /* 0 */ u16 mUnk_00[1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x6];
};

struct Unkov004_0216e2f0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
};

extern struct Unkov004_0216e2f0 data_ov004_0216e2f0;

void func_ov004_0216a5a4(struct Unk0200cf88 *a0);
