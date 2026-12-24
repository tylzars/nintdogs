#include "code_02082e08.h"
#include "background_pointer_getters.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02067028.h"
#include "code_02067ef8.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "code_02081aec.h"
#include "code_02083c80.h"
#include "code_02083d2c.h"
#include "vector_by_matrix_multiply.h"
#include "sin_cos_table.h"

static inline void func_02083668_inline(struct Unk02083668 *a0, ParticleInstance *a1, s32 *a2, s32 *a3, s32 a4,
                                        struct Unk02067028 *a5) {
    *a3 = a1->mSize;
    *a2 = MUL_FIXED12_ROUNDED(*a3, a4);
    switch (a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_28) {
        case 0:
            *a2 = MUL_FIXED12_ROUNDED(*a2, a1->mScale);
            *a3 = MUL_FIXED12_ROUNDED(*a3, a1->mScale);
            break;
        case 1:
            *a2 = MUL_FIXED12_ROUNDED(*a2, a1->mScale);
            break;
        case 2:
            *a3 = MUL_FIXED12_ROUNDED(*a3, a1->mScale);
            break;
    }
    a5->mUnk_00 = a1->mEmitterPosition.x + a1->mOffset.x;
    a5->mUnk_04 = a1->mEmitterPosition.y + a1->mOffset.y;
    a5->mUnk_08 = a1->mEmitterPosition.z + a1->mOffset.z;
}

static inline void func_02083238_inline(MtxFx43 *a0, const struct Unk02067028 *a1, s32 a2, s32 a3, const Vec3 *a4) {
    a0->mRows[0].x = MUL_FIXED12_ROUNDED(a4->x, a2);
    a0->mRows[1].x = MUL_FIXED12_ROUNDED(-a4->y, a3);
    a0->mRows[2].x = 0;
    a0->mRows[3].x = a1->mUnk_00;
    a0->mRows[0].y = MUL_FIXED12_ROUNDED(a4->y, a2);
    a0->mRows[1].y = MUL_FIXED12_ROUNDED(a4->x, a3);
    a0->mRows[2].y = 0;
    a0->mRows[3].y = a1->mUnk_04;
    a0->mRows[0].z = 0;
    a0->mRows[1].z = 0;
    a0->mRows[2].z = 0x1000;
    a0->mRows[3].z = a1->mUnk_08;
}

static inline void func_02083668_inline2(struct Unk02083668 *a0, ParticleInstance *a1) {
    s32 v12 = a0->mUnk_34->mUnk_5a;
    s32 v11 = a1->mColor;

    reg_G3_COLOR = (u16) (((v11 & 0x1f) * (v12 & 0x1f) >> 5) | ((v11 & 0x3e0) * (v12 & 0x3e0) >> 0xf) << 5 |
                          ((v11 & 0x7c00) * (v12 & 0x7c00) >> 0x19) << 0xa);
}

void func_02083668(struct Unk02083668 *a0, ParticleInstance *a1) {
    struct Unk02067028 b0;
    MtxFx43 b12;
    struct Unk02067028B *v8;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;

    v4 = a0->mUnk_34->mUnk_18->mUnk_00->mUnk_30;
    v2 = a1->mBaseAlpha * (a1->mAnimAlpha + 1) >> 5;
    v8 = a0->mUnk_38;
    reg_G3_POLYGON_ATTR = (a1->mPolygonId << 0x18) | (a0->mUnk_30 | 0xc0) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    func_02083668_inline(a0, a1, &v3, &v5, v4, &b0);
    func_02067028(&b0, v8, &b0);
    v6 = a1->mAngle >> 4;
    {
        s32 v9 = data_02124e64[v6 * 2];
        s32 v10 = data_02124e64[v6 * 2 + 1];

        b12.mRows[0].x = MUL_FIXED12_ROUNDED(v10, v3);
        b12.mRows[1].x = MUL_FIXED12_ROUNDED(-v9, v5);
        b12.mRows[2].x = 0;
        b12.mRows[3].x = b0.mUnk_00;
        b12.mRows[0].y = MUL_FIXED12_ROUNDED(v9, v3);
        b12.mRows[1].y = MUL_FIXED12_ROUNDED(v10, v5);
        b12.mRows[2].y = 0;
        b12.mRows[3].y = b0.mUnk_04;
        b12.mRows[0].z = 0;
        b12.mRows[1].z = 0;
        b12.mRows[2].z = 0x1000;
        b12.mRows[3].z = b0.mUnk_08;
    }
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    func_02083668_inline2(a0, a1);
    {
        struct Unk02083668F *v13 = a0->mUnk_34->mUnk_18->mUnk_14;

        func_02083de4(v13->mUnk_10_0, v13->mUnk_10_2);
    }
}

