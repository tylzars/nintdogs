#pragma once

#include "types.h"
#include "main/code_0203ec80.h"

struct Unk021249c8;
void func_020aa550(struct Unk021249c8 *a0);
void func_020aa380(struct Unk021249c8 *a0);
void func_020aa218(struct Unk021249c8 *a0);
void func_020aa550(struct Unk021249c8 *a0);
void func_020aa380(struct Unk021249c8 *a0);
void func_020aa218(struct Unk021249c8 *a0);

#include "matrix_4x3_basic_2.h"
#include "code_020073e4.h"

struct Unk02027418;
struct Unk0207d42cB;
struct Unk020aa940X;
struct Unk020aa940Z;
struct Unk020aaa80;
struct Unk020aac10Y;
struct Unk020aad04Y;
struct Unk020aaee8S;
struct Unk020aaee8T;
struct Unk020aaee8U;
struct Unk020aaee8V;
struct Unk020aaee8X;
struct Unk020aaee8Y;
struct Unk020aaee8Z;
struct Unk020aaee8_108;
struct Unk020aaee8_109;
struct Unk020aaee8_110;
struct Unk020aaee8_111;
struct Unk020ab3d4;
struct Unk020ab3d4B;
struct Unk020bc580;
struct Unk020bcaf0;
struct Unk020bd080;
struct Unk020bd080B;
struct Unk020bd080C;
struct Unk020bd080D;
struct Unk020bd108;
struct Unk020bd108B;
struct Unk021249c8;

struct Unk020aa940Z {
    /* 0 */ s32 pad_00[3];
};

struct Unk020aa940X {
    /* 000 */ s32 pad_00[8];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x6e];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0xe];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 pad_ac[4];
    /* 0bc */ struct Unk020aa940Z mUnk_bc;
    /* 0c8 */ s32 pad_c8[45];
    /* 17c */ struct Unk020aa940Z mUnk_17c;
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 pad_18c[34];
    /* 214 */ struct Unk020bd080 *mUnk_214;
};

struct Unk020aac10Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk020aad04Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unk020aaee8T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020aaee8S {
    /* 0 */ struct Unk020aaee8T mUnk_00;
};

struct Unk020aaee8V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020aaee8U {
    /* 0 */ struct Unk020aaee8V mUnk_00;
};

struct Unk020aaee8X {
    /* 000 */ s32 pad_00[36];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ s16 mUnk_9a;
    /* 09c */ s32 pad_9c[94];
    /* 214 */ struct Unk020aaee8Y *mUnk_214;
};

struct Unk020aaee8Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 pad_20[24];
    /* 80 */ u8 mUnk_80[0x4];
};

struct Unk020aaee8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk020aaee8_108 {
    /* 0 */ struct Unk020aaee8V mUnk_00;
};

struct Unk020aaee8_109 {
    /* 0 */ struct Unk020aaee8T mUnk_00;
    /* c */ s32 pad_0c[12];
};

struct Unk020aaee8_110 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unk020aaee8_111 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[4];
};

struct Unk020ab3d4 {
    /* 000 */ u8 pad_00[0x96];
    /* 096 */ s16 mUnk_96;
    /* 098 */ u8 pad_98[0x17c];
    /* 214 */ struct Unk020ab3d4B *mUnk_214;
};

struct Unk020ab3d4B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020bc580 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

struct Unk020bcaf0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 *mUnk_0c;
};

struct Unk020bd080 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 *mUnk_04;
    /* 08 */ Vec3 *mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020bd080B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd080C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd080D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020bd108 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ Vec3 *mUnk_04;
    /* 08 */ Vec3 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ Vec3 *mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 pad_16[0x2];
    /* 18 */ s32 mUnk_18;
};

