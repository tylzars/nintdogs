#pragma once

#include "types.h"
#include "code_020073e4.h"
#include "code_020080c8.h"

struct Unk0200cbb4;
struct Unk0200ccc4Z;
struct Unk0200cf88;
struct Unk0200cfc8S;
struct Unk0200cfc8T;
struct Unk0200cfc8V;
struct Unk0200cfc8W;
struct Unk0200cfc8X;
struct Unk0200cfc8Y;
struct Unk0200cfc8Z;
struct Unk0200db3c;
struct Unk020235f4;
struct Unk02025bfc;
struct Unk02027484X;
struct Unk02027484Y;
struct Unk02027484Z;
struct Unk02027f7c;
struct Unk020285d8B;
struct Unk02035780;
struct Unk02037130;
struct Unk02037130B;
struct Unk02037130C;
struct Unk020387f0;
struct Unk02038ce8;
struct Unk02040e48;
struct Unk0206ab00;
struct Unk0207836c;
struct Unk020b8774B;
struct Unk020b89fc;
struct Unk020ba16cC;
struct Unk020bb12c;
struct Unk020c4238;
struct Unk020c4abc;
struct Unk020c93d4;
struct Unk020ca3a8;
struct Unk020ca970;
struct Unk020d8674;
struct Unk0210c79c;
struct Unk0210c79cB;
struct Unk0211a140B;
struct Unk0214a388;
struct Unk0214a3d0;
struct Unk02159e78B;
struct Unkov011_0215aecc;

struct Unk0200ccc4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[1];
};

struct Unk0200cfc8T {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unk0200cfc8S {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unk0200cfc8T mUnk_88;
};

struct Unk0200cfc8V {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unk0200cfc8Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk0200cfc8W {
    /* 000 */ s32 pad_00[34];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x27];
    /* 0b0 */ u8 mUnk_b0;
    /* 0b1 */ u8 pad_b1[0x4];
    /* 0b5 */ u8 mUnk_b5;
    /* 0b6 */ u8 pad_b6[0x3a];
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u8 pad_f2[0x17a];
    /* 26c */ struct Unk0200cfc8Y mUnk_26c;
    /* 278 */ s32 pad_278[123];
    /* 464 */ s32 mUnk_464;
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 pad_46c[299];
    /* 918 */ s32 mUnk_918;
};

struct Unk0200cfc8X {
    /* 00 */ struct Unk0200cfc8Y mUnk_00;
    /* 0c */ s32 pad_0c[6];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x1c];
};

struct Unk0200cfc8Z {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x20];
};

struct Unk020235f4 {
    /* 00 */ u8 pad_00[0x72];
    /* 72 */ u8 mUnk_72;
};

struct Unk02027484Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk02027484X {
    /* 0 */ struct Unk02027484Z mUnk_00;
};

struct Unk02027484Y {
    /* 000 */ s32 pad_00[292];
    /* 490 */ struct Unk02027484Z mUnk_490;
};

struct Unk02035780 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ s8 mUnk_8c;
    /* 08d */ s8 mUnk_8d;
    /* 08e */ u8 pad_8e[0x5];
    /* 093 */ u8 mUnk_93;
    /* 094 */ s8 mUnk_94;
    /* 095 */ u8 pad_95[0xf];
    /* 0a4 */ u8 mUnk_a4;
    /* 0a5 */ u8 pad_a5[0x1];
    /* 0a6 */ u8 mUnk_a6;
    /* 0a7 */ u8 pad_a7[0x47];
    /* 0ee */ s16 mUnk_ee;
    /* 0f0 */ s16 mUnk_f0;
    /* 0f2 */ u16 mUnk_f2;
    /* 0f4 */ u8 pad_f4[0x8];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x18];
    /* 116 */ u16 mUnk_116;
    /* 118 */ u8 pad_118[0x26];
    /* 13e */ s16 mUnk_13e;
    /* 140 */ u8 pad_140[0x12c];
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274;
    /* 278 */ u8 pad_278[0x28];
    /* 2a0 */ u8 mUnk_2a0[0x114];
    /* 3b4 */ struct Unk0200db3c mUnk_3b4;
    /* 3c0 */ u8 pad_3c0[0x628];
    /* 9e8 */ struct Unk020235f4 *mUnk_9e8;
};

