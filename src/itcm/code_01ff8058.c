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

void func_01ff8a30(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v4;
    s32 v3;
    s32 v2;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    if (v1->mUnk_99 == 0) {
        v2 = a1->mRows[3].z;
        v3 = a1->mRows[3].y;
        v4 = a1->mRows[3].x;
        func_01ff9184(v1, a1, 2);
        a1->mRows[3].x = v4;
        a1->mRows[3].y = v3;
        a1->mRows[3].z = v2;
    }
    if (func_02027418((struct Unk02027418 *) v1) != 2) {
        return;
    }
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_360);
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

void func_01ff8980(Vec3 *a0) {
    s32 v1;
    struct Unk02124e64 *v2;

    v1 = FX_Atan2Idx(a0->x, a0->z) >> 4 << 1;
    v2 = data_02124e64;
    a0->x = v2->mUnk_00[v1];
    a0->y = 0;
    a0->z = v2->mUnk_00[v1 + 1];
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

void func_01ff8894(MtxFx43 *a0, MtxFx43 *a1, Vec3 *a2) {
    s32 z;
    s32 y;
    s32 x;

    x = a0->mRows[3].x;
    y = a0->mRows[3].y;
    z = a0->mRows[3].z;
    a2->x = a1->mRows[3].x + (((s64) x * a1->mRows[0].x + (s64) y * a1->mRows[1].x + (s64) z * a1->mRows[2].x) >> 12);
    a2->y = a1->mRows[3].y + (((s64) x * a1->mRows[0].y + (s64) y * a1->mRows[1].y + (s64) z * a1->mRows[2].y) >> 12);
    a2->z = a1->mRows[3].z + (((s64) x * a1->mRows[0].z + (s64) y * a1->mRows[1].z + (s64) z * a1->mRows[2].z) >> 12);
}

static inline s32 func_01ff86bc_inline2(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline void func_01ff86bc_inline(const Vec3 *a0, const Vec3 *a1, Vec3 *a2, s32 a3) {
    a2->x = a0->x + func_01ff86bc_inline2(a1->x - a0->x, a3);
    a2->y = a0->y + func_01ff86bc_inline2(a1->y - a0->y, a3);
    a2->z = a0->z + func_01ff86bc_inline2(a1->z - a0->z, a3);
}

void func_01ff86bc(MtxFx43 *a0, MtxFx43 *a1, MtxFx43 *a2, s32 a3) {
    MtxFx33 v1;
    s64 v2;

    func_01ff86bc_inline(&a0->mRows[0], &a1->mRows[0], &v1.mRows[0], a3);
    func_01ff86bc_inline(&a0->mRows[1], &a1->mRows[1], &v1.mRows[1], a3);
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
    a2->mRows[0].x = v1.mRows[0].x;
    a2->mRows[0].y = v1.mRows[0].y;
    a2->mRows[0].z = v1.mRows[0].z;
    a2->mRows[1].x = v1.mRows[1].x;
    a2->mRows[1].y = v1.mRows[1].y;
    a2->mRows[1].z = v1.mRows[1].z;
    a2->mRows[2].x = v1.mRows[2].x;
    a2->mRows[2].y = v1.mRows[2].y;
    a2->mRows[2].z = v1.mRows[2].z;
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

// non-matching: regs: 17 words differ (first +0x6c); ldr r7 vs ldr r3 at +0x6c, smull r8, r7 vs smull r9, r8 at +0x98
void func_01ff810c(const void *a0, const void *a1, void *a2) {
    const MtxFx43 *v1;
    const MtxFx43 *v2;
    MtxFx43 *v3;
    MtxFx43 v4;
    s32 z;
    s32 y;
    s32 x;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;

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
    v21 = v2->mRows[0].x;
    v22 = v2->mRows[1].x;
    v23 = v2->mRows[2].x;
    v3->mRows[0].x = ((s64) x * v21 + (s64) y * v22 + (s64) z * v23) >> 12;
    v24 = v2->mRows[0].y;
    v25 = v2->mRows[1].y;
    v26 = v2->mRows[2].y;
    v3->mRows[0].y = ((s64) x * v24 + (s64) y * v25 + (s64) z * v26) >> 12;
    v27 = v2->mRows[0].z;
    v28 = v2->mRows[1].z;
    v29 = v2->mRows[2].z;
    v3->mRows[0].z = ((s64) x * v27 + (s64) y * v28 + (s64) z * v29) >> 12;
    x = v1->mRows[1].x;
    y = v1->mRows[1].y;
    z = v1->mRows[1].z;
    v3->mRows[1].z = ((s64) x * v27 + (s64) y * v28 + (s64) z * v29) >> 12;
    v30 = v2->mRows[0].y;
    v31 = v2->mRows[1].y;
    v32 = v2->mRows[2].y;
    v3->mRows[1].y = ((s64) x * v30 + (s64) y * v31 + (s64) z * v32) >> 12;
    v33 = v2->mRows[0].x;
    v34 = v2->mRows[1].x;
    v35 = v2->mRows[2].x;
    v3->mRows[1].x = ((s64) x * v33 + (s64) y * v34 + (s64) z * v35) >> 12;
    x = v1->mRows[2].x;
    y = v1->mRows[2].y;
    z = v1->mRows[2].z;
    v3->mRows[2].x = ((s64) x * v33 + (s64) y * v34 + (s64) z * v35) >> 12;
    v36 = v2->mRows[0].y;
    v37 = v2->mRows[1].y;
    v38 = v2->mRows[2].y;
    v3->mRows[2].y = ((s64) x * v36 + (s64) y * v37 + (s64) z * v38) >> 12;
    v39 = v2->mRows[0].z;
    v40 = v2->mRows[1].z;
    v41 = v2->mRows[2].z;
    v3->mRows[2].z = ((s64) x * v39 + (s64) y * v40 + (s64) z * v41) >> 12;
    x = v1->mRows[3].x;
    y = v1->mRows[3].y;
    z = v1->mRows[3].z;
    v3->mRows[3].z = v2->mRows[3].z + (((s64) x * v39 + (s64) y * v40 + (s64) z * v41) >> 12);
    v42 = v2->mRows[0].y;
    v43 = v2->mRows[1].y;
    v44 = v2->mRows[2].y;
    v3->mRows[3].y = v2->mRows[3].y + (((s64) x * v42 + (s64) y * v43 + (s64) z * v44) >> 12);
    v45 = v2->mRows[0].x;
    v46 = v2->mRows[1].x;
    v47 = v2->mRows[2].x;
    v3->mRows[3].x = v2->mRows[3].x + (((s64) x * v45 + (s64) y * v46 + (s64) z * v47) >> 12);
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
    a2->x = ((s64) v1 * a1->mRows[0].x + (s64) v2 * a1->mRows[1].x + (s64) v3 * a1->mRows[2].x) >> 12;
    a2->x += a1->mRows[3].x;
    a2->y = ((s64) v1 * a1->mRows[0].y + (s64) v2 * a1->mRows[1].y + (s64) v3 * a1->mRows[2].y) >> 12;
    a2->y += a1->mRows[3].y;
    a2->z = ((s64) v1 * a1->mRows[0].z + (s64) v2 * a1->mRows[1].z + (s64) v3 * a1->mRows[2].z) >> 12;
    a2->z += a1->mRows[3].z;
}