struct Unk020bd108B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern const u8 data_0212bf6c[];
extern const u8 data_0212bf7c[];
extern const u8 data_0212bf8c[];
extern const u8 data_0212bf9c[];
extern const u8 data_0212bfac[];
extern s32 data_0213e9d4;
extern s32 data_0213e9d8;
extern s32 data_0213e9f0;
extern s32 data_0213e9f8;
extern s32 data_0213e9fc;
extern struct Unk02027418 *data_027c0b64;

void func_020aa73c(struct Unk021249c8 *a0, u8 *a1, u8 *a2);
void func_020aa940(struct Unk020aa940X *a0);
void func_020aaa7c(void);
void func_020aaa80(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1);
void func_020aac10(s32 a0, MtxFx43 *a1);
void func_020aad04(s32 a0, MtxFx43 *a1);
void func_020aadf8(s32 a0, MtxFx43 *a1);
void func_020aaee8(s32 a0, MtxFx43 *a1);
void func_020ab154(s32 a0, MtxFx43 *a1);
void func_020ab3d4(struct Unk020ab3d4 *a0, Vec3 *a1);

#include "code_020742bc.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"

struct Unk0202a610;
struct Unk0206ab00;
struct Unk0207d42cB;
struct Unk0208ad24;
struct Unk020a7924;
struct Unk020a7fdc;
struct Unk020ab418;
struct Unk020ab454B;
struct Unk020ab454D;
struct Unk020ab454E;
struct Unk020ab454F;
struct Unk020ab454G;
struct Unk020ab798;
struct Unk020ab798B;
struct Unk020ab7a8;
struct Unk020ab804;
struct Unk020ab804B;
struct Unk020ab804Z;
struct Unk020ab948C;
struct Unk020ab968B;
struct Unk020abaa4;
struct Unk020abaa4B;
struct Unk020abb70;
struct Unk020abb70B;
struct Unk020abcfc;
struct Unk020ac82c;
struct Unk020ac82cB;
struct Unk020ac82cC;
struct Unk020ac8bc;
struct Unk020ac8bcB;
struct Unk020ab418B;
struct Unk020ac97c;
struct Unk020aff08;
struct Unk020b1314B;
struct Unk020b1314V;
struct Unk020b1314W;
struct Unk020b182c;
struct Unk020b23f4;
struct Unk020b2748;
struct Unk020c3b60;
struct Unk020c3b60C;
struct Unk020c3f04;
struct Unk0210d688;
struct Unk021249c8;
struct Unk0213eaa8B;
struct Unk02159e0c;
struct Unkov005_021639d8;
struct Unkov005_021639d8C;
struct Unkov005_021639d8E;
struct Unkov005_02164100;

struct Unk020ab454E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
};

struct Unk020ab454B {
    /* 0 */ struct Unk020ab454E mUnk_00;
};

struct Unk020ab418 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2a];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_c0[0x4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ MtxFx43 mUnk_c8;
    /* 0f8 */ u8 pad_f8[0x74];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0xa4];
    /* 214 */ struct Unk020ab454D *mUnk_214;
};

struct Unk020ab454D {
    /* 00 */ struct Unk020ab454F *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14[1];
};

struct Unk020ab454G {
    /* 0 */ struct Unk020ab454E mUnk_00;
};

struct Unk020ab454F {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x6];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ MtxFx43 mUnk_3c;
};

struct Unk020ab798 {
    /* 000 */ u8 pad_00[0x24];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x68];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0xc];
    /* 0a2 */ u16 mUnk_a2;
    /* 0a4 */ u8 pad_a4[0xc];
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ u8 pad_f8[0x74];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x20];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk0210d688 *mUnk_214;
};

struct Unk020b182c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020ab798B {
    /* 0 */ struct Unk020b182c mUnk_00;
};

struct Unk020ab7a8 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ struct Unk020a7fdc mUnk_c8;
    /* 0f8 */ u8 pad_f8[0x11c];
    /* 214 */ struct Unk020ab804 *mUnk_214;
};

