#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "main/code_02110abc.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

u8 data_0214a014[] = "Lleg";
u8 data_0214a01c[] = "Rleg";
u8 data_0214a03c[] = "neck";
u8 data_0214a034[] = "Rarm";
u8 data_0214a02c[] = "tail";
u8 data_0214a024[] = "Larm";
u8 data_0214a044[] = "skl_root";
struct Unk0214a050 data_0214a050 = {{0, 0, 0, 1, 1, 0x4ce}};
u8 *data_0214a068[7] = {
    data_0214a044, data_0214a024, data_0214a034, data_0214a014, data_0214a01c, data_0214a03c, data_0214a02c,
};

void func_02111844(struct ItemObject *a0, s32 *a1) {
    struct Unk02110abcB *v1;
    s32 v2;
    void *v3;
    u8 *v6;
    struct Unk02111844W b0;

    func_020a7924(a0, 0x32);
    a0->mEnterStateCallback = (s32(*)()) func_02111798;
    a0->mUpdateStateCallback = (s32(*)()) func_021112e8;
    a0->mRemoveCallback = (s32(*)()) func_02111838;
    a0->mWork = func_020038a8(a1, 0x234);
    v1 = a0->mWork;
    if (a0) {
        v2 = 0;
        v3 = &a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo;
        do {
            v6 = data_0214a068[v2];
            b0.mUnk_00 = 0;
            b0.mUnk_04 = 0;
            b0.mUnk_08 = 0;
            b0.mUnk_0c = 0;
            func_0205ece8(&b0, 0x10, v6);
            v1->mUnk_04[v2] = NNS_G3dGetResDictIdxByName(v3, (u32 *) &b0);
            func_020ca7d8(&a0->mModelObject, (s16) v1->mUnk_04[v2], (s32(*)()) func_02110abc);
            v2++;
        } while (v2 < 7);
    }
    v1->mUnk_00 = func_0211a1e4(0x21);
    func_0211a140(0x21, a0);
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 0x10;
}

void func_02111838(struct ItemObject *a0) {
    func_020a7460(a0);
}

void func_02111798(void *a0) {
    s32 v1;
    struct Unk02110abcB *v2;
    s32 v3;
    s32 v4;
    struct ItemObject *v5;

    v5 = a0;
    v1 = v5->mStatus.mState;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            v2 = v5->mWork;
            v3 = 0;
            v4 = 0;
            do {
                v2->mUnk_20[v3] = v4;
                v3++;
            } while (v3 < 7);
            func_020a7470(a0);
            return;
        case 3:
            v5->mStatus.mMoveLevel = 0;
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_02111780(struct Unk020ab798 *a0, Vec3 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

static inline struct Unk020c3b7c *func_0211174c_inline(struct ItemObject *a0) {
    return a0->mWork;
}

void func_0211174c(struct ItemObject *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = func_0211174c_inline(a0)->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_02111730(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_02111724(struct ItemObject *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_02111654(struct ItemObject *a0) {
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b0.x = a0->mMotion.mRotation.mRows[0].x;
    b0.y = a0->mMotion.mRotation.mRows[0].y;
    b0.z = a0->mMotion.mRotation.mRows[0].z;
    v3 = a0->mMotion.mRotation.mRows[1].z;
    v4 = a0->mMotion.mRotation.mRows[1].y;
    v5 = a0->mMotion.mRotation.mRows[1].x;
    b12.x = a0->mMotion.mRotation.mRows[2].x;
    b12.y = a0->mMotion.mRotation.mRows[2].y;
    b12.z = a0->mMotion.mRotation.mRows[2].z;
    b24 = b0;
    b0 = b12;
    b12.x = -b24.x;
    b12.y = -b24.y;
    b12.z = -b24.z;
    a0->mMotion.mRotation.mRows[0].x = b0.x;
    a0->mMotion.mRotation.mRows[0].y = b0.y;
    a0->mMotion.mRotation.mRows[0].z = b0.z;
    a0->mMotion.mRotation.mRows[1].x = v5;
    a0->mMotion.mRotation.mRows[1].y = v4;
    a0->mMotion.mRotation.mRows[1].z = v3;
    a0->mMotion.mRotation.mRows[2].x = b12.x;
    a0->mMotion.mRotation.mRows[2].y = b12.y;
    a0->mMotion.mRotation.mRows[2].z = b12.z;
}

void func_02111638(struct ItemObject *a0) {
    func_020b27dc(a0);
    func_02111654(a0);
}

void func_0211158c(struct ItemObject *a0) {
    struct Unk020c38e4 *v1;
    struct Unk0210d178B *v2;

    v2 = a0->mWork;
    v1 = v2->mUnk_00;
    func_020b26f0(a0, v1->mUnk_48, v1->mUnk_4c, v1->mUnk_50, v1->mUnk_54, v1->mUnk_58, 4);
    func_02111654(a0);
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02111780, 0,
                  (s32(*)()) func_0211174c, (s32(*)()) func_02111730, (s32(*)()) func_02111724);
}

void func_02111430(struct ItemObject *a0) {
    struct Unk0210d178B *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = a0->mWork;
    v2 = &a0->mMotion.mPos;
    a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y + v1->mUnk_00->mUnk_00;
    VEC_Add(v2, (Vec3 *) (&a0->mMotion.mVelocity), v2);
    func_020a7ea0(a0, v1->mUnk_00->mUnk_5c);
    v3 = a0->mMotion.mRotation.mRows[0].z;
    v4 = a0->mMotion.mRotation.mRows[0].y;
    b24.x = a0->mMotion.mRotation.mRows[0].x;
    b24.y = v4;
    b24.z = v3;
    v5 = a0->mMotion.mRotation.mRows[1].z;
    v6 = a0->mMotion.mRotation.mRows[1].y;
    b36.x = a0->mMotion.mRotation.mRows[1].x;
    b36.y = v6;
    b36.z = v5;
    VEC_CrossProduct(&b24, &b36, &b48);
    v7 = &b24;
    func_02006a20(v7, v7);
    v8 = &b48;
    func_02006a20(v8, v8);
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
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02111780, 0,
                  (s32(*)()) func_0211174c, (s32(*)()) func_02111730, (s32(*)()) func_02111724);
}

void func_021113bc(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02111780, 0,
                  (s32(*)()) func_0211174c, (s32(*)()) func_02111730, (s32(*)()) func_02111724);
}

void func_021112e8(struct ItemObject *a0) {
    s32 v1;
    struct Unk0213eaa8B *v2;
    struct Unk0213eaa8B b0;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            func_02111638(a0);
            return;
        case 3:
            func_0211158c(a0);
            return;
        case 1:
            func_02111430(a0);
            return;
        case 4:
            v2 = &b0;
            *v2 = data_0214a050.mUnk_00;
            func_020b23f4(a0, (s32(*)()) func_021113bc, v2);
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
