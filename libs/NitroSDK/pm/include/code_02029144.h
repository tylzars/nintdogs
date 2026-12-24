#pragma once

#include "types.h"

struct Unk020dc574Y;

struct Unk0200cf88;
struct Unk02012dc8;
struct Unk02029144;
struct Unk0202d3cc;
struct Unk0203de80;
struct Unk020dc3d4;

struct Unk02029144 {
    /* 000 */ u8 mUnk_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x15];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x1];
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 pad_ab[0x27];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x2];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x10];
    /* 102 */ u16 mUnk_102;
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0xa];
    /* 110 */ s16 mUnk_110;
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x2a];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x15c];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x1e8];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x4b4];
    /* 940 */ s32 mUnk_940;
    /* 944 */ u8 pad_944[0xa4];
    /* 9e8 */ struct Unk0203de80 *mUnk_9e8;
};

struct Unk0203de80 {
    /* 000 */ u8 pad_00[0x13];
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 pad_14[0x4];
    /* 018 */ s16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ u16 mUnk_1c;
    /* 01e */ s16 mUnk_1e;
    /* 020 */ s16 mUnk_20;
    /* 022 */ u8 pad_22[0x2];
    /* 024 */ s16 mUnk_24;
    /* 026 */ u8 pad_26[0x4];
    /* 02a */ s16 mUnk_2a;
    /* 02c */ u8 pad_2c[0x4];
    /* 030 */ s16 mUnk_30;
    /* 032 */ u8 pad_32[0x61a];
    /* 64c */ u16 mUnk_64c;
    /* 64e */ u16 mUnk_64e;
};

struct Unk020dc3d4 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unk020dc574Y *mUnk_1c;
};

extern u16 data_02139c48[];

void func_02029144(struct Unk02029144 *a0);
void func_02029190(struct Unk02029144 *a0, s32 a1, s32 a2, s32 a3);
struct Unk0202d3cc *func_02029248(struct Unk0202d3cc *a0);
s32 func_02029278(struct Unk02029144 *a0, s32 a1, s32 a2);
s32 func_0202937c(struct Unk0200cf88 *a0, s32 a1);
s32 func_0202938c(struct Unk02012dc8 *a0);
s32 func_0202958c(struct Unk02012dc8 *a0);
s32 func_02029874(struct Unk0200cf88 *a0, s32 a1);
