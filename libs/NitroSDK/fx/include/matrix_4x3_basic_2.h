#pragma once

#include "types.h"
#include "code_02066d64.h"

#define CROSS64(a, d, b, c) ((fx64) (a) * (d) - (fx64) (b) * (c))
#define ROUND12(x) ((fx32) (((x) + (fx64) 0x800) >> 12))

// CROSS2_Q12_ROUNDED with the cast on the last operand of the second product instead of the first, and a cast to s32.
#define CROSS2_Q12_ROUNDED_S64LAST(leftFirst, rightFirst, leftSecond, rightSecond)                                \
    ((s32) (((s64) (leftFirst) * (rightFirst) - (leftSecond) * (s64) (rightSecond) + 0x800) >> 12))

// Difference of two fixed-point products (one component of a cross product), shifted down to 12 fractional bits.
#define CROSS2_Q12(leftFirst, rightFirst, leftSecond, rightSecond)                                                 \
    (((s64) (leftFirst) * (rightFirst) - (s64) (leftSecond) * (rightSecond)) >> 12)

// Matrix of three direction vectors and a position.
typedef struct MtxFx43 {
    union {
        /* 00 */ Vec3 mRows[4];
        /* 00 */ MtxFx33 mAxes;
    };
} MtxFx43;

#ifdef __cplusplus
extern "C" {
#endif

s32 MTX_Inverse43(const MtxFx43 *src, MtxFx43 *dst);
void MTX_RotAxis43(MtxFx43 *dst, const Vec3 *vec, s32 sinVal, s32 cosVal);
void MTX_ScaleApply43(const MtxFx43 *src, MtxFx43 *dst, s32 scaleX, s32 scaleY, s32 scaleZ);

#ifdef __cplusplus
}
#endif
