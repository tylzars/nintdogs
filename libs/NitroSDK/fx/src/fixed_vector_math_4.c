#include "fixed_vector_math_4.h"
#include "registers.h"

// Scales a halfword vector to length 1.0 using the divider and square root coprocessors.
void VEC_Fx16Normalize(const Vec3s16 *src, Vec3s16 *dst) {
    s32 root;
    s64 scale;
    s64 squared;

    squared = src->x * src->x;
    squared += src->y * src->y;
    squared += src->z * src->z;
    reg_CP_DIVCNT = 2;
    reg_CP_DIV_NUMER = 0x0100000000000000ULL;
    reg_CP_DIV_DENOM = squared;
    reg_CP_SQRTCNT = 1;
    reg_CP_SQRT_PARAM = squared << 2;
    while (reg_CP_SQRTCNT & REG_CP_SQRTCNT_BUSY_MASK) {
    }
    root = reg_CP_SQRT_RESULT;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    scale = (s64) reg_CP_DIV_RESULT * root;
    dst->x = (scale * src->x + 0x100000000000LL) >> 45;
    dst->y = (scale * src->y + 0x100000000000LL) >> 45;
    dst->z = (scale * src->z + 0x100000000000LL) >> 45;
}
