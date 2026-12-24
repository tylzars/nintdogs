#pragma once

#include "types.h"
#include "code_0200cb28.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_020742bc.h"
#include "model_set_and_texture_getters.h"

struct Unk020138fcB;
struct Unk0200c0d8;
struct Unk0200c0ec;
struct Unk0200c360;
struct Unk0200c488;
struct Unk0200c564Z;
struct Unk0200cbb4;
struct Unk02027484X;
struct Unk0200ccc4B;
struct Unk0200ccc4C;
struct Unk0200cf88;
struct Unk0200db3c;
struct Unk020dc250;
struct Unk02014188;
struct Unk020208f4E;
struct Unk020208f4F;
struct Unk020208f4G;
struct Unk020208f4H;
struct Unk02025bfc;
struct Unk02025bfcB;
struct Unk0202644c;
struct Unk02027530;
struct Unk02027f7c;
struct Unk020285d8B;
struct Unk0202d3cc;
struct Unk0203535cB;
struct Unk02041bfc;
struct Unk0204386c;
struct Unk020ca3a8;
struct Unk0204386cB;
struct Unk0204386cC;
struct Unk0206ab00;
struct Unk020704f0;
struct Unk02070984;
struct Unk02070c84B;
struct Unk020737fc;
struct Unk020742fc;
struct Unk02074364B;
struct Unk020780c4;
struct Unk02081174;
struct Unk02081380;
struct Unk02083e9cC;
struct Unk02083e9cD;
struct Unk0208ad24;
struct Unk020c8068;
struct Unk020c8068B;
struct Unk020c93d4;
struct Unk020c93d4B;
struct Unk020c93d4C;
struct Unk020ca2bc;
struct Unk020ca530;
struct Unk020d9938C;
struct Unk0210efa4B;
struct Unk021249c8;
struct Unk021399dc;
struct Unk0214da7c;
struct Unk0200cfc8Z;
struct Unk0200cfc8X;
struct Unk0214da84;
struct Unk02159e7cB;
struct Unk0215a054;
struct Unkov003_0215fe78;
struct Unkov003_021747b4B;
struct Unkov003_02177c58;
struct Unkov003_0217c568Z;
struct Unkov003_021851a8Z;
struct Unkov003_02186e50;
struct Unkov003_02186e50B;
struct Unkov003_0218ed04;
struct Unkov006_02160088B;
struct Unk0203e1d4;

struct Unk0200c0d8 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unk0200db3c mUnk_20;
};

struct Unk0200c0ec {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
};

struct Unk0200c360 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ Vec3 mUnk_20;
    /* 2c */ Vec3 mUnk_2c;
};

struct Unk0200c488 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk0200c564Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0200ccc4B {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0200ccc4C {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unk0200cbb4 {
    /* 000 */ u8 pad_00[0x8d];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x12];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x4e];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x16e];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ struct Unk0200ccc4B mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ struct Unk02027484X mUnk_2a0;
    /* 2ac */ u8 pad_2ac[0x108];
    /* 3b4 */ struct Unk0200ccc4C mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0xcc];
    /* 48c */ s32 mUnk_48c;
};

struct Unkov003_02177c58 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x8];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
};

struct Unkov003_02186e50 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov003_02186e50B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov003_021851a8Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk02027530 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x18];
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 pad_28[7];
    /* 44 */ Vec3 mUnk_44;
    /* 50 */ s32 pad_50[12];
    /* 80 */ u16 mUnk_80;
    /* 82 */ u8 pad_82[0x2];
    /* 84 */ s32 mUnk_84;
    /* 88 */ u8 pad_88[0x2];
    /* 8a */ u16 mUnk_8a;
};

