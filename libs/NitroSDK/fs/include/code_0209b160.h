#pragma once

#include "types.h"
#include "code_02009688.h"
#include "code_0200347c.h"

struct Unk01ffdf78;
struct Unk02006cb4;
struct Unk0209b160Z;
struct Unk0209b2ccZ;
struct Unk0209b3ec;
struct Unk0209b43c;
struct Unk0209b724;
struct Unk0209b8b4Z;
struct Unk0209b9fcZ;
struct Unk0209ba74;
struct Unk0209ba74B;
struct Unk0209ba74Z;
struct Unk0209c42cY;
struct Unk0209c42cZ;
struct Unk0209cd9cY;
struct Unk0209cd9cZ;
struct Unk0209d90cW;
struct Unk020cfe48;
struct Unk020d385c;
struct Unk020d385cB;
struct Unk0209b160B;
struct Unk020d467cV;
struct Unk020d467cW;
struct Unk020d467cX;
struct Unk020d5e78;
struct Unk020d5e78B;
struct Unk020d5e78C;
struct Unk020d5e78D;
struct Unk020d5e78E;
struct Unk020d62d8;
struct Unk020dcbf0C;
struct Unk020e2080;
struct Unk020e251c;
struct Unk020e4a84;
struct Unk020ed624Y;
struct Unk020edc34;
struct Unk020f3414;
struct Unk020f6d34;
struct Unk02107b64;
struct Unk02107f2c;
struct Unk0211a4d0;
struct Unk0211a4d0B;
struct Unk0211a864;
struct Unk0211e344B;
struct Unk0211e344E;
struct Unk0211e344F;
struct Unk0211e344G;
struct Unk0211e344H;
struct Unk0211e344I;
struct Unk0211e344J;
struct Unk0211e344K;
struct Unk0211e344L;
struct Unk0211e344M;
struct Unk02144f7cB;
struct Unk021482b8;
struct Unk02159e0c;
struct Unk02159e2c;
struct Unk02159e64;
struct Unk02159e74B;
struct Unk0215a07c;

struct Unk01ffdf78 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0xa];
    /* 0c */ struct Unk01ffdf78 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
};

struct Unk0209b160Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0209b2ccZ {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[1];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 pad_10[1794];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
    /* 1c1c */ s32 pad_1c1c[50];
    /* 1ce4 */ s32 mUnk_1ce4;
};

struct Unk0209b3ec {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x8];
    /* c */ s32 mUnk_0c;
};

struct Unk0209b43c {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x4];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x1c04];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
};

struct Unk0209b724 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0209b8b4Z {
    /* 0000 */ s32 pad_00[1840];
    /* 1cc0 */ s32 mUnk_1cc0;
};

struct Unk0209b9fcZ {
    /* 0000 */ s32 pad_00[1798];
    /* 1c18 */ s16 mUnk_1c18;
    /* 1c1a */ s16 mUnk_1c1a;
};

struct Unk0209ba74B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
};

struct Unk0209ba74 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0x4];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 pad_20[0x4];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x1bf0];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ u8 pad_1c1c[0xa4];
    /* 1cc0 */ struct Unk0209ba74B mUnk_1cc0;
    /* 1cdc */ u8 pad_1cdc[0x4];
    /* 1ce0 */ s32 mUnk_1ce0;
    /* 1ce4 */ u8 pad_1ce4[0x4];
    /* 1ce8 */ s16 mUnk_1ce8;
};

struct Unk0209ba74Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0209c42cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209c42cY {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 pad_0c[3];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[1];
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 pad_24[3];
    /* 0030 */ u16 mUnk_30;
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u16 mUnk_36;
    /* 0038 */ s32 pad_38[1826];
    /* 1cc0 */ struct Unk0209c42cZ mUnk_1cc0;
    /* 1ccc */ s32 pad_1ccc[5];
    /* 1ce0 */ s32 mUnk_1ce0;
};

struct Unk0209cd9cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unk0209cd9cY {
    /* 0000 */ s32 pad_00[3];
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 pad_14[2];
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 pad_20[1];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 pad_28[1788];
    /* 1c18 */ u16 mUnk_1c18;
    /* 1c1a */ u16 mUnk_1c1a;
    /* 1c1c */ s32 pad_1c1c[41];
    /* 1cc0 */ struct Unk0209cd9cZ mUnk_1cc0;
    /* 1ccc */ s32 pad_1ccc[5];
    /* 1ce0 */ s32 mUnk_1ce0;
};

