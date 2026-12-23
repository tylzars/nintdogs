#include "code_02074f64.h"

void blendScaleVec_(Vec3 *dest, const Vec3 *src, s32 weight, u32 srcIsOne) {
    if (srcIsOne != 0) {
        dest->x += weight;
        dest->y += weight;
        dest->z += weight;
    } else {
        dest->x += (weight * src->x) >> 12;
        dest->y += (weight * src->y) >> 12;
        dest->z += (weight * src->z) >> 12;
    }
}
