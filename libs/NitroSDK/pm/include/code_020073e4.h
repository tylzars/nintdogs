#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_020208f4.h"
#include "code_0207cf7c.h"

struct Unk02007344;
struct Unk02007494Z;
struct Unk020074e0Z;
struct Unk0200776cZ;
struct Unk020078e4;
struct Unk02007c18Z;
struct Unk02007c78;
struct Unk02007de4;
struct Unk02007de4C;
struct Unk02007de4Y;
struct Unk02007de4Z;
struct Unk02007e70;
struct Unk02007e70C;
struct Unk02007e70Y;
struct Unk02007e70Z;
struct Unk02007efc;
struct Unk02007efcC;
struct Unk02007efcY;
struct Unk02007efcZ;
struct Unk02007f88;
struct Unk02007f88C;
struct Unk02007f88X;
struct Unk02007f88Y;
struct Unk02007f88Z;
struct Unk02008028;
struct Unk02008028C;
struct Unk02008028X;
struct Unk02008028Y;
struct Unk02008028Z;
struct Unk02008bc4Z;
struct Unk02008d74Z;
struct Unk0200db3c;
struct Unk020208f4C;
struct Unk020275ccZ;
struct Unk02027b28;
struct Unk02027b28B;
struct Unk02027f7c;
struct Unk02027f7cB;
struct Unk02036768B;
struct Unk02045da4Z;
struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk02086528;
struct Unk0208a2b4;
struct Unk020a7fdc;
struct Unk0214d758;
struct Unk021510a4B;
struct Unk0215a054;
struct Unkov006_0215d798B;

struct Unk02007494Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 pad_34[1];
    /* 38 */ s32 mUnk_38;
};

struct Unk020074e0Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk0200776cZ {
    /* 00 */ u16 mUnk_00[2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ void (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
};

struct Unk020078e4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u16 mUnk_04;
    /* 006 */ s16 mUnk_06;
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 pad_0a[0x6];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s16 mUnk_1c;
    /* 01e */ s16 mUnk_1e;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u16 mUnk_22;
    /* 024 */ s16 mUnk_24[192];
    /* 1a4 */ s16 mUnk_1a4[1];
};

struct Unk02007c18Z {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
};

struct Unk02007c78 {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s16 mUnk_24[192];
    /* 1a4 */ s16 mUnk_1a4[1];
};

struct Unk02007de4 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02007de4C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk02007de4C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02007de4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02007de4Y {
    /* 000 */ s32 pad_00[207];
    /* 33c */ struct Unk02007de4Z mUnk_33c;
};

struct Unk02007e70 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02007e70C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk02007e70C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02007e70Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02007e70Y {
    /* 000 */ s32 pad_00[207];
    /* 33c */ struct Unk02007e70Z mUnk_33c;
};

struct Unk02007efc {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02007efcC **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x28];
    /* 54 */ s32 mUnk_54;
};

struct Unk02007efcC {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02007efcZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02007efcY {
    /* 000 */ s32 pad_00[207];
    /* 33c */ struct Unk02007efcZ mUnk_33c;
};

struct Unk02007f88 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02007f88C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk02007f88C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02007f88Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02007f88X {
    /* 0 */ struct Unk02007f88Z mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02007f88Y {
    /* 000 */ s32 pad_00[186];
    /* 2e8 */ struct Unk02007f88Z mUnk_2e8;
};

struct Unk02008028 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unk02008028C **mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unk02008028C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02008028Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02008028X {
    /* 0 */ struct Unk02008028Z mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk02008028Y {
    /* 000 */ s32 pad_00[186];
    /* 2e8 */ struct Unk02008028Z mUnk_2e8;
};

struct Unk02008bc4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02008d74Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov006_0215d798B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0200db3c {
    /* 0 */ struct Unkov006_0215d798B mUnk_00;
};

struct Unk020208f4C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020275ccZ {
    /* 0 */ s32 pad_00[3];
};

struct Unk021399dc {
    /* 0 */ struct Unk0200db3c mUnk_00;
};

struct Unk0215a054 {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk021510a4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020a7fdc {
    /* 00 */ struct Unk021510a4B mUnk_00;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0206ab00 {
    /* 00 */ struct Unk021399dc mUnk_00;
    /* 0c */ struct Unk0215a054 mUnk_0c;
    /* 18 */ struct Unk020a7fdc mUnk_18;
};

struct Unk02045da4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02027b28 {
    /* 000 */ s32 pad_00[29];
    /* 074 */ void *mUnk_74;
    /* 078 */ s32 pad_78[4];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x5];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 pad_99[0xa];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x12];
    /* 0b6 */ u8 mUnk_b6;
    /* 0b7 */ u8 pad_b7[0x2];
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x18];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x10];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x1c];
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ u8 pad_120[0x2];
    /* 122 */ u16 mUnk_122;
    /* 124 */ s32 pad_124[1];
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x4];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x22];
    /* 152 */ s16 mUnk_152[2];
    /* 156 */ s16 mUnk_156;
    /* 158 */ u8 pad_158[0xa];
    /* 162 */ s16 mUnk_162[21];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ s32 pad_1ec[29];
    /* 260 */ struct Unk02045da4Z mUnk_260;
    /* 26c */ s32 pad_26c[3];
    /* 278 */ struct Unk021399dc mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ u8 mUnk_2a0[0x24];
    /* 2c4 */ u8 mUnk_2c4[0x18];
    /* 2dc */ u8 mUnk_2dc[0x18];
    /* 2f4 */ u8 mUnk_2f4[0x4];
    /* 2f8 */ s32 mUnk_2f8;
    /* 2fc */ s32 pad_2fc[1];
    /* 300 */ u8 mUnk_300[0x4];
    /* 304 */ s32 mUnk_304;
    /* 308 */ s32 pad_308[1];
    /* 30c */ u8 mUnk_30c[0xc];
    /* 318 */ u8 mUnk_318[0xc];
    /* 324 */ u8 mUnk_324[0xc];
    /* 330 */ u8 mUnk_330[0x18];
    /* 348 */ u8 mUnk_348[0xc];
    /* 354 */ u8 mUnk_354[0xc];
    /* 360 */ u8 mUnk_360[0x18];
    /* 378 */ u8 mUnk_378[0xc];
    /* 384 */ u8 mUnk_384[0x30];
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[24];
    /* 420 */ u8 mUnk_420[0x44];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 pad_46c[2];
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 pad_480[2];
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 pad_490[294];
    /* 928 */ u8 mUnk_928[0x4];
    /* 92c */ s32 pad_92c[47];
    /* 9e8 */ struct Unk02027b28B *mUnk_9e8;
};

