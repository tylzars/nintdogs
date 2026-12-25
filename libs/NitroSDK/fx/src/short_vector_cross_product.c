#include "short_vector_cross_product.h"

// Cross product of two 4.12 halfword vectors.
void VEC_Fx16CrossProduct(const Vec3s16 *firstVec, const Vec3s16 *secondVec, Vec3s16 *result) {
    s32 resultX;
    s32 resultY;
    s32 resultZ;

    resultX = (firstVec->y * secondVec->z - firstVec->z * secondVec->y + 0x800) >> 12;
    resultY = (firstVec->z * secondVec->x - firstVec->x * secondVec->z + 0x800) >> 12;
    resultZ = (firstVec->x * secondVec->y - firstVec->y * secondVec->x + 0x800) >> 12;
    result->x = resultX;
    result->y = resultY;
    result->z = resultZ;
}