struct Unk0200cf88 {
    /* 000 */ s32 pad_00[29];
    /* 074 */ void *mUnk_74;
    /* 078 */ s32 pad_78[4];
    /* 088 */ s8 mUnk_88;
    /* 089 */ s8 mUnk_89;
    /* 08a */ s8 mUnk_8a;
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 pad_8f[0x2];
    /* 091 */ u8 mUnk_91[2];
    /* 093 */ s8 mUnk_93;
    /* 094 */ u8 pad_94[0x1];
    /* 095 */ s8 mUnk_95;
    /* 096 */ u8 pad_96[0x1];
    /* 097 */ u8 mUnk_97;
    /* 098 */ s8 mUnk_98;
    /* 099 */ u8 pad_99[0x5];
    /* 09e */ s8 mUnk_9e;
    /* 09f */ u8 pad_9f;
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x1];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x1];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 mUnk_a9;
    /* 0aa */ u8 mUnk_aa;
    /* 0ab */ u8 pad_ab[0x1];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x2];
    /* 0af */ s8 mUnk_af;
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1;
    /* 0b2 */ u8 mUnk_b2;
    /* 0b3 */ u8 pad_b3[0x2];
    /* 0b5 */ u8 mUnk_b5;
    /* 0b6 */ u8 mUnk_b6;
    /* 0b7 */ u8 mUnk_b7;
    /* 0b8 */ u8 mUnk_b8;
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x4];
    /* 0be */ s8 mUnk_be[44];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x2];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ s16 mUnk_f2;
    /* 0f4 */ u16 mUnk_f4;
    /* 0f6 */ s16 mUnk_f6;
    /* 0f8 */ s16 mUnk_f8;
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x2];
    /* 100 */ struct Unkov003_02177c58 mUnk_100;
    /* 120 */ u8 pad_120[0x2];
    /* 122 */ u16 mUnk_122;
    /* 124 */ u8 pad_124[0x6];
    /* 12a */ s16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x2];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x2];
    /* 132 */ u16 mUnk_132[3];
    /* 138 */ u16 mUnk_138[1];
    /* 13a */ u8 pad_13a[0x4];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x4];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    union {
        struct {
            /* 152 */ s16 mUnk_152;
            /* 154 */ s16 mUnk_154;
        };
        /* 152 */ s16 mUnk_152B[2];
    };
    /* 156 */ s16 mUnk_156;
    /* 158 */ u8 pad_158[0xa];
    /* 162 */ s16 mUnk_162[21];
    /* 18c */ Vec3 mUnk_18c;
    /* 198 */ Vec3 mUnk_198;
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ s32 pad_1ec[21];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 pad_244[6];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ struct Unk021399dc mUnk_260;
    /* 26c */ struct Unk021399dc mUnk_26c;
    /* 278 */ struct Unk021399dc mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ struct Unk0200db3c mUnk_2a0;
    /* 2ac */ s32 pad_2ac[3];
    /* 2b8 */ Vec3 mUnk_2b8;
    /* 2c4 */ Vec3 mUnk_2c4;
    /* 2d0 */ Vec3 mUnk_2d0;
    /* 2dc */ struct Unk020285d8B mUnk_2dc;
    /* 2e8 */ Vec3 mUnk_2e8;
    /* 2f4 */ Vec3 mUnk_2f4[6];
    /* 33c */ struct Unk021399dc mUnk_33c;
    /* 348 */ Vec3 mUnk_348[2];
    /* 360 */ struct Unk021399dc mUnk_360;
    /* 36c */ s32 pad_36c[3];
    /* 378 */ Vec3 mUnk_378;
    /* 384 */ Vec3 mUnk_384;
    /* 390 */ Vec3 mUnk_390;
    /* 39c */ s32 pad_39c[6];
    /* 3b4 */ struct Unk021399dc mUnk_3b4;
    /* 3c0 */ Vec3 mUnk_3c0[4];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ struct Unkov003_021851a8Z mUnk_3f4;
    /* 3f8 */ s32 pad_3f8[1];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 pad_400[8];
    /* 420 */ struct Unk021399dc mUnk_420;
    /* 42c */ s32 pad_42c[9];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 pad_458[3];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ s32 mUnk_47c;
    /* 480 */ s32 pad_480[1];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unk021399dc mUnk_490;
    /* 49c */ s32 pad_49c[259];
    /* 8a8 */ struct Unk021399dc mUnk_8a8[7];
    /* 8fc */ struct Unk020138fcB *mUnk_8fc[7];
    /* 918 */ s32 mUnk_918;
    /* 91c */ s32 pad_91c[2];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u8 mUnk_928[0x20];
    /* 948 */ s32 mUnk_948;
    /* 94c */ void *mUnk_94c;
    /* 950 */ s32 pad_950[3];
    /* 95c */ struct Unk02027530 mUnk_95c;
    /* 9e8 */ struct Unk02027f7cB *mUnk_9e8;
};

