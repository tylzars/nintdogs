#include "code_02082e08.h"
#include "background_pointer_getters.h"
#include "code_02006724.h"
#include "code_02067028.h"
#include "code_02067ef8.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "code_02081aec.h"
#include "code_02083c80.h"
#include "code_02083d2c.h"
#include "vector_by_matrix_multiply.h"

// non-matching: frame, regs, order: ldrh at +0xc: r3 vs r1; the ldr of mUnk_34 at +0x14: r0 vs r4; push without fp vs
// with fp; sub sp #64 vs #60; the zero for adc: ip vs r8
void func_02083668(struct Unk02083668 *a0, struct Unk02083668B *a1) {
    MtxFx43 b12;
    struct Unk02067028 b0;
    s32 v2 = a1->mUnk_40_0 * (a1->mUnk_40_5 + 1) >> 5;
    s32 v4 = a0->mUnk_34->mUnk_18->mUnk_00->mUnk_30;
    struct Unk02067028B *v8;
    s32 v3;
    s32 v5;
    s32 v6;

    v8 = a0->mUnk_38;
    reg_G3_POLYGON_ATTR = a0->mUnk_30 | 0xc0 | (a1->mUnk_40_10 << 0x18) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = a1->mUnk_30;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_28) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mUnk_34);
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mUnk_34);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mUnk_34);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mUnk_34);
            break;
    }
    b0.mUnk_00 = a1->mUnk_14 + a1->mUnk_08;
    b0.mUnk_04 = a1->mUnk_18 + a1->mUnk_0c;
    b0.mUnk_08 = a1->mUnk_1c + a1->mUnk_10;
    func_02067028(&b0, v8, &b0);
    v6 = a1->mUnk_36 >> 4;
    {
        s32 v9 = data_02124e64->mUnk_00[v6 * 2];
        s32 v10 = data_02124e64->mUnk_00[v6 * 2 + 1];

        b12.mRows[0].x = MUL_FIXED12_ROUNDED(v10, v3);
        b12.mRows[0].y = MUL_FIXED12_ROUNDED(v9, v3);
        b12.mRows[0].z = 0;
        b12.mRows[1].x = MUL_FIXED12_ROUNDED(-v9, v5);
        b12.mRows[1].y = MUL_FIXED12_ROUNDED(v10, v5);
        b12.mRows[1].z = 0;
        b12.mRows[2].x = 0;
        b12.mRows[2].y = 0;
        b12.mRows[2].z = 0x1000;
        b12.mRows[3].x = b0.mUnk_00;
        b12.mRows[3].y = b0.mUnk_04;
        b12.mRows[3].z = b0.mUnk_08;
    }
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    {
        s32 v11 = a1->mUnk_3a;
        s32 v12 = a0->mUnk_34->mUnk_5a;

        reg_G3_COLOR = (u16) (((v11 & 0x1f) * (v12 & 0x1f) >> 5) | ((v11 & 0x3e0) * (v12 & 0x3e0) >> 0xf) << 5 |
                              ((v11 & 0x7c00) * (v12 & 0x7c00) >> 0x19) << 0xa);
    }
    {
        struct Unk02083668F *v13 = a0->mUnk_34->mUnk_18->mUnk_14;

        func_02083de4(v13->mUnk_10_0, v13->mUnk_10_2);
    }
}

// non-matching: frame, regs, order: mov at +0x8: a1 in r7 vs r5; a0 in r8 vs r6; the ldr of mUnk_38 at +0x54: r5 vs r7;
// the ldr of mUnk_30 at +0x74: r6 vs r8; the ldr of mUnk_30 then asrs at +0x34 vs asrs then the ldr
void func_02083238(struct Unk02083668 *a0, struct Unk02083668B *a1) {
    Vec3 b1;
    struct Unk02067028 b0;
    Vec3 b2;
    Vec3 b3;
    MtxFx33 b4;
    MtxFx43 b12;
    s32 v2 = a1->mUnk_40_0 * (a1->mUnk_40_5 + 1) >> 5;
    s32 v4 = a0->mUnk_34->mUnk_18->mUnk_00->mUnk_30;
    s32 v5;
    struct Unk02067028B *v8 = a0->mUnk_38;
    s32 v3;
    s32 v6;

    reg_G3_POLYGON_ATTR = a0->mUnk_30 | 0xc0 | (a1->mUnk_40_10 << 0x18) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = a1->mUnk_30;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_28) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mUnk_34);
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mUnk_34);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mUnk_34);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mUnk_34);
            break;
    }
    b0.mUnk_00 = a1->mUnk_14 + a1->mUnk_08;
    b0.mUnk_04 = a1->mUnk_18 + a1->mUnk_0c;
    b0.mUnk_08 = a1->mUnk_1c + a1->mUnk_10;
    b2 = a1->mUnk_20;
    b3.x = v8->mUnk_08;
    b3.y = v8->mUnk_14;
    b3.z = v8->mUnk_20;
    VEC_CrossProduct(&b2, &b3, &b2);
    if (b2.x == 0 && b2.y == 0 && b2.z == 0) {
        return;
    }
    VEC_Normalize(&b2, &b2);
    MI_Copy36B(v8, &b4);
    MTX_MultVec33(&b2, &b4, &b2);
    func_02067028(&b0, v8, &b0);
    b1 = a1->mUnk_20;
    VEC_Normalize(&b1, &b1);
    v6 = MUL_FIXED12_ROUNDED(b1.z, -v8->mUnk_20) +
         (MUL_FIXED12_ROUNDED(b1.x, -v8->mUnk_08) + MUL_FIXED12_ROUNDED(b1.y, -v8->mUnk_14));
    if (v6 < 0) {
        v6 = -v6;
    }
    v5 = MUL_FIXED12_ROUNDED(v5,
                             MUL_FIXED12_ROUNDED(0x1000 - v6, (s32) a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_8) + 0x1000);
    b12.mRows[0].x = MUL_FIXED12_ROUNDED(b2.x, v3);
    b12.mRows[0].y = MUL_FIXED12_ROUNDED(b2.y, v3);
    b12.mRows[0].z = 0;
    b12.mRows[1].x = MUL_FIXED12_ROUNDED(-b2.y, v5);
    b12.mRows[1].y = MUL_FIXED12_ROUNDED(b2.x, v5);
    b12.mRows[1].z = 0;
    b12.mRows[2].x = 0;
    b12.mRows[2].y = 0;
    b12.mRows[2].z = 0x1000;
    b12.mRows[3].x = b0.mUnk_00;
    b12.mRows[3].y = b0.mUnk_04;
    b12.mRows[3].z = b0.mUnk_08;
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    {
        s32 v11 = a1->mUnk_3a;
        s32 v12 = a0->mUnk_34->mUnk_5a;

        reg_G3_COLOR = (u16) (((v11 & 0x1f) * (v12 & 0x1f) >> 5) | ((v11 & 0x3e0) * (v12 & 0x3e0) >> 0xf) << 5 |
                              ((v11 & 0x7c00) * (v12 & 0x7c00) >> 0x19) << 0xa);
    }
    {
        struct Unk02083668E *v13 = a0->mUnk_34->mUnk_18->mUnk_00;

        func_02083de4(v13->mUnk_44_24, v13->mUnk_44_26);
    }
}

