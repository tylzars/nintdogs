#pragma once

#include "types.h"

struct Unkov024_0215a258U;
struct Unkov024_0215a258V;
struct Unkov024_0215a258W;
struct Unkov024_0215a258X;
struct Unkov024_0215a258Y;
struct Unkov024_0215a258Z;

struct Unkov024_0215a258U {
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

struct Unkov024_0215a258V {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov024_0215a258Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov024_0215a258Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov024_0215a258X {
    /* 0 */ s32 pad_00[1];
};

struct Unkov024_0215a258W {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov024_0215a258Z mUnk_30;
    /* 3c */ struct Unkov024_0215a258Y mUnk_3c;
    /* 48 */ struct Unkov024_0215a258X mUnk_48;
};

extern s16 data_ov024_0215a400;
extern s32 *data_ov024_0215a404;

s32 func_ov024_0215a0a0(void);
void func_ov024_0215a1c0(void);
void func_ov024_0215a1c4(void);
void func_ov024_0215a258(void);
