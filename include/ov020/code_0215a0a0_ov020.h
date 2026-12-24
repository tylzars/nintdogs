#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020c9990;
struct Unk02159e2c;
struct Unkov020_0215a170X;
struct Unkov020_0215a170Y;
struct Unkov020_0215a170Z;
struct Unkov020_0215a4a8;

struct Unkov020_0215a170X {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x4];
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0xe];
};

struct Unkov020_0215a170Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov020_0215a170Z {
    /* 00 */ struct Unk02159e2c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern u8 data_ov020_0215a5e0[];
extern struct Unkov020_0215a170Z *data_ov020_0215a600;

void func_ov020_0215a0a0(void);
void func_ov020_0215a150(void);
void func_ov020_0215a154(void);
void func_ov020_0215a170(void);
struct Unk02159e2c *func_ov020_0215a2bc(struct Unk0207d42cB **a0);
void func_ov020_0215a45c(void *a0);
struct Unk020c9990 *func_ov020_0215a468(s32 *a0);
void func_ov020_0215a4a8(struct Unkov020_0215a4a8 *a0);
void func_ov020_0215a5bc(void);
