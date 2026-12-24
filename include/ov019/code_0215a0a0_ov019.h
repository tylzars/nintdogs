#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020748c0.h"

struct Unk021249c8;
struct Unk0215cf7cB;
struct Unkov019_0215ad78B;
struct Unkov019_0215bee0X;
struct Unkov019_0215a0a0;
struct Unkov019_0215b1dc;
struct Unkov019_0215c3a4B;

struct Unkov019_0215a0a0 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x2];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ Vec3 mUnk_5c;
    /* 68 */ Vec3 mUnk_68;
    /* 74 */ Vec3 mUnk_74;
    /* 80 */ Vec3 mUnk_80;
    /* 8c */ MtxFx43 mUnk_8c;
    /* bc */ u16 mUnk_bc;
    /* be */ u16 mUnk_be;
    /* c0 */ u16 mUnk_c0;
};

struct Unkov019_0215b1dc {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s16 mUnk_1c;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mUnk_30;
    /* 3c */ Vec3 mUnk_3c;
    /* 48 */ MtxFx43 mUnk_48;
    /* 78 */ struct Unk021249c8 *mUnk_78[12];
    union {
        /* a8 */ struct Unk021249c8 *mUnk_a8;
        /* a8 */ struct Unkov019_0215ad78B *mUnk_a8B;
    };
    union {
        /* ac */ Vec3 *mUnk_ac;
        /* ac */ struct Unkov019_0215c3a4B *mUnk_acB;
        /* ac */ struct Unk0215cf7cB *mUnk_acC;
        /* ac */ struct Unkov019_0215bee0X *mUnk_acD;
    };
};

struct Unkov019_0215c3a4B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s16 mUnk_08[8];
    /* 18 */ Vec3 mUnk_18;
    /* 24 */ Vec3 mUnk_24;
    /* 30 */ Vec3 mUnk_30;
};

void func_ov019_0215a0a0(struct Unkov019_0215a0a0 *a0);
