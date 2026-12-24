#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"

struct Unk01ffe698E {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u8 mUnk_04;
};

struct Unk01ffe698D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk01ffe698C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk01ffe698B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x24];
    /* 28 */ s32 mUnk_28;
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
};

struct Unk01ffe698 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa8];
    /* b4 */ s32 mUnk_b4;
    /* b8 */ u8 pad_b8[0x1c];
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[0x10];
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
};

void MTX_Copy44To43_(const MtxFx44 *a0, MtxFx43 *a1);
extern u8 data_02130dbc[];
extern u8 data_02130dbd[];
extern u8 data_02130dbe[];
extern u8 data_02130dbf[];
extern u8 data_027c0b68[];
extern u8 data_027c0b74[];

void func_01ffe698(struct Unk01ffe698 *a0, s32 a1);
