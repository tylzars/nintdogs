#pragma once

#include "fixed_vector_math_4.h"

#ifdef __cplusplus
extern "C" {
#endif

void VEC_Fx16CrossProduct(const Vec3s16 *firstVec, const Vec3s16 *secondVec, Vec3s16 *result);

#ifdef __cplusplus
}
#endif
