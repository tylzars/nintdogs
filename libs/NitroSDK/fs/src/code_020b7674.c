#include "code_020b7674.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020b3cd8.h"
#include "code_020b81d8.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"

// non-matching: frame, regs, order: 140 words differ (first +0x34)
void func_020b7f2c(struct Unk020b7f2c *a0, struct Unk020b7f2cB *a1, struct Unk020b7f2cC *a2, struct Unk020b7f2cD *a3,
                   s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, struct Unk020b7f2cE *a9) {
    struct Unk020b7f2c *v1;
    struct Unk020b7f2cD *v2;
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
    s32 v13;
    s32 v14;

    v1 = a0;
    v2 = a3;
    if (a5 != a4) {
        if (a6 != a7) {
            a9->mUnk_00 = func_020b81d8(a0->mUnk_00, a1->mUnk_00, a2->mUnk_00, a3->mUnk_00, a4, a5, a6, a7, a8);
            a9->mUnk_04 = func_020b81d8(v1->mUnk_04, a1->mUnk_04, a2->mUnk_04, v2->mUnk_04, a4, a5, a6, a7, a8);
            a9->mUnk_08 = func_020b81d8(v1->mUnk_08, a1->mUnk_08, a2->mUnk_08, v2->mUnk_08, a4, a5, a6, a7, a8);
            return;
        }
        v3 = a2->mUnk_00;
        a9->mUnk_00 = func_020b81d8(a0->mUnk_00, a1->mUnk_00, v3, v3, a4, a5, a6, a6, a8);
        v4 = a2->mUnk_04;
        a9->mUnk_04 = func_020b81d8(v1->mUnk_04, a1->mUnk_04, v4, v4, a4, a5, a6, a6, a8);
        v5 = a2->mUnk_08;
        a9->mUnk_08 = func_020b81d8(v1->mUnk_08, a1->mUnk_08, v5, v5, a4, a5, a6, a6, a8);
        return;
    }
    if (a6 != a7) {
        v6 = a1->mUnk_00;
        a9->mUnk_00 = func_020b81d8(v6, v6, a2->mUnk_00, a3->mUnk_00, a5, a5, a6, a7, a8);
        v7 = a1->mUnk_04;
        a9->mUnk_04 = func_020b81d8(v7, v7, a2->mUnk_04, v2->mUnk_04, a5, a5, a6, a7, a8);
        v8 = a1->mUnk_08;
        a9->mUnk_08 = func_020b81d8(v8, v8, a2->mUnk_08, v2->mUnk_08, a5, a5, a6, a7, a8);
        return;
    }
    v9 = a2->mUnk_00;
    v10 = a1->mUnk_00;
    a9->mUnk_00 = func_020b81d8(v10, v10, v9, v9, a5, a5, a6, a6, a8);
    v11 = a2->mUnk_04;
    v12 = a1->mUnk_04;
    a9->mUnk_04 = func_020b81d8(v12, v12, v11, v11, a5, a5, a6, a6, a8);
    v13 = a2->mUnk_08;
    v14 = a1->mUnk_08;
    a9->mUnk_08 = func_020b81d8(v14, v14, v13, v13, a5, a5, a6, a6, a8);
}

s32 func_020b7e28(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (s32) (((s64) a4 * a4 + 0x800) >> 12);
    v2 = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v3 = -v2;
    v4 = (a4 - v1) * -3 + 0x1000 - v2;
    v5 = v2 / 6;
    v6 = v3 / 2 + v1 / 2 + a4 / 2 + 0x2aa;
    v7 = v2 / 2 - v1 + 0xaaa;
    v8 = v4 / 6;
    return (s32) (((s64) v5 * a3 + 0x800) >> 12) +
           ((s32) (((s64) v6 * a2 + 0x800) >> 12) +
            ((s32) (((s64) v8 * a0 + 0x800) >> 12) + (s32) (((s64) v7 * a1 + 0x800) >> 12)));
}