struct Unkov003_0218ed04 {
    /* 0 */ struct Unk0215a054 mUnk_00;
};

struct Unk02014188 {
    /* 000 */ u8 pad_00[0x89];
    /* 089 */ s8 mUnk_89;
    /* 08a */ u8 pad_8a[0x3];
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x3];
    /* 091 */ s8 mUnk_91[2];
    /* 093 */ u8 pad_93[0x3f];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x27];
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u8 pad_fc[0x32];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ u8 pad_130[0x12c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ u8 pad_26c[0xc];
    /* 278 */ struct Unk0215a054 mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x18];
    /* 2c4 */ Vec3 mUnk_2c4[3];
    /* 2e8 */ Vec3 mUnk_2e8[17];
    /* 3b4 */ struct Unkov003_0218ed04 mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x30];
    /* 3f0 */ struct Unk0215a054 mUnk_3f0[2];
    /* 408 */ u8 pad_408[0x7c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ u8 pad_490[0x4b8];
    /* 948 */ s32 mUnk_948;
    /* 94c */ u8 pad_94c[0x10];
    /* 95c */ u8 mUnk_95c[0x4];
    /* 960 */ u8 pad_960[0x88];
    /* 9e8 */ struct Unk02027f7cB *mUnk_9e8;
};

struct Unk020208f4E {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020208f4F {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020208f4G {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unk020208f4H {
    /* 00 */ u8 pad_00[0x5a];
    /* 5a */ u16 mUnk_5a;
};

struct Unkov003_0215fe78 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
};

struct Unkov003_021747b4B {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk02025bfc {
    /* 000 */ s32 pad_00[8];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x52];
    /* 074 */ struct Unk0203535cB *mUnk_74;
    /* 078 */ s32 pad_78[4];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x1];
    /* 08d */ u8 mUnk_8d;
    /* 08e */ s8 mUnk_8e;
    /* 08f */ u8 mUnk_8f;
    /* 090 */ u8 mUnk_90;
    /* 091 */ u8 mUnk_91;
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x2];
    /* 096 */ s8 mUnk_96;
    /* 097 */ s8 mUnk_97;
    /* 098 */ s8 mUnk_98;
    /* 099 */ u8 mUnk_99;
    /* 09a */ u8 pad_9a[0x4];
    /* 09e */ u8 mUnk_9e;
    /* 09f */ u8 pad_9f[0x2];
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ u8 pad_a2[0x1];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x4];
    /* 0ab */ u8 mUnk_ab;
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x2];
    /* 0af */ u8 mUnk_af;
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x1];
    /* 0b2 */ u8 mUnk_b2;
    /* 0b3 */ u8 pad_b3[0x2];
    /* 0b5 */ u8 mUnk_b5;
    /* 0b6 */ u8 pad_b6[0x3];
    /* 0b9 */ u8 mUnk_b9;
    /* 0ba */ u8 pad_ba[0x4];
    /* 0be */ s8 mUnk_be;
    /* 0bf */ u8 pad_bf[0x13];
    /* 0d2 */ u8 mUnk_d2;
    /* 0d3 */ u8 pad_d3[0x17];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ u8 pad_ec[0x2];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u16 mUnk_f2;
    /* 0f4 */ s32 pad_f4[1];
    /* 0f8 */ s16 mUnk_f8;
    /* 0fa */ s16 mUnk_fa;
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x6];
    /* 104 */ u16 mUnk_104;
    /* 106 */ u8 pad_106[0xc];
    /* 112 */ u16 mUnk_112;
    /* 114 */ u8 pad_114[0x2];
    /* 116 */ u16 mUnk_116;
    /* 118 */ u16 mUnk_118;
    /* 11a */ u16 mUnk_11a;
    /* 11c */ u16 mUnk_11c;
    /* 11e */ u16 mUnk_11e;
    /* 120 */ s32 pad_120[1];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u8 pad_12a[0x4];
    /* 12e */ u16 mUnk_12e;
    /* 130 */ s32 pad_130[6];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x4];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u16 mUnk_154;
    /* 156 */ u16 mUnk_156;
    /* 158 */ u16 mUnk_158;
    /* 15a */ u8 pad_15a[0x8];
    /* 162 */ s16 mUnk_162;
    /* 164 */ s16 mUnk_164;
    /* 166 */ u8 pad_166[0x26];
    /* 18c */ u8 mUnk_18c[0x18];
    /* 1a4 */ struct Unk0206ab00 mUnk_1a4;
    /* 1ec */ s32 pad_1ec[21];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 pad_248[1];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 pad_250[3];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ struct Unk021399dc mUnk_26c;
    /* 278 */ struct Unk0200db3c mUnk_278;
    /* 284 */ s32 pad_284[7];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[6];
    /* 2c4 */ u8 mUnk_2c4[0x18];
    /* 2dc */ struct Unkov003_0215fe78 mUnk_2dc;
    /* 2e8 */ u8 mUnk_2e8[0x90];
    /* 378 */ u8 mUnk_378[0x18];
    /* 390 */ struct Unkov003_021747b4B mUnk_390;
    /* 39c */ s32 pad_39c[6];
    /* 3b4 */ struct Unk0200db3c mUnk_3b4;
    /* 3c0 */ s32 pad_3c0[12];
    /* 3f0 */ s32 mUnk_3f0;
    /* 3f4 */ s32 pad_3f4[2];
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 pad_400[20];
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 pad_458[3];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 pad_478[3];
    /* 484 */ s32 mUnk_484;
    /* 488 */ s32 mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov003_0215fe78 mUnk_490;
    /* 49c */ s32 pad_49c[280];
    /* 8fc */ struct Unk020138fcB *mUnk_8fc[1];
    /* 900 */ s32 pad_900[8];
    /* 920 */ s32 mUnk_920;
    /* 924 */ s32 pad_924[9];
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 pad_94c[4];
    /* 95c */ u8 mUnk_95c[0x8c];
    /* 9e8 */ struct Unk02025bfcB *mUnk_9e8;
};

