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

static inline void ComputeBillboardScaleAndPos(struct SPLManager *mgr, ParticleInstance *ptcl, s32 *scaleX, s32 *scaleY,
                                               s32 baseScale, Vec3 *pos) {
    *scaleY = ptcl->mSize;
    *scaleX = MUL_FIXED12_ROUNDED(*scaleY, baseScale);
    switch (mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mScaleMode) {
        case 0:
            *scaleX = MUL_FIXED12_ROUNDED(*scaleX, ptcl->mScale);
            *scaleY = MUL_FIXED12_ROUNDED(*scaleY, ptcl->mScale);
            break;
        case 1:
            *scaleX = MUL_FIXED12_ROUNDED(*scaleX, ptcl->mScale);
            break;
        case 2:
            *scaleY = MUL_FIXED12_ROUNDED(*scaleY, ptcl->mScale);
            break;
    }
    pos->x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    pos->y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    pos->z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
}

static inline void BuildDirectionalBillboardMtx(MtxFx43 *mtx, const Vec3 *pos, s32 scaleX, s32 scaleY,
                                                const Vec3 *dir) {
    mtx->mRows[0].x = MUL_FIXED12_ROUNDED(dir->x, scaleX);
    mtx->mRows[1].x = MUL_FIXED12_ROUNDED(-dir->y, scaleY);
    mtx->mRows[2].x = 0;
    mtx->mRows[3].x = pos->x;
    mtx->mRows[0].y = MUL_FIXED12_ROUNDED(dir->y, scaleX);
    mtx->mRows[1].y = MUL_FIXED12_ROUNDED(dir->x, scaleY);
    mtx->mRows[2].y = 0;
    mtx->mRows[3].y = pos->y;
    mtx->mRows[0].z = 0;
    mtx->mRows[1].z = 0;
    mtx->mRows[2].z = 0x1000;
    mtx->mRows[3].z = pos->z;
}

static inline void SetBillboardModulatedColor(struct SPLManager *mgr, ParticleInstance *ptcl) {
    s32 emtrColor = mgr->mRenderStateEmitter->mColor;
    s32 ptclColor = ptcl->mColor;

    reg_G3_COLOR = (u16) (((ptclColor & 0x1f) * (emtrColor & 0x1f) >> 5) |
                          ((ptclColor & 0x3e0) * (emtrColor & 0x3e0) >> 0xf) << 5 |
                          ((ptclColor & 0x7c00) * (emtrColor & 0x7c00) >> 0x19) << 0xa);
}

void SPLDraw_Child_Billboard(struct SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 b0;
    MtxFx43 b12;
    MtxFx43 *v8;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;

    v4 = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    v2 = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    v8 = mgr->mRenderStateViewMatrix;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    ComputeBillboardScaleAndPos(mgr, ptcl, &v3, &v5, v4, &b0);
    MTX_MultVec43(&b0, v8, &b0);
    v6 = ptcl->mAngle >> 4;
    {
        s32 v9 = FX_SinCosTable_[v6 * 2];
        s32 v10 = FX_SinCosTable_[v6 * 2 + 1];

        b12.mRows[0].x = MUL_FIXED12_ROUNDED(v10, v3);
        b12.mRows[1].x = MUL_FIXED12_ROUNDED(-v9, v5);
        b12.mRows[2].x = 0;
        b12.mRows[3].x = b0.x;
        b12.mRows[0].y = MUL_FIXED12_ROUNDED(v9, v3);
        b12.mRows[1].y = MUL_FIXED12_ROUNDED(v10, v5);
        b12.mRows[2].y = 0;
        b12.mRows[3].y = b0.y;
        b12.mRows[0].z = 0;
        b12.mRows[1].z = 0;
        b12.mRows[2].z = 0x1000;
        b12.mRows[3].z = b0.z;
    }
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    SetBillboardModulatedColor(mgr, ptcl);
    {
        ParticleChildAnim *v13 = mgr->mRenderStateEmitter->mResource->mChildAnim;

        SPLUtil_DrawXYPlane(v13->mTexParams.mTexCoordUShift, v13->mTexParams.mTexCoordVShift);
    }
}

