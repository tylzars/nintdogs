#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_02099c68.h"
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
#include "code_020b9384.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

s32 data_02140c18 = -410;
s32 data_02140c14 = 0x119a;
struct Unk0213eaa8B data_02140c1c = {0, 0, 0, 1, 1, 0x4cd};

static inline void func_020c4abc_inline(struct Unk020c93d4 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
}

void func_020c4abc(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;
    struct Unk020c95fcV *v2;
    struct Unk020c93d4 *v3;
    void *v4;
    char b0[64];
    char b64[64];

    func_020a7924(a0, 0x4d);
    a0->mEnterStateCallback = (s32(*)()) func_020c4938;
    a0->mUpdateStateCallback = (s32(*)()) func_020c4408;
    a0->mRemoveCallback = (s32(*)()) func_020c4ab0;
    a0->mWork = func_020038a8((s32 *) a1, 8);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x1f);
    func_0211a140(0x1f, a0);
    func_020ca9b8(&a0->mModelObject, a1, 1);
    func_0205ece8(b0, 0x40, "%s:Tbird.nsbca", a0->mArcName);
    v4 = GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0);
    v2 = a0->mModelObject.mNsbcaAnims;
    func_020c95fc(v2, v4);
    func_020c4abc_inline((struct Unk020c93d4 *) &v2->mUnk_14.mUnk_00);
    func_020ca970(&a0->mModelObject, a1, 1);
    func_0205ece8(b64, 0x40, "%s:Tbird.nsbtp", a0->mArcName);
    v4 = GetFileEntryByIndex(ArchiveFileGetAddress(b64), 0);
    v3 = a0->mModelObject.mNsbtpAnims;
    func_020c93d4(v3, v4);
    func_020c4abc_inline(v3);
}

void func_020c4ab0(struct ItemObject *a0) {
    func_020a7460(a0);
}

void func_020c4938(void *a0) {
    struct ItemObject *v1 = a0;
    struct Unk020c93d4 *v2;
    struct Unk0210d178B *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk020c95fcV *v8;

    switch (v1->mStatus.mState) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            func_020a7470(a0);
            v2 = v1->mModelObject.mNsbtpAnims;
            v8 = v1->mModelObject.mNsbcaAnims;
            v8->mUnk_14.mUnk_0c = 0;
            v2->mUnk_0c = 0;
            return;
        case 3:
            v3 = v1->mWork;
            v1->mStatus.mMoveLevel = 0;
            v2 = v1->mModelObject.mNsbtpAnims;
            v8 = v1->mModelObject.mNsbcaAnims;
            v8->mUnk_14.mUnk_0c = 0x1000;
            v2->mUnk_0c = 0x1000;
            v3->mUnk_04 = 0;
            func_0208b39c((struct SoundEmitter *) &v1->mSound);
            return;
        case 1:
            v4 = v1->mMotion.mRotation.mRows[0].z;
            v5 = v1->mMotion.mRotation.mRows[0].y;
            b0.x = v1->mMotion.mRotation.mRows[0].x;
            b0.y = v5;
            b0.z = v4;
            v6 = v1->mMotion.mRotation.mRows[1].z;
            v7 = v1->mMotion.mRotation.mRows[1].y;
            b12.x = v1->mMotion.mRotation.mRows[1].x;
            b12.y = v7;
            b12.z = v6;
            VEC_CrossProduct(&b0, &b12, &b24);
            func_02006a20(&b0, &b0);
            func_02006a20(&b24, &b24);
            VEC_CrossProduct(&b24, &b0, &b12);
            v1->mMotion.mRotation.mRows[0].x = b0.x;
            v1->mMotion.mRotation.mRows[0].y = b0.y;
            v1->mMotion.mRotation.mRows[0].z = b0.z;
            v1->mMotion.mRotation.mRows[1].x = b12.x;
            v1->mMotion.mRotation.mRows[1].y = b12.y;
            v1->mMotion.mRotation.mRows[1].z = b12.z;
            v1->mMotion.mRotation.mRows[2].x = b24.x;
            v1->mMotion.mRotation.mRows[2].y = b24.y;
            v1->mMotion.mRotation.mRows[2].z = b24.z;
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_020c4920(struct Unk020ab798 *a0, Vec3 *a1) {
    func_020b15c0(a0, a1, a0->mUnk_214->mUnk_00->mUnk_0c);
}

static inline struct Unk020c3b7c *func_020c48ec_inline(struct ItemObject *a0) {
    return a0->mWork;
}

void func_020c48ec(struct ItemObject *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    struct Unk020c3b7cB *v1;

    v1 = func_020c48ec_inline(a0)->mUnk_00;
    func_020b114c(a0, a1, a2, v1->mUnk_04, v1->mUnk_10, 0);
}

void func_020c48d0(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, (*a0->mUnk_214)->mUnk_08, 0);
}