// non-matching: size, frame: 80 bytes larger (0x2b0 vs 0x260); 159 words differ (first +0x4)
void func_020b7bc8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s64 v1;
    s32 v2;
    s32 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s64 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s64 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s64 v37;
    s32 v38;
    s64 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s64 v44;
    s32 v45;
    s32 v46;
    s64 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s64 v52;
    s32 v53;
    s64 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s64 v58;
    u32 v59;
    s32 v60;
    s64 v61;

    v1 = (s64) a4 * a4;
    v2 = (u32) ((s32) v1 + 0x800) >> 0xc | (s32) ((v1 + 0x800) >> 32) << 0x14;
    v3 = a4 - v2;
    v4 = (s64) v2 * a4;
    v5 = (u32) ((s32) v4 + 0x800) >> 0xc | (s32) ((v4 + 0x800) >> 32) << 0x14;
    v6 = -v5;
    v7 = v3 * -3 + 0x1000 - v5;
    v8 = v5 / 2 - v2 + 0xaaa;
    v9 = v6 / 2 + v2 / 2 + (s32) a4 / 2 + 0x2aa;
    v10 = *(s32 *) ((u8 *) a1);
    v11 = (s64) v8 * v10;
    v12 = (s32) v11;
    v13 = *(s32 *) ((u8 *) a2);
    v14 = (s32) (v11 >> 32);
    v15 = (s64) v9 * v13;
    v16 = (s32) (v15 >> 32);
    v17 = (s64) v7 * 0x2aaaaaab;
    v18 = (s32) (v17 >> 32) + (v7 >> 0x1f);
    v19 = (s32) v17;
    v20 = (s64) v5 * 0x2aaaaaab;
    v21 = (s32) v20;
    v22 = (s32) (v20 >> 32) + ((u32) v5 >> 0x1f);
    v23 = *(s32 *) ((u8 *) a3);
    v24 = *(s32 *) ((u8 *) a0);
    v25 = (s64) v22 * v23;
    v26 = (u32) ((s32) v15 + 0x800) >> 0xc;
    v27 = (s32) ((((s64) v16 << 32 | (u32) (s32) v15) + 0x800) >> 32);
    v28 = v26;
    v28 = v26 | (v27 << 0x14);
    v29 = v24;
    v30 = (u32) ((s32) v25 + 0x800) >> 0xc | (s32) ((v25 + 0x800) >> 32) << 0x14;
    v31 = (s64) v18 * v29;
    v32 = v12;
    v33 = (s32) ((((s64) v14 << 32 | (u32) v32) + 0x800) >> 32);
    v34 = v33;
    *(s32 *) ((u8 *) a5) = v30 + (v28 + (((u32) ((s32) v31 + 0x800) >> 0xc | (s32) ((v31 + 0x800) >> 32) << 0x14) +
                                         ((u32) (v32 + 0x800) >> 0xc | (v33 << 0x14))));
    v35 = *(s32 *) ((u8 *) a3 + 4);
    v36 = *(s32 *) ((u8 *) a2 + 4);
    v37 = (s64) v22 * v35;
    v38 = (u32) ((s32) v37 + 0x800) >> 0xc | (s32) ((v37 + 0x800) >> 32) << 0x14;
    v39 = (s64) v9 * v36;
    v40 = (u32) ((s32) v39 + 0x800) >> 0xc;
    v41 = v40;
    v41 = v40 | (s32) ((v39 + 0x800) >> 32) << 0x14;
    v42 = *(s32 *) ((u8 *) a0 + 4);
    v43 = *(s32 *) ((u8 *) a1 + 4);
    v44 = (s64) v18 * v42;
    v45 = v43;
    v46 = (u32) ((s32) v44 + 0x800) >> 0xc | (s32) ((v44 + 0x800) >> 32) << 0x14;
    v47 = (s64) v8 * v45;
    v48 = (s32) (v47 >> 32);
    v49 = (s32) ((v47 + 0x800) >> 32);
    *(s32 *) ((u8 *) a5 + 4) = v38 + (v41 + (v46 + ((u32) ((s32) v47 + 0x800) >> 0xc | (v49 << 0x14))));
    v50 = *(s32 *) ((u8 *) a3 + 8);
    v51 = *(s32 *) ((u8 *) a2 + 8);
    v52 = (s64) v22 * v50;
    v53 = (u32) ((s32) v52 + 0x800) >> 0xc | (s32) ((v52 + 0x800) >> 32) << 0x14;
    v54 = (s64) v9 * v51;
    v55 = *(s32 *) ((u8 *) a0 + 8);
    v56 = (u32) ((s32) v54 + 0x800) >> 0xc | (s32) ((v54 + 0x800) >> 32) << 0x14;
    v57 = *(s32 *) ((u8 *) a1 + 8);
    v58 = (s64) v18 * v55;
    v59 = (s32) v58 + 0x800;
    v60 = (s32) ((v58 + 0x800) >> 32);
    v61 = (s64) v8 * v57;
    *(s32 *) ((u8 *) a5 + 8) = v53 + (v56 + (((v59 >> 0xc) | (v60 << 0x14)) +
                                             ((u32) ((s32) v61 + 0x800) >> 0xc | (s32) ((v61 + 0x800) >> 32) << 0x14)));
}