void SPLDraw_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 b1;
    Vec3 b0;
    Vec3 b2;
    Vec3 b3;
    MtxFx33 b4;
    MtxFx43 b12;
    MtxFx43 *v8;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v6;

    v4 = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    v2 = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    v8 = mgr->mRenderStateViewMatrix;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = ptcl->mSize;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mScaleMode) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, ptcl->mScale);
            v5 = MUL_FIXED12_ROUNDED(v5, ptcl->mScale);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, ptcl->mScale);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, ptcl->mScale);
            break;
    }
    b0.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    b0.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    b0.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    b2 = ptcl->mVelocity;
    b3.x = v8->mRows[0].z;
    b3.y = v8->mRows[1].z;
    b3.z = v8->mRows[2].z;
    VEC_CrossProduct(&b2, &b3, &b2);
    if (b2.x == 0 && b2.y == 0 && b2.z == 0) {
        return;
    }
    VEC_Normalize(&b2, &b2);
    MI_Copy36B(v8, &b4);
    MTX_MultVec33(&b2, &b4, &b2);
    MTX_MultVec43(&b0, v8, &b0);
    b1 = ptcl->mVelocity;
    VEC_Normalize(&b1, &b1);
    v6 = MUL_FIXED12_ROUNDED(b1.z, -v8->mRows[2].z) +
         (MUL_FIXED12_ROUNDED(b1.x, -v8->mRows[0].z) + MUL_FIXED12_ROUNDED(b1.y, -v8->mRows[1].z));
    if (v6 < 0) {
        v6 = -v6;
    }
    v5 = MUL_FIXED12_ROUNDED(
        v5, MUL_FIXED12_ROUNDED(0x1000 - v6,
                                (s32) mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mStretchFactor) +
                0x1000);
    BuildDirectionalBillboardMtx(&b12, &b0, v3, v5, &b2);
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    SetBillboardModulatedColor(mgr, ptcl);
    {
        ParticleResourceHeader *v13 = mgr->mRenderStateEmitter->mResource->mHeader;

        SPLUtil_DrawXYPlane(v13->mDrawParams.mTexCoordUShift, v13->mDrawParams.mTexCoordVShift);
    }
}

void SPLDraw_Child_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 b1;
    Vec3 b0;
    Vec3 b2;
    Vec3 b3;
    MtxFx33 b4;
    MtxFx43 b12;
    MtxFx43 *v8;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v6;

    v4 = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    v2 = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    v8 = mgr->mRenderStateViewMatrix;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (v2 << 0x10);
    reg_G3_POLYGON_ATTR;
    if (v2 == 0) {
        return;
    }
    v5 = ptcl->mSize;
    v3 = MUL_FIXED12_ROUNDED(v5, v4);
    switch (mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mScaleMode) {
        case 0:
            v3 = MUL_FIXED12_ROUNDED(v3, ptcl->mScale);
            v5 = MUL_FIXED12_ROUNDED(v5, ptcl->mScale);
            break;
        case 1:
            v3 = MUL_FIXED12_ROUNDED(v3, ptcl->mScale);
            break;
        case 2:
            v5 = MUL_FIXED12_ROUNDED(v5, ptcl->mScale);
            break;
    }
    b0.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    b0.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    b0.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    b2 = ptcl->mVelocity;
    b3.x = v8->mRows[0].z;
    b3.y = v8->mRows[1].z;
    b3.z = v8->mRows[2].z;
    VEC_CrossProduct(&b2, &b3, &b2);
    if (b2.x == 0 && b2.y == 0 && b2.z == 0) {
        return;
    }
    VEC_Normalize(&b2, &b2);
    MI_Copy36B(v8, &b4);
    MTX_MultVec33(&b2, &b4, &b2);
    MTX_MultVec43(&b0, v8, &b0);
    b1 = ptcl->mVelocity;
    VEC_Normalize(&b1, &b1);
    v6 = MUL_FIXED12_ROUNDED(b1.z, -v8->mRows[2].z) +
         (MUL_FIXED12_ROUNDED(b1.x, -v8->mRows[0].z) + MUL_FIXED12_ROUNDED(b1.y, -v8->mRows[1].z));
    if (v6 < 0) {
        v6 = -v6;
    }
    v5 = MUL_FIXED12_ROUNDED(
        v5, MUL_FIXED12_ROUNDED(0x1000 - v6,
                                (s32) mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mStretchFactor) +
                0x1000);
    BuildDirectionalBillboardMtx(&b12, &b0, v3, v5, &b2);
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&b12);
    SetBillboardModulatedColor(mgr, ptcl);
    {
        ParticleChildAnim *v13 = mgr->mRenderStateEmitter->mResource->mChildAnim;

        SPLUtil_DrawXYPlane(v13->mTexParams.mTexCoordUShift, v13->mTexParams.mTexCoordVShift);
    }
}
