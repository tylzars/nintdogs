#pragma once

#include "code_020742bc.h"
#include "types.h"
#include "code_02085d14.h"
#include "graphic_resource_unpack.h"

struct Unk020c93d4;
struct Unk020ca3a8;
struct Unk020d6808W;
struct Unk020d6808X;
struct Unkov005_0216231c;
struct Unkov005_0216231cB;
struct Unkov005_0216231cC;
struct Unkov005_02162d60B;
struct Unkov005_02165fa4;

struct Unk020d6808W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk020d6808X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov005_0216231cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov005_0216231cC {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov005_0216231c {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unkov005_02162d60B *mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ struct Unkov005_0216231cB mUnk_24;
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ struct Unkov005_0216231cC mUnk_3c;
    /* 60 */ u8 pad_60[0x18];
    /* 78 */ struct Unk020c93d4 *mUnk_78;
};

struct Unkov005_02162d60B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ NNSG3dResMdl *mUnk_08;
};

struct Unkov005_02165fa4 {
    /* 00 */ u8 mUnk_00[0x24];
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 pad_26[0x2];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30[6];
    /* 3c */ s16 mUnk_3c[6];
    /* 48 */ s16 mUnk_48[12];
    /* 60 */ s32 mUnk_60[6];
    /* 78 */ s16 mUnk_78;
    /* 7a */ u8 pad_7a[0x2];
    /* 7c */ struct Unk020ca3a8 *mUnk_7c;
    /* 80 */ void *mUnk_80;
    /* 84 */ struct Unkov005_0216231c *mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s16 mUnk_8c;
};

extern char *data_02144344[];

s32 func_020d6808(void *a0);

#include "main/code_020208f4.h"
#include "code_0206b374.h"

struct Unk020fbde0;
struct Unk02081174;
struct Unk02085d28;
struct Unk020ca4b8;
struct Unk020d467c;
struct Unk0211cac0;
struct Unk0211cac0B;
struct Unk0211cb24;
struct Unk0214cf5cB;
struct Unk02159e9cB;
struct Unk02159ea0B;
struct Unk0215a080;
struct Unk021249c8;
struct Unkov004_0216c680;
struct Unkov004_0216c680B;
struct Unkov004_0216d62c;
struct Unkov004_0216d62cB;
struct Unkov004_0216d678;
struct Unkov004_0216e3c4B;
struct Unkov006_02162ef8;
struct Unkov006_02162ef8B;
struct Unkov006_02162ef8C;
struct Unkov006_02164264;
struct Unkov007_0215de54;
struct Unkov007_0215de54B;
struct Unkov007_0215de54C;
struct Unkov007_0215de54D;
struct Unkov007_0215de54E;

struct Unkov007_0215de54B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ u8 pad_04[0x4];
};

struct Unkov007_0215de54C {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov007_0215de54D {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov007_0215de54E {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unkov007_0215de54 {
    /* 00 */ struct Unkov007_0215de54B mUnk_00[1];
    /* 08 */ struct Unkov007_0215de54C mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov007_0215de54D mUnk_10;
    /* 14 */ u8 pad_14[0xe4];
    /* f8 */ struct Unkov007_0215de54E mUnk_f8;
};

struct Unk02085d28 {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unkov007_0215de54 mUnk_08;
};

struct Unk0211cac0 {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ struct Unk0211cac0B *mUnk_78;
};

struct Unk0211cac0B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk0211cb24 {
    /* 0 */ struct Unk021249c8 *mUnk_00[5];
};

struct Unk02159e9cB {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0214cf5cB *mUnk_08;
    /* 0c */ struct Unk0214cf5cB *mUnk_0c;
    /* 10 */ struct Unk0214cf5cB *mUnk_10;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk02159ea0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

struct Unk0215a080 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ s8 mUnk_12;
    /* 013 */ u8 pad_13[0x1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ Vec3 mUnk_1c;
    /* 028 */ s16 mUnk_28;
    /* 02a */ u8 pad_2a[0x2];
    /* 02c */ struct Unk02081174 *mUnk_2c;
    /* 030 */ struct Unk02081174 *mUnk_30;
    /* 034 */ struct Unk02081174 *mUnk_34;
    /* 038 */ struct Unk02081174 *mUnk_38;
    /* 03c */ struct Unk02081174 *mUnk_3c;
    /* 040 */ s16 mUnk_40;
    /* 042 */ u8 mUnk_42;
    /* 043 */ u8 pad_43[0x1];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unk021249c8 *mUnk_48;
    /* 04c */ struct Unk021249c8 *mUnk_4c;
    /* 050 */ struct Unk0211cb24 mUnk_50[2][8];
    /* 190 */ struct Unk0211cb24 mUnk_190[8];
    /* 230 */ struct Unk020ca4b8 mUnk_230;
    /* 244 */ s32 pad_244[4];
    /* 254 */ s32 mUnk_254;
};

struct Unkov004_0216c680 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x66];
    /* 88 */ u16 mUnk_88;
};

struct Unkov004_0216c680B {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x66];
    /* 88 */ u16 mUnk_88;
};

struct Unkov004_0216d62cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov004_0216d62c {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x82];
    /* a4 */ u8 mUnk_a4;
    /* a5 */ u8 pad_a5[0x3];
    /* a8 */ struct Unkov004_0216d62cB mUnk_a8;
    /* b4 */ u8 pad_b4[0x28];
    /* dc */ u16 mUnk_dc;
    /* de */ u8 pad_de[0x2];
    /* e0 */ s32 mUnk_e0;
};

