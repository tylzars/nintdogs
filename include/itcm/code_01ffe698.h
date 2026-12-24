#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "code_020742bc.h"

struct Unk01ffe698I {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 (*mUnk_08)();
};

void MTX_Copy44To43_(const MtxFx44 *a0, MtxFx43 *a1);
extern const u8 data_02130dbc[][4];
struct Unk027c0b68 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ MtxFx43 mUnk_0c;
    /* 3c */ Vec3 mUnk_3c;
};

extern struct Unk027c0b68 data_027c0b68[];
extern MtxFx43 data_027c0b74;

void func_01ffe698(NNSG3dRS *a0, s32 a1);
