#pragma once

#include "types.h"

struct Unk0210f0ac;
struct Unk0210f100Z;
struct Unk0210f74cX;
struct Unk0210f74cY;
struct Unk0210f74cZ;
struct Unk0210f8f8;
struct Unk0210f904W;
struct Unk0210f904X;
struct Unk0210f904Y;
struct Unk0210f904Z;

struct Unk0210f100Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0210f74cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210f74cX {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0x1a];
    /* 0bc */ struct Unk0210f74cZ mUnk_bc;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[74];
    /* 214 */ struct Unk0210f74cY *mUnk_214;
};

struct Unk0210f74cY {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[11];
    /* 38 */ s32 mUnk_38;
};

struct Unk0210f8f8 {
    /* 00 */ u8 pad_00[0xc0];
    /* c0 */ s32 mUnk_c0;
};

struct Unk0210f904X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210f904W {
    /* 0 */ struct Unk0210f904X mUnk_00;
};

struct Unk0210f904Y {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 pad_c0[8];
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[32];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 pad_170[8];
    /* 190 */ u8 mUnk_190[0x84];
    /* 214 */ struct Unk0210f904Z *mUnk_214;
};

struct Unk0210f904Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[1];
    /* 38 */ s32 mUnk_38;
};

void func_0210f100(struct Unk0210f0ac *a0);