struct Unkov004_0216d678 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x66];
    /* 88 */ u8 mUnk_88[0x18];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ u8 mUnk_a4;
    /* a5 */ u8 pad_a5[0x3];
    /* a8 */ Vec3 mUnk_a8;
    /* b4 */ Vec3 mUnk_b4;
    /* c0 */ Vec3 mUnk_c0;
    /* cc */ Vec3 mUnk_cc;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s16 mUnk_dc;
    /* de */ u8 pad_de[0x2];
    /* e0 */ s32 mUnk_e0;
};

struct Unk020ca3a8;

struct Unkov004_0216e3c4B {
    /* 00 */ struct Unkov004_0216d678 *mUnk_00;
    /* 04 */ struct Unkov004_0216c680 *mUnk_04;
    /* 08 */ struct Unkov004_0216d62c *mUnk_08;
    /* 0c */ struct Unkov004_0216c680B *mUnk_0c;
    /* 10 */ struct Unk020ca3a8 *mUnk_10;
    /* 14 */ struct Unk020ca3a8 *mUnk_14;
    /* 18 */ struct Unk020ca3a8 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x24];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s16 mUnk_44;
    /* 46 */ s16 mUnk_46;
};

struct Unkov006_02162ef8 {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov006_02162ef8B {
    /* 0 */ u8 pad_00[0xc];
    /* c */ void *mUnk_0c;
};

struct Unkov006_02162ef8C {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
    /* c */ struct Unk020d467c mUnk_0c;
};

struct Unkov006_02164264 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01[20][2];
    /* 029 */ u8 pad_29[0x1];
    /* 02a */ s16 mUnk_2a[20];
    /* 052 */ s8 mUnk_52[20];
    /* 066 */ s8 mUnk_66[20][2];
    /* 08e */ s8 mUnk_8e[20][2];
    /* 0b6 */ s16 mUnk_b6[20][2];
    /* 106 */ u8 mUnk_106[20];
    /* 11a */ u8 mUnk_11a[20][2];
    /* 142 */ u8 mUnk_142[20];
    /* 156 */ u8 pad_156[0x2];
    /* 158 */ struct Unk020fbde0 *mUnk_158;
    /* 15c */ Unk02085d14 *mUnk_15c;
    /* 160 */ void *mUnk_160;
    /* 164 */ void *mUnk_164;
    /* 168 */ void *mUnk_168;
    /* 16c */ void *mUnk_16c;
    /* 170 */ NNSG2dPaletteData *mUnk_170;
    /* 174 */ struct Unk0214cf5cB *mUnk_174;
    /* 178 */ NNSG2dPaletteData *mUnk_178;
    /* 17c */ struct Unkov006_02162ef8C *mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
};

void func_020d73dc(void);

struct Unk021249c8;
struct Unk02159e80B;
struct Unk02159ea0B;

struct Unk02159e80B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04[2];
    /* 8 */ s32 mUnk_08[1];
    /* c */ s32 mUnk_0c;
};

extern struct Unk02159e80B *data_02159e80;
extern struct Unk02159ea0B *data_02159ea0;

void *func_020d7678(void *a0);

#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"

struct Unk0207d42cB;
struct Unk020cdee8;
struct Unk020e565c;
struct Unk020e565cC;
struct Unk020e565cD;
struct Unk020e58c4;
struct Unk02159e74B;

struct Unk020e565cC {
    /* 0 */ u8 pad_00[0x13c];
};

struct Unk020e565cD {
    /* 0 */ u8 pad_00[0x40];
};

struct Unk020e565c {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u8 mUnk_04[0x85c];
    /* 0860 */ struct Unk020e565cC mUnk_860;
    /* 099c */ u8 pad_99c[0x1774];
    /* 2110 */ struct Unk020e565cD mUnk_2110;
    /* 2150 */ u8 pad_2150[0x4c0];
    /* 2610 */ s16 mUnk_2610;
    /* 2612 */ s16 mUnk_2612;
    /* 2614 */ u8 mUnk_2614[0x68];
    /* 267c */ struct Unk020cdee8 mUnk_267c;
    /* 2690 */ u8 pad_2690[0x28];
    /* 26b8 */ u8 mUnk_26b8[0x4e38];
    /* 74f0 */ s16 mUnk_74f0;
    /* 74f2 */ u8 mUnk_74f2[0x4];
};

struct Unk020e58c4 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u8 mUnk_04[0x85c];
    /* 0860 */ u8 mUnk_860[0x18b0];
    /* 2110 */ u8 mUnk_2110[0x500];
    /* 2610 */ s16 mUnk_2610;
    /* 2612 */ s16 mUnk_2612;
    /* 2614 */ u8 mUnk_2614[0x4edc];
    /* 74f0 */ s16 mUnk_74f0;
};

extern s16 data_021442f0;
extern s16 data_02159e70;

void func_020d7d24(struct Unk0207d42cB **a0, s32 a1, s32 a2);
void *func_020d7ef0(s32 a0);
struct Unk02159e74B *func_020d7f64(void *a0, void *a1);
void func_020d8514(void);
void func_020d8568(void);
