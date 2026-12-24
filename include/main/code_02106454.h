#pragma once

#include "types.h"
#include "code_0200347c.h"

struct Unk02106454V;
struct Unk02106454X;
struct Unk02106454Y;
struct Unk02107b64;

struct Unk02106454V {
    /* 000 */ s32 pad_00[30];
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x5c6];
    /* 640 */ s32 mUnk_640;
    /* 644 */ s32 mUnk_644;
};

struct Unk02106454Y {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02106454X {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[2];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 pad_10[2];
    /* 0018 */ struct Unk02107b64 mUnk_18;
    /* 0054 */ struct Unk02107b64 mUnk_54;
    /* 0090 */ struct Unk02107b64 mUnk_90;
    /* 00cc */ struct Unk02107b64 mUnk_cc[3];
    /* 0180 */ struct Unk02107b64 mUnk_180[3];
    /* 0234 */ u8 mUnk_234[0x20];
    /* 0254 */ u8 mUnk_254[0x20];
    /* 0274 */ u8 mUnk_274[0x20];
    /* 0294 */ u8 mUnk_294[0x10];
    /* 02a4 */ u16 mUnk_2a4;
    /* 02a6 */ u8 pad_2a6[0xe];
    /* 02b4 */ u8 mUnk_2b4[0x10];
    /* 02c4 */ u16 mUnk_2c4;
    /* 02c6 */ u8 pad_2c6[0xe];
    /* 02d4 */ u8 mUnk_2d4[0x10];
    /* 02e4 */ u16 mUnk_2e4;
    /* 02e6 */ u8 pad_2e6[0xe];
    /* 02f4 */ s32 mUnk_2f4;
    /* 02f8 */ s32 pad_2f8[2];
    /* 0300 */ s32 mUnk_300;
    /* 0304 */ s32 mUnk_304;
    /* 0308 */ s32 pad_308[1644];
    /* 1cb8 */ struct Unk02106454Y mUnk_1cb8;
};

extern u8 data_02146e58[];
extern u8 data_02146e64[];
extern u8 data_02146e6c[];
extern u8 data_02146eb0[];
extern u8 data_02146ec0[];
extern u8 data_02146ed0[];
extern u8 data_02146f14[];
extern u8 data_02146f20[];
extern u8 data_02146f2c[];
extern u8 data_02146f44[];
extern u8 data_02146f58[];
extern u8 data_02146f64[];
extern u8 data_02146f78[];
extern u8 data_02146f8c[];
extern u8 data_02146f90[];

void func_02106454(struct Unk02106454X *a0);
