#include "ov003/code_021631ac.h"
#include "ov003/code_021638fc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"
#include "code_020142a4.h"

static inline u16 func_ov003_021631ac_inline(u16 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_021638a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 7;
    a0->mLookMode = 5;
    a0->mUnk_98 = 9;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_02163844(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 0x31;
    a0->mNextAnimIds[2] = 0x12;
    a0->mLookMode = 7;
    a0->mUnk_98 = 9;
    func_02026468(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021637f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021637a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mUnk_98 = 9;
    func_02026a9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bea0(a0);
}

void func_ov003_02163744(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17e;
    a0->mLookMode = 7;
    a0->mUnk_98 = 5;
    a0->mWinkKind = 1;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_ov003_0216bfc4(a0);
}

void func_ov003_021636ec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[2] = 4;
    a0->mLookMode = 4;
    a0->mUnk_98 = 6;
    a0->mWinkKind = 5;
    func_02025d60(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_02163694(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[2] = 4;
    a0->mLookMode = 4;
    a0->mUnk_98 = 6;
    a0->mWinkKind = 5;
    func_02025d60(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_02163564(struct DogObject *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mUnk_98 = 5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025538(a0);
    func_02033e78(a0);
    v5 = func_ov003_021631ac_inline(0x14) + 0x32;
    if (func_ov003_021631ac_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_01ff832c(v5 * 0x29, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v12 = &a0->mFaceTargetPos;
    func_01ff832c(0xffff0fc4, &b12, v12, v12);
}

void func_ov003_02163424(struct DogObject *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    v5 = func_ov003_021631ac_inline(0x78) + 0x1e;
    if (func_ov003_021631ac_inline(2) != 0) {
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
    func_02023644(a0, 0x24, 2);
}

void func_ov003_021633d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x144;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x25, 1);
}

void func_ov003_02163398(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8d;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x28, 1);
}

void func_ov003_02163348(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x143;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
    func_02033e78(a0);
    func_02023644(a0, 0x25, 2);
}

void func_ov003_021632ec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x111;
    a0->mNextAnimIds[3] = func_02034e44(a0);
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
}

void func_ov003_021631ac(struct DogObject *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 7;
    a0->mUnk_98 = 9;
    func_02026484(a0);
    func_02025538(a0);
    func_02033e78(a0);
    v5 = func_ov003_021631ac_inline(0x78) + 0x1e;
    if (func_ov003_021631ac_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    func_02039128(a0);
    func_01ff832c(v5 * 0x19a, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v12 = &a0->mFaceTargetPos;
    func_01ff832c(0xf03c, &b12, v12, v12);
    func_02023644(a0, 0x24, 1);
}
