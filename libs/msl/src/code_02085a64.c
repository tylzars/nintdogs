#include "code_02085a64.h"

void SPLBehavior_ApplyGravity(Vec3s16 *a, void *b, Vec3 *c) {
    c->x += a->x;
    c->y += a->y;
    c->z += a->z;
}
