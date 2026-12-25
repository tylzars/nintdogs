#include "code_02067d44.h"

void VEC_MultAdd(s32 scale, Vec3 *vector, Vec3 *base, Vec3 *result) {
    s32 vectorX;
    s32 vectorY;
    s32 vectorZ;

    vectorX = vector->x;
    result->x = base->x + (s32) ((s64) scale * vectorX >> 12);
    vectorY = vector->y;
    result->y = base->y + (s32) ((s64) scale * vectorY >> 12);
    vectorZ = vector->z;
    result->z = base->z + (s32) ((s64) scale * vectorZ >> 12);
}
