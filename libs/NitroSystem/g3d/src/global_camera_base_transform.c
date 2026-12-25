#include "global_camera_base_transform.h"
#include "matrix_3x3_inverse.h"
#include "geometry_display_list_send.h"

void WriteG3dCamera(void) {
    s32 flag;
    s32 mode;

    NNS_G3dGeBufferOP_N(0x1610, &NNS_G3dGlb.mMtxModeProj, 0x11);
    NNS_G3dGeBufferOP_N(0x19, &NNS_G3dGlb.mCameraMtx, 0xc);
    mode = 2;
    NNS_G3dGeBufferOP_N(0x10, &mode, 1);
    NNS_G3dGeBufferOP_N(0x15, &NNS_G3dGlb.mCmd1, 0x20);
    flag = NNS_G3dGlb.mFlag & ~1;
    NNS_G3dGlb.mFlag = flag;
    NNS_G3dGlb.mFlag = flag | 2;
}

// Sends projection and camera with the base transform applied.
void WriteG3dCameraWithBase(void) {
    s32 flag;
    s32 mode;
    MtxFx43 invBaseRot;

    NNS_G3dGeBufferOP_N(0x1610, &NNS_G3dGlb.mMtxModeProj, 0x11);
    NNS_G3dGeBufferOP_N(0x19, &NNS_G3dGlb.mCameraMtx, 0xc);
    NNS_G3dGeBufferOP_N(0x1b19, &NNS_G3dGlb.mPrmBaseRot, 0xf);
    mode = 2;
    NNS_G3dGeBufferOP_N(0x10, &mode, 1);
    ComputeInverseMtx33(&NNS_G3dGlb.mPrmBaseRot, &invBaseRot.mAxes);
    NNS_G3dGeBufferOP_N(0x17, &invBaseRot, 0xc);
    NNS_G3dGeBufferOP_N(NNS_G3dGlb.mCmd1, (u32 *) &NNS_G3dGlb.mCmd1 + 1, 0xe);
    NNS_G3dGeBufferOP_N(0x15, NULL, 0);
    NNS_G3dGeBufferOP_N(0x2a, &NNS_G3dGlb.mPrmTexImageParam, 1);
    flag = NNS_G3dGlb.mFlag | 1;
    NNS_G3dGlb.mFlag = flag;
    NNS_G3dGlb.mFlag = flag & ~2;
}

NNSG3dGlb *NNS_G3dGlbSetBaseTrans(const Vec3 *trans) {
    NNS_G3dGlb.mPrmBaseTrans = *trans;
    NNS_G3dGlb.mFlag &= ~0xa4;
    return &NNS_G3dGlb;
}

NNSG3dGlb *NNS_G3dGlbSetBaseScale(const Vec3 *scale) {
    NNS_G3dGlb.mPrmBaseScale = *scale;
    NNS_G3dGlb.mFlag &= ~0xa4;
    return &NNS_G3dGlb;
}

NNSG3dGlb NNS_G3dGlb;
