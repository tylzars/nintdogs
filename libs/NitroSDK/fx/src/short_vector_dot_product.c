#include "short_vector_dot_product.h"

// Dot product of two 4.12 halfword vectors, rounded to 20.12.
s32 VEC_Fx16DotProduct(const Vec3s16 *firstVec, const Vec3s16 *secondVec) {
    s32 sum;
    s32 last;

    sum = firstVec->x * secondVec->x;
    sum += firstVec->y * secondVec->y;
    last = firstVec->z * secondVec->z;
    return ((s64) sum + (last + 0x800)) >> 12;
}
