#include "code_0200a638.h"
#include "code_02006724.h"
#include "code_0200b0bc.h"
#include "code_020681f8.h"

// non-matching: size, frame: sub sp #52 vs #48; push with fp vs without fp; mov r9, r1 at +0x10 vs mov r8, r1; 16 bytes
// smaller
BOOL func_0200a638(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    BOOL r = FALSE;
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

    VEC_Add(a0, a3, &v);
    if (v.y - a2 - a4->y > a6) {
        return FALSE;
    }
    s = ((s16 *) data_02124e64)[(a5 >> 4) * 2];
    c = ((s16 *) data_02124e64)[(a5 >> 4) * 2 + 1];
    if (!func_0200b270(a1, a4, s, c, a7, a8)) {
        return FALSE;
    }
    h1 = (a7 >> 1) - a2;
    h2 = (a8 >> 1) - a2;
    m = -s;
    v1 = MUL_FIXED12_ROUNDED_S64(c, h1);
    v2 = MUL_FIXED12_ROUNDED_S64(s, h2);
    v3 = MUL_FIXED12_ROUNDED_S64(m, h1);
    v4 = MUL_FIXED12_ROUNDED_S64(c, h2);
    x0 = a4->x + v1 + v2;
    x1 = a4->x - v1 - v2;
    z0 = a4->z + v3 + v4;
    z1 = a4->z - v3 - v4;
    e0 = MUL_FIXED12_ROUNDED_S64(c, x0 - v.x) + MUL_FIXED12_ROUNDED_S64(m, z0 - v.z);
    e1 = MUL_FIXED12_ROUNDED_S64(s, x0 - v.x) + MUL_FIXED12_ROUNDED_S64(c, z0 - v.z);
    e2 = MUL_FIXED12_ROUNDED_S64(c, x1 - v.x) + MUL_FIXED12_ROUNDED_S64(m, z1 - v.z);
    e3 = MUL_FIXED12_ROUNDED_S64(s, x1 - v.x) + MUL_FIXED12_ROUNDED_S64(c, z1 - v.z);
    if (e0 < 0) {
        r = TRUE;
        a3->x += MUL_FIXED12_ROUNDED_S64(c, e0);
        a3->z += MUL_FIXED12_ROUNDED_S64(m, e0);
    }
    if (e1 < 0) {
        a3->x += MUL_FIXED12_ROUNDED_S64(s, e1);
        r = TRUE;
        a3->z += MUL_FIXED12_ROUNDED_S64(c, e1);
    }
    if (e2 > 0) {
        a3->x += MUL_FIXED12_ROUNDED_S64(c, e2);
        a3->z += MUL_FIXED12_ROUNDED_S64(m, e2);
        r = TRUE;
    }
    if (e3 > 0) {
        a3->x += MUL_FIXED12_ROUNDED_S64(s, e3);
        a3->z += MUL_FIXED12_ROUNDED_S64(c, e3);
        r = TRUE;
    }
    return r;
}