struct Unk02025bfcB {
    /* 00 */ u8 mUnk_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[64];
    /* 50 */ s16 mUnk_50[16];
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 mUnk_72;
};

struct Unk0202644c {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x7];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0x3];
    /* 097 */ u8 mUnk_97;
    /* 098 */ u8 pad_98[0x5e];
    /* 0f6 */ s16 mUnk_f6;
    /* 0f8 */ s32 pad_f8[1];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0xa];
    /* 108 */ u16 mUnk_108;
    /* 10a */ u8 pad_10a[0x14];
    /* 11e */ u16 mUnk_11e;
    /* 120 */ s32 pad_120[10];
    /* 148 */ u16 mUnk_148;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ u16 mUnk_14c;
    /* 14e */ u8 pad_14e[0x4];
    /* 152 */ u16 mUnk_152[1];
    /* 154 */ u8 pad_154[0x2];
    /* 156 */ s16 mUnk_156;
    /* 158 */ s32 pad_158[13];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[1];
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 pad_198[42];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 pad_248[1];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 pad_250[7];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 pad_278[10];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 pad_2ac[19];
    /* 2f8 */ s32 mUnk_2f8;
    /* 2fc */ s32 pad_2fc[2];
    /* 304 */ s32 mUnk_304;
    /* 308 */ s32 pad_308[43];
    /* 3b4 */ u8 mUnk_3b4[0xb0];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 pad_468[1];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 pad_470[301];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 pad_928[8];
    /* 948 */ s32 mUnk_948;
    /* 94c */ s32 pad_94c[39];
    /* 9e8 */ u16 *mUnk_9e8;
};

