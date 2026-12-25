#include "ov003/code_0216bcb0.h"
#include "ov003/code_0216b108.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_020142a4.h"

void func_ov003_0216bcb0(struct DogObject *a0) {
    s32 v5;
    void *v12;
    Vec3 b0;
    Vec3 b12;

    v5 = PickRandomBelow_inline(0x78) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0xfffffe66, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v12 = &a0->mFaceTargetPos;
    func_01ff832c(0xffff0fc4, &b12, v12, v12);
}
