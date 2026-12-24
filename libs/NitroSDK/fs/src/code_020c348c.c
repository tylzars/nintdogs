#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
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
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "main/code_020c9720.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "scan_text_random.h"

void func_020c3b60(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_020c3b54(struct ItemObject *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

void func_020c39f8(struct ItemObject *a0) {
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
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_020c3f04, 0,
                  (s32(*)()) func_020c3b7c, (s32(*)()) func_020c3b60, (s32(*)()) func_020c3b54);
}

void func_020c38e4(struct ItemObject *a0) {
    s32 v1;
    struct Unk0210c990 *v2;
    struct Unk020c38e4 *v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 1:
            func_020c39f8(a0);
            break;
        case 2:
            func_020b27dc(a0);
            break;
        case 3:
            v2 = (struct Unk0210c990 *) a0->mWork;
            v3 = v2->mUnk_00;
            func_020b26f0(a0, v3->mUnk_48, v3->mUnk_4c, v3->mUnk_50, v3->mUnk_54, v3->mUnk_58, 4);
            func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                          func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_020c3f04, 0,
                          (s32(*)()) func_020c3b7c, (s32(*)()) func_020c3b60, (s32(*)()) func_020c3b54);
            v4 = data_02159e94;
            v5 = v4->mUnk_98;
            v6 = v4->mUnk_94;
            func_0208b7b0(&a0->mSound, (s16) v2->mUnk_08, v6 * v6 + v5 * v5);
            break;
        case 0:
        default:
            break;
    }
}

static inline s32 func_020c36c0_inline(s32 a0, s32 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_020c36c0_inline2(s32 a0, s32 a1) {
    s32 v1;

    v1 = ((s32) rand() << 12) / 0x7fff;
    return a0 + func_020c36c0_inline(a1 - a0, v1);
}

static inline s32 func_020c36c0_inline3(s32 a0) {
    return (s32) (((s64) a0 * 0xb60b60b60bLL + 0x80000000000) >> 44);
}

static inline void func_020c36c0_inline4(struct Unk020c2d2c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    Vec3 b0;

    if (a0->mUnk_00 == a1) {
        return;
    }
    a0->mUnk_00 = a1;
    switch (a0->mUnk_00) {
        case 0:
            func_020c2fec(a0, 1);
            return;
        case 1:
            v1 = func_020a7e24();
            v2 = func_020a7e14();
            b0.x = 0;
            b0.z = v1;
            b0.y = v2;
            a0->mUnk_42 = func_020b29bc(-1);
            func_020b50d0(&a0->mUnk_04, &b0, a0->mUnk_42);
            return;
        case 2:
            if (data_02159e78->mUnk_06 != 0x12) {
                a0->mUnk_34 = data_02140bfc;
                a0->mUnk_38 = func_020c36c0_inline3(func_020c36c0_inline2(data_02140bf4, data_02140bf0));
                a0->mUnk_3c = data_02140bec;
            } else {
                a0->mUnk_34 = data_02140bd8;
                a0->mUnk_38 = func_020c36c0_inline3(func_020c36c0_inline2(data_02140bd0, data_02140bcc));
                a0->mUnk_3c = data_02140c10;
            }
            return;
    }
}

void func_020c36c0(struct Unk020c2d2c *a0, s32 a1) {
    func_020c36c0_inline4(a0, a1);
}

void func_020c36b8(struct Unk020c2d2c *a0, s32 a1) {
    a0->mUnk_44 = a1;
}

void func_020c348c(struct Unk020c2d2c *a0) {
    a0->mUnk_00 = 1;
    func_020c36c0_inline4(a0, 0);
}
