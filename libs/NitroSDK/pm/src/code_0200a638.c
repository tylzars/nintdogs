#include "code_0200a638.h"
#include "code_02006724.h"
#include "code_0200b0bc.h"
#include "code_020681f8.h"

static inline void func_0200a638_inline(s32 a0, s32 a1, s32 a2, s32 a3, s32 *a4, s32 *a5) {
    *a4 = MUL_FIXED12_ROUNDED_S64(a2, a0) + MUL_FIXED12_ROUNDED_S64(-a3, a1);
    *a5 = MUL_FIXED12_ROUNDED_S64(a3, a0) + MUL_FIXED12_ROUNDED_S64(a2, a1);
}

BOOL func_0200a638(const Vec3 *a0, const Vec3 *a1, s32 a2, Vec3 *a3, const Vec3 *a4, u16 a5, s32 a6, s32 a7, s32 a8) {
    BOOL v8 = FALSE;
    Vec3 b1;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v7;
    s32 v5;
    s32 v6;

    VEC_Add(a0, a3, &b1);
    if (b1.y - a2 - a4->y > a6) {
        return FALSE;
    }
    v9 = (a5 >> 4) * 2;
    v10 = ((s16 *) data_02124e64)[v9 + 1];
    v9 = ((s16 *) data_02124e64)[v9];
    if (!func_0200b270(a1, a4, v9, v10, a7, a8)) {
        return FALSE;
    }
    v12 = (a7 >> 1) - a2;
    v13 = (a8 >> 1) - a2;
    v11 = -v9;
    v1 = MUL_FIXED12_ROUNDED_S64(v10, v12);
    v5 = a4->x;
    v2 = MUL_FIXED12_ROUNDED_S64(v9, v13);
    v14 = v5 + v1;
    v15 = v5 - v1;
    v7 = b1.z;
    v3 = MUL_FIXED12_ROUNDED_S64(v11, v12);
    v6 = a4->z;
    v16 = v6 + v3 + MUL_FIXED12_ROUNDED_S64(v10, v13);
    v17 = v6 - v3 - MUL_FIXED12_ROUNDED_S64(v10, v13);
    func_0200a638_inline(v14 + v2 - b1.x, v16 - v7, v10, v9, &v18, &v19);
    func_0200a638_inline(v15 - v2 - b1.x, v17 - v7, v10, v9, &v20, &v21);
    if (v18 < 0) {
        v8 = TRUE;
        a3->x += MUL_FIXED12_ROUNDED_S64(v10, v18);
        a3->z += MUL_FIXED12_ROUNDED_S64(v11, v18);
    }
    if (v19 < 0) {
        a3->x += MUL_FIXED12_ROUNDED_S64(v9, v19);
        a3->z += MUL_FIXED12_ROUNDED_S64(v10, v19);
        v8 = TRUE;
    }
    if (v20 > 0) {
        a3->x += MUL_FIXED12_ROUNDED_S64(v10, v20);
        a3->z += MUL_FIXED12_ROUNDED_S64(v11, v20);
        v8 = TRUE;
    }
    if (v21 > 0) {
        a3->x += MUL_FIXED12_ROUNDED_S64(v9, v21);
        a3->z += MUL_FIXED12_ROUNDED_S64(v10, v21);
        v8 = TRUE;
    }
    return v8;
}