struct Unk020ab804 {
    /* 0 */ struct Unk020ab804B *mUnk_00;
    /* 4 */ u8 pad_04[0x8];
    /* c */ s32 mUnk_0c;
};

struct Unk020ab804B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ Vec3 mUnk_24;
};

struct Unk020ab804Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020ab948C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
};

struct Unk020ab968B {
    /* 00 */ struct Unk020abb70B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14[1];
};

struct Unk020abaa4 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u16 mUnk_96;
    /* 098 */ u8 pad_98[0x24];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0x14c];
    /* 214 */ struct Unk020abaa4B *mUnk_214;
};

struct Unk020abaa4B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020abb70 {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ struct Unk0207d42cB **mUnk_28;
    /* 02c */ u8 pad_2c[0x184];
    /* 1b0 */ struct Unk020a7924 *mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x8];
    /* 1bc */ struct Unk020abb70B *mUnk_1bc;
};

struct Unk020abb70B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
};

struct Unk020abcfc {
    /* 000 */ u8 pad_00[0x8a];
    /* 08a */ s16 mUnk_8a;
    /* 08c */ u8 pad_8c[0x4];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x2];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u16 mUnk_a2;
    /* 0a4 */ u8 pad_a4[0x4];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x4];
    /* 0b0 */ struct Unk0206ab00 mUnk_b0;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 mUnk_fc[0xc];
    /* 108 */ u8 mUnk_108[0x64];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x20];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk020ac97c *mUnk_214;
};

struct Unk020ac82cB {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020ac82c {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk020ac82cB mUnk_bc;
    /* 0bd */ u8 pad_bd[0x157];
    /* 214 */ struct Unk020ac82cC *mUnk_214;
};

struct Unk020ac82cC {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk020b1314B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020ac8bc {
    /* 000 */ u8 pad_00[0xb0];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk020b1314B mUnk_bc;
    /* 0bd */ u8 pad_bd[0xd3];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ u8 pad_1d4[0x40];
    /* 214 */ struct Unk020ac8bcB *mUnk_214;
};

struct Unk020ac8bcB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s16 mUnk_08;
};

struct Unk020ac97c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ struct Unk020ab418B *mUnk_14;
};

struct Unk020ab418B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020aff08 {
    /* 000 */ u8 pad_00[0x8a];
    /* 08a */ s16 mUnk_8a;
    /* 08c */ u8 pad_8c[0x4];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x6];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u16 mUnk_a2;
    /* 0a4 */ u8 pad_a4[0x18];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0x30];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 mUnk_fc[0xc];
    /* 108 */ u8 mUnk_108[0x4];
    /* 10c */ u8 pad_10c[0x60];
    /* 16c */ s32 mUnk_16c;
};

struct Unk020b1314W {
    /* 0 */ s32 pad_00[3];
};

struct Unk020b1314V {
    /* 0 */ struct Unk020b1314W mUnk_00;
};

struct Unk0213eaa8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020b23f4 {
    /* 00 */ struct Unk0213eaa8B mUnk_00;
    /* 18 */ s32 pad_18[1];
};

struct Unk020b2748 {
    /* 000 */ s32 pad_00[7];
    /* 01c */ struct Unkov005_02164100 *mUnk_1c;
    /* 020 */ s32 pad_20[28];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x6];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 pad_c4[1];
    /* 0c8 */ struct Unk020a7fdc mUnk_c8;
    /* 0f8 */ s32 pad_f8[10];
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 pad_124[27];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1d4 */ s32 pad_1d4[16];
    /* 214 */ struct Unkov005_021639d8 *mUnk_214;
};

struct Unk020c3b60 {
    /* 000 */ s32 pad_00[40];
    /* 0a0 */ u16 mUnk_a0;
    /* 0a2 */ u8 pad_a2[0xe];
    /* 0b0 */ Vec3 mUnk_b0;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 pad_c8[50];
    /* 190 */ u8 mUnk_190[0x4];
    /* 194 */ s32 pad_194[32];
    /* 214 */ struct Unk020c3b60C **mUnk_214;
};