s32 func_020b7ad4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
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

    v1 = (s32) (((s64) a4 * a4 + 0x800) >> 12);
    v2 = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v3 = v2 - v1;
    v4 = a4 + (v2 * -3 + (v1 << 2));
    v5 = (v1 << 1) - v2 - a4;
    v6 = v2 * 3 + v1 * -5 + 0x2000;
    v7 = v3 / 2;
    v8 = v4 / 2;
    v9 = v5 / 2;
    v10 = v6 / 2;
    return (s32) (((s64) v7 * a3 + 0x800) >> 12) +
           ((s32) (((s64) v8 * a2 + 0x800) >> 12) +
            ((s32) (((s64) v9 * a0 + 0x800) >> 12) + (s32) (((s64) v10 * a1 + 0x800) >> 12)));
}

void func_020b78d4(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, s32 a4, Vec3 *a5) {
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

    v1 = (s32) (((s64) a4 * a4 + 0x800) >> 12);
    v2 = (s32) (((s64) v1 * a4 + 0x800) >> 12);
    v3 = v2 - v1;
    v4 = a4 + (v2 * -3 + (v1 << 2));
    v5 = (v1 << 1) - v2 - a4;
    v6 = v2 * 3 + v1 * -5 + 0x2000;
    v7 = v3 / 2;
    v8 = v4 / 2;
    v9 = v5 / 2;
    v10 = v6 / 2;
    a5->x = (s32) (((s64) v7 * a3->x + 0x800) >> 12) +
            ((s32) (((s64) v8 * a2->x + 0x800) >> 12) +
             ((s32) (((s64) v9 * a0->x + 0x800) >> 12) + (s32) (((s64) v10 * a1->x + 0x800) >> 12)));
    a5->y = (s32) (((s64) v7 * a3->y + 0x800) >> 12) +
            ((s32) (((s64) v8 * a2->y + 0x800) >> 12) +
             ((s32) (((s64) v9 * a0->y + 0x800) >> 12) + (s32) (((s64) v10 * a1->y + 0x800) >> 12)));
    a5->z = (s32) (((s64) v7 * a3->z + 0x800) >> 12) +
            ((s32) (((s64) v8 * a2->z + 0x800) >> 12) +
             ((s32) (((s64) v9 * a0->z + 0x800) >> 12) + (s32) (((s64) v10 * a1->z + 0x800) >> 12)));
}

