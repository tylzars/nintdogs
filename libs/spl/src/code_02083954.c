#include "code_02083954.h"
#include "registers.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02067028.h"
#include "code_02081aec.h"
#include "code_02083c80.h"
#include "code_02083d2c.h"
#include "background_pointer_getters.h"
#include "sin_cos_table.h"

void func_02083954(struct Unk02083954 *a0, ParticleInstance *v1) {
    Vec3 v2;
    MtxFx43 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    u16 v10;
    s32 v11;
    struct Unk02067028B *v12;

    v11 = (*a0->mUnk_34->mUnk_18)->mUnk_30;
    v12 = a0->mUnk_38;
    v4 = (v1->mBaseAlpha * (v1->mAnimAlpha + 1)) >> 5;
    reg_G3_POLYGON_ATTR = (v1->mPolygonId << 24) | (a0->mUnk_30 | 0xc0) | (v4 << 16);
    reg_G3_POLYGON_ATTR;
    if (v4 == 0) {
        return;
    }
    v6 = v1->mSize;
    v5 = MUL_FIXED12_ROUNDED(v6, v11);
    switch ((*a0->mUnk_34->mUnk_18)->mUnk_44.mScaleMode) {
        case 0:
            v5 = MUL_FIXED12_ROUNDED(v5, v1->mScale);
            v6 = MUL_FIXED12_ROUNDED(v6, v1->mScale);
            break;
        case 1:
            v5 = MUL_FIXED12_ROUNDED(v5, v1->mScale);
            break;
        case 2:
            v6 = MUL_FIXED12_ROUNDED(v6, v1->mScale);
            break;
    }
    v2.x = v1->mEmitterPosition.x + v1->mOffset.x;
    v2.y = v1->mEmitterPosition.y + v1->mOffset.y;
    v2.z = v1->mEmitterPosition.z + v1->mOffset.z;
    func_02067028((struct Unk02067028 *) &v2, v12, (struct Unk02067028 *) &v2);
    v7 = data_02124e64[(v1->mAngle >> 4) * 2];
    v8 = data_02124e64[(v1->mAngle >> 4) * 2 + 1];
    v3.mRows[0].x = MUL_FIXED12_ROUNDED(v8, v5);
    v3.mRows[1].x = MUL_FIXED12_ROUNDED(-v7, v6);
    v3.mRows[2].x = 0;
    v3.mRows[3].x = v2.x;
    v3.mRows[0].y = MUL_FIXED12_ROUNDED(v7, v5);
    v3.mRows[1].y = MUL_FIXED12_ROUNDED(v8, v6);
    v3.mRows[2].y = 0;
    v3.mRows[3].y = v2.y;
    v3.mRows[0].z = 0;
    v3.mRows[1].z = 0;
    v3.mRows[2].z = 0x1000;
    v3.mRows[3].z = v2.z;
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&v3);
    v9 = v1->mColor;
    v10 = a0->mUnk_34->mUnk_5a;
    reg_G3_COLOR = (u16) ((((v9 & 0x1f) * (v10 & 0x1f)) >> 5) | ((((v9 & 0x3e0) * (v10 & 0x3e0)) >> 15) << 5) |
                          ((((v9 & 0x7c00) * (v10 & 0x7c00)) >> 25) << 10));
    func_02083de4((u8) (*a0->mUnk_34->mUnk_18)->mUnk_44.mTexCoordUShift,
                  (u8) (*a0->mUnk_34->mUnk_18)->mUnk_44.mTexCoordVShift);
}