struct Unk020c3b60C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020c3f04 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk0210d688 {
    /* 00 */ struct Unk020c3f04 *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ s32 mUnk_14;
};

struct Unkov005_021639d8 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unkov005_021639d8C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[3];
    /* 18 */ s16 mUnk_18;
};

struct Unkov005_021639d8C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ struct Unkov005_021639d8E **mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov005_021639d8E {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov005_02164100 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResMdl *mUnk_08;
};

extern s32 data_0213ea2c;
extern s16 data_02155600;

void func_020ab418(struct Unk020ab418 *a0);
void func_020ab454(struct Unk020ab418 *a0);
s32 func_020ab664(s32 a0, s32 a1);
s32 func_020ab680(s32 *a0, Vec3 *a1);
void func_020ab784(void *a0, Vec3 *a1);
void func_020ab798(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_020ab7a8(struct Unk020ab7a8 *a0);
void func_020ab804(struct Unk020ab7a8 *a0);
void func_020ab948(struct Unk021249c8 *a0);
void func_020ab968(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
s32 func_020aba98(struct Unk0202a610 *a0);
void func_020abaa4(struct Unk020abaa4 *a0, s32 a1);
s32 func_020abb3c(void *a0);
void func_020abb48(s32 a0);
void func_020abb70(struct Unk020abb70 *a0);
void func_020abbcc(struct Unk02159e0c *a0);
s32 func_020abcf0(s32 a0, s32 a1);
void func_020abcfc(struct Unk020abcfc *a0);
void func_020abf28(struct Unk020abcfc *a0);

struct Unk020abcfc;

extern s32 data_0213ea14;
extern s32 data_0213ea38;
extern s32 data_0213ea48;
extern s32 data_0213ea4c;
extern s32 data_0213ea50;
extern s32 data_0213ea54;
extern s32 data_0213ea58;
extern s32 data_0213ea5c;
extern s32 data_0213ea60;
extern s32 data_0213ea74;
extern s32 data_0213ea8c;
extern s32 data_0213ea90;
extern s32 data_0213ea94;
extern s32 data_0213ea98;
extern s32 data_0213ea9c;
extern s32 data_0215560c;
extern s32 data_02155610;

s32 func_020ac014(struct Unk020abcfc *a0);

struct Unk021249c8;

void func_020ac754(struct Unk021249c8 *a0, s32 a1);

struct Unk020ab798;
struct Unk020ab798B;
struct Unk020abcfc;
struct Unk020ac82c;
struct Unk020ac8bc;
struct Unk020ac97cY;
struct Unk020ac97cZ;
struct Unk020acc6cY;
struct Unk020b1314V;
struct Unk020b1314X;
struct Unk020b1314Y;
struct Unk020b1314Z;

struct Unk020ac97cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[13];
};

struct Unk020ac97cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[12];
};

struct Unk020acc6cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[13];
};

struct Unk020b1314Z {
    /* 0 */ s32 pad_00[1];
};

struct Unk020b1314Y {
    /* 0 */ s32 pad_00[1];
};

struct Unk020b1314X {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ struct Unk020b1314Z mUnk_bc;
    /* 0c0 */ s32 pad_c0[52];
    /* 190 */ struct Unk020b1314Y mUnk_190;
};

extern s32 data_0213ea30;
extern s32 data_0213ea34;
extern s32 data_0213ea64;
extern s32 data_0213ea68;
extern s32 data_0213ea70;
extern s32 data_0213ea78;
extern s32 data_0213ea7c;
extern s32 data_0213ea80;
extern s32 data_0213ea84;
extern s32 data_0213ea88;
extern s32 data_0213eaa0;
extern s16 data_02155604;
extern s16 data_02155608;
extern s32 data_02155614;
extern s32 data_02155618;

