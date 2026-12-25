#include "vector_multiply_add.h"

void VEC_MultAdd(s32 scale, Vec3 *vector, Vec3 *base, Vec3 *result) {
    s32 vectorX;
    s32 vectorY;
    s32 vectorZ;

    vectorX = vector->x;
    result->x = base->x + MUL_FIXED12_NO_ROUND(scale, vectorX);
    vectorY = vector->y;
    result->y = base->y + MUL_FIXED12_NO_ROUND(scale, vectorY);
    vectorZ = vector->z;
    result->z = base->z + MUL_FIXED12_NO_ROUND(scale, vectorZ);
}
