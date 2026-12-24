#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "ov004/code_0215a0a0_ov004.h"

struct Unk0214b4f4 data_0214b4f4 = {{0, 0, 0, 1, 1, 0x4ce}};

void func_0211c790(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 3);
    a0->mEnterStateCallback = (s32(*)()) func_021143e8;
    a0->mUpdateStateCallback = (s32(*)()) func_0211c2b4;
    a0->mRemoveCallback = (s32(*)()) func_02114528;
    a0->mWork = func_020038a8((s32 *) a1, 2);
    a0->mRadius = 0x802;
    a0->mHitRadius = 0x802;
    a0->mGripLength = 0x802;
    a0->mGripThickness = 0x333;
    a0->mGripOffsetKind = 1;
    a0->mStatus.mShadowScale = 0x2bc;
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 8;
    a0->mModelObject.mMatId = 0;
    a0->mModelObject.mShpId = 0;
}

void func_0211c77c(struct Unk020ab798 *a0, Vec3 *a1) {
    func_020b15c0(a0, a1, 0xd9d);
}

void func_0211c5e4(struct ItemObject *a0, struct Unk020b1428 *a1) {
    s32 v1;
    struct ItemManager *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct ItemManager *v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a0->mMotion.mVelocity.y;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v1 < 0xa4) {
        func_020b1428(a0, a1, 0xd9d, 0xfb2, 0);
        return;
    }
    func_020b1428(a0, a1, 0xd9d, 0xe6a, 0);
    v2 = gItemManager;
    v3 = v2->mUnk_00[0] * 0x10dcd + 1;
    v2->mUnk_00[0] = v3;
    v4 = a0->mMotion.mVelocity.y;
    v5 = ((s16) (u16) (v3 & 0xfff) << 1) - 0x1000;
    a0->mMotion.mVelocity.x = a0->mMotion.mVelocity.x + MUL_FIXED12_ROUNDED(v4, v5);
    v6 = gItemManager;
    v7 = v6->mUnk_00[0] * 0x10dcd + 1;
    v6->mUnk_00[0] = v7;
    v8 = a0->mMotion.mVelocity.y;
    v9 = ((s16) (u16) (v7 & 0xfff) << 1) - 0x1000;
    a0->mMotion.mVelocity.z = a0->mMotion.mVelocity.z + MUL_FIXED12_ROUNDED(v8, v9);
    if (a0->mMotion.mVelocity.x > 0x99c) {
        a0->mMotion.mVelocity.x = 0x99c;
    }
    if (a0->mMotion.mVelocity.y > 0x99c) {
        a0->mMotion.mVelocity.y = 0x99c;
    }
    if (a0->mMotion.mVelocity.z > 0x99c) {
        a0->mMotion.mVelocity.z = 0x99c;
    }
    if (a0->mMotion.mVelocity.x < -0x99c) {
        a0->mMotion.mVelocity.x = -0x99c;
    }
    if (a0->mMotion.mVelocity.y < -0x99c) {
        a0->mMotion.mVelocity.y = -0x99c;
    }
    if (a0->mMotion.mVelocity.z < -0x99c) {
        a0->mMotion.mVelocity.z = -0x99c;
    }
}

void func_0211c5cc(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0xd9d, 0);
}

void func_0211c5c0(struct ItemObject *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_0211c474(struct ItemObject *a0) {
    Vec3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = &a0->mMotion.mPos;
    a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y - 0x52;
    VEC_Add(v1, (Vec3 *) (&a0->mMotion.mVelocity), v1);
    func_020a7ea0(a0, 0x1ff8);
    v2 = a0->mMotion.mRotation.mRows[0].z;
    v3 = a0->mMotion.mRotation.mRows[0].y;
    b24.x = a0->mMotion.mRotation.mRows[0].x;
    b24.y = v3;
    b24.z = v2;
    v4 = a0->mMotion.mRotation.mRows[1].z;
    v5 = a0->mMotion.mRotation.mRows[1].y;
    b36.x = a0->mMotion.mRotation.mRows[1].x;
    b36.y = v5;
    b36.z = v4;
    VEC_CrossProduct(&b24, &b36, &b48);
    v6 = &b24;
    func_02006a20(v6, v6);
    v7 = &b48;
    func_02006a20(v7, v7);
    VEC_CrossProduct(&b48, &b24, &b36);
    a0->mMotion.mRotation.mRows[0].x = b24.x;
    a0->mMotion.mRotation.mRows[0].y = b24.y;
    a0->mMotion.mRotation.mRows[0].z = b24.z;
    a0->mMotion.mRotation.mRows[1].x = b36.x;
    a0->mMotion.mRotation.mRows[1].y = b36.y;
    a0->mMotion.mRotation.mRows[1].z = b36.z;
    a0->mMotion.mRotation.mRows[2].x = b48.x;
    a0->mMotion.mRotation.mRows[2].y = b48.y;
    a0->mMotion.mRotation.mRows[2].z = b48.z;
    func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                  (s32(*)()) func_0211c77c, (s32(*)()) func_0211c5e4, 0, (s32(*)()) func_0211c5cc,
                  (s32(*)()) func_0211c5c0);
}

void func_0211c404(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                  (s32(*)()) func_0211c77c, (s32(*)()) func_0211c5e4, 0, (s32(*)()) func_0211c5cc,
                  (s32(*)()) func_0211c5c0);
}

void func_0211c2b4(struct ItemObject *a0) {
    s32 v1;
    struct Unk0213eaa8B *v2;
    struct Unk0213eaa8B b24;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            func_020b27dc(a0);
            return;
        case 3:
            func_020b26f0(a0, 0x50, 0x50, 0x70, 0x1ec, 0x800, 4);
            func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                          (s32(*)()) func_0211c77c, (s32(*)()) func_0211c5e4, 0, (s32(*)()) func_0211c5cc,
                          (s32(*)()) func_0211c5c0);
            return;
        case 1:
            func_0211c474(a0);
            return;
        case 4:
            v2 = &b24;
            *v2 = data_0214b4f4.mUnk_00;
            func_020b23f4(a0, (s32(*)()) func_0211c404, v2);
            return;
        case 5:
            func_020b2360(a0, 0x1000);
            return;
        case 8:
            func_020b2274(a0);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}
