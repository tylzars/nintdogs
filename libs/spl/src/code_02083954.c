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

void SPLDraw_Billboard(struct Unk0215a070 *mgr, ParticleInstance *ptcl) {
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
    MtxFx43 *v12;

    v11 = mgr->mRenderStateEmitter->mUnk_18->mHeader->mBaseScale;
    v12 = mgr->mRenderStateViewMatrix;
    v4 = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 24) | (mgr->mUnk_30 | 0xc0) | (v4 << 16);
    reg_G3_POLYGON_ATTR;
    if (v4 == 0) {
        return;
    }
    v6 = ptcl->mSize;
    v5 = MUL_FIXED12_ROUNDED(v6, v11);
    switch (mgr->mRenderStateEmitter->mUnk_18->mHeader->mDrawParams.mScaleMode) {
        case 0:
            v5 = MUL_FIXED12_ROUNDED(v5, ptcl->mScale);
            v6 = MUL_FIXED12_ROUNDED(v6, ptcl->mScale);
            break;
        case 1:
            v5 = MUL_FIXED12_ROUNDED(v5, ptcl->mScale);
            break;
        case 2:
            v6 = MUL_FIXED12_ROUNDED(v6, ptcl->mScale);
            break;
    }
    v2.x = ptcl->mEmitterPosition.x + ptcl->mOffset.x;
    v2.y = ptcl->mEmitterPosition.y + ptcl->mOffset.y;
    v2.z = ptcl->mEmitterPosition.z + ptcl->mOffset.z;
    MTX_MultVec43(&v2, v12, &v2);
    v7 = FX_SinCosTable_[(ptcl->mAngle >> 4) * 2];
    v8 = FX_SinCosTable_[(ptcl->mAngle >> 4) * 2 + 1];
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
    v9 = ptcl->mColor;
    v10 = mgr->mRenderStateEmitter->mUnk_5a;
    reg_G3_COLOR = (u16) ((((v9 & 0x1f) * (v10 & 0x1f)) >> 5) | ((((v9 & 0x3e0) * (v10 & 0x3e0)) >> 15) << 5) |
                          ((((v9 & 0x7c00) * (v10 & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane((u8) mgr->mRenderStateEmitter->mUnk_18->mHeader->mDrawParams.mTexCoordUShift,
                        (u8) mgr->mRenderStateEmitter->mUnk_18->mHeader->mDrawParams.mTexCoordVShift);
}