void func_020c48c4(struct ItemObject *a0, s32 a1) {
    func_020b0e44(a0, a1);
}

static inline void func_020c471c_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_020c471c_inline2(s32 a0, Vec3 *a1, Vec3 *a2) {
    func_01ff832c(-a0, a1, a2, a2);
}

void func_020c471c(struct ItemObject *a0) {
    struct Unk0210d178B *v1;
    struct Unk020c38e4 *v2;
    s32 v5;
    struct Unk020c93d4 *v10;
    Vec3 b24;
    Vec3 b36;
    struct Unk020c95fcV *v11;

    v1 = a0->mWork;
    v2 = v1->mUnk_00;
    func_020b26f0(a0, v2->mUnk_48, v2->mUnk_4c, v2->mUnk_50, v2->mUnk_54, v2->mUnk_58, 4);
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_020c4920, 0,
                  (s32(*)()) func_020c48ec, (s32(*)()) func_020c48d0, (s32(*)()) func_020c48c4);
    v5 = data_02140c18;
    func_020c471c_inline(&b24, a0->mMotion.mRotation.mRows[1].x, a0->mMotion.mRotation.mRows[1].y,
                         a0->mMotion.mRotation.mRows[1].z);
    func_020c471c_inline(&b36, a0->mMotion.mRotation.mRows[2].x, a0->mMotion.mRotation.mRows[2].y,
                         a0->mMotion.mRotation.mRows[2].z);
    func_020c471c_inline2(v5, &b24, &a0->mMotion.mPos);
    func_020c471c_inline2(data_02140c14, &b36, &a0->mMotion.mPos);
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0 && gItemManager->mUnk_24 == 0 && a0->mNextState == 3 &&
        func_02099660() != 0) {
        return;
    }
    if (v1->mUnk_04) {
        return;
    }
    v10 = a0->mModelObject.mNsbtpAnims;
    v11 = a0->mModelObject.mNsbcaAnims;
    v11->mUnk_14.mUnk_0c = 0;
    v10->mUnk_0c = 0;
    func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 8);
    v1->mUnk_04 = 0x1;
    func_0208b340(&a0->mSound);
}

void func_020c45c0(struct ItemObject *a0) {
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
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_020c4920, 0,
                  (s32(*)()) func_020c48ec, (s32(*)()) func_020c48d0, (s32(*)()) func_020c48c4);
}

void func_020c454c(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_020c4920, 0,
                  (s32(*)()) func_020c48ec, (s32(*)()) func_020c48d0, (s32(*)()) func_020c48c4);
}

