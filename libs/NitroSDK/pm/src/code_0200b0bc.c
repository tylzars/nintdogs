#include "code_0200b0bc.h"
#include "code_02067c84.h"

static inline s32 func_0200b634_inline3(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED_S64(a0, a1);
}

static inline s32 func_0200b634_inline(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2) {
    return MUL_FIXED12_ROUNDED_S64(a0->x, a2->x - a1->x) + MUL_FIXED12_ROUNDED_S64(a0->y, a2->y - a1->y) +
           MUL_FIXED12_ROUNDED_S64(a0->z, a2->z - a1->z);
}

static inline s32 func_0200b634_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    return a3 == 0 ? a0 + a1 + a2 : func_02067ca0(a0 + a1 + a2, a3);
}

void func_0200b634(void *a0, const void *a1, const void *a2, const void *a3, const void *a4) {
    Vec3 *v4 = a0;
    const Vec3 *v5 = a1;
    const Vec3 *v6 = a2;
    const Vec3 *v7 = a3;
    const Vec3 *v8 = a4;
    s32 v9;
    s32 v10;
    s32 v1;
    s32 v2;
    s32 v3;

    v9 = func_0200b634_inline(v8, v5, v6);
    if (v9 == 0) {
        *v4 = *v7;
        return;
    }
    v3 = MUL_FIXED12_ROUNDED_S64(v8->z, v7->z - v5->z);
    v1 = MUL_FIXED12_ROUNDED_S64(v8->x, v7->x - v5->x);
    v2 = MUL_FIXED12_ROUNDED_S64(v8->y, v7->y - v5->y);
    v10 = func_0200b634_inline2(v1, v2, v3, v9);
    v4->x = v5->x + func_0200b634_inline3(v6->x - v5->x, v10);
    v4->y = v5->y + func_0200b634_inline3(v6->y - v5->y, v10);
    v4->z = v5->z + func_0200b634_inline3(v6->z - v5->z, v10);
}

BOOL func_0200b4c0(const void *a0, const void *a1, const void *a2, const void *a3) {
    const Vec3 *v1 = a0;
    const Vec3 *v2 = a1;
    const Vec3 *v3 = a2;
    const Vec3 *v4 = a3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v5 = -(v2->z - v1->z);
    v6 = v2->x - v1->x;
    v7 = v3->x - v1->x;
    v8 = v3->z - v1->z;
    v9 = v4->x - v1->x;
    v10 = v4->z - v1->z;
    v11 = -(v4->z - v3->z);
    v12 = v4->x - v3->x;
    v13 = v1->x - v3->x;
    v14 = v1->z - v3->z;
    v15 = v2->x - v3->x;
    v16 = v2->z - v3->z;

    if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v5, v7) + MUL_FIXED12_ROUNDED_S64(v6, v8),
                                MUL_FIXED12_ROUNDED_S64(v5, v9) + MUL_FIXED12_ROUNDED_S64(v6, v10)) < 0) {
        if (MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(v11, v13) + MUL_FIXED12_ROUNDED_S64(v12, v14),
                                    MUL_FIXED12_ROUNDED_S64(v11, v15) + MUL_FIXED12_ROUNDED_S64(v12, v16)) < 0) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL func_0200b270(const void *a0, const void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    const Vec3 *v5 = a0;
    const Vec3 *v6 = a1;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;

    v7 = a4 >> 1;
    v8 = a5 >> 1;
    v9 = -a2;
    v16 = v5->x;
    v1 = MUL_FIXED12_ROUNDED_S64(a3, v7);
    v14 = v6->x;
    v2 = MUL_FIXED12_ROUNDED_S64(a2, v8);
    v17 = v5->z;
    v15 = v6->z;
    v3 = MUL_FIXED12_ROUNDED_S64(v9, v7);
    v4 = MUL_FIXED12_ROUNDED_S64(a3, v8);
    v11 = v14 - v1 - v2 - v16;
    v10 = v14 + v1;
    v10 = v10 + v2 - v16;
    v13 = v15 - v3 - v4 - v17;
    v12 = v15 + v3;
    v12 = v12 + v4 - v17;
    return MUL_FIXED12_ROUNDED_S64(a3, v10) + MUL_FIXED12_ROUNDED_S64(v9, v12) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, v10) + MUL_FIXED12_ROUNDED_S64(a3, v12) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v11) + MUL_FIXED12_ROUNDED_S64(v9, v13) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a2, v11) + MUL_FIXED12_ROUNDED_S64(a3, v13) <= 0;
}

BOOL func_0200b0bc(const void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    const Vec3 *v1 = a0;
    s32 v2 = a5 - v1->x;
    s32 v3 = a6 - v1->z;
    s32 v4 = a7 - v1->x;
    s32 v5 = a8 - v1->z;

    return MUL_FIXED12_ROUNDED_S64(a1, v2) + MUL_FIXED12_ROUNDED_S64(a2, v3) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v2) + MUL_FIXED12_ROUNDED_S64(a4, v3) >= 0 &&
           MUL_FIXED12_ROUNDED_S64(a1, v4) + MUL_FIXED12_ROUNDED_S64(a2, v5) <= 0 &&
           MUL_FIXED12_ROUNDED_S64(a3, v4) + MUL_FIXED12_ROUNDED_S64(a4, v5) <= 0;
}
