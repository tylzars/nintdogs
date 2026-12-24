#pragma once

#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

struct Unk0207be8cY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ MtxFx44 mUnk_08;
    /* 48 */ u32 mUnk_48;
};

extern void (*data_0213cd50[])();

void func_0207bbf4(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void func_0207bc7c(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void func_0207bd74(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void func_0207be8c(NNSG3dMatAnmResult *a0);
void func_0207c01c(MtxFx44 *a0);
