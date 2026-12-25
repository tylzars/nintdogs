#pragma once

#include "vector_by_matrix_multiply.h"

#define CROSS64(a, d, b, c) ((fx64) (a) * (d) - (fx64) (b) * (c))
#define ROUND12(x) ((fx32) (((x) + (fx64) 0x800) >> 12))

// Matrix of three direction vectors and a position.
typedef struct MtxFx43 {
    union {
        /* 00 */ Vec3 mRows[4];
        /* 00 */ MtxFx33 mAxes;
    };
} MtxFx43;

void MTX_ScaleApply43(const MtxFx43 *src, MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);
void MTX_RotAxis43(MtxFx43 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal);
s32 MTX_Inverse43(const MtxFx43 *src, MtxFx43 *dst);
