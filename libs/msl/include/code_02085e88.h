#pragma once

#include "types.h"

struct Unk02085e88;
struct Unk02085eb0;
struct Unk020861a4Z;
struct Unk02086410;

struct Unk02085e88 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 *mUnk_04;
    /* 08 */ struct Unk02086410 *mUnk_08;
    /* 0c */ struct Unk02085eb0 *mUnk_0c;
    /* 10 */ u8 pad_10[0x2];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x2];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

struct Unk02085eb0 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020861a4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02086410 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

s32 func_02085e88(struct Unk02085e88 *a0, s32 a1);
s32 func_02085eb0(struct Unk02085e88 *a0, s32 a1);
s32 func_02085ecc(struct Unk02085e88 *a0, u16 *a1, s32 a2);
s32 func_02085ef8(struct Unk02085e88 *a0, u16 *a1, s32 a2);
u16 *func_02085f54(struct Unk02085e88 *a0, u16 *a1, s32 *a2, s32 a3);
s32 func_02085fe4(struct Unk02085e88 *a0, s32 a1);
s32 func_020861a4();