void func_020c4408(struct ItemObject *a0) {
    s32 v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 *v8;
    struct Unk0213eaa8B *v9;
    struct Unk0213eaa8B b0;
    Vec3 b24;
    Vec3 b36;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            func_020b27dc(a0);
            v2 = &a0->mMotion.mPos;
            v3 = a0->mMotion.mRotation.mRows[1].z;
            v4 = data_02140c18;
            v5 = a0->mMotion.mRotation.mRows[1].y;
            b24.x = a0->mMotion.mRotation.mRows[1].x;
            b24.y = v5;
            b24.z = v3;
            v6 = a0->mMotion.mRotation.mRows[2].z;
            v7 = a0->mMotion.mRotation.mRows[2].y;
            b36.x = a0->mMotion.mRotation.mRows[2].x;
            b36.y = v7;
            b36.z = v6;
            func_01ff832c(-v4, &b24, v2, v2);
            v8 = &a0->mMotion.mPos;
            func_01ff832c(-data_02140c14, &b36, v8, v8);
            return;
        case 3:
            func_020c471c(a0);
            return;
        case 1:
            func_020c45c0(a0);
            return;
        case 4:
            v9 = &b0;
            *v9 = data_02140c1c;
            func_020b23f4(a0, (s32(*)()) func_020c454c, v9);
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

void func_020c4394(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924(a0, 0x1d);
    a0->mEnterStateCallback = (s32(*)()) func_020c3f1c;
    a0->mUpdateStateCallback = (s32(*)()) func_020c38e4;
    a0->mRemoveCallback = (s32(*)()) func_020c4234;
    a0->mWork = func_020038a8((s32 *) a1, 0xc);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x1b);
    func_0211a140(0x1b, a0);
}

void func_020c4320(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924(a0, 0x1e);
    a0->mEnterStateCallback = (s32(*)()) func_020c3f1c;
    a0->mUpdateStateCallback = (s32(*)()) func_020c38e4;
    a0->mRemoveCallback = (s32(*)()) func_020c4234;
    a0->mWork = func_020038a8((s32 *) a1, 0xc);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x1c);
    func_0211a140(0x1c, a0);
}

void func_020c42ac(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924(a0, 0x1f);
    a0->mEnterStateCallback = (s32(*)()) func_020c3f1c;
    a0->mUpdateStateCallback = (s32(*)()) func_020c38e4;
    a0->mRemoveCallback = (s32(*)()) func_020c4234;
    a0->mWork = func_020038a8((s32 *) a1, 0xc);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x1d);
    func_0211a140(0x1d, a0);
}

void func_020c4238(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924(a0, 0x20);
    a0->mEnterStateCallback = (s32(*)()) func_020c3f1c;
    a0->mUpdateStateCallback = (s32(*)()) func_020c38e4;
    a0->mRemoveCallback = (s32(*)()) func_020c4234;
    a0->mWork = func_020038a8((s32 *) a1, 0xc);
    v1 = a0->mWork;
    v1->mUnk_00 = func_0211a1e4(0x1e);
    func_0211a140(0x1e, a0);
}

void func_020c4234(void) {}

void func_020c4038(struct ItemObject *a0) {
    struct Unk020c4038 *v1;
    s16 v2;

    v1 = a0->mWork;
    func_020a7470(a0);
    v2 = OS_GetTick() % 100;
    if (a0->mStatus.mKind == 0x20) {
        v1->mUnk_04 = v2 * 1900 / 99 + 100;
        v1->mUnk_08 = 1;
    } else if (v2 >= 99 && a0->mStatus.mKind == 0x1f) {
        v1->mUnk_04 = 1000000;
        v1->mUnk_08 = 6;
    } else if (v2 >= 99 && a0->mStatus.mKind == 0x1e) {
        v1->mUnk_04 = 300000;
        v1->mUnk_08 = 5;
    } else if (v2 >= 95 && a0->mStatus.mKind == 0x1f) {
        v1->mUnk_04 = (v2 - 95) * 20000 + 100000;
        v1->mUnk_08 = 4;
    } else if (v2 >= 90 && (u16) (s16) (a0->mStatus.mKind - 0x1e) <= 1) {
        v1->mUnk_04 = (v2 - 90) * 5000 + 50000;
        v1->mUnk_08 = 3;
    } else if (v2 >= 80) {
        v1->mUnk_04 = (v2 - 80) * 500 + 10000;
        v1->mUnk_08 = 2;
    } else if (v2 >= 50) {
        v1->mUnk_04 = (v2 - 50) * 50 + 500;
        v1->mUnk_08 = 1;
    } else {
        v1->mUnk_04 = v2 * 400 / 49 + 100;
        v1->mUnk_08 = 0;
    }
    v1->mUnk_04 /= 5;
    func_0208bad4(&a0->mSound, a0->mStatus.mKind);
}
