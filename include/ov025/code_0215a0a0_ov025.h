#pragma once

#include "types.h"

struct Unkov025_0215a5d0U;
struct Unkov025_0215a5d0V;
struct Unkov025_0215a5d0W;
struct Unkov025_0215a5d0X;
struct Unkov025_0215a5d0Y;
struct Unkov025_0215a5d0Z;

struct Unkov025_0215a5d0U {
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
    /* 1a */ u8 pad_1a[0x1e];
};

struct Unkov025_0215a5d0V {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov025_0215a5d0Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov025_0215a5d0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov025_0215a5d0X {
    /* 0 */ s32 pad_00[1];
};

struct Unkov025_0215a5d0W {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov025_0215a5d0Z mUnk_30;
    /* 3c */ struct Unkov025_0215a5d0Y mUnk_3c;
    /* 48 */ struct Unkov025_0215a5d0X mUnk_48;
};

extern u8 data_ov025_0215a7c0[];
extern u8 data_ov025_0215a7d8[];
extern s16 data_ov025_0215a7e0;
extern s16 data_ov025_0215a7e4;
extern s32 data_ov025_0215a7e8;
extern s32 *data_ov025_0215a7ec;
extern s32 *data_ov025_0215a7f0;
extern s32 *data_ov025_0215a7f4;

s32 func_ov025_0215a0a0(void);
void func_ov025_0215a244(void);
void func_ov025_0215a3cc(s32 a0);
s32 func_ov025_0215a4d0(void);
void func_ov025_0215a59c(void);
void func_ov025_0215a5a0(void);
void func_ov025_0215a5d0(void);
