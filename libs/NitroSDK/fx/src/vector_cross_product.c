#include "vector_cross_product.h"

// Cross product of two 20.12 vectors, rounded to 20.12.
void VEC_CrossProduct(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *result) {
    s32 resultX;
    s32 resultY;
    s32 resultZ;

    resultX = CROSS2_FIXED12_ROUNDED(firstVec->y, secondVec->z, firstVec->z, secondVec->y);
    resultY = CROSS2_FIXED12_ROUNDED(firstVec->z, secondVec->x, firstVec->x, secondVec->z);
    resultZ = CROSS2_FIXED12_ROUNDED(firstVec->x, secondVec->y, firstVec->y, secondVec->x);
    result->x = resultX;
    result->y = resultY;
    result->z = resultZ;
}
