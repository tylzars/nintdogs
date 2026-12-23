#pragma once

#include "registers.h"

#ifdef __cplusplus
extern "C" {
#endif

void VEC_Normalize(const Vec3 *src, Vec3 *dst);
s32 VEC_Mag(const Vec3 *vec);

#ifdef __cplusplus
}
#endif
