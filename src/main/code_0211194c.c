#include "main/code_0211194c.h"
#include "main/code_021112e8.h"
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

void func_02111dac(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924(a0, 0x3b);
    a0->mEnterStateCallback = (s32(*)()) func_02111c54;
    a0->mUpdateStateCallback = (s32(*)()) func_0211194c;
    a0->mRemoveCallback = (s32(*)()) func_02111da8;
    a0->mWork = func_020038a8((s32 *) a1, 4);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x1a);
    func_0211a140(0x1a, a0);
    a0->mStatus.mReactionOverride = 2;
}

void func_02111da8(void) {}

void func_02111c54(struct ItemObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    s16 v8;
    void *v9;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 1:
            v2 = a0->mMotion.mRotation.mRows[0].z;
            v3 = a0->mMotion.mRotation.mRows[0].y;
            b0.x = a0->mMotion.mRotation.mRows[0].x;
            b0.y = v3;
            b0.z = v2;
            v4 = a0->mMotion.mRotation.mRows[1].z;
            v5 = a0->mMotion.mRotation.mRows[1].y;
            b12.x = a0->mMotion.mRotation.mRows[1].x;
            b12.y = v5;
            b12.z = v4;
            VEC_CrossProduct(&b0, &b12, &b24);
            v6 = &b0;
            func_02006a20(v6, v6);
            v7 = &b24;
            func_02006a20(v7, v7);
            VEC_CrossProduct(&b24, &b0, &b12);
            a0->mMotion.mRotation.mRows[0].x = b0.x;
            a0->mMotion.mRotation.mRows[0].y = b0.y;
            a0->mMotion.mRotation.mRows[0].z = b0.z;
            a0->mMotion.mRotation.mRows[1].x = b12.x;
            a0->mMotion.mRotation.mRows[1].y = b12.y;
            a0->mMotion.mRotation.mRows[1].z = b12.z;
            a0->mMotion.mRotation.mRows[2].x = b24.x;
            a0->mMotion.mRotation.mRows[2].y = b24.y;
            a0->mMotion.mRotation.mRows[2].z = b24.z;
            return;
        case 2:
            func_020a7470(a0);
            return;
        case 3:
            v8 = 0;
            a0->mStatus.mMoveLevel = v8;
            do {
                v9 = func_01ffdb08(v8);
                if (v9 != 0) {
                    func_02029008(v9, 0x4b, 1);
                }
                v8++;
            } while (v8 < 3);
            return;
        default:
            return;
    }
}

void func_02111c3c(struct Unk020ab798 *a0, Vec3 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

static inline struct Unk020c3b7c *func_02111dac_inline(struct ItemObject *a0) {
    return a0->mWork;
}

void func_02111c08(struct ItemObject *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = func_02111dac_inline(a0)->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_02111bec(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_02111b8c(struct ItemObject *a0, s32 a1) {
    void *v1;

    v1 = func_01ffdb08(a1);
    if (func_02034208(v1) == 0) {
        return;
    }
    func_0202706c(v1, 0x23);
    func_020274d8(v1, a0->mStatus.mKind);
    func_020dc1f4(a0->mStatus.mKind);
    func_020afc54(a0);
}

void func_02111a30(struct ItemObject *a0) {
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
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02111c3c, 0,
                  (s32(*)()) func_02111c08, (s32(*)()) func_02111bec, (s32(*)()) func_02111b8c);
}

void func_0211194c(struct ItemObject *a0) {
    s32 v1;
    struct Unk020c38e4 *v2;
    struct Unk0210d178B *v3;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 1:
            func_02111a30(a0);
            break;
        case 2:
            func_020b27dc(a0);
            break;
        case 3:
            v3 = a0->mWork;
            v2 = v3->mUnk_00;
            func_020b26f0(a0, v2->mUnk_48, v2->mUnk_4c, v2->mUnk_50, v2->mUnk_54, v2->mUnk_58, 4);
            func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                          func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02111c3c, 0,
                          (s32(*)()) func_02111c08, (s32(*)()) func_02111bec, (s32(*)()) func_02111b8c);
            break;
        case 0:
        default:
            break;
    }
}
