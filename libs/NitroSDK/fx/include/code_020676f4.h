#pragma once

#include "matrix_4x3_basic_2.h"

void ApplyTransToMtx43(MtxFx43 *src, MtxFx43 *dst, s32 x, s32 y, s32 z);
void MI_Copy36B(const void *pSrc, void *pDest);
