#include "main/code_0200aa64.h"
#include "code_02006724.h"
#include "code_020681f8.h"

// non-matching: size, frame: pool load at +0x54 vs ldr from sp #160; add r9 at +0x6c and add r2 at +0x84 vs add r8 at
// +0x70 and add r9 at +0x74; str of the first ldrsh result at sp #20 vs sp #12; 4 bytes larger
BOOL func_0200aa64(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v;
    s32 s;
    s32 c;
    s32 m;
    s32 h1;
    s32 h2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s = ((s16 *) data_02124e64)[(a5 >> 4) * 2];
    c = ((s16 *) data_02124e64)[(a5 >> 4) * 2 + 1];
    m = -s;
    v1 = (s32) (((s64) c * h1 + 0x800) >> 12);
    v2 = (s32) (((s64) s * h2 + 0x800) >> 12);
    v3 = (s32) (((s64) m * h1 + 0x800) >> 12);
    v4 = (s32) (((s64) c * h2 + 0x800) >> 12);
    x0 = a4->x + v1 + v2;
    x1 = a4->x - v1 - v2;
    z0 = a4->z + v3 + v4;
    z1 = a4->z - v3 - v4;
    e0 = (s32) (((s64) c * (x0 - v.x) + 0x800) >> 12) + (s32) (((s64) m * (z0 - v.z) + 0x800) >> 12);
    e1 = (s32) (((s64) s * (x0 - v.x) + 0x800) >> 12) + (s32) (((s64) c * (z0 - v.z) + 0x800) >> 12);
    e2 = (s32) (((s64) c * (x1 - v.x) + 0x800) >> 12) + (s32) (((s64) m * (z1 - v.z) + 0x800) >> 12);
    e3 = (s32) (((s64) s * (x1 - v.x) + 0x800) >> 12) + (s32) (((s64) c * (z1 - v.z) + 0x800) >> 12);
    if (e0 < 0 || e1 < 0 || e2 > 0 || e3 > 0) {
        return FALSE;
    }
    g0 = x0 - a1->x;
    g2 = x1 - a1->x;
    g3 = z1 - a1->z;
    g1 = z0 - a1->z;
    if ((s32) (((s64) c * g0 + 0x800) >> 12) + (s32) (((s64) m * g1 + 0x800) >> 12) <= 0x1000) {
        a3->x += (s32) (((s64) c * e0 + 0x800) >> 12);
        a3->z += (s32) (((s64) m * e0 + 0x800) >> 12);
    }
    if ((s32) (((s64) s * g0 + 0x800) >> 12) + (s32) (((s64) c * g1 + 0x800) >> 12) <= 0x1000) {
        a3->x += (s32) (((s64) s * e1 + 0x800) >> 12);
        a3->z += (s32) (((s64) c * e1 + 0x800) >> 12);
    }
    if ((s32) (((s64) c * g2 + 0x800) >> 12) + (s32) (((s64) m * g3 + 0x800) >> 12) >= -0x1000) {
        a3->x += (s32) (((s64) c * e2 + 0x800) >> 12);
        a3->z += (s32) (((s64) m * e2 + 0x800) >> 12);
    }
    if ((s32) (((s64) s * g2 + 0x800) >> 12) + (s32) (((s64) c * g3 + 0x800) >> 12) >= -0x1000) {
        a3->x += (s32) (((s64) s * e3 + 0x800) >> 12);
        a3->z += (s32) (((s64) c * e3 + 0x800) >> 12);
    }
    return TRUE;
}