struct Unk0209b160B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[1][0x180];
};

struct Unk020d467cW {
    /* 0 */ s32 pad_00[1];
};

struct Unk0209d90cW {
    /* 00 */ struct Unk020d467cW mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0209b160B *mUnk_0c;
    /* 10 */ struct Unk0209b160B *mUnk_10;
    /* 14 */ struct Unk0209b160B *mUnk_14;
    /* 18 */ struct Unk020d467cV *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x40];
    /* 5c */ struct Unk020d467cX *mUnk_5c;
    /* 60 */ struct Unk020d467cX *mUnk_60;
    /* 64 */ struct Unk020d467cX *mUnk_64;
    /* 68 */ struct Unk020d467cX *mUnk_68;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s16 mUnk_6e;
    /* 70 */ s16 mUnk_70;
    /* 72 */ s16 mUnk_72;
    /* 74 */ s16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u16 mUnk_78;
    /* 7a */ u16 mUnk_7a;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 (*mUnk_8c)();
    /* 90 */ s16 mUnk_90;
    /* 92 */ s16 mUnk_92;
    /* 94 */ s16 mUnk_94;
    /* 96 */ s16 mUnk_96;
    /* 98 */ s16 mUnk_98;
    /* 9a */ s16 mUnk_9a;
    /* 9c */ s16 mUnk_9c;
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

struct Unk020cfe48 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x7e6];
    /* 7e8 */ u16 mUnk_7e8[1];
};

struct Unk020d385c {
    /* 0 */ u8 pad_00[0xc];
    /* c */ struct Unk020d385cB *mUnk_0c;
};

struct Unk020d385cB {
    /* 000 */ u8 pad_00[0x1c0];
    /* 1c0 */ u8 mUnk_1c0[0x12];
    /* 1d2 */ u16 mUnk_1d2[6];
    /* 1de */ u16 mUnk_1de;
};

struct Unk020d467cV {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unk020d467cX {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
};

struct Unk020d5e78B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78C {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78D {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78E {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk020d5e78 {
    /* 000 */ u8 pad_00[0x6];
    /* 006 */ u16 mUnk_06;
    /* 008 */ u8 pad_08[0x854];
    /* 85c */ struct Unk020d5e78B mUnk_85c;
    /* 85d */ u8 pad_85d[0x13b];
    /* 998 */ struct Unk020d5e78C mUnk_998;
    /* 999 */ u8 pad_999[0x3f];
    /* 9d8 */ struct Unk020d5e78D mUnk_9d8;
    /* 9d9 */ u8 pad_9d9[0x13b];
    /* b14 */ struct Unk020d5e78E mUnk_b14;
};

struct Unk020d62d8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
};

struct Unk020dcbf0C {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s16 mUnk_08;
};

struct Unk020e2080 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk020e251c *mUnk_1c;
    /* 20 */ s16 mUnk_20;
};

struct Unk020e251c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s16 mUnk_04;
};

struct Unk020e4a84 {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ struct Unk020cfe48 mUnk_04;
    /* 07ee */ u8 pad_7ee[0x1e22];
    /* 2610 */ struct Unk020e85f4B mUnk_2610;
    /* 2614 */ u8 mUnk_2614[0xa4];
    /* 26b8 */ u8 mUnk_26b8[0x4e30];
    /* 74e8 */ s16 mUnk_74e8;
    /* 74ea */ u8 pad_74ea[0x6];
    /* 74f0 */ s16 mUnk_74f0;
    /* 74f2 */ u8 mUnk_74f2[0x4];
};

struct Unk020ed624Y {
    /* 0 */ s32 pad_00[1];
};

struct Unk020f3414 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 pad_20[10];
    /* 048 */ s32 mUnk_48;
    /* 04c */ s16 mUnk_4c;
    /* 04e */ u8 pad_4e[0x2];
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ struct Unk02107b64 mUnk_6c;
    /* 0a8 */ struct Unk02107b64 mUnk_a8;
    /* 0e4 */ struct Unk02107b64 mUnk_e4;
    /* 120 */ struct Unk02107b64 mUnk_120;
    /* 15c */ struct Unk02107b64 mUnk_15c;
    /* 198 */ struct Unk02107f2c mUnk_198;
    /* 1b8 */ struct Unk02107f2c mUnk_1b8;
    /* 1d8 */ struct Unk02107f2c mUnk_1d8;
    /* 1f8 */ struct Unk02107f2c mUnk_1f8;
    /* 218 */ s32 pad_218[1];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ u16 mUnk_228;
};

