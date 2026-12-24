#pragma once

#include "types.h"
#include "code_02085e88.h"
#include "main/code_020d2d84.h"

struct Unk02086528;
struct Unk020cb2b0Z;
struct Unk020cb784Y;
struct Unk020cb784Z;
struct Unk020cb9f8;
struct Unk020cb9f8B;

struct Unk020cb2b0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u16 *mUnk_04[2];
};

struct Unk020cb784Y {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ u16 mUnk_0c;
};

struct Unk020cb784Z {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08[3];
};

s32 func_020cad58(struct Unk020cb784Z *a0, struct Unk02085e88 *a1, struct Unk02086528 *a2, struct Unk020861a4Z a3,
                  struct Unk020861a4Z a4, s32 a5, s32 a6, u16 *a7, s32 a8, u16 *(*a9)(s32, s32), s32 a10);
s32 func_020cb204(u32 a0);
s32 func_020cb244(struct Unk02085e88 *a0, u16 *a1, s32 a2, u16 *(*a3)(s32, s32));
u16 *func_020cb2b0(struct Unk02085e88 *a0, u16 *a1, s32 *a2, s32 a3, u16 *(*a4)(s32, s32), s32 a5);
s32 func_020cb514(struct Unk02085e88 *a0, u16 *a1, s32 a2);
s32 func_020cb534(struct Unk02085e88 *a0, u16 *a1, s32 a2, u16 *(*a3)(s32, s32));
s32 func_020cb554(struct Unk02085e88 *a0, u16 *a1, s32 a2, u16 *(*a3)(s32, s32), s32 a4);
u16 *func_020cb784(struct Unk020cb784Z *a0, struct Unk020cb784Y *a1, s32 a2, s32 *a3, s32 *a4, u16 *(*a5)(s32, s32));
struct Unk020cb9f8B *func_020cb9f8(struct Unk020cb9f8 *a0, s32 a1);
