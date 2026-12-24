#include "ov003/code_0216bcb0.h"
#include "ov003/code_0216b108.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_0202cde8.h"
#include "code_02038ce8.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

static inline u16 func_ov003_0216b108_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_0216bcb0(struct Unk0200cf88 *a0) {
    s32 v5;
    void *v12;
    Vec3 b0;
    Vec3 b12;

    v5 = func_ov003_0216b108_inline(0x78) + 0x1e;
    if (func_ov003_0216b108_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0xfffffe66, &b0, &a0->mUnk_2a0, &a0->mUnk_278);
    v12 = &a0->mUnk_278;
    func_01ff832c(0xffff0fc4, &b12, v12, v12);
}