struct Unk020f6d34 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ s16 mUnk_10;
    /* 12 */ s16 mUnk_12;
    /* 14 */ s16 mUnk_14;
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unk0211a864 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0xc];
};

struct Unk0211a4d0B {
    /* 0 */ struct Unk0211a864 mUnk_00;
};

struct Unk0211a4d0 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ struct Unk0211a4d0B mUnk_3c;
};

struct Unk0211e344F {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344G {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344H {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344I {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344J {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344K {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344L {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344M {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05;
};

struct Unk0211e344E {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ struct Unk0211e344F mUnk_06;
    /* 0c */ struct Unk0211e344G mUnk_0c;
    /* 12 */ struct Unk0211e344H mUnk_12;
    /* 18 */ struct Unk0211e344I mUnk_18;
    /* 1e */ struct Unk0211e344J mUnk_1e;
    /* 24 */ struct Unk0211e344K mUnk_24;
    /* 2a */ struct Unk0211e344L mUnk_2a;
    /* 30 */ struct Unk0211e344M mUnk_30;
};

struct Unk0211e344B {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ struct Unk0211e344E mUnk_08;
};

struct Unk02144f7cB {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ s32 (*mUnk_04)();
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 (*mUnk_18)();
    /* 1c */ s32 (*mUnk_1c)();
};

struct Unk02159e2c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk01ffdf78 *mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02159e64 {
    /* 00 */ struct Unk02159e64 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ struct Unk020d385c *mUnk_18;
    /* 1c */ u16 mUnk_1c[40];
    /* 6c */ s16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s16 mUnk_74;
    /* 76 */ u16 mUnk_76;
    /* 78 */ u8 pad_78[0x2];
    /* 7a */ u16 mUnk_7a;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 (*mUnk_80)();
    /* 84 */ s32 (*mUnk_84)();
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 (*mUnk_8c)();
    /* 90 */ u8 pad_90[0x4];
    /* 94 */ s16 mUnk_94;
    /* 96 */ u16 mUnk_96;
    /* 98 */ u16 mUnk_98;
    /* 9a */ s16 mUnk_9a;
    /* 9c */ u16 mUnk_9c;
    /* 9e */ u8 pad_9e[0x2];
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
};

struct Unk02159e74B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020e2080 *mUnk_04;
    /* 08 */ struct Unk02159e2c *mUnk_08;
    /* 0c */ struct Unk02006cb4 *mUnk_0c;
    /* 10 */ struct Unk02006cb4 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ struct Unk020e4a84 *mUnk_1c;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
    /* 24 */ struct Unk020d62d8 *mUnk_24[3];
    /* 30 */ struct Unk020d5e78 *mUnk_30;
    /* 34 */ struct Unk020f6d34 *mUnk_34;
    /* 38 */ struct Unk020dcbf0C *mUnk_38;
};

struct Unk0215a07c {
    /* 00 */ struct Unk0211a4d0 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk02159e0c *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ struct Unk021482b8 *mUnk_24;
};

extern u8 data_0213d204[];
extern u8 data_0213d21c[];
extern u8 data_0213d234[];
extern u8 data_0213d24c[];
extern u8 data_0213d26c[];
extern u8 data_0213d288[];
extern u8 data_0213d2a4[];
extern u8 data_0213d2c0[];
extern u8 data_0213d2c4[];
extern s32 data_021555f0;
extern struct Unk0209d90cW *data_02159e64;
extern struct Unk02159e74B *data_02159e74;

void func_0209b160(struct Unk0209b160Z *a0);
void func_0209b2cc(struct Unk0209b2ccZ *a0);
void func_0209b3e8(void);
void func_0209b3ec(struct Unk0209b3ec *a0);
void func_0209b43c(struct Unk0209b43c *a0);
void func_0209b724(struct Unk0209b724 *a0);
void func_0209b744(void);
void func_0209b748(void);
void func_0209b8b4(struct Unk0209b8b4Z *a0);
void func_0209b97c(void);
void func_0209b9b8(void);
void func_0209b9fc(struct Unk0209b9fcZ *a0);
void func_0209ba6c(void);
void func_0209ba70(void);
void func_0209ba74(struct Unk0209ba74 *a0);
