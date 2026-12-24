#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020c9990X;
struct Unk02159e2c;
struct Unkov020_0215a170Y;
struct Unkov020_0215a170Z;
struct Unkov020_0215a4a8;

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

s32 func_ov020_0215a0a0(void);
void func_ov020_0215a150(void);
void func_ov020_0215a154(void);
void func_ov020_0215a170(void);
struct Unk02159e2c *func_ov020_0215a2bc(struct Unk0207d42cB **a0);
void func_ov020_0215a45c(void *a0);
struct Unk020c9990X *func_ov020_0215a468(s32 *a0);
void func_ov020_0215a4a8(struct Unkov020_0215a4a8 *a0);
void func_ov020_0215a5bc(void);
