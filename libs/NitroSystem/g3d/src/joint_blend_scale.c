#include "joint_blend_scale.h"

void blendScaleVec_(Vec3 *dest, const Vec3 *src, s32 weight, u32 srcIsOne) {
    if (srcIsOne) {
        dest->x += weight;
        dest->y += weight;
        dest->z += weight;
    } else {
        dest->x += FROM_FIXED12(weight * src->x);
        dest->y += FROM_FIXED12(weight * src->y);
        dest->z += FROM_FIXED12(weight * src->z);
    }
}