struct Unk020387f0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02038ce8 {
    /* 0 */ struct Unk020387f0 mUnk_00;
};

struct Unk02037130 {
    /* 000 */ u8 pad_00[0x74];
    /* 074 */ struct Unk02037130B *mUnk_74;
    /* 078 */ u8 pad_78[0x10];
    /* 088 */ s8 mUnk_88;
    /* 089 */ u8 pad_89[0x2];
    /* 08b */ s8 mUnk_8b;
    /* 08c */ u8 pad_8c[0x10];
    /* 09c */ u8 mUnk_9c;
    /* 09d */ u8 pad_9d[0x3];
    /* 0a0 */ s8 mUnk_a0;
    /* 0a1 */ s8 mUnk_a1;
    /* 0a2 */ s8 mUnk_a2;
    /* 0a3 */ u8 pad_a3[0x1b];
    /* 0be */ s8 mUnk_be;
    /* 0bf */ u8 pad_bf[0x3d];
    /* 0fc */ u16 mUnk_fc;
    /* 0fe */ u8 pad_fe[0x4a];
    /* 148 */ s16 mUnk_148;
    /* 14a */ u8 pad_14a[0x4];
    /* 14e */ s16 mUnk_14e;
    /* 150 */ u8 pad_150[0x2];
    /* 152 */ s16 mUnk_152;
    /* 154 */ u8 pad_154[0xe];
    /* 162 */ s16 mUnk_162;
    /* 164 */ u8 pad_164[0x28];
    /* 18c */ struct Unk0206ab00 mUnk_18c;
    /* 1d4 */ u8 pad_1d4[0x6c];
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x4];
    /* 268 */ s32 mUnk_268;
    /* 26c */ struct Unk020387f0 mUnk_26c;
    /* 278 */ struct Unk02038ce8 mUnk_278;
    /* 284 */ u8 pad_284[0x1c];
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ u8 pad_2a4[0x4];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ u8 pad_2ac[0x108];
    /* 3b4 */ u8 mUnk_3b4[0x4];
    /* 3b8 */ u8 pad_3b8[0x460];
    /* 818 */ s32 mUnk_818;
    /* 81c */ u8 pad_81c[0x1cc];
    /* 9e8 */ struct Unk02037130C *mUnk_9e8;
};

struct Unk02037130B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s16 mUnk_18;
};

struct Unk02037130C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02040e48 {
    /* 000 */ u8 pad_00[0x10c];
    /* 10c */ u16 mUnk_10c;
};

struct Unk020ba16cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020b8774B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020285d8B mUnk_0c;
    /* 18 */ struct Unk020ba16cC mUnk_18;
    /* 24 */ s32 mUnk_24;
};

struct Unk020bb12c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ s32 mUnk_08;
};

struct Unk020b89fc {
    /* 00 */ struct Unk020b8774B mUnk_00;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s16 mUnk_3c;
    /* 3e */ s16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s16 mUnk_50;
    /* 52 */ u8 pad_52[0x2];
    /* 54 */ struct Unk020285d8B mUnk_54;
    /* 60 */ struct Unk020bb12c mUnk_60;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u16 mUnk_74;
    /* 76 */ s16 mUnk_76;
};

struct Unk0211a140B {
    /* 0 */ s32 pad_00[3];
};

