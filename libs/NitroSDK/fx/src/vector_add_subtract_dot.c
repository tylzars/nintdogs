#include "vector_add_subtract_dot.h"

// Adds two vectors component by component: sum = a + b.
void VEC_Add(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *sum) {
    sum->x = firstVec->x + secondVec->x;
    sum->y = firstVec->y + secondVec->y;
    sum->z = firstVec->z + secondVec->z;
}

// Subtracts two vectors component by component: difference = a - b.
void VEC_Subtract(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *difference) {
    difference->x = firstVec->x - secondVec->x;
    difference->y = firstVec->y - secondVec->y;
    difference->z = firstVec->z - secondVec->z;
}

// Dot product of two 20.12 vectors, rounded to 20.12.
fx32 VEC_DotProduct(const Vec3 *firstVec, const Vec3 *secondVec) {
    return DOT3_FIXED12_ROUNDED(firstVec->x, secondVec->x, firstVec->y, secondVec->y, firstVec->z, secondVec->z);
}