struct Unk02027b28B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ u8 mUnk_10[3];
    /* 13 */ u8 pad_13[0x75];
    /* 88 */ s16 mUnk_88;
};

struct Unk02036768B {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0208a2b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c[3];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ s32 mUnk_18[3];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ s32 mUnk_2c[3];
    /* 38 */ s32 mUnk_38[6];
    /* 50 */ s32 mUnk_50[3];
    /* 5c */ s32 mUnk_5c[3];
    /* 68 */ s32 mUnk_68[3];
    /* 74 */ s32 mUnk_74[3];
    /* 80 */ s16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ u16 mUnk_88;
    /* 8a */ u16 mUnk_8a;
};

struct Unk02027f7cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unk02027f7cD {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
};

struct Unk02027f7c {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x1a];
    /* 03c */ MtxFx43 mUnk_3c;
    /* 06c */ u8 pad_6c[0x8];
    /* 074 */ void *mUnk_74;
    /* 078 */ s32 pad_78[4];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89;
    /* 08a */ s8 mUnk_8a;
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s8 mUnk_8c;
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 mUnk_8f;
    /* 090 */ u8 mUnk_90;
    /* 091 */ u8 mUnk_91;
    /* 092 */ u8 mUnk_92;
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 mUnk_94;
    /* 095 */ s8 mUnk_95;
    /* 096 */ s8 mUnk_96;
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 mUnk_98;
    /* 099 */ u8 mUnk_99;
    /* 09a */ u8 pad_9a[0x3];
    /* 09d */ s8 mUnk_9d;
    /* 09e */ s8 mUnk_9e;
    /* 09f */ u8 pad_9f[0x1];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ u8 pad_a1[0x2];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 mUnk_a7;
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x1];
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 pad_ac[0x3];
    /* 0af */ s8 mUnk_af;
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x4];
    /* 0b5 */ u8 mUnk_b5;
    /* 0b6 */ u8 mUnk_b6;
    /* 0b7 */ u8 pad_b7[0x2];
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x4];
    /* 0be */ s8 mUnk_be;
    /* 0bf */ u8 pad_bf[0x13];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 mUnk_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s16 mUnk_ec;
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u16 mUnk_f2;
    /* 0f4 */ u16 mUnk_f4;
    /* 0f6 */ s16 mUnk_f6;
    /* 0f8 */ s16 mUnk_f8;
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x6];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0x6];
    /* 10c */ u16 mUnk_10c;
    /* 10e */ u8 pad_10e[0x4];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x2];
    /* 116 */ u16 mUnk_116;
    /* 118 */ u16 mUnk_118;
    /* 11a */ u8 pad_11a[0x8];
    /* 122 */ u16 mUnk_122;
    /* 124 */ u8 pad_124[0xa];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x2];
    /* 132 */ u16 mUnk_132[6];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ s16 mUnk_140[4];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x4];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ s16 mUnk_150;
    /* 152 */ s16 mUnk_152;
    /* 154 */ u16 mUnk_154;
    /* 156 */ u16 mUnk_156;
    /* 158 */ u16 mUnk_158;
    /* 15a */ u8 pad_15a[0x8];
    /* 162 */ s16 mUnk_162;
    /* 164 */ u8 pad_164[0x28];
    /* 18c */ struct Unk021399dc mUnk_18c;
    /* 198 */ Vec3 mUnk_198;
    /* 1a4 */ struct Unk021399dc mUnk_1a4;
    /* 1b0 */ u8 pad_1b0[0x30];
    /* 1e0 */ MtxFx43 mUnk_1e0;
    /* 210 */ s32 pad_210[12];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 pad_248[1];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ u8 pad_250[0xc];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ struct Unk021399dc mUnk_260;
    /* 26c */ struct Unk02036768B mUnk_26c;
    /* 278 */ struct Unk021399dc mUnk_278;
    /* 284 */ s32 pad_284[6];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ struct Unk02036768B mUnk_2a0;
    /* 2ac */ Vec3 mUnk_2ac;
    /* 2b8 */ Vec3 mUnk_2b8;
    /* 2c4 */ s32 pad_2c4[6];
    /* 2dc */ struct Unk020208f4C mUnk_2dc;
    /* 2e8 */ s32 mUnk_2e8;
    /* 2ec */ s32 mUnk_2ec;
    /* 2f0 */ s32 mUnk_2f0;
    /* 2f4 */ s32 pad_2f4[12];
    /* 324 */ struct Unk02008d74Z mUnk_324;
    /* 330 */ struct Unk02008bc4Z mUnk_330;
    /* 33c */ Vec3 mUnk_33c;
    /* 348 */ s32 pad_348[3];
    /* 354 */ Vec3 mUnk_354;
    /* 360 */ s32 pad_360[6];
    /* 378 */ u8 mUnk_378[0x24];
    /* 39c */ Vec3 mUnk_39c;
    /* 3a8 */ Vec3 mUnk_3a8;
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[12];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ s32 pad_3f4[2];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 pad_400[24];
    /* 460 */ s32 mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 pad_474[4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 pad_48c[291];
    /* 918 */ s32 mUnk_918;
    /* 91c */ s32 mUnk_91c;
    /* 920 */ s32 pad_920[1];
    /* 924 */ s32 mUnk_924;
    /* 928 */ Vec3 mUnk_928;
    /* 934 */ Vec3 mUnk_934;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
    /* 950 */ s32 pad_950[3];
    /* 95c */ struct Unk0208a2b4 mUnk_95c;
    /* 9e8 */ struct Unk02027f7cB *mUnk_9e8;
};

