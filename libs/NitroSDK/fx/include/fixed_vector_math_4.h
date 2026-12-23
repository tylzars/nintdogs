#pragma once

#include "registers.h"

// Three halfword components.
typedef struct Vec3s16 {
    /* 00 */ s16 x;
    /* 02 */ s16 y;
    /* 04 */ s16 z;
} Vec3s16;

#ifdef __cplusplus
extern "C" {
#endif

void VEC_Fx16Normalize(const Vec3s16 *src, Vec3s16 *dst);

#ifdef __cplusplus
}
#endif
