#pragma once

#include "types.h"
#include "fixed_vector_math_4.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 VEC_Fx16DotProduct(const Vec3s16 *firstVec, const Vec3s16 *secondVec);

#ifdef __cplusplus
}
#endif
