#include "code_020748c0.h"
#include "code_02066a6c.h"
#include "matrix_4x3_basic_2.h"
#include "code_0207782c.h"

void func_020749f8(void) {
    s32 v1;
    s32 b0;

    NNS_G3dGeBufferOP_N(0x1610, &NNS_G3dGlb.mMtxModeProj, 0x11);
    NNS_G3dGeBufferOP_N(0x19, &NNS_G3dGlb.mCameraMtx, 0xc);
    b0 = 2;
    NNS_G3dGeBufferOP_N(0x10, &b0, 1);
    NNS_G3dGeBufferOP_N(0x15, &NNS_G3dGlb.mCmd1, 0x20);
    v1 = NNS_G3dGlb.mFlag & ~1;
    NNS_G3dGlb.mFlag = v1;
    NNS_G3dGlb.mFlag = v1 | 2;
}

void func_02074910(void) {
    s32 v1;
    s32 b0;
    MtxFx43 b4;

    NNS_G3dGeBufferOP_N(0x1610, &NNS_G3dGlb.mMtxModeProj, 0x11);
    NNS_G3dGeBufferOP_N(0x19, &NNS_G3dGlb.mCameraMtx, 0xc);
    NNS_G3dGeBufferOP_N(0x1b19, &NNS_G3dGlb.mPrmBaseRot, 0xf);
    b0 = 2;
    NNS_G3dGeBufferOP_N(0x10, &b0, 1);
    func_02066a6c(&NNS_G3dGlb.mPrmBaseRot, &b4.mAxes);
    NNS_G3dGeBufferOP_N(0x17, &b4, 0xc);
    NNS_G3dGeBufferOP_N(NNS_G3dGlb.mCmd1, (u32 *) &NNS_G3dGlb.mCmd1 + 1, 0xe);
    NNS_G3dGeBufferOP_N(0x15, 0, 0);
    NNS_G3dGeBufferOP_N(0x2a, &NNS_G3dGlb.mPrmTexImageParam, 1);
    v1 = NNS_G3dGlb.mFlag | 1;
    NNS_G3dGlb.mFlag = v1;
    NNS_G3dGlb.mFlag = v1 & ~2;
}

NNSG3dGlb *NNS_G3dGlbSetBaseTrans(const Vec3 *a0) {
    NNS_G3dGlb.mPrmBaseTrans = *a0;
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xa4;
    return &NNS_G3dGlb;
}

NNSG3dGlb *NNS_G3dGlbSetBaseScale(const Vec3 *a0) {
    NNS_G3dGlb.mPrmBaseScale = *a0;
    NNS_G3dGlb.mFlag = NNS_G3dGlb.mFlag & ~0xa4;
    return &NNS_G3dGlb;
}

NNSG3dGlb NNS_G3dGlb;
