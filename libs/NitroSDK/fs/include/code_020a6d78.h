#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "matrix_4x3_basic_2.h"

struct Unk0200cf88;
struct Unk02159e0c;
struct Unk021249c8;
struct Unk0206ab00;
struct Unk0208ad24;
struct Unk0208bad4;
struct Unk0208bad4C;
struct Unk020a7124;
struct Unk020a72f0;
struct Unk020a7490;
struct Unk020a74b8U;
struct Unk020a74b8V;
struct Unk020c38e4;
struct Unk020c471c;
struct Unk020c471cB;
struct Unk0210d178B;
struct Unk0210dbb4;
struct Unk0212c170;
struct Unk0215a070;
struct Unk027c0bbc;

struct Unk0208bad4C {
    /* 0 */ u8 pad_00[0x4];
};

struct Unk0208bad4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c[3];
    /* 12 */ u16 mUnk_12[3];
    /* 18 */ struct Unk0208bad4C mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unk020a7124 {
    /* 000 */ u8 pad_00[0x210];
    /* 210 */ s32 (*mUnk_210)();
};

struct Unk020a7490 {
    /* 000 */ u8 pad_00[0x20c];
    /* 20c */ s32 (*mUnk_20c)();
};

struct Unk020a74b8U {
    /* 000 */ s32 pad_00[7];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[4];
    /* 030 */ Vec3 mUnk_30;
    /* 03c */ MtxFx43 mUnk_3c;
    /* 06c */ s32 pad_6c[7];
    /* 088 */ s16 mUnk_88;
    /* 08a */ s16 mUnk_8a;
    /* 08c */ s16 mUnk_8c;
    /* 08e */ s16 mUnk_8e;
    /* 090 */ s16 mUnk_90;
    /* 092 */ u16 mUnk_92;
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ u16 mUnk_98;
    /* 09a */ u16 mUnk_9a;
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u16 mUnk_a2;
    /* 0a4 */ u16 mUnk_a4;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8[0x4];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 pad_b0[3];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ MtxFx43 mUnk_c8;
    /* 0f8 */ s32 pad_f8[29];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ Vec3 mUnk_170;
    /* 17c */ s32 pad_17c[4];
    /* 18c */ struct Unk020a74b8V *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x20];
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ s32 (*mUnk_1fc)();
    /* 200 */ s32 (*mUnk_200)();
    /* 204 */ s32 (*mUnk_204)();
};

struct Unk020a74b8V {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
};

struct Unk020c38e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x44];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};

struct Unk020c471c {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

struct Unk020c471cB {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk0210d178B {
    /* 00 */ struct Unk020c38e4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0215a070 *mUnk_18;
};

struct Unk0210dbb4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unk0212c170 {
    /* 0 */ s16 mUnk_00[4];
};

struct Unk027c0bbc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
};

extern struct Unk027c0bbc data_027c0bbc;

s32 func_020a6d78(s32 a0);
void func_020a6df8(s16 a0);
