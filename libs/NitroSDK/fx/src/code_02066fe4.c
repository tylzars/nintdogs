#include "code_02066fe4.h"

// non-matching: size: push {r4-r8, lr} vs {r4-r9}; nine ldr vs one ldm; twelve str vs three stmia and three str; 48
// bytes larger
void func_02066fe4(const void *a0, void *a1) {
    const Vec3 *v1;
    Vec3 *v2;

    v1 = a0;
    v2 = a1;
    v2[0].x = v1[0].x;
    v2[0].y = v1[1].x;
    v2[0].z = v1[2].x;
    v2[1].x = v1[0].y;
    v2[1].y = v1[1].y;
    v2[1].z = v1[2].y;
    v2[2].x = v1[0].z;
    v2[2].y = v1[1].z;
    v2[2].z = v1[2].z;
    v2[3].x = 0;
    v2[3].y = 0;
    v2[3].z = 0;
}
