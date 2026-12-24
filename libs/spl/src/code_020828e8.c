#include "code_020828e8.h"
#include "background_pointer_getters.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02067028.h"
#include "code_02081aec.h"
#include "main/code_020208f4.h"
#include "code_02083c80.h"
#include "code_02083d2c.h"
#include "particle_system.h"
#include "sin_cos_table.h"

s32 (*data_0213ce38[2])() = {
    (s32(*)()) func_02083de4,
    (s32(*)()) func_02083d2c,
};
void (*data_0213ce40[2])(s32, s32, MtxFx43 *) = {SPLUtil_RotateY, SPLUtil_RotateXYZ};

static inline void func_02082b78_inline(ParticleInstance *a0, s32 a1, s32 *a2, s32 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (u32) (a1 << 1) >> 0x1d;
    switch (v1) {
        case 0:
            v2 = a0->mScale;
            *a3 = MUL_FIXED12_ROUNDED_S64(*a3, v2);
            *a2 = MUL_FIXED12_ROUNDED_S64(*a2, v2);
            break;
        case 1:
            v3 = a0->mScale;
            *a3 = MUL_FIXED12_ROUNDED_S64(*a3, v3);
            break;
        case 2:
            v4 = a0->mScale;
            *a2 = MUL_FIXED12_ROUNDED_S64(*a2, v4);
            break;
    }
}

static inline void func_02082b78_inline2(ParticleInstance *a0, s32 a1) {
    s32 v1;

    v1 = a0->mColor;
    *(volatile s32 *) 0x4000480 = (u16) ((v1 & 0x1f) * (a1 & 0x1f) >> 5 | (v1 & 0x3e0) * (a1 & 0x3e0) >> 0xf << 5 |
                                         (v1 & 0x7c00) * (a1 & 0x7c00) >> 0x19 << 0xa);
}

s32 func_02082b78(struct Unk02082b78 *a0, ParticleInstance *a1) {
    s32 v2;
    s32 v3;
    const s16 *v4;
    s32 v5;
    s32 v6;
    struct Unk02082b78E *v7;
    s32 v8;
    s32 v9;
    struct Unk02082b78E *v16;
    s32 v17;
    MtxFx43 b0;
    MtxFx43 b48;
    MtxFx43 b96;

    v2 = a1->mBaseAlpha * (a1->mAnimAlpha + 1) >> 5;
    reg_G3_POLYGON_ATTR = (a1->mPolygonId << 0x18) | (a0->mUnk_30 | 0xc0) | (v2 << 0x10);
    v3 = reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return v3;
    }
    v4 = data_02124e64;
    v5 = a1->mAngle >> 4 << 1;
    data_0213ce40[(u32) ((*a0->mUnk_34->mUnk_18)->mUnk_00 << 0xd) >> 0x1e](v4[v5], v4[v5 + 1], &b48);
    v6 = a1->mSize;
    v7 = *a0->mUnk_34->mUnk_18;
    v8 = v7->mUnk_30;
    v9 = MUL_FIXED12_ROUNDED_S64(v6, v8);
    func_02082b78_inline(a1, v7->mUnk_44, &v6, &v9);
    MTX_Scale43_(&b96, v9, v6, v6);
    func_020670dc(&b96, &b48, &b0);
    b0.mRows[3].x = a1->mEmitterPosition.x + a1->mOffset.x;
    b0.mRows[3].y = a1->mEmitterPosition.y + a1->mOffset.y;
    b0.mRows[3].z = a1->mEmitterPosition.z + a1->mOffset.z;
    G3_LoadMtx43(a0->mUnk_38);
    G3_MultMtx43(&b0);
    func_02082b78_inline2(a1, a0->mUnk_34->mUnk_5a);
    v16 = *a0->mUnk_34->mUnk_18;
    v17 = v16->mUnk_44;
    return data_0213ce38[(u32) (v16->mUnk_00 << 0xc) >> 0x1f]((u32) (v17 << 6) >> 0x1e & 0xff,
                                                              (u32) (v17 << 4) >> 0x1e & 0xff);
}

void func_020828e8(struct Unk020828e8 *a0, ParticleInstance *a1) {
    s32 v2;
    s32 v3;
    const s16 *v4;
    s32 v5;
    s32 v6;
    struct Unk020828e8E *v7;
    s32 v8;
    s32 v9;
    struct Unk020828e8F *v16;
    s32 v17;
    MtxFx43 b0;
    MtxFx43 b48;
    MtxFx43 b96;

    v2 = a1->mBaseAlpha * (a1->mAnimAlpha + 1) >> 5;
    reg_G3_POLYGON_ATTR = (a1->mPolygonId << 0x18) | (a0->mUnk_30 | 0xc0) | (v2 << 0x10);
    v3 = reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v4 = data_02124e64;
    v5 = a1->mAngle >> 4 << 1;
    data_0213ce40[(u32) (a0->mUnk_34->mUnk_18->mUnk_14->mUnk_00 << 0x15) >> 0x1e](v4[v5], v4[v5 + 1], &b48);
    v6 = a1->mSize;
    v7 = a0->mUnk_34->mUnk_18->mUnk_00;
    v8 = v7->mUnk_30;
    v9 = MUL_FIXED12_ROUNDED_S64(v6, v8);
    func_02082b78_inline(a1, v7->mUnk_44, &v6, &v9);
    MTX_Scale43_(&b96, v9, v6, v6);
    func_020670dc(&b48, &b96, &b0);
    b0.mRows[3].x = a1->mEmitterPosition.x + a1->mOffset.x;
    b0.mRows[3].y = a1->mEmitterPosition.y + a1->mOffset.y;
    b0.mRows[3].z = a1->mEmitterPosition.z + a1->mOffset.z;
    G3_LoadMtx43(a0->mUnk_38);
    G3_MultMtx43(&b0);
    func_02082b78_inline2(a1, a0->mUnk_34->mUnk_5a);
    v16 = a0->mUnk_34->mUnk_18->mUnk_14;
    v17 = v16->mUnk_10;
    data_0213ce38[(u32) (v16->mUnk_00 << 0x14) >> 0x1f]((u32) (v17 << 0x1e) >> 0x1e & 0xff,
                                                        (u32) (v17 << 0x1c) >> 0x1e & 0xff);
}
