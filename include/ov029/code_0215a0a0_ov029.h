#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk0207d42cB;
struct Unk0215a028;
struct Unkov029_0215a0a0;
struct Unkov029_0215a0a0B;
struct Unkov029_0215a2c4Z;
struct Unkov029_0215a388Z;

struct Unkov029_0215a0a0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
};

struct Unkov029_0215a0a0B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
};

struct Unkov029_0215a2c4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov029_0215a388Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk0215a028 *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ void *mUnk_1c;
};

extern struct Unkov029_0215a388Z *data_ov029_0215a540;

void func_ov029_0215a0a0(void);
void func_ov029_0215a1e4(void);
void func_ov029_0215a248(void);
void func_ov029_0215a2c4(void);
void func_ov029_0215a388(void *a0, s32 a1);
struct Unk02004270Z *func_ov029_0215a444(struct Unk0207d42cB **a0);
void func_ov029_0215a534(void);