struct Unk020c4238 {
    /* 000 */ u8 mUnk_00[0x1c];
    /* 01c */ struct Unk020d8674 *mUnk_1c;
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x2];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u8 pad_60[0x10];
    /* 070 */ u16 mUnk_70;
    /* 072 */ u16 mUnk_72;
    /* 074 */ struct Unk020c4abc *mUnk_74;
    /* 078 */ struct Unk020c93d4 *mUnk_78;
    /* 07c */ struct Unk020c93d4 *mUnk_7c;
    /* 080 */ struct Unk020c93d4 *mUnk_80;
    /* 084 */ u8 pad_84[0x4];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x4];
    /* 094 */ u16 mUnk_94;
    /* 096 */ u8 pad_96[0x2];
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ u8 pad_a4[0x2];
    /* 0a6 */ u16 mUnk_a6;
    /* 0a8 */ u8 pad_a8[0x4];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x48];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ struct Unk0211a140B mUnk_fc;
    /* 108 */ s32 mUnk_108[6];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x30];
    /* 160 */ u8 mUnk_160;
    /* 161 */ u8 pad_161[0x7];
    /* 168 */ s32 mUnk_168;
    /* 16c */ u8 pad_16c[0x80];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 (*mUnk_1f0)();
    /* 1f4 */ s32 (*mUnk_1f4)();
    /* 1f8 */ s32 (*mUnk_1f8)();
    /* 1fc */ u8 pad_1fc[0x18];
    /* 214 */ struct Unk0210c79c *mUnk_214;
};

struct Unkov011_0215aecc {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x7];
    /* 8 */ s32 mUnk_08;
};

struct Unk0210c79cB {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
};

struct Unk020c4abc {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov011_0215aecc mUnk_14;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24[0x14];
    /* 38 */ struct Unk0210c79cB mUnk_38;
};

struct Unk020ca3a8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ struct Unk0207836c *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 mUnk_10[0x4];
};

struct Unk020ca970 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk0207836c *mUnk_08;
};

struct Unk020d8674 {
    /* 00 */ struct Unk020ca970 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x30];
    /* 3c */ s32 mUnk_3c;
};

struct Unk0210c79c {
    /* 000 */ struct Unk0214a3d0 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x10];
    /* 01c */ s32 mUnk_1c[6];
    /* 034 */ u8 pad_34[0x6c];
    /* 0a0 */ struct Unkov011_0215aecc *mUnk_a0;
    /* 0a4 */ struct Unk0210c79cB *mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x134];
    /* 1e4 */ struct Unk0214a388 *mUnk_1e4;
};

struct Unk0214a388 {
    /* 0 */ u8 pad_00[0xc];
};

struct Unk0214a3d0 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk0211a140B mUnk_20;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30[12];
    /* 60 */ u8 mUnk_60;
    /* 61 */ u8 pad_61[0x3];
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk02159e78B {
    /* 00 */ struct Unk020c4238 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk020ca3a8 *mUnk_18;
    /* 1c */ struct Unk020ca3a8 *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ void *mUnk_24;
    /* 28 */ s32 mUnk_28;
};

extern struct Unk02159e78B *data_02159e78;

void func_0200cb28(struct Unk0200cf88 *a0);
void func_0200cbb4(struct Unk0200cbb4 *a0);
s32 func_0200ccc4(struct Unk0200cbb4 *a0);
void func_0200cdd4(struct Unk0200cbb4 *a0);
s32 func_0200ce3c(struct Unk02027f7c *a0);
s32 func_0200cf10(struct Unk02027f7c *a0);
void func_0200cf88(struct Unk0200cf88 *a0);
void func_0200cfc8(struct Unk0200cfc8W *a0);
void func_0200d20c(struct Unk0200cfc8W *a0);
void func_0200d404(struct Unk02035780 *a0);
void func_0200d550(struct Unk02025bfc *a0);
void func_0200d620(struct Unk02025bfc *a0);
void func_0200d6b0(struct Unk02025bfc *a0);
void func_0200d740(struct Unk02025bfc *a0);
