#include "code_02082e08.h"
#include "background_pointer_getters.h"
#include "code_02067028.h"
#include "code_02067ef8.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "code_02083d2c.h"
#include "sin_cos_table.h"
#include "registers.h"
#include "code_02080f80.h"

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
    Vec3 viewPos;
    MtxFx43 billboardMtx;
    MtxFx43 *viewMtx;
    s32 alpha;
    s32 baseScale;
    s32 width;
    s32 height;
    s32 angleIndex;

    baseScale = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    alpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    viewMtx = mgr->mRenderStateViewMatrix;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (alpha << 0x10);
    reg_G3_POLYGON_ATTR;
    if (alpha == 0) {
        return;
    }
    ComputeBillboardScaleAndPos(mgr, ptcl, &width, &height, baseScale, &viewPos);
    MTX_MultVec43(&viewPos, viewMtx, &viewPos);
    angleIndex = ptcl->mAngle >> 4;
    {
        s32 sinAngle = FX_SinCosTable_[angleIndex * 2];
        s32 cosAngle = FX_SinCosTable_[angleIndex * 2 + 1];

        billboardMtx.mRows[0].x = MUL_FIXED12_ROUNDED(cosAngle, width);
        billboardMtx.mRows[1].x = MUL_FIXED12_ROUNDED(-sinAngle, height);
        billboardMtx.mRows[2].x = 0;
        billboardMtx.mRows[3].x = viewPos.x;
        billboardMtx.mRows[0].y = MUL_FIXED12_ROUNDED(sinAngle, width);
        billboardMtx.mRows[1].y = MUL_FIXED12_ROUNDED(cosAngle, height);
        billboardMtx.mRows[2].y = 0;
        billboardMtx.mRows[3].y = viewPos.y;
        billboardMtx.mRows[0].z = 0;
        billboardMtx.mRows[1].z = 0;
        billboardMtx.mRows[2].z = 0x1000;
        billboardMtx.mRows[3].z = viewPos.z;
    }
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&billboardMtx);
    SetBillboardModulatedColor(mgr, ptcl);
    {
        ParticleChildAnim *childAnim = mgr->mRenderStateEmitter->mResource->mChildAnim;

        SPLUtil_DrawXYPlane(childAnim->mTexParams.mTexCoordUShift, childAnim->mTexParams.mTexCoordVShift);
    }
}

void SPLDraw_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 velocityDir;
    Vec3 viewPos;
    Vec3 sideDir;
    Vec3 viewZAxis;
    MtxFx33 viewRotation;
    MtxFx43 billboardMtx;
    MtxFx43 *viewMtx;
    s32 alpha;
    s32 baseScale;
    s32 height;
    s32 width;
    s32 viewDot;

    baseScale = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    alpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    viewMtx = mgr->mRenderStateViewMatrix;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (alpha << 0x10);
    reg_G3_POLYGON_ATTR;
    if (alpha == 0) {
        return;
    }
    height = ptcl->mSize;
    width = MUL_FIXED12_ROUNDED(height, baseScale);
    switch (mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mScaleMode) {
        case 0:
            width = MUL_FIXED12_ROUNDED(width, ptcl->mScale);
            height = MUL_FIXED12_ROUNDED(height, ptcl->mScale);
            break;
        case 1:
            width = MUL_FIXED12_ROUNDED(width, ptcl->mScale);
            break;
        case 2:
            height = MUL_FIXED12_ROUNDED(height, ptcl->mScale);
            break;
    }
    viewPos.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    viewPos.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    viewPos.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    sideDir = ptcl->mVelocity;
    viewZAxis.x = viewMtx->mRows[0].z;
    viewZAxis.y = viewMtx->mRows[1].z;
    viewZAxis.z = viewMtx->mRows[2].z;
    VEC_CrossProduct(&sideDir, &viewZAxis, &sideDir);
    if (sideDir.x == 0 && sideDir.y == 0 && sideDir.z == 0) {
        return;
    }
    VEC_Normalize(&sideDir, &sideDir);
    MI_Copy36B(viewMtx, &viewRotation);
    MTX_MultVec33(&sideDir, &viewRotation, &sideDir);
    MTX_MultVec43(&viewPos, viewMtx, &viewPos);
    velocityDir = ptcl->mVelocity;
    VEC_Normalize(&velocityDir, &velocityDir);
    viewDot = MUL_FIXED12_ROUNDED(velocityDir.z, -viewMtx->mRows[2].z) +
         (MUL_FIXED12_ROUNDED(velocityDir.x, -viewMtx->mRows[0].z) + MUL_FIXED12_ROUNDED(velocityDir.y, -viewMtx->mRows[1].z));
    if (viewDot < 0) {
        viewDot = -viewDot;
    }
    height = MUL_FIXED12_ROUNDED(
        height, MUL_FIXED12_ROUNDED(0x1000 - viewDot,
                                (s32) mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mStretchFactor) +
                0x1000);
    BuildDirectionalBillboardMtx(&billboardMtx, &viewPos, width, height, &sideDir);
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&billboardMtx);
    SetBillboardModulatedColor(mgr, ptcl);
    {
        ParticleResourceHeader *header = mgr->mRenderStateEmitter->mResource->mHeader;

        SPLUtil_DrawXYPlane(header->mDrawParams.mTexCoordUShift, header->mDrawParams.mTexCoordVShift);
    }
}