struct Unkov003_0217c568Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk0202d3cc {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x7];
    /* 093 */ u8 mUnk_93;
    /* 094 */ u8 pad_94[0xf];
    /* 0a3 */ u8 mUnk_a3;
    /* 0a4 */ u8 pad_a4[0x1];
    /* 0a5 */ u8 mUnk_a5;
    /* 0a6 */ u8 pad_a6[0x2];
    /* 0a8 */ u8 mUnk_a8;
    /* 0a9 */ u8 pad_a9[0x41];
    /* 0ea */ s16 mUnk_ea;
    /* 0ec */ s32 pad_ec[1];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0xa];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x14];
    /* 112 */ u16 mUnk_112;
    /* 114 */ s32 pad_114[86];
    /* 26c */ struct Unkov003_0217c568Z mUnk_26c;
    /* 270 */ s32 pad_270[12];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ u8 mUnk_3b4[0xb0];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 pad_468[8];
    /* 488 */ s32 mUnk_488;
};

struct Unk0203535cB {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

struct Unk02041bfc {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ u16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk0204386c {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 mUnk_02;
    /* 003 */ u8 pad_03[0x9];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x84c];
};

struct Unk0204386cB {
    /* 0 */ u8 mUnk_00[20][0x13c];
};

struct Unk0204386cC {
    /* 0 */ u8 mUnk_00[20][0x40];
};

struct Unk020704f0 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk02070984 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u8 mUnk_20;
};

struct Unk020737fc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02070c84B {
    /* 00 */ struct Unk02070c84B **mUnk_00;
    /* 04 */ struct Unk02070984 *mUnk_04;
    /* 08 */ struct Unk020704f0 *mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ struct Unk020737fc mUnk_1c;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 pad_42[0x2];
};

struct Unk020742fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ NNSG3dResMdl *mUnk_04;
    /* 08 */ struct Unk02074364B *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02074364B *mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ struct Unk02074364B *mUnk_18;
};

struct Unk02074364B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02074364B *mUnk_10;
};

struct Unk020780c4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18;
};

struct Unk02083e9cC {
    union {
        struct {
            /* 0 */ u16 mUnk_00;
            /* 2 */ u16 mUnk_02;
        };
        /* 0 */ struct Unk02081174 *mUnk_00B;
    };
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk02081174 *mUnk_08;
};

struct Unk02083e9cD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02081380 **mUnk_04;
    union {
        /* 8 */ s32 mUnk_08;
        struct {
            /* 8 */ u32 mUnk_08_0 : 1;
            /* 8 */ u32 mUnk_08_1 : 1;
        };
    };
};

struct Unk02081174 {
    /* 00 */ struct Unk02081174 *mUnk_00;
    /* 04 */ struct Unk02081174 *mUnk_04;
    /* 08 */ struct Unk02083e9cC mUnk_08;
    /* 14 */ struct Unk02083e9cD mUnk_14;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 pad_48[1];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ u16 mUnk_58;
    /* 5a */ u16 mUnk_5a;
    /* 5c */ u8 mUnk_5c;
    /* 5d */ u8 pad_5d[0xf];
    /* 6c */ s32 (*mUnk_6c)();
};

struct Unk02081380 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x22];
    /* 32 */ u16 mUnk_32;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ u16 mUnk_38;
};

struct Unk0208ad24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s16 mUnk_0c[3];
    /* 12 */ s16 mUnk_12[3];
    /* 18 */ struct Unk02070c84B *mUnk_18[3];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28[3];
    /* 34 */ s32 mUnk_34[3];
    /* 40 */ s32 mUnk_40[1];
};

struct Unk020ca2bc {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unk020c8068B {
    /* 0 */ u8 mUnk_00[0xc];
};

struct Unk020c8068 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04[0x44];
    /* 48 */ u8 mUnk_48[0x24];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 (*mUnk_74)();
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ u8 pad_7c[0x4];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ struct Unk020ca2bc mUnk_98;
    /* ac */ u8 pad_ac[0x4];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ struct Unk020c8068B mUnk_c0;
};

struct Unk020c93d4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unk020742fc *mUnk_14;
    /* 18 */ struct Unk020c93d4B *mUnk_18;
    /* 1c */ void *mUnk_1c;
};