// non-matching: order: 1 word differs (first +0x1c)
void func_020b780c(struct Unk020b2d2c *a0, struct Unk020b780c *a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02124e64 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = data_02124e64;
    v2 = v1->mUnk_00[(a3 >> 4 << 1) + 1];
    v3 = (s32) (((s64) a2 * v2 + 0x800) >> 12);
    v4 = v1->mUnk_00[a4 >> 4 << 1];
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a1->mUnk_00 + (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v5 = v1->mUnk_00[a3 >> 4 << 1];
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a1->mUnk_04 + (s32) (((s64) a2 * v5 + 0x800) >> 12);
    v6 = v1->mUnk_00[(a4 >> 4 << 1) + 1];
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a1->mUnk_08 + (s32) (((s64) v3 * v6 + 0x800) >> 12);
}

void func_020b777c(void *a0, void *a1, s32 *a2, struct Unk020b777cB *a3, u16 *a4) {
    s32 v1;
    s32 v2;
    struct Unk020b777cZ b0;

    VEC_Subtract(a0, a1, (Vec3 *) (&b0));
    *a2 = VEC_Mag((Vec3 *) (&b0));
    v1 = b0.mUnk_08;
    v2 = b0.mUnk_00;
    a3->mUnk_00 =
        FX_Atan2Idx(b0.mUnk_04, FX_Sqrt((s32) (((s64) v2 * v2 + 0x800) >> 12) + (s32) (((s64) v1 * v1 + 0x800) >> 12)));
    *a4 = FX_Atan2Idx(b0.mUnk_00, b0.mUnk_08);
}

// non-matching: size: 48 bytes larger (0x138 vs 0x108); 26 words differ
void func_020b7674(struct Unk020b7674Z *a0, struct Unk020b7674Y *a1, struct Unk020b7674X *a2, void *a3, void *a4) {
    s32 v1;
    s32 v2;
    s64 v3;
    s64 v4;
    s32 v7;
    s64 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s64 v12;
    s32 v13;
    s64 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s64 v18;
    s32 v19;
    s64 v20;
    struct Unk020b7674W b0;

    b0.mUnk_00 = 0;
    b0.mUnk_04 = 0x1000;
    b0.mUnk_08 = 0;
    VEC_Subtract(a4, a3, (Vec3 *) a2);
    v1 = a2->mUnk_04;
    v2 = a2->mUnk_00;
    v3 = (s64) v1 * v1;
    v4 = (((s64) (s32) (v3 >> 32) << 32 | (u32) (s32) v3) + (s64) v2 * v2);
    v7 = a2->mUnk_08;
    v8 = (((s64) (s32) (v4 >> 32) << 32 | (u32) (s32) v4) + (s64) v7 * v7);
    if ((v8) >= data_02124d24) {
        func_02006a20(a2, a2);
    }
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) a2, (Vec3 *) a0);
    v9 = a0->mUnk_04;
    v10 = a0->mUnk_00;
    v11 = (s64) v9 * v9;
    v12 = (((s64) (s32) (v11 >> 32) << 32 | (u32) (s32) v11) + (s64) v10 * v10);
    v13 = a0->mUnk_08;
    v14 = (((s64) (s32) (v12 >> 32) << 32 | (u32) (s32) v12) + (s64) v13 * v13);
    if ((v14) >= data_02124d24) {
        func_02006a20(a0, a0);
    }
    VEC_CrossProduct((Vec3 *) a2, (Vec3 *) a0, (Vec3 *) a1);
    v15 = a1->mUnk_04;
    v16 = a1->mUnk_00;
    v17 = (s64) v15 * v15;
    v18 = (((s64) (s32) (v17 >> 32) << 32 | (u32) (s32) v17) + (s64) v16 * v16);
    v19 = a1->mUnk_08;
    v20 = (((s64) (s32) (v18 >> 32) << 32 | (u32) (s32) v18) + (s64) v19 * v19);
    if ((v20) < data_02124d24) {
        return;
    }
    func_02006a20(a1, a1);
}
