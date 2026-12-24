#pragma once

#include "code_020742bc.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "types.h"

struct Unk0207b2ccY {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ MtxFx43 mUnk_08;
    /* 38 */ u32 mUnk_38;
};

extern Vec3 data_02151ecc[][2];

void func_0207ae28(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void func_0207aea8(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void func_0207af84(MtxFx44 *a0, NNSG3dMatAnmResult *a1);
void func_0207b09c(NNSG3dJntAnmResult *a0, void *a1, u8 *a2, u32 a3);
void func_0207b1f0(NNSG3dJntAnmResult *a0);
void func_0207b2cc(NNSG3dMatAnmResult *a0);
