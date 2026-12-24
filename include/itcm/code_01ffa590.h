#pragma once

#include "types.h"

struct Unk01ffa590S;
struct Unk01ffa590T;
struct Unk01ffa590U;
struct Unk01ffa590V;
struct Unk01ffa590W;
struct Unk01ffa590Y;
struct Unk01ffa590Z;
struct Unk01ffa590_110;
struct Unk01ffa590_112;
struct Unk01ffa590_114;
struct Unk01ffa590_115;

struct Unk01ffa590T {
    /* 0 */ s32 pad_00[3];
};

struct Unk01ffa590S {
    /* 0 */ struct Unk01ffa590T mUnk_00;
};

struct Unk01ffa590U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk01ffa590V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffa590W {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk01ffa590Y {
    /* 000 */ u8 pad_00[0x93];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x1];
    /* 095 */ s8 mUnk_95;
    /* 096 */ u8 pad_96[0xf6];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ u8 mUnk_1a4[0x3c];
    /* 1e0 */ u8 mUnk_1e0[0x30];
    /* 210 */ u8 mUnk_210[0xb4];
    /* 2c4 */ s32 mUnk_2c4;
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 pad_2d0[45];
    /* 384 */ u8 mUnk_384[0x18];
    /* 39c */ u8 mUnk_39c[0xb4];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 pad_454[18];
    /* 49c */ u8 mUnk_49c[0x330];
    /* 7cc */ u8 mUnk_7cc[0x18];
    /* 7e4 */ u8 mUnk_7e4[0xc];
    /* 7f0 */ s32 mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 mUnk_7fc;
    /* 800 */ s32 mUnk_800;
    /* 804 */ s32 mUnk_804;
};

struct Unk01ffa590_110 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffa590_112 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffa590_114 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk01ffa590_115 {
    /* 0 */ struct Unk01ffa590T mUnk_00;
};

extern struct Unk01ffa590_115 data_021399dc;

void func_01ffa590(s32 a0, struct Unk01ffa590Z *a1);