void func_02083238(struct Unk02083668 *a0, ParticleInstance *a1) {
    Vec3 b1;
    struct Unk02067028 b0;
    Vec3 b2;
    Vec3 b3;
    MtxFx33 b4;
    MtxFx43 b12;
    struct Unk02067028B *v8;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v6;

    v4 = a0->mUnk_34->mUnk_18->mUnk_00->mUnk_30;
    v2 = a1->mBaseAlpha * (a1->mAnimAlpha + 1) >> 5;
    v8 = a0->mUnk_38;
    reg_G3_POLYGON_ATTR = (a1->mPolygonId << 0x18) | (a0->mUnk_30 | 0xc0) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = a1->mSize;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_28) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mScale);
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mScale);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mScale);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mScale);
            break;
    }
    b0.mUnk_00 = a1->mEmitterPosition.x + a1->mOffset.x;
    b0.mUnk_04 = a1->mEmitterPosition.y + a1->mOffset.y;
    b0.mUnk_08 = a1->mEmitterPosition.z + a1->mOffset.z;
    b2 = a1->mVelocity;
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
    b1 = a1->mVelocity;
    VEC_Normalize(&b1, &b1);
    v6 = MUL_FIXED12_ROUNDED(b1.z, -v8->mUnk_20) +
         (MUL_FIXED12_ROUNDED(b1.x, -v8->mUnk_08) + MUL_FIXED12_ROUNDED(b1.y, -v8->mUnk_14));
    if (v6 < 0) {
        v6 = -v6;
    }
    v5 = MUL_FIXED12_ROUNDED(v5,
                             MUL_FIXED12_ROUNDED(0x1000 - v6, (s32) a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_8) + 0x1000);
    func_02083238_inline(&b12, &b0, v3, v5, &b2);
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    func_02083668_inline2(a0, a1);
    {
        struct Unk02083668E *v13 = a0->mUnk_34->mUnk_18->mUnk_00;

        func_02083de4(v13->mUnk_44_24, v13->mUnk_44_26);
    }
}

void func_02082e08(struct Unk02083668 *a0, ParticleInstance *a1) {
    Vec3 b1;
    struct Unk02067028 b0;
    Vec3 b2;
    Vec3 b3;
    MtxFx33 b4;
    MtxFx43 b12;
    struct Unk02067028B *v8;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v6;

    v4 = a0->mUnk_34->mUnk_18->mUnk_00->mUnk_30;
    v2 = a1->mBaseAlpha * (a1->mAnimAlpha + 1) >> 5;
    v8 = a0->mUnk_38;
    reg_G3_POLYGON_ATTR = (a1->mPolygonId << 0x18) | (a0->mUnk_30 | 0xc0) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = a1->mSize;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_28) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mScale);
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mScale);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, a1->mScale);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, a1->mScale);
            break;
    }
    b0.mUnk_00 = a1->mEmitterPosition.x + a1->mOffset.x;
    b0.mUnk_04 = a1->mEmitterPosition.y + a1->mOffset.y;
    b0.mUnk_08 = a1->mEmitterPosition.z + a1->mOffset.z;
    b2 = a1->mVelocity;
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
    b1 = a1->mVelocity;
    VEC_Normalize(&b1, &b1);
    v6 = MUL_FIXED12_ROUNDED(b1.z, -v8->mUnk_20) +
         (MUL_FIXED12_ROUNDED(b1.x, -v8->mUnk_08) + MUL_FIXED12_ROUNDED(b1.y, -v8->mUnk_14));
    if (v6 < 0) {
        v6 = -v6;
    }
    v5 = MUL_FIXED12_ROUNDED(v5,
                             MUL_FIXED12_ROUNDED(0x1000 - v6, (s32) a0->mUnk_34->mUnk_18->mUnk_00->mUnk_44_8) + 0x1000);
    func_02083238_inline(&b12, &b0, v3, v5, &b2);
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    func_02083668_inline2(a0, a1);
    {
        struct Unk02083668F *v13 = a0->mUnk_34->mUnk_18->mUnk_14;

        func_02083de4(v13->mUnk_10_0, v13->mUnk_10_2);
    }
}
