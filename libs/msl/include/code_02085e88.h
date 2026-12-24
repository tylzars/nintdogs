#pragma once

#include "types.h"

struct Unk02085e88;
struct Unk02085eb0;
struct Unk020861a4Z;
struct Unk02086374;
struct Unk02086410;

struct Unk02085e88 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ struct Unk02086410 *mUnk_08;
    /* 0c */ struct Unk02085eb0 *mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
};

struct Unk02085eb0 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unk020861a4Z {
    union {
        /* 0 */ u16 mUnk_00;
        struct {
            /* 0 */ s16 mUnk_00_0 : 12;
            /* 0 */ u16 mUnk_00_12 : 2;
            /* 0 */ u16 mUnk_00_14 : 2;
        };
    };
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
void func_02086004(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020861a4Z a2, struct Unk020861a4Z a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7);
s32 func_020861a4();
