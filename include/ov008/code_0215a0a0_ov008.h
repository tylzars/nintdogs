#pragma once

#include "types.h"

struct Unk0207d42cB;
struct Unk020c4238;
struct Unk020c9990;
struct Unk02159e2c;
struct Unkov008_0215a170X;
struct Unkov020_0215a4a8;
struct Unkov008_0215a170Y;
struct Unkov008_0215a444X;
struct Unkov008_0215a444Y;
struct Unkov008_0215a444Z;
struct Unkov008_0215a780B;

struct Unk020c9990 {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48[0x18];
    /* 60 */ u8 mUnk_60[0x1c];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ u16 mUnk_80;
    /* 82 */ u16 mUnk_82;
};

struct Unkov008_0215a170X {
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

struct Unkov008_0215a170Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov008_0215a444X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov008_0215a444Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unkov008_0215a444Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov008_0215a780B {
    /* 00 */ struct Unk02159e2c *mUnk_00;
    /* 04 */ struct Unk020c4238 *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
};

extern u8 data_ov008_0215a760[];
extern struct Unkov008_0215a780B *data_ov008_0215a780;

void func_ov008_0215a0a0(void);
void func_ov008_0215a150(void);
void func_ov008_0215a154(void);
void func_ov008_0215a170(void);
struct Unk02159e2c *func_ov008_0215a2bc(struct Unk0207d42cB **a0);
void func_ov008_0215a444(struct Unk020c4238 *a0);
struct Unk020c9990 *func_ov008_0215a65c(s32 *a0);
void func_ov008_0215a69c(struct Unkov020_0215a4a8 *a0);
void func_ov008_0215a754(void);
