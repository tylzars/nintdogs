#include "main/code_0200aa64.h"
#include "code_02006724.h"
#include "code_020681f8.h"

static inline s32 func_0200aa64_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

BOOL func_0200aa64(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v;
    s32 s;
    s32 c;
    s32 m;
    s32 h1;
    s32 h2;
    s32 x0;
    s32 x1;
    s32 z0;
    s32 z1;
    s32 e0;
    s32 e1;
    s32 e2;
    s32 e3;
    s32 g0;
    s32 g1;
    s32 g2;
    s32 g3;

    VEC_Add(a0, a3, &v);
    if (v.y - a2 - a4->y > a6) {
        return FALSE;
    }
    h1 = a2 + (a7 >> 1);
    h2 = a2 + (a8 >> 1);
    s = data_02124e64->mUnk_00[(a5 >> 4) * 2];
    c = data_02124e64->mUnk_00[(a5 >> 4) * 2 + 1];
    m = -s;
    x0 = a4->x + func_0200aa64_inline(c, h1) + func_0200aa64_inline(s, h2);
    z0 = a4->z + func_0200aa64_inline(m, h1) + func_0200aa64_inline(c, h2);
    x1 = a4->x - func_0200aa64_inline(c, h1) - func_0200aa64_inline(s, h2);
    z1 = a4->z - func_0200aa64_inline(m, h1) - func_0200aa64_inline(c, h2);
    e0 = func_0200aa64_inline(c, (x0 - v.x)) + func_0200aa64_inline(m, (z0 - v.z));
    e1 = func_0200aa64_inline(s, (x0 - v.x)) + func_0200aa64_inline(c, (z0 - v.z));
    e2 = func_0200aa64_inline(c, (x1 - v.x)) + func_0200aa64_inline(m, (z1 - v.z));
    e3 = func_0200aa64_inline(s, (x1 - v.x)) + func_0200aa64_inline(c, (z1 - v.z));
    if (e0 >= 0 && e1 >= 0 && e2 <= 0 && e3 <= 0) {
        g0 = x0 - a1->x;
        g2 = x1 - a1->x;
        g3 = z1 - a1->z;
        g1 = z0 - a1->z;
        if (func_0200aa64_inline(c, g0) + func_0200aa64_inline(m, g1) <= 0x1000) {
            a3->x += func_0200aa64_inline(c, e0);
            a3->z += func_0200aa64_inline(m, e0);
        }
        if (func_0200aa64_inline(s, g0) + func_0200aa64_inline(c, g1) <= 0x1000) {
            a3->x += func_0200aa64_inline(s, e1);
            a3->z += func_0200aa64_inline(c, e1);
        }
        if (func_0200aa64_inline(c, g2) + func_0200aa64_inline(m, g3) >= -0x1000) {
            a3->x += func_0200aa64_inline(c, e2);
            a3->z += func_0200aa64_inline(m, e2);
        }
        if (func_0200aa64_inline(s, g2) + func_0200aa64_inline(c, g3) >= -0x1000) {
            a3->x += func_0200aa64_inline(s, e3);
            a3->z += func_0200aa64_inline(c, e3);
        }
        return TRUE;
    }
    return FALSE;
}