void func_020ac82c(struct Unk020ac82c *a0, Vec3 *a1);
void func_020ac8bc(struct Unk020ac8bc *a0, struct Unk020b1314V *a1);
void func_020ac96c(struct Unk020ab798 *a0, struct Unk020ab798B *a1);
void func_020ac97c(struct Unk020abcfc *a0);
void func_020acc6c(struct Unk020abcfc *a0);
void func_020acf4c(struct Unk020abcfc *a0);

#include "code_020a7924.h"
#include "code_020a7af4.h"

struct Unk0207d42cB;
struct Unk020a7924;
struct Unk020ad4c8;
struct Unk020adef0;
struct Unk020adef0B;
struct Unk020adef0C;
struct Unk020adef0D;
struct Unk0213eac0;

struct Unk020adef0 {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ struct Unk020adef0D *mUnk_214;
};

struct Unk020adef0B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk020adef0C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk020adef0D {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

extern s32 data_0213ea00;
extern s32 data_0213ea04;
extern s32 data_0213ea08;
extern s32 data_0213ea0c;
extern s32 data_0213ea10;
extern s32 data_0213ea18;
extern s32 data_0213ea1c;
extern s32 data_0213ea20;
extern s32 data_0213ea24;
extern s32 data_0213ea28;
extern s32 data_0213ea6c;
extern s32 data_0213eaa4;
extern struct Unk0213eac0 data_0213eac0[];

void func_020ad4c8(struct Unk020ad4c8 *a0);
void func_020ad578(struct Unk020ad4c8 *a0);
void func_020ad6f8(void);
void func_020ad6fc(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ad784(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ad80c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ad894(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ad91c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ad9a4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ada2c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adab4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adb3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adbc4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adc4c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adcd4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020add5c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adde4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020ade6c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1);
void func_020adef0(struct Unk020adef0 *a0, struct Unk020adef0B *a1, struct Unk020adef0C *a2, s32 a3, s32 a4);

struct Unk0202a610;
struct Unk0206ab00;
struct Unk020a7924;
struct Unk020ae350;
struct Unk020ae350Z;
struct Unk020ae464;
struct Unk020ae464B;
struct Unk020aef68;
struct Unk020aef68B;
struct Unk021249c8;

struct Unk020ae350 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0xa];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0xa];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ u8 pad_ac[0x168];
    /* 214 */ struct Unk020aef68B *mUnk_214;
};

struct Unk020ae350Z {
    /* 0 */ Vec3 mUnk_00;
    /* c */ s32 pad_0c[1];
};

struct Unk020ae464 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ u8 mUnk_3c[0x150];
    /* 18c */ struct Unk020ae464B *mUnk_18c;
};

struct Unk020ae464B {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1e];
    /* 20 */ u16 mUnk_20;
};

struct Unk020aef68 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 pad_22[0x6e];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x6];
    /* 098 */ s16 mUnk_98;
    /* 09a */ u8 pad_9a[0x2];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ s32 pad_c8[50];
    /* 190 */ u8 mUnk_190[0x84];
    /* 214 */ struct Unk020aef68B *mUnk_214;
};

struct Unk020aef68B {
    /* 000 */ Vec3 mUnk_00[11];
    /* 084 */ Vec3 mUnk_84[11];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 mUnk_10c[3];
    /* 118 */ s32 mUnk_118[1];
};

extern s32 data_0213ea3c;
extern s32 data_0213ea40;
extern s32 data_0213ea44;

s32 func_020ae108(s32 a0);
s32 func_020ae22c(struct Unk0202a610 *a0);
s32 func_020ae268(struct Unk021249c8 *a0);
s32 func_020ae274(struct Unk021249c8 *a0);
void func_020ae298(s32 a0, struct Unk020a7924 *a1);
void func_020ae350(struct Unk020ae350 *a0);
void func_020ae464(struct Unk020ae464 *a0);
void func_020ae4c0(struct Unk020aef68 *a0);
void func_020ae5b4(struct Unk020aef68 *a0);
