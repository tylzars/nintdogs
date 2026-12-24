#include "code_0200b0bc.h"
#include "code_02067c84.h"

static inline s32 func_0200b634_inline(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    return MUL_FIXED12_ROUNDED_S64(a0->x, a2->x - a1->x) + MUL_FIXED12_ROUNDED_S64(a0->y, a2->y - a1->y) +
           MUL_FIXED12_ROUNDED_S64(a0->z, a2->z - a1->z);
}

static inline s32 func_0200b634_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a3 == 0 ? a0 + a1 + a2 : func_02067ca0(a0 + a1 + a2, a3);
}

// non-matching: frame, regs, order: str r1, [sp, #64] at +0x18 vs str r1, [sp]; lr vs ip at +0x174; 31 words differ
// (first +0x18)
void func_0200b634(void *a0, const void *a1, const void *a2, const void *a3, const void *a4) {
    Vec3 *p0 = a0;
    const Vec3 *p1 = a1;
    const Vec3 *p2 = a2;
    const Vec3 *p3 = a3;
    const Vec3 *p4 = a4;
    s32 d;
    s32 t;

    d = func_0200b634_inline(p4, p1, p2);
    if (d == 0) {
        *p0 = *p3;
        return;
    }
    t = func_0200b634_inline2(MUL_FIXED12_ROUNDED_S64(p4->x, p3->x - p1->x),
                              MUL_FIXED12_ROUNDED_S64(p4->y, p3->y - p1->y),
                              MUL_FIXED12_ROUNDED_S64(p4->z, p3->z - p1->z), d);
    p0->x = p1->x + MUL_FIXED12_ROUNDED_S64(t, p2->x - p1->x);
    p0->y = p1->y + MUL_FIXED12_ROUNDED_S64(t, p2->y - p1->y);
    p0->z = p1->z + MUL_FIXED12_ROUNDED_S64(t, p2->z - p1->z);
}

static inline s32 func_0200b4c0_inline(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    return MUL_FIXED12_ROUNDED_S64(a0->z - a1->z, a2->x - a0->x) +
           MUL_FIXED12_ROUNDED_S64(a1->x - a0->x, a2->z - a0->z);
}

// non-matching: size, frame: sub sp #28 vs #12; ldr r4 at +0xc vs ldr lr; 32 bytes larger
BOOL func_0200b4c0(const void *a0, const void *a1, const void *a2, const void *a3) {
    const Vec3 *p0 = a0;
    const Vec3 *p1 = a1;
    const Vec3 *p2 = a2;
    const Vec3 *p3 = a3;

    if (MUL_FIXED12_ROUNDED_S64(func_0200b4c0_inline(p0, p1, p2), func_0200b4c0_inline(p0, p1, p3)) < 0) {
        if (MUL_FIXED12_ROUNDED_S64(func_0200b4c0_inline(p2, p3, p0), func_0200b4c0_inline(p2, p3, p1)) < 0) {
            return TRUE;
        }
    }
    return FALSE;
}

// non-matching: regs, sched: mov lr at +0xc vs ldr r4; asr r6 at +0x10 vs asr r7; mov lr at +0xc vs mov r5 at +0xb0
BOOL func_0200b270(const void *a0, const void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    const Vec3 *p0 = a0;
    const Vec3 *p1 = a1;
    s32 h1;
    s32 h2;
    s32 m;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 x0;
    s32 x1;
    s32 z0;
    s32 z1;

    h1 = a4 >> 1;
    h2 = a5 >> 1;
    m = -a2;
    v1 = MUL_FIXED12_ROUNDED_S64(a3, h1);
    v2 = MUL_FIXED12_ROUNDED_S64(a2, h2);
    v3 = MUL_FIXED12_ROUNDED_S64(m, h1);
    v4 = MUL_FIXED12_ROUNDED_S64(a3, h2);
    x0 = p1->x + v1 + v2 - p0->x;
    x1 = p1->x - v1 - v2 - p0->x;
    z0 = p1->z + v3 + v4 - p0->z;
    z1 = p1->z - v3 - v4 - p0->z;
    return MUL_FIXED12_ROUNDED_S64(a3, x0) + MUL_FIXED12_ROUNDED_S64(m, z0) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, x0) + MUL_FIXED12_ROUNDED_S64(a3, z0) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, x1) + MUL_FIXED12_ROUNDED_S64(m, z1) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, x1) + MUL_FIXED12_ROUNDED_S64(a3, z1) <= 0;
}

BOOL func_0200b0bc(const void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    const Vec3 *p0 = a0;
    s32 x0 = a5 - p0->x;
    s32 z0 = a6 - p0->z;
    s32 x1 = a7 - p0->x;
    s32 z1 = a8 - p0->z;

    return MUL_FIXED12_ROUNDED_S64(a1, x0) + MUL_FIXED12_ROUNDED_S64(a2, z0) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, x0) + MUL_FIXED12_ROUNDED_S64(a4, z0) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a1, x1) + MUL_FIXED12_ROUNDED_S64(a2, z1) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, x1) + MUL_FIXED12_ROUNDED_S64(a4, z1) <= 0;
}
