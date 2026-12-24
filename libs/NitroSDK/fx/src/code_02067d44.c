#include "code_02067d44.h"

void func_02067d44(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->x;
    a3->x = a2->x + (s32) ((s64) a0 * v1 >> 12);
    v2 = a1->y;
    a3->y = a2->y + (s32) ((s64) a0 * v2 >> 12);
    v3 = a1->z;
    a3->z = a2->z + (s32) ((s64) a0 * v3 >> 12);
}