struct Unk020c93d4B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk020c93d4C *mUnk_08;
};

struct Unk020c93d4C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unk020ca530 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020ca530 *mUnk_08;
    /* 0c */ struct Unk020ca530 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 mUnk_48[0x30];
    /* 78 */ struct Unk021249c8 *mUnk_78[12];
    /* a8 */ struct Unk021249c8 *mUnk_a8;
};

struct Unk020d9938C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ void *mUnk_04;
    /* 8 */ u8 (*mUnk_08)[0x13c];
    /* c */ u8 (*mUnk_0c)[0x40];
    /* 10 */ s16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
};

struct Unk020ca148 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0210efa4B {
    /* 00 */ struct Unk020ca3a8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020780c4 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4c];
    /* 58 */ u16 mUnk_58;
    /* 5a */ u8 pad_5a[0x2];
    /* 5c */ struct Unk020ca148 *mUnk_5c;
    /* 60 */ s32 mUnk_60;
};

struct Unk021249c8 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ struct Unk021249c8 *mUnk_08;
    /* 00c */ struct Unk021249c8 *mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ void (*mUnk_14)();
    /* 018 */ void (*mUnk_18)();
    /* 01c */ struct Unk0210efa4B *mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 mUnk_3c[0x30];
    /* 06c */ u16 mUnk_6c;
    /* 06e */ u16 mUnk_6e;
    /* 070 */ u16 mUnk_70;
    /* 072 */ u16 mUnk_72;
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unk020c93d4 *mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ u16 mUnk_84;
    /* 086 */ u16 mUnk_86;
    /* 088 */ s16 mUnk_88;
    /* 08a */ s16 mUnk_8a;
    /* 08c */ struct Unk02041bfc mUnk_8c;
    /* 0bc */ struct Unk021399dc mUnk_bc;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ s32 mUnk_d8;
    /* 0dc */ s32 mUnk_dc;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 pad_ec[3];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 mUnk_fc[0xc];
    /* 108 */ u8 mUnk_108[0x18];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 mUnk_130[0x32];
    /* 162 */ s16 mUnk_162;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 pad_17c[3];
    /* 188 */ s32 mUnk_188;
    /* 18c */ struct Unk021249c8 *mUnk_18c;
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ s32 pad_1d4[6];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 (*mUnk_1f0)();
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ s32 pad_1fc[1];
    /* 200 */ s32 (*mUnk_200)();
    /* 204 */ s32 pad_204[1];
    /* 208 */ s32 (*mUnk_208)();
    /* 20c */ s32 pad_20c[2];
    /* 214 */ void *mUnk_214;
};

struct Unk0214da7c {
    /* 00 */ s32 pad_00[5];
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk0200cfc8Z *mUnk_18;
    /* 1c */ struct Unk0200cfc8X *mUnk_1c;
    /* 20 */ struct Unk0200c488 *mUnk_20;
};

