#include "particle_polygon_draw.h"
#include "geometry_matrix_commands.h"
#include "matrix_4x3_concat_multiply.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "particle_rotate_xyz.h"
#include "particle_child_emission.h"
#include "particle_rotate_y.h"
#include "sin_cos_table.h"
#include "registers.h"
#include "Wireless/scan_data_ggid.h"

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

// Multiplies the particle and emitter colors channel by channel (5 bits each).
static inline void SetPolygonModulatedColor(ParticleInstance *ptcl, s32 emtrColor) {
    s32 ptclColor;

    ptclColor = ptcl->mColor;
    reg_G3_COLOR =
        (u16) ((ptclColor & 0x1f) * (emtrColor & 0x1f) >> 5 | (ptclColor & 0x3e0) * (emtrColor & 0x3e0) >> 0xf << 5 |
               (ptclColor & 0x7c00) * (emtrColor & 0x7c00) >> 0x19 << 0xa);
}

s32 SPLDraw_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl) {
    s32 alpha;
    s32 polygonAttr;
    s32 height;
    ParticleResourceHeader *header;
    s32 baseScale;
    s32 width;
    ParticleResourceHeader *drawHeader;
    MtxFx43 worldMatrix;
    MtxFx43 rotationMatrix;
    MtxFx43 scaleMatrix;

    alpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (alpha << 0x10);
    polygonAttr = reg_G3_POLYGON_ATTR;
    if (alpha == 0) {
        return polygonAttr;
    }
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mHeader->mFlags.mRotateKind](
        SIN_OF_ANGLE(ptcl->mAngle), COS_OF_ANGLE(ptcl->mAngle), &rotationMatrix);
    height = ptcl->mSize;
    header = mgr->mRenderStateEmitter->mResource->mHeader;
    baseScale = header->mBaseScale;
    width = MUL_FIXED12_ROUNDED_S64(height, baseScale);
    ApplyPolygonAnimScale(ptcl, header->mDrawParams.mScaleMode, &height, &width);
    MTX_Scale43_(&scaleMatrix, width, height, height);
    MTX_Concat43(&scaleMatrix, &rotationMatrix, &worldMatrix);
    worldMatrix.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    worldMatrix.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    worldMatrix.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    G3_LoadMtx43(mgr->mRenderStateViewMatrix);
    G3_MultMtx43(&worldMatrix);
    SetPolygonModulatedColor(ptcl, mgr->mRenderStateEmitter->mColor);
    drawHeader = mgr->mRenderStateEmitter->mResource->mHeader;
    return gSplPlaneDrawFunctions[drawHeader->mFlags.mPlaneKind](drawHeader->mDrawParams.mTexCoordUShift & 0xff,
                                                                 drawHeader->mDrawParams.mTexCoordVShift & 0xff);
}

void SPLDraw_Child_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl) {
    s32 alpha;
    s32 polygonAttr;
    s32 height;
    ParticleResourceHeader *header;
    s32 baseScale;
    s32 width;
    ParticleChildAnim *childAnim;
    MtxFx43 worldMatrix;
    MtxFx43 rotationMatrix;
    MtxFx43 scaleMatrix;

    alpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 0x18) | (mgr->mMiscPolygonAttr | 0xc0) | (alpha << 0x10);
    polygonAttr = reg_G3_POLYGON_ATTR;
    if (alpha == 0) {
        return;
    }
    gSplRotateFunctions[mgr->mRenderStateEmitter->mResource->mChildAnim->mRotateKind](
        SIN_OF_ANGLE(ptcl->mAngle), COS_OF_ANGLE(ptcl->mAngle), &rotationMatrix);
    height = ptcl->mSize;
    header = mgr->mRenderStateEmitter->mResource->mHeader;
    baseScale = header->mBaseScale;
    width = MUL_FIXED12_ROUNDED_S64(height, baseScale);
    ApplyPolygonAnimScale(ptcl, header->mDrawParams.mScaleMode, &height, &width);
    MTX_Scale43_(&scaleMatrix, width, height, height);
    MTX_Concat43(&rotationMatrix, &scaleMatrix, &worldMatrix);
    worldMatrix.mRows[3].x = ptcl->mOffset.x + ptcl->mEmitterPosition.x;
    worldMatrix.mRows[3].y = ptcl->mOffset.y + ptcl->mEmitterPosition.y;
    worldMatrix.mRows[3].z = ptcl->mOffset.z + ptcl->mEmitterPosition.z;
    G3_LoadMtx43(mgr->mRenderStateViewMatrix);
    G3_MultMtx43(&worldMatrix);
    SetPolygonModulatedColor(ptcl, mgr->mRenderStateEmitter->mColor);
    childAnim = mgr->mRenderStateEmitter->mResource->mChildAnim;
    gSplPlaneDrawFunctions[childAnim->mPlaneKind](childAnim->mTexParams.mTexCoordUShift & 0xff,
                                                  childAnim->mTexParams.mTexCoordVShift & 0xff);
}
