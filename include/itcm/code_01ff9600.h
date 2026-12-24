#pragma once

#include "matrix_4x3_basic_2.h"
#include "types.h"
#include "code_02038ce8.h"
#include "vector_by_matrix_multiply.h"

struct Unk01ff9b1cZ;

struct Unk01ff9b1cZ {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ u8 pad_0c[0x58];
};

extern Vec3 data_021399d0;
extern Vec3 data_021399e8;
extern struct Unk01ff9b1cZ data_0213aa64[];

void func_01ff9600(s32 a0, MtxFx43 *a1, s32 a2);
void func_01ff9b1c(s32 a0, MtxFx43 *a1);
