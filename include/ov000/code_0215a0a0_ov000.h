#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk0207d42cB;
struct Unk02159e2c;
struct Unkov000_0215a0a0;
struct Unkov000_0215a0a0B;
struct Unkov000_0215a0a0Y;
struct Unkov000_0215a0a0Z;
struct Unkov000_0215a328U;
struct Unkov000_0215a328V;
struct Unkov000_0215a328W;
struct Unkov000_0215a328X;
struct Unkov000_0215a328Y;
struct Unkov000_0215a328Z;
struct Unkov000_0215a538Z;

struct Unkov000_0215a0a0 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
};

struct Unkov000_0215a0a0B {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
};

struct Unkov000_0215a0a0Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
};

struct Unkov000_0215a0a0Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
};

struct Unkov000_0215a328U {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov000_0215a328V {
    /* 0 */ void *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unkov000_0215a328Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov000_0215a328Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov000_0215a328X {
    /* 0 */ s32 pad_00[1];
};

struct Unkov000_0215a328W {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov000_0215a328Z mUnk_30;
    /* 3c */ struct Unkov000_0215a328Y mUnk_3c;
    /* 48 */ struct Unkov000_0215a328X mUnk_48;
};

struct Unkov000_0215a538Z {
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
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ s32 pad_20[3];
};

extern struct Unk02159e2c *data_ov000_0215a620;
extern struct Unkov000_0215a328V *data_ov000_0215a624;

s32 func_ov000_0215a0a0(s32 a0);
void func_ov000_0215a220(void);
void func_ov000_0215a29c(void);
void func_ov000_0215a328(s32 a0);
struct Unk02004270Z *func_ov000_0215a538(struct Unk0207d42cB **a0);
void func_ov000_0215a608(void);