struct Unk02027f7cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ s16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[3];
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s16 mUnk_18[8];
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ u8 pad_30[0xc];
    /* 3c */ s16 mUnk_3c[10];
    /* 50 */ s16 mUnk_50[1];
    /* 52 */ u8 pad_52[0x20];
    /* 72 */ u8 mUnk_72;
    /* 73 */ u8 pad_73;
    /* 74 */ u8 mUnk_74;
    /* 75 */ u8 mUnk_75;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u8 pad_78[0x10];
    /* 88 */ s16 mUnk_88;
    /* 8a */ u8 pad_8a[0x6];
    /* 90 */ struct Unk020208f4K mUnk_90[20];
    /* 540 */ u8 pad_540[0x100];
    /* 640 */ struct Unk02027f7cC mUnk_640;
    /* 64c */ u8 pad_64c[0x2];
    /* 64e */ u16 mUnk_64e;
    /* 650 */ struct Unk02027f7cD mUnk_650[16];
    /* 7d0 */ u8 pad_7d0[0x18];
    /* 7e8 */ u16 mUnk_7e8[1];
};

struct Unk02086528 {
    /* 0 */ struct Unk02007344 *mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
    /* c */ s32 mUnk_0c;
};

extern NNSGfdVramTransferTask *data_0214d754;

struct Unk02007344 *func_020073e4(struct Unk0207d42cB **a0, s32 a1, s32 a2, s32 a3);
s32 func_02007494(struct Unk02007494Z *a0);
s32 func_020074e0(struct Unk020074e0Z *a0);
s32 *func_020075a4(void);
s32 *func_020075b8(struct Unk0207d42cB **a0);
void func_020075e4(s32 a0, s32 a1, s32 a2);
void func_020075fc(s32 a0, s32 a1, s32 a2);
void func_02007614(struct Unk0214d758 *a0, s32 a1, s32 a2, s32 a3);
void func_0200776c(struct Unk0200776cZ *a0, s32 a1, s32 a2, s32 a3);
void func_020078e4(struct Unk020078e4 *a0);
void func_02007a74(struct Unk020078e4 *a0);
void func_02007c00(void);
void func_02007c18(struct Unk02007c18Z *a0, s32 a1);
void func_02007c78(struct Unk02007c78 *a0, s32 a1);
void func_02007d14(s32 a0);
void func_02007d78(s32 a0);
void func_02007de4(struct Unk02007de4 *a0);
void func_02007e70(struct Unk02007e70 *a0);
void func_02007efc(struct Unk02007efc *a0);
void func_02007f88(struct Unk02007f88 *a0);
void func_02008028(struct Unk02008028 *a0);
