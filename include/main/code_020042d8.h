#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk0200493c;
struct Unk0200493cB;
struct Unk02004f00;
struct Unk02004f00B;

struct Unk0200493cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk0200493c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk0200493cB mUnk_04;
};

struct Unk02004f00B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02004f00 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02004f00B mUnk_04;
};

s32 MIi_CpuClearFast(s32 a0, void *a1, s32 a2);

s32 func_020042d8(struct Unk02004270Z *a0);
