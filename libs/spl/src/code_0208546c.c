#include "code_0208546c.h"
#include "main/code_02081e6c.h"

// non-matching: regs, order: 85 words differ (first +0x8)
s32 func_0208546c(struct Unk0208546c *a0, struct Unk0208546cB *a1, s32 a2) {
    s32 v30;
    s32 v29;
    s32 v28;
    s32 v27;
    s32 v26;
    s32 v25;
    s32 v24;
    s32 v23;
    s32 v22;
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    struct Unk0208546cC *v4;
    s32 v3;
    s32 v2;
    struct Unk0208546cD *v1;

    v1 = a1->mUnk_08;
    v2 = v1->mUnk_04;
    v3 = v1->mUnk_05;
    v4 = a1->mUnk_00;
    v5 = v1->mUnk_06;
    if (a2 >= v2) {
        if (a2 >= v3) {
            if (a2 >= v5) {
                v6 = v1->mUnk_02;
                a0->mUnk_3a = v6;
                return v6;
            }
            v7 = v4->mUnk_22;
            v8 = v1->mUnk_02;
            v9 = (v8 >> 5) & 0x1f;
            v10 = (v8 >> 0xa) & 0x1f;
            v11 = v5 - v3;
            v12 = a2 - v3;
            v13 = v7 >> 5;
            v14 = (v7 >> 0xa) & 0x1f;
            if ((u32) (v1->mUnk_08 << 0x1d) >> 0x1f == 0) {
                v12 = v11;
            }
            v15 = v7 & 0x1f;
            v16 = v13 & 0x1f;
            v17 = v12 * (v10 - v14) / v11;
            v18 = (v15 + v12 * ((v8 & 0x1f) - v15) / v11) | (v16 + v12 * (v9 - v16) / v11 << 5) | (v14 + v17 << 0xa);
            a0->mUnk_3a = v18;
            return v18;
        }
        v19 = v4->mUnk_22;
        v20 = v1->mUnk_00;
        v21 = (v19 >> 5) & 0x1f;
        v22 = (v20 >> 5) & 0x1f;
        v23 = (v20 >> 0xa) & 0x1f;
        v24 = v3 - v2;
        v25 = a2 - v2;
        v26 = ((v19 >> 0xa) & 0x1f) - v23;
        if ((u32) (v1->mUnk_08 << 0x1d) >> 0x1f == 0) {
            v25 = v24;
        }
        v27 = v20 & 0x1f;
        v28 = v25 * v26 / v24;
        v29 = (v27 + v25 * ((v19 & 0x1f) - v27) / v24) | (v22 + v25 * (v21 - v22) / v24 << 5) | (v23 + v28 << 0xa);
        a0->mUnk_3a = v29;
        return v29;
    }
    v30 = v1->mUnk_00;
    a0->mUnk_3a = v30;
    return v30;
}
