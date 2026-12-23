#pragma once

#include "types.h"
#include "fixed_divide_and_square_root.h"

#define DIVCNT_MODE_64_64 2
#define SQRTCNT_MODE_64 1

#define DOT3_Q12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond, leftThird, rightThird)                        \
    (((s64) (leftFirst) * (rightFirst) + (s64) (leftSecond) * (rightSecond) + (s64) (leftThird) * (rightThird) +       \
      0x800) >>                                                                                                        \
     12)

#ifdef __cplusplus
extern "C" {
#endif

fx32 VEC_DotProduct(const Vec3 *firstVec, const Vec3 *secondVec);
void VEC_Subtract(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *difference);
void VEC_Add(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *sum);

#ifdef __cplusplus
}
#endif
