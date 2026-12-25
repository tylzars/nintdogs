#include "ov003/code_0216bda8.h"
#include "ov003/code_02162568.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "sin_cos_table.h"
#include "code_020b2a54.h"

void func_ov003_0216c940(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x153;
    func_02026b58(a0);
    SetDogCurrentSpeeds(a0);
    func_02025ad0(a0);
    v1 = GetDogTargetItem(a0);
    if (v1 && v1->mStatus.mCategory == 0) {
        v2 = v1->mStatus.mKind;
        func_02028174(a0);
        a0->mSaveData->mUnk_70 = v2;
        if (func_02027f68(a0, 3) <= 0x7d0) {
            return;
        }
        func_02027f30(a0, 3, 0x7d0);
    } else {
        if (func_02027f68(a0, 4) <= 0x3e8) {
            return;
        }
        func_02027f30(a0, 4, 0x3e8);
    }
}

void func_ov003_0216c90c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x208;
    a0->mLookMode = 5;
    StopDogMotion(a0);
    func_02025538(a0);
}

void func_ov003_0216c8d0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mNextAnimIds[1] = 0x25;
    a0->mLookMode = 9;
    StopDogMotion(a0);
    func_02025538(a0);
}

void func_ov003_0216c89c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mLookMode = 9;
    StopDogMotion(a0);
    func_02025538(a0);
}

void func_ov003_0216c868(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8e;
    a0->mLookMode = 5;
    SetDogBackWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216c834(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8e;
    a0->mLookMode = 5;
    SetDogBackWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216c808(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x209;
    StopDogMotion(a0);
    func_02025a74(a0);
}

void func_ov003_0216c7dc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x20a;
    StopDogMotion(a0);
    func_02025a74(a0);
}

void func_ov003_0216c7b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x84;
    StopDogMotion(a0);
    func_02025ad0(a0);
}

void func_ov003_0216c788(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x153;
    func_02026b9c(a0);
    func_02025ad0(a0);
}

void func_ov003_0216c738(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogRunAMotion(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 4;
}

void func_ov003_0216c6e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 4;
}

void func_ov003_0216c6a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 5;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_0216c660(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 5;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_0216c5d8(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x173;
    a0->mLookMode = 5;
    func_02025ec4(a0);
    func_020259c0(a0);
    AddDogToFrontRow(a0);
    v1 = func_02028114(a0);
    a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x50);
    a0->mVelocity.y = -(a0->mGravity << 4);
}

void func_ov003_0216c554(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x174;
    a0->mLookMode = 5;
    func_02025ec4(a0);
    func_020259c0(a0);
    AddDogToFrontRow(a0);
    v1 = func_02028114(a0);
    a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x54);
    a0->mVelocity.y = a0->mGravity * -0xc;
}

void func_ov003_0216c51c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x175;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c4e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickDogHopSideAnim();
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c4ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x176;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216c438(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x177;
    a0->mWinkKind = 4;
    StopDogMotionSlow(a0);
    func_02025ba0(a0);
    v1 = InvertUnlessZero(func_02028120(a0));
    a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0xc0);
}

void func_ov003_0216c3c8(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x178;
    a0->mWinkKind = 4;
    StopDogMotionSlow(a0);
    func_02025ba0(a0);
    v1 = InvertUnlessZero(func_02028120(a0));
    a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0xc0);
}

void func_ov003_0216c390(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x179;
    a0->mWinkKind = 4;
    StopDogMotionSlow(a0);
    func_02025538(a0);
}

void func_ov003_0216c35c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xb0;
    a0->mWinkKind = 4;
    StopDogMotionSlow(a0);
    func_02025538(a0);
}

void func_ov003_0216c328(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xb1;
    a0->mWinkKind = 4;
    StopDogMotionSlow(a0);
    func_02025538(a0);
}

void func_ov003_0216c2f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mSwingKind = 6;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216c290(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x208;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
    SetDogTarget(a0, (s16) (data_02159e94->mUnk_7a + 3));
}

void func_ov003_0216c22c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14d;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
    func_02023644(a0, 0x4f, 1);
    a0->mStateValue2 = 0x1f4;
    a0->mStateValue3 = -1;
}

void func_ov003_0216c204(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    SetDogTrotMotion(a0);
    func_02025640(a0);
}

void func_ov003_0216c1dc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    SetDogTrotMotion(a0);
    func_02025640(a0);
}

void func_ov003_0216c1a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 2;
    SetDogTrotMotion(a0);
    func_02025640(a0);
}

void func_ov003_0216c0e8(struct DogObject *a0) {
    struct Unkov006_0215e870 *v1;

    a0->mNextAnimIds[0] = 0x12;
    a0->mNextAnimIds[2] = 1;
    a0->mSwingKind = 1;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
    a0->mUnk_948 |= 1;
    v1 = GetMapToolEntry(9, 0);
    if (v1 == 0) {
        return;
    }
    a0->mMoveTargetPos = v1->mUnk_08;
    a0->mFaceTargetPos.x = SIN_OF_ANGLE(v1->mUnk_04) * 10 + v1->mUnk_08.x;
    a0->mFaceTargetPos.y = v1->mUnk_08.y;
    a0->mFaceTargetPos.z = COS_OF_ANGLE(v1->mUnk_04) * 10 + v1->mUnk_08.z;
}

void func_ov003_0216bfc4(struct DogObject *a0) {
    s32 v5;
    void *v9;
    void *v12;
    Vec3 b0;

    v5 = PickRandomBelow_inline(0x5a) + 0x1e;
    if (PickRandomBelow_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(v5 * 0x29, &b0, &a0->mPos, &a0->mMoveTargetPos);
    AddScaledVec3(v5 * 0xfffffe66, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v9 = &a0->mMoveTargetPos;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    AddScaledVec3(0x1806, &b0, v9, v9);
    v12 = &a0->mFaceTargetPos;
    AddScaledVec3(0xf03c, &b0, v12, v12);
}

void func_ov003_0216bea0(struct DogObject *a0) {
    s32 v5;
    void *v9;
    void *v12;
    Vec3 b0;

    v5 = PickRandomBelow_inline(0x14) + 0x32;
    if (PickRandomBelow_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(v5 * 0x29, &b0, &a0->mPos, &a0->mMoveTargetPos);
    AddScaledVec3(v5 * 0xfffffe66, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v9 = &a0->mMoveTargetPos;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    AddScaledVec3(0xffffe7fa, &b0, v9, v9);
    v12 = &a0->mFaceTargetPos;
    AddScaledVec3(0xffff0fc4, &b0, v12, v12);
}

void func_ov003_0216bda8(struct DogObject *a0) {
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
    SetDogMoveTargetToPos(a0);
    AddScaledVec3(v5 * 0x19a, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v12 = &a0->mFaceTargetPos;
    AddScaledVec3(0xf03c, &b12, v12, v12);
}
