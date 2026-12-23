#pragma once

#include "types.h"

// The same difference, rounded.
#define CROSS2_Q12_ROUNDED(leftFirst, rightFirst, leftSecond, rightSecond)                                             \
    (((s64) (leftFirst) * (rightFirst) - (s64) (leftSecond) * (rightSecond) + 0x800) >> 12)

#ifdef __cplusplus
extern "C" {
#endif

void VEC_CrossProduct(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *result);

#ifdef __cplusplus
}
#endif
