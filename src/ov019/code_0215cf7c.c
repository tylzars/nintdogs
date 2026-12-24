#include "ov019/code_0215cf7c.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "matrix_4x3_basic_2.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215ecf4.h"

static inline s32 func_ov019_0215cf7c_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_ov019_0215cf7c_inline2(Vec3 *a0, s32 a1) {
    a0->x = func_ov019_0215cf7c_inline(a0->x, a1);
    a0->y = func_ov019_0215cf7c_inline(a0->y, a1);
    a0->z = func_ov019_0215cf7c_inline(a0->z, a1);
}

static inline struct Unkov019_0215b1dc *func_ov019_0215cf7c_inline3(s16 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return NULL;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline void func_ov019_0215cf7c_inline4(struct Unkov019_0215b1dc *a0, const Vec3 *a1) {
    if (a0) {
        *(Vec3 *) &a0->mUnk_3c = *a1;
    }
}

static inline void func_ov019_0215cf7c_inline5(struct Unkov019_0215b1dc *a0, const MtxFx43 *a1) {
    if (a0) {
        a0->mUnk_48 = *a1;
    }
}

static inline void func_ov019_0215cf7c_inline6(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

// non-matching: regs: at +0x1c, +0x54, +0x60: r3 vs r5; at +0x20, +0x2c, +0x4c: r5 vs r4; at +0x3c, +0x44: r4 vs r3
void func_ov019_0215cf7c(struct Unkov019_0215ad78 *a0) {
    s16 v0;
    void *v1;
    s16 i;
    s16 j;
    Vec3 c0;
    Vec3 c1;
    s32 v3;
    Vec3 c2;
    Vec3 c3;
    s32 v4;
    Vec3 b1;
    Vec3 b5;
    Vec3 b4;
    Vec3 b3;
    Vec3 b2;
    MtxFx43 b6;
    Vec3 b0[8];

    v0 = 0;
    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    for (i = 0; i < 8; i++) {
        ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_90[i] = ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i];
    }
    if (v1) {
        func_ov019_0215ab28((struct Unkov019_0215ab28 *) v1, (struct Unkov019_0215ab28B *) a0->mUnk_ac);
        ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[0] = ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_00;
        func_ov019_0215cf7c_inline6(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_18, 0, 0, 0);
        v0 = 1;
    }
    ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_0c = ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_00;
    func_ov019_0215cf7c_inline2(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_0c, 0x802);
    ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_0c.z = -0xa000;
    ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[7] = ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_0c;
    func_ov019_0215cf7c_inline6(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_24, 0, 0, 0);
    for (j = v0; j < 7; j++) {
        func_ov019_0215cf7c_inline2(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j], 0xff8);
        ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].y -= 0x40;
        VEC_Add(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[j], &((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j],
                &((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[j]);
        if (((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[j].y < 0) {
            ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[j].y = 0;
            if (((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].y < 0) {
                ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].y = 0;
            }
            ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].x =
                func_ov019_0215cf7c_inline(((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].x, 0xf00);
            ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].z =
                func_ov019_0215cf7c_inline(((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[j].z, 0xf00);
        }
    }
    for (i = 0; i < 8; i++) {
        b0[i] = ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i];
    }
    for (i = v0; i < 7; i++) {
        if (i > 0) {
            c0 = b0[i - 1];
            VEC_Subtract(&b0[i], &c0, &c1);
            v3 = VEC_Mag(&c1);
            if (v3 > 0x267a) {
                s32 v5;

                v5 = func_01ff8958(0x267a, v3);
                c1.x = func_ov019_0215cf7c_inline(c1.x, v5);
                c1.y = func_ov019_0215cf7c_inline(c1.y, v5);
                c1.z = func_ov019_0215cf7c_inline(c1.z, v5);
                VEC_Add(&c0, &c1, &b0[i]);
            }
        }
    }
    for (i = 6; i >= v0; i--) {
        if (i < 7) {
            c2 = b0[i + 1];
            VEC_Subtract(&b0[i], &c2, &c3);
            v4 = VEC_Mag(&c3);
            if (v4 > 0x267a) {
                s32 v5;

                v5 = func_01ff8958(0x267a, v4);
                c3.x = func_ov019_0215cf7c_inline(c3.x, v5);
                c3.y = func_ov019_0215cf7c_inline(c3.y, v5);
                c3.z = func_ov019_0215cf7c_inline(c3.z, v5);
                VEC_Add(&c2, &c3, &b0[i]);
            }
        }
    }
    for (i = v0; i < 7; i++) {
        VEC_Subtract(&b0[i], &((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i], &b1);
        func_ov019_0215cf7c_inline2(&b1, 0x668);
        VEC_Add(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[i], &b1,
                &((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_f0[i]);
        ((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i] = b0[i];
    }
    for (i = 0; i < 7; i++) {
        struct Unkov019_0215b1dc *v2;

        v2 = func_ov019_0215cf7c_inline3(a0->mUnk_1c + i);
        if (v2) {
            VEC_Add(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i + 1],
                    &((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i], &b2);
            func_ov019_0215cf7c_inline2(&b2, 0x800);
            VEC_Subtract(&((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i + 1],
                         &((struct Unk0215cf7cB *) a0->mUnk_ac)->mUnk_30[i], &b3);
            if (b3.x == 0 && b3.z == 0) {
                func_ov019_0215cf7c_inline6(&b4, 0x1000, 0, 0);
            } else {
                func_ov019_0215cf7c_inline6(&b4, 0, 0x1000, 0);
            }
            VEC_CrossProduct(&b4, &b3, &b5);
            VEC_CrossProduct(&b3, &b5, &b4);
            func_01ff89d0(&b5);
            func_01ff89d0(&b4);
            func_01ff89d0(&b3);
            b6.mRows[0].x = b5.x;
            b6.mRows[0].y = b5.y;
            b6.mRows[0].z = b5.z;
            b6.mRows[1].x = b4.x;
            b6.mRows[1].y = b4.y;
            b6.mRows[1].z = b4.z;
            b6.mRows[2].x = b3.x;
            b6.mRows[2].y = b3.y;
            b6.mRows[2].z = b3.z;
            func_ov019_0215cf7c_inline4(v2, &b2);
            func_ov019_0215cf7c_inline5(v2, &b6);
        }
    }
}
