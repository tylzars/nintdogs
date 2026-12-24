#include "code_02074c60.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_02074f64.h"
#include "main/code_020042d8.h"

s32 func_02074c60(struct Unk02074c60Y *a0, struct Unk02074c60X *a1, s32 a2) {
    s32 v18;
    struct Unk02074c60Z *v17;
    s32 *v16;
    s32 v12;
    s32 v11;
    struct Unk02074c60X *v4;
    s32 v3;
    s32 v2;
    struct Unk02074c60X *v1;
    vu32 b0;
    s32 b4;
    Vec3 b8;
    Vec3 b20;
    struct Unk02074c60W b32;

    if (!a1->mUnk_10) {
        v18 = a1->mUnk_1a[a2];
        if ((v18 & 0x300) != 0x100) {
            return 0;
        }
        a1->mUnk_0c(a0, a1, v18 & 0xff);
        return 1;
    }
    v2 = 0;
    v3 = 0;
    v4 = a1;
    do {
        if ((v4->mUnk_1a[a2] & 0x300) == 0x100) {
            v2 += v4->mUnk_04;
            v3++;
            v1 = v4;
        }
        v4 = v4->mUnk_10;
    } while (v4);
    if (v2 == 0) {
        return 0;
    }
    if (v3 == 1) {
        v1->mUnk_0c(a0, v1, v1->mUnk_1a[a2] & 0xff);
        return 1;
    }
    b0 = 0;
    MIi_CpuClearFast(b0, a0, 0x58);
    a0->mUnk_00 = -1;
    do {
        v11 = a1->mUnk_1a[a2];
        if ((v11 & 0x300) == 0x100 && a1->mUnk_04 > 0) {
            a1->mUnk_0c(&b4, a1, v11 & 0xff);
            v12 = v2 == 0x1000 ? a1->mUnk_04 : func_02067ca0(a1->mUnk_04, v2);
            blendScaleVec_((Vec3 *) a0->mUnk_04, &b8, v12, b4 & 1);
            blendScaleVec_((Vec3 *) a0->mUnk_10, &b20, v12, b4 & 8);
            blendScaleVec_((Vec3 *) a0->mUnk_1c, (Vec3 *) (&b32), v12, b4 & 0x10);
            if ((b4 & 4) == 0) {
                a0->mUnk_4c = a0->mUnk_4c + (s32) ((s64) v12 * b32.mUnk_30 >> 12);
                a0->mUnk_50 = a0->mUnk_50 + (s32) ((s64) v12 * b32.mUnk_34 >> 12);
                a0->mUnk_54 = a0->mUnk_54 + (s32) ((s64) v12 * b32.mUnk_38 >> 12);
            }
            if ((b4 & 2) == 0) {
                a0->mUnk_28 = a0->mUnk_28 + (v12 * b32.mUnk_0c >> 0xc);
                a0->mUnk_2c = a0->mUnk_2c + (v12 * b32.mUnk_10 >> 0xc);
                a0->mUnk_30 = a0->mUnk_30 + (v12 * b32.mUnk_14 >> 0xc);
                a0->mUnk_34 = a0->mUnk_34 + (v12 * b32.mUnk_18 >> 0xc);
                a0->mUnk_38 = a0->mUnk_38 + (v12 * b32.mUnk_1c >> 0xc);
                a0->mUnk_3c = a0->mUnk_3c + (v12 * b32.mUnk_20 >> 0xc);
            } else {
                a0->mUnk_28 = a0->mUnk_28 + v12;
                a0->mUnk_38 = a0->mUnk_38 + v12;
            }
            a0->mUnk_00 = a0->mUnk_00 & b4;
        }
        a1 = a1->mUnk_10;
    } while (a1);
    VEC_CrossProduct((Vec3 *) (&a0->mUnk_28), (Vec3 *) (&a0->mUnk_34), (Vec3 *) (&a0->mUnk_40));
    v16 = &a0->mUnk_28;
    VEC_Normalize((Vec3 *) v16, (Vec3 *) v16);
    v17 = &a0->mUnk_40;
    VEC_Normalize((Vec3 *) v17, (Vec3 *) v17);
    VEC_CrossProduct((Vec3 *) (&a0->mUnk_40), (Vec3 *) (&a0->mUnk_28), (Vec3 *) (&a0->mUnk_34));
    return 1;
}
