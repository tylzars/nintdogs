#include "code_020828e8.h"
#include "background_pointer_getters.h"
#include "code_02006724.h"
#include "code_02067028.h"
#include "code_02081aec.h"
#include "main/code_0203ec80.h"
#include "code_02083c80.h"
#include "code_02083d2c.h"
#include "particle_system.h"

s32 (*data_0213ce38[2])() = {
    (s32(*)()) func_02083de4,
    (s32(*)()) func_02083d2c,
};
void (*data_0213ce40[2])(s32, s32, MtxFx43 *) = {SPLUtil_RotateY, SPLUtil_RotateXYZ};

s32 func_02082b78(struct Unk02082b78 *a0, ParticleInstance *a1) {
    s32 v2;
    s32 v3;
    struct Unk02124e64 *v4;
    s32 v5;
    s32 v6;
    struct Unk02082b78E *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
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
    data_0213ce40[(u32) ((*a0->mUnk_34->mUnk_18)->mUnk_00 << 0xd) >> 0x1e](v4->mUnk_00[v5], v4->mUnk_00[v5 + 1], &b48);
    v6 = a1->mSize;
    v7 = *a0->mUnk_34->mUnk_18;
    v8 = v7->mUnk_30;
    v9 = (s32) (((s64) v6 * v8 + 0x800) >> 12);
    v10 = (u32) (v7->mUnk_44 << 1) >> 0x1d;
    switch (v10) {
        case 0:
            v11 = a1->mScale;
            v9 = (s32) (((s64) v9 * v11 + 0x800) >> 12);
            v6 = (s32) (((s64) v6 * v11 + 0x800) >> 12);
            break;
        case 1:
            v12 = a1->mScale;
            v9 = (s32) (((s64) v9 * v12 + 0x800) >> 12);
            break;
        case 2:
            v13 = a1->mScale;
            v6 = (s32) (((s64) v6 * v13 + 0x800) >> 12);
            break;
    }
    MTX_Scale43_(&b96, v9, v6, v6);
    func_020670dc(&b96, &b48, &b0);
    b0.mRows[3].x = a1->mEmitterPosition.x + a1->mOffset.x;
    b0.mRows[3].y = a1->mEmitterPosition.y + a1->mOffset.y;
    b0.mRows[3].z = a1->mEmitterPosition.z + a1->mOffset.z;
    G3_LoadMtx43(a0->mUnk_38);
    G3_MultMtx43(&b0);
    v15 = a0->mUnk_34->mUnk_5a;
    v14 = a1->mColor;
    *(volatile s32 *) 0x4000480 = (u16) ((v14 & 0x1f) * (v15 & 0x1f) >> 5 | (v14 & 0x3e0) * (v15 & 0x3e0) >> 0xf << 5 |
                                         (v14 & 0x7c00) * (v15 & 0x7c00) >> 0x19 << 0xa);
    v16 = *a0->mUnk_34->mUnk_18;
    v17 = v16->mUnk_44;
    return data_0213ce38[(u32) (v16->mUnk_00 << 0xc) >> 0x1f]((u32) (v17 << 6) >> 0x1e & 0xff,
                                                              (u32) (v17 << 4) >> 0x1e & 0xff);
}

void func_020828e8(struct Unk020828e8 *a0, ParticleInstance *a1) {
    s32 v2;
    s32 v3;
    struct Unk02124e64 *v4;
    s32 v5;
    s32 v6;
    struct Unk020828e8E *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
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
    data_0213ce40[(u32) (a0->mUnk_34->mUnk_18->mUnk_14->mUnk_00 << 0x15) >> 0x1e](v4->mUnk_00[v5], v4->mUnk_00[v5 + 1],
                                                                                  &b48);
    v6 = a1->mSize;
    v7 = a0->mUnk_34->mUnk_18->mUnk_00;
    v8 = v7->mUnk_30;
    v9 = (s32) (((s64) v6 * v8 + 0x800) >> 12);
    v10 = (u32) (v7->mUnk_44 << 1) >> 0x1d;
    switch (v10) {
        case 0:
            v11 = a1->mScale;
            v9 = (s32) (((s64) v9 * v11 + 0x800) >> 12);
            v6 = (s32) (((s64) v6 * v11 + 0x800) >> 12);
            break;
        case 1:
            v12 = a1->mScale;
            v9 = (s32) (((s64) v9 * v12 + 0x800) >> 12);
            break;
        case 2:
            v13 = a1->mScale;
            v6 = (s32) (((s64) v6 * v13 + 0x800) >> 12);
            break;
    }
    MTX_Scale43_(&b96, v9, v6, v6);
    func_020670dc(&b48, &b96, &b0);
    b0.mRows[3].x = a1->mEmitterPosition.x + a1->mOffset.x;
    b0.mRows[3].y = a1->mEmitterPosition.y + a1->mOffset.y;
    b0.mRows[3].z = a1->mEmitterPosition.z + a1->mOffset.z;
    G3_LoadMtx43(a0->mUnk_38);
    G3_MultMtx43(&b0);
    v15 = a0->mUnk_34->mUnk_5a;
    v14 = a1->mColor;
    *(volatile s32 *) 0x4000480 = (u16) ((v14 & 0x1f) * (v15 & 0x1f) >> 5 | (v14 & 0x3e0) * (v15 & 0x3e0) >> 0xf << 5 |
                                         (v14 & 0x7c00) * (v15 & 0x7c00) >> 0x19 << 0xa);
    v16 = a0->mUnk_34->mUnk_18->mUnk_14;
    v17 = v16->mUnk_10;
    data_0213ce38[(u32) (v16->mUnk_00 << 0x14) >> 0x1f]((u32) (v17 << 0x1e) >> 0x1e & 0xff,
                                                        (u32) (v17 << 0x1c) >> 0x1e & 0xff);
}