void SPLDraw_Child_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 velocityDir;
    Vec3 viewPos;
    Vec3 sideDir;
    Vec3 viewZAxis;
    MtxFx33 viewRotation;
    MtxFx43 billboardMtx;
    MtxFx43 *viewMtx;
    s32 alpha;
    s32 baseScale;
    s32 height;
    s32 width;
    s32 viewDot;

    baseScale = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    alpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    viewMtx = mgr->mRenderStateViewMatrix;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (alpha << 0x10);
    reg_G3_POLYGON_ATTR;
    if (alpha == 0) {
        return;
    }
    height = ptcl->mSize;
    width = MUL_FIXED12_ROUNDED(height, baseScale);
    switch (mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mScaleMode) {
        case 0:
            width = MUL_FIXED12_ROUNDED(width, ptcl->mScale);
            height = MUL_FIXED12_ROUNDED(height, ptcl->mScale);
            break;
        case 1:
            width = MUL_FIXED12_ROUNDED(width, ptcl->mScale);
            break;
        case 2:
            height = MUL_FIXED12_ROUNDED(height, ptcl->mScale);
            break;
    }
    viewPos.x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    viewPos.y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    viewPos.z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    sideDir = ptcl->mVelocity;
    viewZAxis.x = viewMtx->mRows[0].z;
    viewZAxis.y = viewMtx->mRows[1].z;
    viewZAxis.z = viewMtx->mRows[2].z;
    VEC_CrossProduct(&sideDir, &viewZAxis, &sideDir);
    if (sideDir.x == 0 && sideDir.y == 0 && sideDir.z == 0) {
        return;
    }
    VEC_Normalize(&sideDir, &sideDir);
    MI_Copy36B(viewMtx, &viewRotation);
    MTX_MultVec33(&sideDir, &viewRotation, &sideDir);
    MTX_MultVec43(&viewPos, viewMtx, &viewPos);
    velocityDir = ptcl->mVelocity;
    VEC_Normalize(&velocityDir, &velocityDir);
    viewDot = MUL_FIXED12_ROUNDED(velocityDir.z, -viewMtx->mRows[2].z) +
         (MUL_FIXED12_ROUNDED(velocityDir.x, -viewMtx->mRows[0].z) + MUL_FIXED12_ROUNDED(velocityDir.y, -viewMtx->mRows[1].z));
    if (viewDot < 0) {
        viewDot = -viewDot;
    }
    height = MUL_FIXED12_ROUNDED(
        height, MUL_FIXED12_ROUNDED(0x1000 - viewDot,
                                (s32) mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mStretchFactor) +
                0x1000);
    BuildDirectionalBillboardMtx(&billboardMtx, &viewPos, width, height, &sideDir);
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&billboardMtx);
    SetBillboardModulatedColor(mgr, ptcl);
    {
        ParticleChildAnim *childAnim = mgr->mRenderStateEmitter->mResource->mChildAnim;

        SPLUtil_DrawXYPlane(childAnim->mTexParams.mTexCoordUShift, childAnim->mTexParams.mTexCoordVShift);
    }
}
