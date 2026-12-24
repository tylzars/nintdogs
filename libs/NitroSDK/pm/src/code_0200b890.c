#include "code_0200b890.h"
#include "code_02067c84.h"

static inline s32 func_0200b890_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_0200b890_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a3 == 0 ? a0 + a1 + a2 : func_02067ca0(a0 + a1 + a2, a3);
}

// non-matching: frame: sign word of the z difference stored to [sp, #8] behind the length products vs before them
// (from +0xa4)
s32 func_0200b890(void *a0, void *a1, void *a2) {
    Vec3 *b0 = a0;
    Vec3 *b1 = a1;
    Vec3 *b2 = a2;
    s32 v1, v2, v3;
    s64 v6, v4, v5;
    s32 v7, y, z;
    s32 v8, n2, n3;
    s32 v9, t;

    v1 = b1->x;
    v4 = b2->x - v1;
    v2 = b1->y;
    v5 = b2->y - v2;
    v3 = b1->z;
    v6 = b2->z - v3;
    n3 = func_0200b890_inline(v6, b0->z - v3);
    v8 = func_0200b890_inline(v4, b0->x - v1);
    n2 = func_0200b890_inline(v5, b0->y - v2);
    v9 = func_0200b890_inline(v4, v4) + func_0200b890_inline(v5, v5) + func_0200b890_inline(v6, v6);
    t = func_0200b890_inline2(v8, n2, n3, v9);
    v7 = v1 + (s32) ((v4 * t + 0x800) >> 12) - b0->x;
    y = v2 + (s32) ((v5 * t + 0x800) >> 12) - b0->y;
    z = v3 + (s32) ((v6 * t + 0x800) >> 12) - b0->z;
    return func_0200b890_inline(v7, v7) + func_0200b890_inline(y, y) + func_0200b890_inline(z, z);
}
