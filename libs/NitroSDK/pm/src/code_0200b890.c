#include "code_0200b890.h"
#include "code_02067c84.h"

static inline s32 func_0200b890_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

// non-matching: size, frame: sub sp #16 vs #28; push with sl vs without; 2 str of asr #31 results vs 3; 48 bytes
// smaller
s32 func_0200b890(void *a0, void *a1, void *a2) {
    Vec3 *b0 = a0;
    Vec3 *b1 = a1;
    Vec3 *b2 = a2;
    s32 v1, v2, v3;
    s32 v4, v5, v6;
    s32 x, y, z;
    s32 n, d, t;

    v1 = b1->x;
    v4 = b2->x - v1;
    v2 = b1->y;
    v5 = b2->y - v2;
    v3 = b1->z;
    v6 = b2->z - v3;
    n = func_0200b890_inline(b0->x - v1, v4) + func_0200b890_inline(b0->y - v2, v5) +
        func_0200b890_inline(b0->z - v3, v6);
    d = func_0200b890_inline(v4, v4) + func_0200b890_inline(v5, v5) + func_0200b890_inline(v6, v6);
    if (d == 0) {
        t = n;
    } else {
        t = func_02067ca0(n, d);
    }
    x = v1 + func_0200b890_inline(v4, t) - b0->x;
    y = v2 + func_0200b890_inline(v5, t) - b0->y;
    z = v3 + func_0200b890_inline(v6, t) - b0->z;
    return func_0200b890_inline(x, x) + func_0200b890_inline(y, y) + func_0200b890_inline(z, z);
}
