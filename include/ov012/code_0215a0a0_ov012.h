#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk02006cb4;
struct Unk0207d42cB;
struct Unk02159e2c;
struct Unk0215a028;
struct Unkov012_0215a228Z;
struct Unkov012_0215a308Z;
struct Unkov012_0215a4dcY;
struct Unkov012_0215a4dcZ;
struct Unkov012_0215a7c0B;

struct Unkov012_0215a228Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[1];
};

struct Unkov012_0215a308Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov012_0215a4dcZ {
    /* 0 */ s32 pad_00[1];
};

struct Unkov012_0215a4dcY {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ struct Unkov012_0215a4dcZ mUnk_48;
};

struct Unkov012_0215a7c0B {
    /* 00 */ struct Unk02159e2c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0215a028 *mUnk_18;
    /* 1c */ struct Unk02006cb4 *mUnk_1c;
    /* 20 */ struct Unk02006cb4 *mUnk_20;
};

extern u8 data_ov012_0215a7a0[];
extern struct Unkov012_0215a7c0B *data_ov012_0215a7c0;

void func_ov012_0215a0a0(void);
void func_ov012_0215a208(void);
void func_ov012_0215a228(void);
void func_ov012_0215a308(void);
struct Unk02159e2c *func_ov012_0215a4dc(struct Unk0207d42cB **a0);
void func_ov012_0215a570(void *a0, s32 a1);
struct Unk02004270Z *func_ov012_0215a6a0(struct Unk0207d42cB **a0);
void func_ov012_0215a790(void);
