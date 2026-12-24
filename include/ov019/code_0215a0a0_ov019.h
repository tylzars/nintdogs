#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02038ce8.h"
#include "code_020748c0.h"

struct Unk020285d8B;
struct Unk021249c8;
struct Unk021399dc;
struct Unk02150ea4B;
struct Unkov019_0215a0a0;
struct Unkov019_0215a0a0B;
struct Unkov019_0215a0a0S;
struct Unkov019_0215a0a0T;
struct Unkov019_0215a0a0U;
struct Unkov019_0215a0a0V;
struct Unkov019_0215a0a0W;
struct Unkov019_0215a0a0X;
struct Unkov019_0215a0a0Y;
struct Unkov019_0215a0a0Z;
struct Unkov019_0215a0a0_108;
struct Unkov019_0215a0a0_109;
struct Unkov019_0215a0a0_110;
struct Unkov019_0215a0a0_111;
struct Unkov019_0215ae38;
struct Unkov019_0215ae5c;
struct Unkov019_0215ae68;
struct Unkov019_0215b1cc;
struct Unkov019_0215b1d4;
struct Unkov019_0215b1dc;
struct Unkov019_0215c3a4B;
struct Unkov019_0215c3a4D;
struct Unkov019_0215c3a4E;
struct Unkov019_0215c3a4F;

struct Unkov019_0215a0a0B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov019_0215a0a0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ u8 pad_1e[0x2];
    /* 20 */ u16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ struct Unkov019_0215a0a0B mUnk_5c;
    /* 5d */ u8 pad_5d[0xb];
    /* 68 */ struct Unk020285d8B mUnk_68;
    /* 74 */ struct Unk020285d8B mUnk_74;
    /* 80 */ struct Unk021399dc mUnk_80;
    /* 8c */ struct Unk02150ea4B mUnk_8c;
    /* bc */ u16 mUnk_bc;
    /* be */ u16 mUnk_be;
    /* c0 */ u16 mUnk_c0;
};

struct Unkov019_0215a0a0Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unkov019_0215a0a0S {
    /* 0 */ struct Unkov019_0215a0a0Z mUnk_00;
};

struct Unkov019_0215a0a0T {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 pad_0c[3];
};

struct Unkov019_0215a0a0U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215a0a0V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215a0a0W {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[36];
};

struct Unkov019_0215a0a0X {
    /* 0 */ struct Unk021399dc mUnk_00;
};

struct Unkov019_0215a0a0Y {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unk020285d8B mUnk_30;
    /* 3c */ struct Unk020285d8B mUnk_3c;
    /* 48 */ struct Unk021399dc mUnk_48;
    /* 54 */ s32 pad_54[3];
    /* 60 */ struct Unkov019_0215a0a0Z mUnk_60;
    /* 6c */ s16 mUnk_6c;
    /* 6e */ s16 mUnk_6e;
};

struct Unkov019_0215a0a0_108 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215a0a0_109 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215a0a0_110 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215a0a0_111 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov019_0215ae38 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
};

struct Unkov019_0215ae5c {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ u16 mUnk_2c;
};

struct Unkov019_0215ae68 {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ s16 mUnk_1e;
};

struct Unkov019_0215b1cc {
    /* 00 */ u8 pad_00[0x1e];
    /* 1e */ u16 mUnk_1e;
};

struct Unkov019_0215b1d4 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ u16 mUnk_28;
};

struct Unkov019_0215b1dc {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ MtxFx43 mUnk_48;
    /* 78 */ struct Unk021249c8 *mUnk_78[12];
    /* a8 */ struct Unk021249c8 *mUnk_a8;
    /* ac */ struct Unkov019_0215c3a4B *mUnk_ac;
};

struct Unkov019_0215c3a4D {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov019_0215c3a4E {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov019_0215c3a4F {
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov019_0215c3a4B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08[8];
    /* 18 */ struct Unkov019_0215c3a4D mUnk_18;
    /* 24 */ struct Unkov019_0215c3a4E mUnk_24;
    /* 30 */ struct Unkov019_0215c3a4F mUnk_30;
};

void func_ov019_0215a0a0(struct Unkov019_0215a0a0 *a0);
