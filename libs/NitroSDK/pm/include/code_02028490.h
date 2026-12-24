#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"

struct Unk01ff8980;
struct Unk020138fc;
struct Unk02025bfc;
struct Unk02027f7c;
struct Unk02028490;
struct Unk02028490B;
struct Unk02028490Z;
struct Unk020285d8B;
struct Unk020285d8Z;
struct Unk02028af4;
struct Unk02028ca0;
struct Unk02028ec4;
struct Unk020399e8C;
struct Unk020dc378;
struct Unk021399dc;
struct Unkov003_0218927c;

struct Unk01ff8980 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02028490Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk020285d8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk02028af4 {
    /* 000 */ u8 pad_00[0xa3];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ u16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x20];
    /* 112 */ u16 mUnk_112;
};

struct Unk02028ca0 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x14];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x1];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9;
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 pad_ab[0x9];
    /* 0b4 */ u8 mUnk_b4;
    /* 0b5 */ u8 pad_b5[0x1d];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x2];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u16 mUnk_f2;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ u16 mUnk_f8;
    /* 0fa */ u8 pad_fa[0x12];
    /* 10c */ u16 mUnk_10c;
    /* 10e */ u8 pad_10e[0x4];
    /* 112 */ u16 mUnk_112;
    /* 114 */ s16 mUnk_114;
    /* 116 */ u8 pad_116[0x2];
    /* 118 */ u16 mUnk_118;
    /* 11a */ u8 pad_11a[0x4];
    /* 11e */ u16 mUnk_11e;
    /* 120 */ u8 pad_120[0x2];
    /* 122 */ u16 mUnk_122;
    /* 124 */ u8 pad_124[0x6];
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x12];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ s16 mUnk_140[2];
    /* 144 */ s16 mUnk_144;
    /* 146 */ s16 mUnk_146;
    /* 148 */ u8 pad_148[0x340];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x4b4];
    /* 940 */ s32 mUnk_940;
    /* 944 */ u8 pad_944[0xa4];
    /* 9e8 */ struct Unk020399e8C *mUnk_9e8;
};

struct Unk02028ec4 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x2];
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x4];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0xf];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x4];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x6];
    /* 0f8 */ u16 mUnk_f8;
    /* 0fa */ u8 pad_fa[0x2];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x4];
    /* 118 */ u16 mUnk_118;
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ u8 pad_120[0x2];
    /* 122 */ u16 mUnk_122;
    /* 124 */ u8 pad_124[0x6];
    /* 12a */ s16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x2];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x174];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ u8 pad_2a8[0x10c];
    /* 3b4 */ struct Unkov003_0218927c mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xc8];
    /* 488 */ s32 mUnk_488;
    /* 48c */ u8 pad_48c[0x55c];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unk02028490B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x24];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x13];
};

struct Unk020399e8C {
    /* 000 */ u8 pad_00[0x12];
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 pad_14[0x4];
    /* 018 */ s16 mUnk_18[2];
    /* 01c */ s16 mUnk_1c;
    /* 01e */ s16 mUnk_1e;
    /* 020 */ s16 mUnk_20;
    /* 022 */ u8 pad_22[0x4];
    /* 026 */ s16 mUnk_26;
    /* 028 */ u8 pad_28[0x6];
    /* 02e */ s16 mUnk_2e;
    /* 030 */ u8 pad_30[0xc];
    /* 03c */ s16 mUnk_3c[10];
    /* 050 */ s16 mUnk_50[17];
    /* 072 */ u8 mUnk_72;
    /* 073 */ u8 pad_73[0x1];
    /* 074 */ u8 mUnk_74;
    /* 075 */ u8 mUnk_75;
    /* 076 */ u8 pad_76[0x12];
    /* 088 */ s16 mUnk_88;
    /* 08a */ u8 pad_8a[0x6];
    /* 090 */ struct Unk02028490B mUnk_90[20];
    /* 540 */ u8 pad_540[0x2a8];
    /* 7e8 */ u16 mUnk_7e8[1];
};

struct Unk020dc378 {
    /* 00 */ u8 pad_00[0xf4];
    /* f4 */ struct Unk021399dc mUnk_f4;
};

extern s16 data_0213a25c[][15];
extern s16 data_0213a60c[][15];

void func_02028490(struct Unk020138fc *a0, struct Unk02028490 *a1);
void func_020285d8(struct Unk02025bfc *a0, struct Unk020285d8B *a1, struct Unk02028490 *a2);
s32 func_02028714(void *a0, s32 a1, s32 a2);
s32 func_02028af4(struct Unk02028af4 *a0, s32 a1);
void func_02028ca0(struct Unk02028ca0 *a0, s32 a1, s32 a2);
void func_02028ec4(struct Unk02028ec4 *a0, s32 a1, s32 a2);
void func_02028fd4(void *a0, s32 a1, s32 a2);
void func_02029008(struct Unk02027f7c *a0, s32 a1, s32 a2);
struct Unk02027f7c *func_0202911c(struct Unk02027f7c *a0, s32 a1, s32 a2);
