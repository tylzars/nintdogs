#include "vector_length_and_normalize.h"
#include "registers.h"
#include "fixed_divide_and_square_root.h"

// Length of a vector, from the square root coprocessor.
s32 VEC_Mag(const Vec3 *vec) {
    s64 squared;

    squared = (s64) vec->x * vec->x;
    squared += (s64) vec->y * vec->y;
    squared += (s64) vec->z * vec->z;
    reg_CP_SQRTCNT = SQRTCNT_MODE_64;
    reg_CP_SQRT_PARAM = squared << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    return ((s32) reg_CP_SQRT_RESULT + 1) >> 1;
}

// Scales a vector to length 1.0 using the divider and square root coprocessors.
void VEC_Normalize(const Vec3 *src, Vec3 *dst) {
    s64 squared;
    s32 root;
    s64 scale;

    squared = (s64) src->x * src->x;
    squared += (s64) src->y * src->y;
    squared += (s64) src->z * src->z;
    // scale is 2^57 / sqrt(squared), the reciprocal of the length with 45 fractional bits.
    reg_CP_DIVCNT = DIVCNT_MODE_64_64;
    reg_CP_DIV_NUMER = 0x0100000000000000ULL;
    reg_CP_DIV_DENOM = squared;
    reg_CP_SQRTCNT = SQRTCNT_MODE_64;
    reg_CP_SQRT_PARAM = squared << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    root = reg_CP_SQRT_RESULT;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    scale = reg_CP_DIV_RESULT * root;
    dst->x = (scale * src->x + 0x100000000000LL) >> 45;
    dst->y = (scale * src->y + 0x100000000000LL) >> 45;
    dst->z = (scale * src->z + 0x100000000000LL) >> 45;
}
