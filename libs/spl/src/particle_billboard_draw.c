#include "particle_billboard_draw.h"
#include "registers.h"
#include "matrix_4x3_concat_multiply.h"
#include "particle_child_emission.h"
#include "geometry_matrix_commands.h"
#include "sin_cos_table.h"
#include "Wireless/scan_data_ggid.h"

void SPLDraw_Billboard(struct SPLManager *mgr, ParticleInstance *ptcl) {
    Vec3 viewPos;
    MtxFx43 billboardMtx;
    s32 alpha;
    s32 width;
    s32 height;
    s32 sinAngle;
    s32 cosAngle;
    u16 particleColor;
    u16 emitterColor;
    s32 baseScale;
    MtxFx43 *viewMtx;

    baseScale = mgr->mRenderStateEmitter->mResource->mHeader->mBaseScale;
    viewMtx = mgr->mRenderStateViewMatrix;
    alpha = (ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1)) >> 5;
    reg_G3_POLYGON_ATTR = (ptcl->mPolygonId << 24) | (mgr->mMiscPolygonAttr | 0xc0) | (alpha << 16);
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
    MTX_MultVec43(&viewPos, viewMtx, &viewPos);
    sinAngle = SIN_OF_ANGLE(ptcl->mAngle);
    cosAngle = COS_OF_ANGLE(ptcl->mAngle);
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
    reg_G3_MTX_IDENTITY = 0;
    G3_MultMtx43(&billboardMtx);
    particleColor = ptcl->mColor;
    emitterColor = mgr->mRenderStateEmitter->mColor;
    reg_G3_COLOR = (u16) ((((particleColor & 0x1f) * (emitterColor & 0x1f)) >> 5) |
                          ((((particleColor & 0x3e0) * (emitterColor & 0x3e0)) >> 15) << 5) |
                          ((((particleColor & 0x7c00) * (emitterColor & 0x7c00)) >> 25) << 10));
    SPLUtil_DrawXYPlane((u8) mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mTexCoordUShift,
                        (u8) mgr->mRenderStateEmitter->mResource->mHeader->mDrawParams.mTexCoordVShift);
}
