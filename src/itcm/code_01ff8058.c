#include "itcm/code_01ff8058.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02026bfc.h"
#include "code_02028490.h"
#include "code_02038ce8.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020a7924.h"
#include "code_020aa73c.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8aa0.h"
#include "main/code_0203ec80.h"

// non-matching: regs: 12 words differ (first +0xc)
void func_01ff8a30(s32 a0, struct Unk0206ccdc *a1) {
    struct Unk02027418 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_027c0b64;
    if (v1->mUnk_99 == 0) {
        v2 = a1->mUnk_00.mUnk_2c;
        v3 = a1->mUnk_00.mUnk_28;
        v4 = a1->mUnk_00.mUnk_24;
        func_01ff9184((struct Unk01ff9184 *) v1, a1, 2);
        a1->mUnk_00.mUnk_24 = v4;
        a1->mUnk_00.mUnk_28 = v3;
        a1->mUnk_00.mUnk_2c = v2;
    }
    if (func_02027418(v1) != 2) {
        return;
    }
    func_01ff8894(a1, (struct Unk01ff8894 *) v1->mUnk_1e0, (struct Unk01ff8894B *) v1->mUnk_360);
}

static inline s32 func_01ff89d0_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= *(s64 *) &data_02124d24) {
        return func_02006a20(a0, a0);
    }
    return 0;
}

s32 func_01ff89d0(Vec3 *a0) {
    return func_01ff89d0_inline(a0) != 0;
}

void func_01ff8980(struct Unk01ff8980 *a0) {
    s32 v1;
    struct Unk02124e64 *v2;

    v1 = FX_Atan2Idx(a0->mUnk_00, a0->mUnk_08) >> 4 << 1;
    v2 = data_02124e64;
    a0->mUnk_00 = v2->mUnk_00[v1];
    a0->mUnk_04 = 0;
    a0->mUnk_08 = v2->mUnk_00[v1 + 1];
}

s32 func_01ff8958(s32 a0, s32 a1) {
    if (a1 == 0) {
        return a0;
    }
    return func_02067ca0(a0, a1);
}

s32 func_01ff8930(s32 a0) {
    if (a0 == 0) {
        return a0;
    }
    return func_02067c84(a0);
}

// non-matching: order: 11 words differ (first +0x4)
void func_01ff8894(struct Unk0206ccdc *a0, struct Unk01ff8894 *a1, struct Unk01ff8894B *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = a0->mUnk_00.mUnk_28;
    v2 = a0->mUnk_00.mUnk_24;
    v3 = a1->mUnk_0c;
    v4 = a0->mUnk_00.mUnk_2c;
    v5 = a1->mUnk_00;
    v6 = a1->mUnk_18;
    a2->mUnk_00 = a1->mUnk_24 + (s32) ((((s64) v1 * v3 + (s64) v2 * v5) + (s64) v4 * v6) >> 12);
    v7 = a1->mUnk_10;
    v8 = a1->mUnk_04;
    v9 = a1->mUnk_1c;
    a2->mUnk_04 = a1->mUnk_28 + (s32) ((((s64) v1 * v7 + (s64) v2 * v8) + (s64) v4 * v9) >> 12);
    v10 = a1->mUnk_14;
    v11 = a1->mUnk_08;
    v12 = a1->mUnk_20;
    a2->mUnk_08 = a1->mUnk_2c + (s32) ((((s64) v1 * v10 + (s64) v2 * v11) + (s64) v4 * v12) >> 12);
}

