#include "global_inverse_view_matrix.h"
#include "matrix_4x3_concat_multiply.h"
#include "global_camera_base_transform.h"

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *result);

// Returns the inverse of the camera matrix, computing it when it is out of date.
MtxFx43 *NNS_G3dGlbGetInvV(void) {
    if (!(NNS_G3dGlb.mFlag & RENDER_GLOBALS_INV_CAMERA_CACHED)) {
        MTX_Inverse43(&NNS_G3dGlb.mCameraMtx, &NNS_G3dGlb.mInvCameraMtx);
        NNS_G3dGlb.mFlag |= RENDER_GLOBALS_INV_CAMERA_CACHED;
    }
    return &NNS_G3dGlb.mInvCameraMtx;
}

// Computes the camera matrix with the base transform applied, and its inverse.
void calcSrtCameraMtx_(void) {
    MTX_Concat43((MtxFx43 *) &NNS_G3dGlb.mPrmBaseRot, &NNS_G3dGlb.mCameraMtx, &NNS_G3dGlb.mSrtCameraMtx);
    MTX_ScaleApply43(&NNS_G3dGlb.mSrtCameraMtx, &NNS_G3dGlb.mSrtCameraMtx, NNS_G3dGlb.mPrmBaseScale.x,
                     NNS_G3dGlb.mPrmBaseScale.y, NNS_G3dGlb.mPrmBaseScale.z);
    MTX_Inverse43(&NNS_G3dGlb.mSrtCameraMtx, &NNS_G3dGlb.mInvSrtCameraMtx);
}
