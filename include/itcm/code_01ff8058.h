#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "vector_by_matrix_multiply.h"

struct NNSG3dRS;

void func_01ff8058(Vec3 *a0, MtxFx43 *a1, Vec3 *a2);
void func_01ff810c(const void *a0, const void *a1, void *a2);
void func_01ff832c(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3);
void func_01ff838c(const void *a0, const void *a1, const void *a2, void *a3, s32 a4, s32 a5);
void func_01ff86bc(MtxFx43 *a0, MtxFx43 *a1, MtxFx43 *a2, s32 a3);
void func_01ff8894(MtxFx43 *a0, MtxFx43 *a1, Vec3 *a2);
s32 func_01ff8930(s32 a0);
s32 func_01ff8958(s32 a0, s32 a1);
void func_01ff8980(Vec3 *a0);
s32 func_01ff89d0(Vec3 *a0);
void func_01ff8a30(struct NNSG3dRS *a0, MtxFx43 *a1);
