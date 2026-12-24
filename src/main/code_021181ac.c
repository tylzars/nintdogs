#include "main/code_021181ac.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02067ef8.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"

static inline s32 func_021181ac_inline(Vec3 *a0) {
    if (a0->x > 40) {
        return 1;
    }
    if (a0->x < -40) {
        return 1;
    }
    if (a0->y > 40) {
        return 1;
    }
    if (a0->y < -40) {
        return 1;
    }
    if (a0->z > 40) {
        return 1;
    }
    if (a0->z < -40) {
        return 1;
    }
    return 0;
}

static inline s32 func_021181ac_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

static inline s32 func_021181ac_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_021181ac_inline4(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_021181ac_inline5(Vec3 *a0, Vec3 *a1, s32 a2) {
    a0->x = func_021181ac_inline3(a1->x, a2);
    a0->y = func_021181ac_inline3(a1->y, a2);
    a0->z = func_021181ac_inline3(a1->z, a2);
}

static inline void func_021181ac_inline6(s32 *a0, s32 a1) {
    if (*a0 < a1) {
        *a0 = a1;
    }
}

static inline void func_021181ac_inline7(s32 *a0, s32 a1) {
    if (*a0 > a1) {
        *a0 = a1;
    }
}

static inline void func_021181ac_inline8(s32 *a0, s32 a1, s32 a2) {
    if (a1 == 1 || a1 == 3) {
        func_021181ac_inline6(a0, -a2);
    } else {
        func_021181ac_inline7(a0, a2);
    }
}

static inline void func_021181ac_inline9(s32 *a0, s32 a1, s32 a2) {
    func_021181ac_inline6(a0, a1);
    func_021181ac_inline7(a0, a2);
}

// non-matching: frame, regs, order: ldr r1, [r7, #212] at +0x1b8 vs ldr r2, [r7, #204]; str r1, [sp, #24] at +0x1c0 vs
// ldr r0, [r7, #220]; asr r1, r2, #1 at +0x398 vs asr r2, r2, #1 at +0x388; rsb r2, r1 at +0x41c vs rsb r1, r2 at
// +0x418; 68 words differ (first +0x1b8)
void func_021181ac(struct Unk021181acC *a0, MtxFx43 *a1) {
    struct Unk021181acB *v1;
    struct Unk021181ac *v2;
    s32 v3;
    MtxFx43 *v4;
    s32 v5;
    s32 i;
    MtxFx43 b0;
    Vec3 b1;
    Vec3 b2;
    Vec3 b3;
    Vec3 b4;
    Vec3 b5;
    Vec3 b6;
    Vec3 b7;
    Vec3 b8;
    Vec3 b9;

    v1 = (struct Unk021181acB *) data_027c0b64;
    v2 = v1->mUnk_214;
    for (i = 0; i < 6; i++) {
        if (a0->mUnk_00[1] == v2->mUnk_04[i]) {
            v3 = i;
        }
    }
    if (data_021317fc[v3] == 0) {
        return;
    }
    v4 = &v2->mUnk_34[v3];
    if (v2->mUnk_1c[v3] == 0) {
        *v4 = *a1;
        v2->mUnk_1c[v3] = 1;
        func_021181ac_inline4(&b1, v4->mRows[3].x, v4->mRows[3].y, v4->mRows[3].z);
        func_01ff8058((struct Unk0206ab00 *) &b1, (struct Unk01ff8058 *) &v1->mUnk_c8, (struct Unk01ff8058B *) &b1);
        VEC_Add(&b1, &v1->mUnk_bc, &v2->mUnk_154[v3]);
        func_021181ac_inline4(&b2, a1->mRows[0].x, a1->mRows[0].y, a1->mRows[0].z);
        func_01ff8058((struct Unk0206ab00 *) &b2, (struct Unk01ff8058 *) &v1->mUnk_c8, (struct Unk01ff8058B *) &b2);
        func_021181ac_inline5(&v2->mUnk_19c[v3], &b2, v2->mUnk_1e4[v3]);
        return;
    }
    func_021181ac_inline4(&b1, a1->mRows[3].x, a1->mRows[3].y, a1->mRows[3].z);
    func_01ff8058((struct Unk0206ab00 *) &b1, (struct Unk01ff8058 *) &v1->mUnk_c8, (struct Unk01ff8058B *) &b1);
    VEC_Add(&b1, &v1->mUnk_bc, &b1);
    b0.mAxes.mElements[0] = v1->mUnk_c8.mAxes.mElements[0];
    b0.mAxes.mElements[1] = v1->mUnk_c8.mAxes.mElements[3];
    b0.mAxes.mElements[2] = v1->mUnk_c8.mAxes.mElements[6];
    b0.mAxes.mElements[3] = v1->mUnk_c8.mAxes.mElements[1];
    b0.mAxes.mElements[4] = v1->mUnk_c8.mAxes.mElements[4];
    b0.mAxes.mElements[5] = v1->mUnk_c8.mAxes.mElements[7];
    b0.mAxes.mElements[6] = v1->mUnk_c8.mAxes.mElements[2];
    b0.mAxes.mElements[7] = v1->mUnk_c8.mAxes.mElements[5];
    b0.mAxes.mElements[8] = v1->mUnk_c8.mAxes.mElements[8];
    b0.mRows[3].x = 0;
    b0.mRows[3].y = 0;
    b0.mRows[3].z = 0;
    func_021181ac_inline4(&b4, v4->mRows[1].x, v4->mRows[1].y, v4->mRows[1].z);
    func_021181ac_inline4(&b5, v4->mRows[2].x, v4->mRows[2].y, v4->mRows[2].z);
    VEC_Subtract(&b1, &v2->mUnk_154[v3], &b9);
    VEC_Add(&b9, &v2->mUnk_19c[v3], &b8);
    v2->mUnk_154[v3] = b1;
    if (v3 != 5) {
        b8.y -= v2->mUnk_1e4[v3] >> 3;
    }
    if (v1->mUnk_90 == 1 && v3 != 5) {
        v5 = b1.y + b8.y;
        if (v5 < 0) {
            v5 = -v5;
            b8.y += v5;
            if (func_021181ac_inline2(b8.x) < 41) {
                b8.x = 41;
            } else if (b8.x > 0) {
                b8.x += v5;
            } else {
                b8.x -= v5;
            }
            if (func_021181ac_inline2(b8.z) < 41) {
                b8.z = 41;
            } else if (b8.z > 0) {
                b8.z += v5;
            } else {
                b8.z -= v5;
            }
        }
    }
    func_01ff8058((struct Unk0206ab00 *) &b8, (struct Unk01ff8058 *) &b0, (struct Unk01ff8058B *) &b3);
    if (v3 >= 1 && v3 <= 4) {
        v5 = v2->mUnk_1e4[v3];
        func_021181ac_inline7(&b3.y, v5 >> 3);
        func_021181ac_inline8(&b3.x, v3, v5 >> 1);
        func_021181ac_inline4(&b7, a1->mRows[1].x, a1->mRows[1].y, a1->mRows[1].z);
        b7.x >>= 4;
        b7.y >>= 4;
        b7.z >>= 4;
        VEC_Add(&b4, &b7, &b4);
    }
    if (v3 == 5) {
        v5 = v2->mUnk_1e4[v3];
        func_021181ac_inline6(&b3.y, -v5);
        func_021181ac_inline6(&b3.y, 0);
        func_021181ac_inline9(&b3.x, -v5, v5);
        func_021181ac_inline6(&b3.z, 0x802);
        func_021181ac_inline6(&b4.y, 0x802);
        func_021181ac_inline4(&b6, a1->mRows[0].x, a1->mRows[0].y, a1->mRows[0].z);
        func_021181ac_inline5(&b6, &b6, v2->mUnk_1e4[v3] >> 4);
        func_021181ac_inline4(&b7, a1->mRows[1].x, a1->mRows[1].y, a1->mRows[1].z);
        func_021181ac_inline5(&b7, &b7, v2->mUnk_1e4[v3] >> 4);
        VEC_Add(&b3, &b6, &b3);
        VEC_Add(&b4, &b7, &b4);
    }
    if (func_021181ac_inline(&b3)) {
        VEC_Normalize(&b3, &b3);
    } else {
        func_021181ac_inline4(&b3, v4->mRows[0].x, v4->mRows[0].y, v4->mRows[0].z);
    }
    VEC_CrossProduct(&b3, &b4, &b5);
    if (b5.x == 0 && b5.y == 0 && b5.z == 0) {
        VEC_CrossProduct(&b3, &b5, &b4);
        b4.x = -b4.x;
        b4.y = -b4.y;
        b4.z = -b4.z;
        if (b4.x == 0 && b4.y == 0 && b4.z == 0) {
            func_021181ac_inline4(&b4, v4->mRows[1].x, v4->mRows[1].y, v4->mRows[1].z);
        } else {
            VEC_Normalize(&b4, &b4);
        }
        VEC_CrossProduct(&b3, &b4, &b5);
        if (b5.x == 0 && b5.y == 0 && b5.z == 0) {
            func_021181ac_inline4(&b5, v4->mRows[2].x, v4->mRows[2].y, v4->mRows[2].z);
        }
    } else {
        VEC_Normalize(&b5, &b5);
        VEC_CrossProduct(&b5, &b3, &b4);
        if (b4.x == 0 && b4.y == 0 && b4.z == 0) {
            func_021181ac_inline4(&b4, v4->mRows[1].x, v4->mRows[1].y, v4->mRows[1].z);
        }
    }
    a1->mRows[0].x = b3.x;
    a1->mRows[0].y = b3.y;
    a1->mRows[0].z = b3.z;
    a1->mRows[1].x = b4.x;
    a1->mRows[1].y = b4.y;
    a1->mRows[1].z = b4.z;
    a1->mRows[2].x = b5.x;
    a1->mRows[2].y = b5.y;
    a1->mRows[2].z = b5.z;
    *v4 = *a1;
    func_021181ac_inline4(&b3, v4->mRows[0].x, v4->mRows[0].y, v4->mRows[0].z);
    func_01ff8058((struct Unk0206ab00 *) &b3, (struct Unk01ff8058 *) &v1->mUnk_c8, (struct Unk01ff8058B *) &b8);
    func_021181ac_inline5(&v2->mUnk_19c[v3], &b8, v2->mUnk_1e4[v3]);
}
