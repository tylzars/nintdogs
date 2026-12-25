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

s32 (*gSplPlaneDrawFunctions[2])() = {
    (s32(*)()) SPLUtil_DrawXYPlane,
    (s32(*)()) SPLUtil_DrawXZPlane,
};
void (*gSplRotateFunctions[2])(s32, s32, MtxFx43 *) = {SPLUtil_RotateY, SPLUtil_RotateXYZ};

static inline void ApplyPolygonAnimScale(ParticleInstance *ptcl, s32 scaleMode, s32 *scaleY, s32 *scaleX) {
    s32 bothScale;
    s32 widthScale;
    s32 heightScale;

    switch (scaleMode) {
        case 0:
            bothScale = ptcl->mScale;
            *scaleX = MUL_FIXED12_ROUNDED_S64(*scaleX, bothScale);
            *scaleY = MUL_FIXED12_ROUNDED_S64(*scaleY, bothScale);
            break;
        case 1:
            widthScale = ptcl->mScale;
            *scaleX = MUL_FIXED12_ROUNDED_S64(*scaleX, widthScale);
            break;
        case 2:
            heightScale = ptcl->mScale;
            *scaleY = MUL_FIXED12_ROUNDED_S64(*scaleY, heightScale);
            break;
    }
}

static inline void SetPolygonModulatedColor(ParticleInstance *ptcl, s32 emtrColor) {
    s32 ptclColor;

    ptclColor = ptcl->mColor;
    reg_G3_COLOR =
        (u16) ((ptclColor & 0x1f) * (emtrColor & 0x1f) >> 5 | (ptclColor & 0x3e0) * (emtrColor & 0x3e0) >> 0xf << 5 |
               (ptclColor & 0x7c00) * (emtrColor & 0x7c00) >> 0x19 << 0xa);
}

s32 SPLDraw_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl) {
    s32 v2;
    s32 v3;
    const s16 *v4;
    s32 v5;
    s32 v6;
    ParticleResourceHeader *v7;
    s32 v8;
    s32 v9;
    ParticleResourceHeader *v16;
    MtxFx43 b0;
    MtxFx43 b48;
    MtxFx43 b96;

    v2 = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (v2 << 0x10);
    v3 = reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return v3;
    }
    v4 = FX_SinCosTable_;
    v5 = ptcl->mAngle >> 4 << 1;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mHeader->mFlags.mRotateKind](v4[v5], v4[v5 + 1], &b48);
    v6 = ptcl->mSize;
    v7 = mgr->mRenderStateEmitter->mResource->mHeader;
    v8 = v7->mBaseScale;
    v9 = MUL_FIXED12_ROUNDED_S64(v6, v8);
    ApplyPolygonAnimScale(ptcl, v7->mDrawParams.mScaleMode, &v6, &v9);
    MTX_Scale43_(&b96, v9, v6, v6);
    MTX_Concat43(&b96, &b48, &b0);
    b0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    b0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    b0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    G3_LoadMtx43(mgr->mRenderStateViewMatrix);
    G3_MultMtx43(&b0);
    SetPolygonModulatedColor(ptcl, mgr->mRenderStateEmitter->mColor);
    v16 = mgr->mRenderStateEmitter->mResource->mHeader;
    return gSplPlaneDrawFunctions[v16->mFlags.mPlaneKind](v16->mDrawParams.mTexCoordUShift & 0xff,
                                                          v16->mDrawParams.mTexCoordVShift & 0xff);
}

void SPLDraw_Child_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl) {
    s32 v2;
    s32 v3;
    const s16 *v4;
    s32 v5;
    s32 v6;
    ParticleResourceHeader *v7;
    s32 v8;
    s32 v9;
    ParticleChildAnim *v16;
    MtxFx43 b0;
    MtxFx43 b48;
    MtxFx43 b96;

    v2 = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (v2 << 0x10);
    v3 = reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v4 = FX_SinCosTable_;
    v5 = ptcl->mAngle >> 4 << 1;
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mChildAnim->mRotateKind](v4[v5], v4[v5 + 1], &b48);
    v6 = ptcl->mSize;
    v7 = mgr->mRenderStateEmitter->mResource->mHeader;
    v8 = v7->mBaseScale;
    v9 = MUL_FIXED12_ROUNDED_S64(v6, v8);
    ApplyPolygonAnimScale(ptcl, v7->mDrawParams.mScaleMode, &v6, &v9);
    MTX_Scale43_(&b96, v9, v6, v6);
    MTX_Concat43(&b48, &b96, &b0);
    b0.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    b0.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    b0.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    G3_LoadMtx43(mgr->mRenderStateViewMatrix);
    G3_MultMtx43(&b0);
    SetPolygonModulatedColor(ptcl, mgr->mRenderStateEmitter->mColor);
    v16 = mgr->mRenderStateEmitter->mResource->mChildAnim;
    gSplPlaneDrawFunctions[v16->mPlaneKind](v16->mTexParams.mTexCoordUShift & 0xff,
                                            v16->mTexParams.mTexCoordVShift & 0xff);
}