struct Unkov006_02160088B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk0214da84 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s8 mUnk_04;
    /* 0005 */ s8 mUnk_05;
    /* 0006 */ s8 mUnk_06;
    /* 0007 */ s8 mUnk_07;
    /* 0008 */ s8 mUnk_08;
    /* 0009 */ s8 mUnk_09;
    /* 000a */ s8 mUnk_0a;
    /* 000b */ s8 mUnk_0b;
    /* 000c */ s8 mUnk_0c;
    /* 000d */ s8 mUnk_0d;
    /* 000e */ s8 mUnk_0e;
    /* 000f */ s8 mUnk_0f;
    /* 0010 */ s8 mUnk_10;
    /* 0011 */ s8 mUnk_11;
    /* 0012 */ s8 mUnk_12;
    /* 0013 */ s8 mUnk_13;
    /* 0014 */ s8 mUnk_14;
    /* 0015 */ s8 mUnk_15;
    /* 0016 */ s8 mUnk_16[3];
    /* 0019 */ s8 mUnk_19[3];
    /* 001c */ s8 mUnk_1c[4];
    /* 0020 */ s16 mUnk_20;
    /* 0022 */ u16 mUnk_22;
    /* 0024 */ u16 mUnk_24;
    /* 0026 */ u16 mUnk_26;
    /* 0028 */ u16 mUnk_28;
    /* 002a */ u16 mUnk_2a;
    /* 002c */ s16 mUnk_2c;
    /* 002e */ s16 mUnk_2e;
    /* 0030 */ s16 mUnk_30;
    /* 0032 */ s16 mUnk_32;
    /* 0034 */ s16 mUnk_34;
    /* 0036 */ s16 mUnk_36;
    /* 0038 */ u16 mUnk_38;
    /* 003a */ u16 mUnk_3a;
    /* 003c */ u16 mUnk_3c;
    /* 003e */ u8 pad_3e[0x2];
    /* 0040 */ s32 mUnk_40;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ struct Unk020c8068 *mUnk_48[3];
    /* 0054 */ struct Unk02027f7c *mUnk_54[3];
    /* 0060 */ void *mUnk_60;
    /* 0064 */ struct Unk020dc250 *mUnk_64;
    /* 0068 */ Vec3 mUnk_68;
    /* 0074 */ struct Unk0200db3c mUnk_74;
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ struct Unkov006_02160088B mUnk_8c;
    /* 0098 */ s32 mUnk_98;
    /* 009c */ void *mUnk_9c;
    /* 00a0 */ void *mUnk_a0;
    /* 00a4 */ s32 mUnk_a4[64];
    /* 01a4 */ struct Unk0204386c mUnk_1a4[3];
    /* 1ab8 */ struct Unk0204386cB mUnk_1ab8[3];
    /* 64c8 */ struct Unk0204386cC mUnk_64c8[3];
    /* 73c8 */ s32 mUnk_73c8;
    /* 73cc */ s32 mUnk_73cc;
    /* 73d0 */ s32 mUnk_73d0;
    /* 73d4 */ s32 mUnk_73d4;
    /* 73d8 */ s32 mUnk_73d8;
    /* 73dc */ s32 mUnk_73dc;
    /* 73e0 */ struct Unk02081174 *mUnk_73e0;
    /* 73e4 */ struct Unk020208f4E *mUnk_73e4;
    /* 73e8 */ u8 pad_73e8[0x8];
    /* 73f0 */ struct Unk020208f4F *mUnk_73f0;
    /* 73f4 */ struct Unk020208f4G *mUnk_73f4;
    /* 73f8 */ struct Unk020208f4H *mUnk_73f8;
    /* 73fc */ u8 pad_73fc[0x8];
    /* 7404 */ NNSG3dResFileHeader *mUnk_7404;
    /* 7408 */ struct Unk020ca3a8 *mUnk_7408;
    /* 740c */ struct Unk021249c8 *mUnk_740c[3];
    /* 7418 */ NNSG3dResFileHeader *mUnk_7418;
    /* 741c */ struct Unk020ca3a8 *mUnk_741c;
    /* 7420 */ struct Unk0203e1d4 *mUnk_7420;
};

struct Unk02159e7cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ s16 mUnk_18;
    /* 1a */ s16 mUnk_1a;
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ struct Unk020d9938C mUnk_20;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x12];
    /* 48 */ u16 mUnk_48;
};

extern struct Unk0214da7c *data_0214da7c;
extern struct Unk0214da84 *data_0214da84;
extern struct Unk02159e7cB *data_02159e7c;

void func_0200c0d8(struct Unk0200c0d8 *a0, struct Unk021399dc *a1);
s32 func_0200c0ec(struct Unk0200c0ec *a0);
void func_0200c0f4(struct Unk0200c360 *a0);
struct Unk0200c360 *func_0200c360();
void *func_0200c488(s32 a0, s32 a1);
void func_0200c4d4(void *a0);
void func_0200c564(struct Unk02014188 *a0, struct Unk0215a054 *a1);
void func_0200c690(struct Unk0200cf88 *a0);
void func_0200c8c4(struct Unk02025bfc *a0);
void func_0200c958(struct Unk0200cf88 *a0);