// non-matching: size, frame: 88 bytes larger (0x230 vs 0x1d8); 125 words differ (first +0x0)
void func_01ff86bc(void *a0, void *a1, void *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s64 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    s64 v13;
    s64 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v21;
    s32 v22;
    s64 v23;
    s32 v24;
    s32 v25;
    s64 v26;
    void *v27;
    s32 v28;
    s32 v29;
    s64 v30;
    s64 v31;
    s32 v32;
    s64 v33;
    void *v34;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = *(s32 *) ((u8 *) a0);
    v2 = *(s32 *) ((u8 *) a1) - v1;
    v3 = (s64) v2 * a3;
    v4 = v1 + ((u32) ((s32) v3 + 0x800) >> 0xc | (s32) ((v3 + 0x800) >> 32) << 0x14);
    *(s32 *) ((u8 *) b0) = v4;
    v5 = *(s32 *) ((u8 *) a0 + 4);
    v6 = *(s32 *) ((u8 *) &data_02124d24);
    v7 = *(s32 *) ((u8 *) a1 + 4) - v5;
    v8 = (s64) v7 * a3;
    v9 = v5 + ((u32) ((s32) v8 + 0x800) >> 0xc | (s32) ((v8 + 0x800) >> 32) << 0x14);
    *(s32 *) ((u8 *) b0 + 4) = v9;
    v10 = *(s32 *) ((u8 *) a0 + 8);
    v11 = *(s32 *) ((u8 *) a1 + 8) - v10;
    v12 = (s64) v9 * v9;
    v13 = (((s64) (s32) (v12 >> 32) << 32 | (u32) (s32) v12) + (s64) v4 * v4);
    v14 = (s64) v11 * a3;
    v15 = v10 + ((u32) ((s32) v14 + 0x800) >> 0xc | (s32) ((v14 + 0x800) >> 32) << 0x14);
    *(s32 *) ((u8 *) b0 + 8) = v15;
    v16 = *(s32 *) ((u8 *) a0 + 0xc);
    v17 = (((s64) (s32) (v13 >> 32) << 32 | (u32) (s32) v13) + (s64) v15 * v15);
    v18 = *(s32 *) ((u8 *) &data_02124d24 + 4);
    v19 = *(s32 *) ((u8 *) a1 + 0xc) - v16;
    v20 = (s64) v19 * a3;
    *(s32 *) ((u8 *) b12) = v16 + ((u32) ((s32) v20 + 0x800) >> 0xc | (s32) ((v20 + 0x800) >> 32) << 0x14);
    v21 = *(s32 *) ((u8 *) a0 + 0x10);
    v22 = *(s32 *) ((u8 *) a1 + 0x10) - v21;
    v23 = (s64) v22 * a3;
    *(s32 *) ((u8 *) b12 + 4) = v21 + ((u32) ((s32) v23 + 0x800) >> 0xc | (s32) ((v23 + 0x800) >> 32) << 0x14);
    v24 = *(s32 *) ((u8 *) a0 + 0x14);
    v25 = *(s32 *) ((u8 *) a1 + 0x14) - v24;
    v26 = (s64) v25 * a3;
    *(s32 *) ((u8 *) b12 + 8) = v24 + ((u32) ((s32) v26 + 0x800) >> 0xc | (s32) ((v26 + 0x800) >> 32) << 0x14);
    if ((v17) >= (((s64) v18 << 32 | (u32) v6))) {
        v27 = (void *) ((s32) b0);
        func_02006a20(v27, v27);
    }
    VEC_CrossProduct((Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12), (Vec3 *) ((s32) b24));
    v28 = *(s32 *) ((u8 *) b24 + 4);
    v29 = *(s32 *) ((u8 *) b24);
    v30 = (s64) v28 * v28;
    v31 = (((s64) (s32) (v30 >> 32) << 32 | (u32) (s32) v30) + (s64) v29 * v29);
    v32 = *(s32 *) ((u8 *) b24 + 8);
    v33 = (((s64) (s32) (v31 >> 32) << 32 | (u32) (s32) v31) + (s64) v32 * v32);
    if ((v33) >= (((s64) v18 << 32 | (u32) v6))) {
        v34 = (void *) ((s32) b24);
        func_02006a20(v34, v34);
    }
    VEC_CrossProduct((Vec3 *) ((s32) b24), (Vec3 *) ((s32) b0), (Vec3 *) ((s32) b12));
    *(s32 *) ((u8 *) a2) = *(s32 *) ((u8 *) b0);
    *(s32 *) ((u8 *) a2 + 4) = *(s32 *) ((u8 *) b0 + 4);
    *(s32 *) ((u8 *) a2 + 8) = *(s32 *) ((u8 *) b0 + 8);
    *(s32 *) ((u8 *) a2 + 0xc) = *(s32 *) ((u8 *) b12);
    *(s32 *) ((u8 *) a2 + 0x10) = *(s32 *) ((u8 *) b12 + 4);
    *(s32 *) ((u8 *) a2 + 0x14) = *(s32 *) ((u8 *) b12 + 8);
    *(s32 *) ((u8 *) a2 + 0x18) = *(s32 *) ((u8 *) b24);
    *(s32 *) ((u8 *) a2 + 0x1c) = *(s32 *) ((u8 *) b24 + 4);
    *(s32 *) ((u8 *) a2 + 0x20) = *(s32 *) ((u8 *) b24 + 8);
}

