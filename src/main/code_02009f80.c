#include "main/code_02009f80.h"
#include "code_02041bfc.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"

static inline void func_02009f80_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_02009f80_inline2(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_02009f80_inline3(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3) {
    func_01ff832c((struct Unkov003_0218927cY *) a0, (struct Unk0206ab00 *) a1, (struct Unk020285d8B *) a2,
                  (struct Unk020285d8B *) a3);
}

// non-matching: size, frame: 40 bytes smaller (0x690 vs 0x6b8); mov r8, r2 at +0xc vs mov r7, r2; r4 vs str [sp, #4] at
// +0x1f0; smull r0, ip at +0x2dc vs umull lr, ip at +0x308
s32 func_02009f80(Vec3 *a0, Vec3 *a1, s32 a2, Vec3 *a3, struct Unkov006_02161328 *a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;
    Vec3 v7;
    Vec3 v8;
    Vec3 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    VEC_Add(a0, a3, &v1);
    v10 = a2 + (a6 >> 1);
    v11 = a2 + (a7 >> 1);
    func_02009f80_inline(&v2, a4->mUnk_00.mUnk_24, a4->mUnk_00.mUnk_28, a4->mUnk_00.mUnk_2c);
    func_02009f80_inline(&v3, a4->mUnk_00.mUnk_00, a4->mUnk_00.mUnk_04, a4->mUnk_00.mUnk_08);
    func_02009f80_inline(&v4, a4->mUnk_00.mUnk_0c.x, a4->mUnk_00.mUnk_0c.y, a4->mUnk_00.mUnk_0c.z);
    func_02009f80_inline(&v5, a4->mUnk_00.mUnk_18, a4->mUnk_00.mUnk_1c, a4->mUnk_00.mUnk_20);
    func_02009f80_inline3(v10, &v3, &v2, &v6);
    func_02009f80_inline3(v11, &v5, &v6, &v6);
    func_02009f80_inline3(-v10, &v3, &v2, &v7);
    func_02009f80_inline3(-v11, &v5, &v7, &v7);
    v18 = v6.x - v1.x;
    v19 = v6.z - v1.z;
    v20 = v7.x - v1.x;
    v21 = v7.z - v1.z;
    v12 = func_02009f80_inline2(v3.x, v18) + func_02009f80_inline2(v3.z, v19);
    v13 = func_02009f80_inline2(v5.x, v18) + func_02009f80_inline2(v5.z, v19);
    v14 = func_02009f80_inline2(v3.x, v20) + func_02009f80_inline2(v3.z, v21);
    v15 = func_02009f80_inline2(v5.x, v20) + func_02009f80_inline2(v5.z, v21);
    if (v12 >= 0 && v13 >= 0 && v14 <= 0 && v15 <= 0) {
        VEC_Subtract(&v1, &v2, &v8);
        VEC_Subtract(a1, &v2, &v9);
        v16 = a5 + a2 - VEC_DotProduct(&v8, &v4);
        v17 = a5 + a2 - VEC_DotProduct(&v9, &v4);
        v16 = func_02009f80_inline2(v4.y, v16);
        v17 = func_02009f80_inline2(v4.y, v17);
        if (v16 > 0) {
            if ((a8 != 0 && v16 < 0xc00) || v17 <= 0xc00) {
                a3->y += v16;
                return 1;
            }
            if (func_02009f80_inline2(v4.x, v5.x) + func_02009f80_inline2(v4.z, v5.z) <= 0 && v16 >= a5 + a2 * 2) {
                return 0;
            }
            v18 = v6.x - a1->x;
            v19 = v6.z - a1->z;
            v20 = v7.x - a1->x;
            v21 = v7.z - a1->z;
            if (func_02009f80_inline2(v3.x, v18) + func_02009f80_inline2(v3.z, v19) <= 0x1000) {
                a3->x += func_02009f80_inline2(v3.x, v12);
                a3->z += func_02009f80_inline2(v3.z, v12);
            }
            if (func_02009f80_inline2(v5.x, v18) + func_02009f80_inline2(v5.z, v19) <= 0x1000) {
                a3->x += func_02009f80_inline2(v5.x, v13);
                a3->z += func_02009f80_inline2(v5.z, v13);
            }
            if (func_02009f80_inline2(v3.x, v20) + func_02009f80_inline2(v3.z, v21) >= -0x1000) {
                a3->x += func_02009f80_inline2(v3.x, v14);
                a3->z += func_02009f80_inline2(v3.z, v14);
            }
            if (func_02009f80_inline2(v5.x, v20) + func_02009f80_inline2(v5.z, v21) >= -0x1000) {
                a3->x += func_02009f80_inline2(v5.x, v15);
                a3->z += func_02009f80_inline2(v5.z, v15);
            }
            return 2;
        }
    }
    return 0;
}
