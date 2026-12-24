#include "code_0208546c.h"
#include "main/code_02081e6c.h"

// non-matching: regs, order: the record pointer at +0x8: r6 vs r4; the first divisor: sb vs r4; flag shift after the
// component shifts vs between them; 64 words differ (first +0x8)
s32 func_0208546c(struct Unk0208546c *a0, struct Unk0208546cB *a1, s32 a2) {
    struct Unk0208546cD *v1;
    s32 v2;
    s32 v3;
    struct Unk0208546cC *v4;
    s32 v5;
    s32 v6;

    v1 = a1->mUnk_08;
    v2 = v1->mUnk_04;
    v3 = v1->mUnk_05;
    v4 = a1->mUnk_00;
    v5 = v1->mUnk_06;
    if (a2 < v2) {
        v6 = v1->mUnk_00;
        a0->mUnk_3a = v6;
        return v6;
    }
    if (a2 < v3) {
        s32 v15;
        s32 v14;
        s32 v13;
        s32 v12;
        s32 v11;
        s32 v10;
        s32 v9;
        u16 v8;
        u16 v7;

        v8 = v4->mUnk_22;
        v7 = v1->mUnk_00;
        v10 = (v8 >> 5) & 0x1f;
        v12 = (v8 >> 0xa) & 0x1f;
        v9 = (v7 >> 5) & 0x1f;
        v11 = (v7 >> 0xa) & 0x1f;
        v14 = v3 - v2;
        v13 = a2 - v2;
        if ((u32) (v1->mUnk_08 << 0x1d) >> 0x1f == 0) {
            v13 = v14;
        }
        v15 = v11 + v13 * (v12 - v11) / v14;
        v6 =
            ((v7 & 0x1f) + v13 * ((v8 & 0x1f) - (v7 & 0x1f)) / v14) | (v9 + v13 * (v10 - v9) / v14 << 5) | (v15 << 0xa);
        a0->mUnk_3a = v6;
        return v6;
    } else if (a2 < v5) {
        s32 v15;
        s32 v14;
        s32 v13;
        s32 v12;
        s32 v11;
        s32 v10;
        s32 v9;
        u16 v8;
        u16 v7;

        v7 = v4->mUnk_22;
        v8 = v1->mUnk_02;
        v9 = (v7 >> 5) & 0x1f;
        v11 = (v7 >> 0xa) & 0x1f;
        v10 = (v8 >> 5) & 0x1f;
        v12 = (v8 >> 0xa) & 0x1f;
        v14 = v5 - v3;
        v13 = a2 - v3;
        if ((u32) (v1->mUnk_08 << 0x1d) >> 0x1f == 0) {
            v13 = v14;
        }
        v15 = v11 + v13 * (v12 - v11) / v14;
        v6 =
            ((v7 & 0x1f) + v13 * ((v8 & 0x1f) - (v7 & 0x1f)) / v14) | (v9 + v13 * (v10 - v9) / v14 << 5) | (v15 << 0xa);
        a0->mUnk_3a = v6;
        return v6;
    } else {
        v6 = v1->mUnk_02;
        a0->mUnk_3a = v6;
        return v6;
    }
}
