#include "code_0208546c.h"
#include "main/code_02081e6c.h"

void func_0208546c(struct Unk0208546c *a0, struct Unk0208546cB *a1, s32 a2) {
    struct Unk0208546cD *v1;
    struct Unk0208546cC *v4;
    s32 v2;
    s32 v3;
    s32 v5;

    v4 = a1->mUnk_00;
    v1 = a1->mUnk_08;
    v2 = v1->mUnk_04;
    v3 = v1->mUnk_05;
    v5 = v1->mUnk_06;
    if (a2 < v2) {
        a0->mUnk_3a = v1->mUnk_00;
        return;
    }
    if (a2 < v3) {
        s32 v6;
        s32 v7;
        s32 v8;
        s32 v9;
        s32 v10;
        s32 v11;
        s32 v12;
        s32 v13;

        v6 = v4->mUnk_22 & 0x1f;
        v7 = v1->mUnk_00 & 0x1f;
        v8 = (v4->mUnk_22 >> 5) & 0x1f;
        v9 = (v1->mUnk_00 >> 5) & 0x1f;
        v11 = (v4->mUnk_22 >> 0xa) & 0x1f;
        v10 = (v1->mUnk_00 >> 0xa) & 0x1f;
        v13 = v3 - v2;
        v12 = a2 - v2;
        if ((u32) (v1->mUnk_08 << 0x1d) >> 0x1f == 0) {
            v12 = v13;
        }
        a0->mUnk_3a = (v7 + v12 * (v6 - v7) / v13) | ((v9 + v12 * (v8 - v9) / v13) << 5) |
                      ((v10 + v12 * (v11 - v10) / v13) << 10);
        return;
    }
    if (a2 < v5) {
        s32 v6;
        s32 v7;
        s32 v8;
        s32 v9;
        s32 v10;
        s32 v11;
        s32 v12;
        s32 v13;

        v7 = v4->mUnk_22 & 0x1f;
        v9 = (v4->mUnk_22 >> 5) & 0x1f;
        v11 = (v4->mUnk_22 >> 0xa) & 0x1f;
        v8 = v1->mUnk_02 & 0x1f;
        v10 = (v1->mUnk_02 >> 5) & 0x1f;
        v6 = (v1->mUnk_02 >> 0xa) & 0x1f;
        v12 = a2 - v3;
        v13 = v5 - v3;
        if ((u32) (v1->mUnk_08 << 0x1d) >> 0x1f == 0) {
            v12 = v13;
        }
        a0->mUnk_3a = (v7 + v12 * (v8 - v7) / v13) | ((v9 + v12 * (v10 - v9) / v13) << 5) |
                      ((v11 + v12 * (v6 - v11) / v13) << 10);
        return;
    }
    a0->mUnk_3a = v1->mUnk_02;
}
