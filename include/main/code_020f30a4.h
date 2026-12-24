#pragma once

#include "types.h"
#include "main/code_020f240c.h"

struct Unk020edc34;
struct Unk020f3414;
struct Unk020f39a4Z;
struct Unk020f3c6c;
struct Unk020f48ecZ;

struct Unk020f39a4Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s8 mUnk_28;
    /* 29 */ u8 pad_29[0x2f];
};

struct Unk020f48ecZ {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[19];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c[0x3c];
    /* a8 */ u8 mUnk_a8[0x1c];
    /* c4 */ s32 mUnk_c4;
};

extern s16 data_02159ebc;

void func_020f30a4(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020f240cX a2, struct Unk020f240cX a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8);
void func_020f335c(s32 a0);
void func_020f34fc(void *a0);
void func_020f3414(struct Unk020f3414 *a0);
void func_020f3568(struct Unk020f3414 *a0);
void func_020f389c(s32 a0, struct Unk020f3414 *a1, s16 a2, s16 a3);
void func_020f39a4(struct Unk020f3414 *a0);
void func_020f3abc(struct Unk020f3414 *a0);
void func_020f3c6c(struct Unk020f3c6c *a0);
void func_020f3c80(struct Unk020f3c6c *a0);
