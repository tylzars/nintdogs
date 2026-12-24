#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"

struct Unk01ffe698E {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u8 mUnk_04;
};

struct Unk01ffe698D {
    /* 0 */ Vec3 mUnk_00;
};

struct Unk01ffe698C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk01ffe698B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x24];
    /* 28 */ s32 mUnk_28[9];
    /* 4c */ Vec3 mUnk_4c;
};

struct Unk01ffe698F {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ u8 pad_18[0x1c];
    /* 34 */ struct Unk01ffe698B *mUnk_34;
};

struct Unk01ffe698G {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mUnk_06;
};

struct Unk01ffe698H {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04[1];
};

struct Unk01ffe698I {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 (*mUnk_08)();
};

struct Unk01ffe698 {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ struct Unk01ffe698F *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa8];
    /* b4 */ struct Unk01ffe698B *mUnk_b4;
    /* b8 */ u8 pad_b8[0x1c];
    /* d4 */ u8 *mUnk_d4;
    /* d8 */ u8 pad_d8[0x10];
    /* e8 */ s32 (*mUnk_e8)();
    /* ec */ s32 (*mUnk_ec)();
};

void MTX_Copy44To43_(const MtxFx44 *a0, MtxFx43 *a1);
extern const u8 data_02130dbc[][4];
extern u8 data_02130dbd[];
extern u8 data_02130dbe[];
extern u8 data_02130dbf[];
struct Unk027c0b68 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ MtxFx43 mUnk_0c;
    /* 3c */ Vec3 mUnk_3c;
};

extern struct Unk027c0b68 data_027c0b68[];
extern MtxFx43 data_027c0b74;

void func_01ffe698(struct Unk01ffe698 *a0, s32 a1);