// non-matching: frame, regs, order: mov at +0x8: a1 in r7 vs r5; a0 in r8 vs r6; the ldr of mUnk_38 at +0x54: r5 vs r7;
// the ldr of mUnk_30 at +0x74: r6 vs r8; the ldr of mUnk_30 then asrs at +0x34 vs asrs then the ldr
void func_02082e08(struct Unk02083668 *a0, struct Unk02083668B *a1) {
    Vec3 b1;
    struct Unk02067028 b0;
    Vec3 b2;
    Vec3 b3;
    MtxFx33 b4;
    MtxFx43 b12;
    s32 v2 = a1->mUnk_40_0 * (a1->mUnk_40_5 + 1) >> 5;
    s32 v4 = a0->mUnk_34->mUnk_18->mUnk_00->mUnk_30;
    s32 v5;
    struct Unk02067028B *v8 = a0->mUnk_38;
    s32 v3;
    s32 v6;

    reg_G3_POLYGON_ATTR = a0->mUnk_30 | 0xc0 | (a1->mUnk_40_10 << 0x18) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = a1->mUnk_30;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_28) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mUnk_34);
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mUnk_34);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mUnk_34);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mUnk_34);
            break;
    }
    b0.mUnk_00 = a1->mUnk_14 + a1->mUnk_08;
    b0.mUnk_04 = a1->mUnk_18 + a1->mUnk_0c;
    b0.mUnk_08 = a1->mUnk_1c + a1->mUnk_10;
    b2 = a1->mUnk_20;
    b3.x = v8->mUnk_08;
    b3.y = v8->mUnk_14;
    b3.z = v8->mUnk_20;
    VEC_CrossProduct(&b2, &b3, &b2);
    if (b2.x == 0 && b2.y == 0 && b2.z == 0) {
        return;
    }
    VEC_Normalize(&b2, &b2);
    MI_Copy36B(v8, &b4);
    MTX_MultVec33(&b2, &b4, &b2);
    func_02067028(&b0, v8, &b0);
    b1 = a1->mUnk_20;
    VEC_Normalize(&b1, &b1);
    v6 = MUL_FIXED12_ROUNDED(b1.z, -v8->mUnk_20) +
         (MUL_FIXED12_ROUNDED(b1.x, -v8->mUnk_08) + MUL_FIXED12_ROUNDED(b1.y, -v8->mUnk_14));
    if (v6 < 0) {
        v6 = -v6;
    }
    v5 = MUL_FIXED12_ROUNDED(v5,
                             MUL_FIXED12_ROUNDED(0x1000 - v6, (s32) a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_8) + 0x1000);
    b12.mRows[0].x = MUL_FIXED12_ROUNDED(b2.x, v3);
    b12.mRows[0].y = MUL_FIXED12_ROUNDED(b2.y, v3);
    b12.mRows[0].z = 0;
    b12.mRows[1].x = MUL_FIXED12_ROUNDED(-b2.y, v5);
    b12.mRows[1].y = MUL_FIXED12_ROUNDED(b2.x, v5);
    b12.mRows[1].z = 0;
    b12.mRows[2].x = 0;
    b12.mRows[2].y = 0;
    b12.mRows[2].z = 0x1000;
    b12.mRows[3].x = b0.mUnk_00;
    b12.mRows[3].y = b0.mUnk_04;
    b12.mRows[3].z = b0.mUnk_08;
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    {
        s32 v11 = a1->mUnk_3a;
        s32 v12 = a0->mUnk_34->mUnk_5a;

        reg_G3_COLOR = (u16) (((v11 & 0x1f) * (v12 & 0x1f) >> 5) | ((v11 & 0x3e0) * (v12 & 0x3e0) >> 0xf) << 5 |
                              ((v11 & 0x7c00) * (v12 & 0x7c00) >> 0x19) << 0xa);
    }
    {
        struct Unk02083668F *v13 = a0->mUnk_34->mUnk_18->mUnk_14;

        func_02083de4(v13->mUnk_10_0, v13->mUnk_10_2);
    }
}