static inline void func_01ff838c_inline(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2, Vec3 *a3, s32 a4, s32 a5,
                                        s32 a6) {
    a3->x = (s32) (((s64) a0->x * a4 + 0x800) >> 12) + (s32) (((s64) a1->x * a5 + 0x800) >> 12) +
            (s32) (((s64) a2->x * a6 + 0x800) >> 12);
    a3->y = (s32) (((s64) a0->y * a4 + 0x800) >> 12) + (s32) (((s64) a1->y * a5 + 0x800) >> 12) +
            (s32) (((s64) a2->y * a6 + 0x800) >> 12);
    a3->z = (s32) (((s64) a0->z * a4 + 0x800) >> 12) + (s32) (((s64) a1->z * a5 + 0x800) >> 12) +
            (s32) (((s64) a2->z * a6 + 0x800) >> 12);
}

void func_01ff838c(const void *a0, const void *a1, const void *a2, void *a3, s32 a4, s32 a5) {
    const Vec3 *v3;
    const Vec3 *v4;
    const Vec3 *v5;
    MtxFx33 *v6;
    MtxFx33 v1;
    s64 v2;

    v3 = a0;
    v4 = a1;
    v5 = a2;
    v6 = a3;
    func_01ff838c_inline(&v3[0], &v4[0], &v5[0], &v1.mRows[0], 0x1000 - a4 - a5, a4, a5);
    func_01ff838c_inline(&v3[1], &v4[1], &v5[1], &v1.mRows[1], 0x1000 - a4 - a5, a4, a5);
    v2 = *(s64 *) &data_02124d24;
    if ((s64) v1.mRows[0].x * v1.mRows[0].x + (s64) v1.mRows[0].y * v1.mRows[0].y +
            (s64) v1.mRows[0].z * v1.mRows[0].z >=
        v2) {
        func_02006a20(&v1.mRows[0], &v1.mRows[0]);
    }
    VEC_CrossProduct(&v1.mRows[0], &v1.mRows[1], &v1.mRows[2]);
    if ((s64) v1.mRows[2].x * v1.mRows[2].x + (s64) v1.mRows[2].y * v1.mRows[2].y +
            (s64) v1.mRows[2].z * v1.mRows[2].z >=
        v2) {
        func_02006a20(&v1.mRows[2], &v1.mRows[2]);
    }
    VEC_CrossProduct(&v1.mRows[2], &v1.mRows[0], &v1.mRows[1]);
    v6->mRows[0].x = v1.mRows[0].x;
    v6->mRows[0].y = v1.mRows[0].y;
    v6->mRows[0].z = v1.mRows[0].z;
    v6->mRows[1].x = v1.mRows[1].x;
    v6->mRows[1].y = v1.mRows[1].y;
    v6->mRows[1].z = v1.mRows[1].z;
    v6->mRows[2].x = v1.mRows[2].x;
    v6->mRows[2].y = v1.mRows[2].y;
    v6->mRows[2].z = v1.mRows[2].z;
}

void func_01ff832c(s32 a0, Vec3 *a1, Vec3 *a2, Vec3 *a3) {
    a3->x = a2->x + (s32) (((s64) a0 * a1->x) >> 12);
    a3->y = a2->y + (s32) (((s64) a0 * a1->y) >> 12);
    a3->z = a2->z + (s32) (((s64) a0 * a1->z) >> 12);
}

