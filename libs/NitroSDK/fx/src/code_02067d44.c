#include "code_02067d44.h"

void VEC_MultAdd(s32 scale, Vec3 *vector, Vec3 *base, Vec3 *result) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = vector->x;
    result->x = base->x + (s32) ((s64) scale * v1 >> 12);
    v2 = vector->y;
    result->y = base->y + (s32) ((s64) scale * v2 >> 12);
    v3 = vector->z;
    result->z = base->z + (s32) ((s64) scale * v3 >> 12);
}
