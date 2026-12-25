#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

void MI_Copy36B(const void *a0, void *a1);

void ApplyTransToMtx43(MtxFx43 *src, MtxFx43 *dst, s32 x, s32 y, s32 z);