// non-matching: size, frame: 36 bytes larger; sub sp #52 vs #48; push r4-r9 vs r4-sl; the ldr at +0x8: r4 vs r5
void func_01ff810c(const void *a0, const void *a1, void *a2) {
    const MtxFx43 *v1;
    const MtxFx43 *v2;
    MtxFx43 *v3;
    MtxFx43 v4;
    s32 z;
    s32 y;
    s32 x;

    v1 = a0;
    v2 = a1;
    if (a2 == a1) {
        v3 = &v4;
    } else {
        v3 = a2;
    }
    x = v1->mRows[0].x;
    y = v1->mRows[0].y;
    z = v1->mRows[0].z;
    v3->mRows[0].x = (s32) (((s64) x * v2->mRows[0].x + (s64) y * v2->mRows[1].x + (s64) z * v2->mRows[2].x) >> 12);
    v3->mRows[0].y = (s32) (((s64) x * v2->mRows[0].y + (s64) y * v2->mRows[1].y + (s64) z * v2->mRows[2].y) >> 12);
    v3->mRows[0].z = (s32) (((s64) x * v2->mRows[0].z + (s64) y * v2->mRows[1].z + (s64) z * v2->mRows[2].z) >> 12);
    x = v1->mRows[1].x;
    y = v1->mRows[1].y;
    z = v1->mRows[1].z;
    v3->mRows[1].z = (s32) (((s64) x * v2->mRows[0].z + (s64) y * v2->mRows[1].z + (s64) z * v2->mRows[2].z) >> 12);
    v3->mRows[1].y = (s32) (((s64) x * v2->mRows[0].y + (s64) y * v2->mRows[1].y + (s64) z * v2->mRows[2].y) >> 12);
    v3->mRows[1].x = (s32) (((s64) x * v2->mRows[0].x + (s64) y * v2->mRows[1].x + (s64) z * v2->mRows[2].x) >> 12);
    x = v1->mRows[2].x;
    y = v1->mRows[2].y;
    z = v1->mRows[2].z;
    v3->mRows[2].x = (s32) (((s64) x * v2->mRows[0].x + (s64) y * v2->mRows[1].x + (s64) z * v2->mRows[2].x) >> 12);
    v3->mRows[2].y = (s32) (((s64) x * v2->mRows[0].y + (s64) y * v2->mRows[1].y + (s64) z * v2->mRows[2].y) >> 12);
    v3->mRows[2].z = (s32) (((s64) x * v2->mRows[0].z + (s64) y * v2->mRows[1].z + (s64) z * v2->mRows[2].z) >> 12);
    x = v1->mRows[3].x;
    y = v1->mRows[3].y;
    z = v1->mRows[3].z;
    v3->mRows[3].z = (s32) (v2->mRows[3].z +
                            (((s64) x * v2->mRows[0].z + (s64) y * v2->mRows[1].z + (s64) z * v2->mRows[2].z) >> 12));
    v3->mRows[3].y = (s32) (v2->mRows[3].y +
                            (((s64) x * v2->mRows[0].y + (s64) y * v2->mRows[1].y + (s64) z * v2->mRows[2].y) >> 12));
    v3->mRows[3].x = (s32) (v2->mRows[3].x +
                            (((s64) x * v2->mRows[0].x + (s64) y * v2->mRows[1].x + (s64) z * v2->mRows[2].x) >> 12));
    if (v3 == &v4) {
        *(MtxFx43 *) a2 = v4;
    }
}

void func_01ff8058(Vec3 *a0, MtxFx43 *a1, Vec3 *a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->x;
    v2 = a0->y;
    v3 = a0->z;
    a2->x = (s32) (((s64) v1 * a1->mRows[0].x + (s64) v2 * a1->mRows[1].x + (s64) v3 * a1->mRows[2].x) >> 12);
    a2->x += a1->mRows[3].x;
    a2->y = (s32) (((s64) v1 * a1->mRows[0].y + (s64) v2 * a1->mRows[1].y + (s64) v3 * a1->mRows[2].y) >> 12);
    a2->y += a1->mRows[3].y;
    a2->z = (s32) (((s64) v1 * a1->mRows[0].z + (s64) v2 * a1->mRows[1].z + (s64) v3 * a1->mRows[2].z) >> 12);
    a2->z += a1->mRows[3].z;
}
