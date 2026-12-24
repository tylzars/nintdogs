#pragma once

#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

struct Unk0207aa7cY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ MtxFx44 mUnk_08;
    /* 48 */ u32 mUnk_48;
};

extern void (*data_0213cd10[])();

void func_0207aa7c(NNSG3dMatAnmResult *a0);
void func_0207abc8(MtxFx44 *a0);
