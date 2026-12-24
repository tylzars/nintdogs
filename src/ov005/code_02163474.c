#include "ov005/code_02163474.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c27d0.h"
#include "fixed_vector_operations.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "ov005/code_02160ecc.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "code_020852e0.h"

s16 data_ov005_02165f10 = 4;
s32 data_ov005_02165f1c = 0x1000;
s32 data_ov005_02165f18 = 0xb33;
s32 data_ov005_02165f14 = 0x4cd;
Vec3 data_ov005_02165f20 = {0x1000, 0, 0};
Vec3 data_ov005_02165f2c = {0x1000, 0, 0};

void func_ov005_021640a8(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_ov005_021646c8(a0);
            return;
        case 3:
            func_ov005_02164100(a0);
            return;
    }
}

void func_ov005_02164090(struct Unk02081174 *a0) {
    a0->mUnk_5a = func_ov005_021626c4();
}

void func_ov005_02164024(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    struct Unkov005_02164024B *v1;

    func_020a7924(a0, 0x6e);
    a0->mEnterStateCallback = (s32(*)()) func_ov005_02163e70;
    a0->mUpdateStateCallback = (s32(*)()) func_ov005_02163980;
    a0->mRemoveCallback = (s32(*)()) func_ov005_02163fc4;
    a0->mWork = func_020038a8((s32 *) a1, 0xc);
    v1 = (struct Unkov005_02164024B *) a0->mWork;
    v1->mUnk_00 = -1;
    v1->mUnk_04 = 0;
}

void func_ov005_02163fc4(struct ItemObject *a0) {
    struct Unkov005_02163fc4B *v1;
    struct Unk02081174 *v2;
    struct Unk02111fc4 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = (struct Unkov005_02163fc4B *) a0->mWork;
    func_020a7460(a0);
    v2 = v1->mUnk_04;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00 : 0;
    SPLManager_DeleteEmitter(v5, v2);
    v1->mUnk_04 = 0;
}

void func_ov005_02163ebc(struct ItemObject *a0) {
    struct Unkov005_02163ebc *v1;
    void *v4;
    struct Unk0215a070 *v8;
    struct Unk02081174 *v12;
    Vec3 b0;
    Vec3 *v5;
    s32 v9;
    s32 v6;

    v1 = (struct Unkov005_02163ebc *) a0->mWork;
    func_020a7470(a0);
    v1->mUnk_00 = func_020c2b8c(-1);
    a0->mHitRadius =
        ((s64) data_ov005_02165f14 * func_02028120(func_01ffdb08(((struct Unkov005_02163ebc *) a0->mWork)->mUnk_00)) +
         0x800) >>
        12;
    v4 = func_01ffdb08(v1->mUnk_00);
    v1->mUnk_08 = func_020c2b08(v4);
    v6 = func_02028120(v4);
    v9 = MUL_FIXED12_ROUNDED(v6, data_ov005_02165f18);
    a0->mModelObject.mScale.x = v9;
    a0->mModelObject.mScale.y = v9;
    a0->mModelObject.mScale.z = v9;
    v8 = 0;
    v5 = (Vec3 *) &b0.x;
    v5->x = 0;
    v5->y = 0;
    v5->z = 0;
    if (data_0215a070) {
        v8 = data_0215a070->mUnk_00;
    }
    v1->mUnk_04 = SPLManager_CreateEmitter(v8, 0x28, (Vec3 *) &b0);
    v1->mUnk_04->mUnk_6c = func_ov005_02164090;
    v12 = v1->mUnk_04;
    v12->mUnk_1c = v12->mUnk_1c | 2;
}

void func_ov005_02163e70(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 3:
            a0->mStatus.mMoveLevel = 0;
            return;
        case 2:
            func_ov005_02163ebc(a0);
            return;
    }
}

void func_ov005_02163d34(struct ItemObject *a0) {
    struct Unkov005_021639d8 *v1;
    void *v2;
    s32 v4;
    s32 v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = func_01ffdb08(v1->mUnk_00);
    func_02027658(v2, &b12);
    b0 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
    v4 = VEC_Distance(&b0, &b12);
    v6 = func_02028120(v2);
    v4 -= MUL_FIXED12_ROUNDED(data_ov005_02165f1c, v6);
    func_020b2748(a0, v4);
    b24 = data_ov005_02165f20;
    func_020a7fdc(a0, &a0->mMotion.mRotation);
    func_020c2be8(&a0->mMotion.mRotation, &b24, 0x2aab);
    if (v1->mUnk_08 != 0) {
        b24.x = 0;
        b24.y = 0x1000;
        b24.z = 0;
        func_020c2be8(&a0->mMotion.mRotation, &b24, 0xeaab);
    } else {
        b24.x = 0;
        b24.y = 0x1000;
        b24.z = 0;
        func_020c2be8(&a0->mMotion.mRotation, &b24, 0x1555);
    }
}

static inline struct Unkov005_021639d8 *func_ov005_021639d8_inline(struct ItemObject *a0) {
    return a0->mWork;
}

void func_ov005_021639d8(struct ItemObject *a0) {
    struct Unkov005_021639d8 *v1;
    void *v2;
    s32 v4;
    s32 v5;
    struct Unk0203b934_108 *v9;
    s32 v10;
    s32 v15;
    s32 v18;
    struct Unk02081174 *v19;
    struct Unk02081174 *v20;
    struct Unk0203b934_108 *v21;
    s32 v22;
    s32 v23;
    struct Unk02081174 *v24;
    struct Unk02081174 *v25;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;

    v1 = a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = func_01ffdb08(v1->mUnk_00);
    b12.x = 0;
    b12.y = 0;
    b12.z = 0x1000;
    func_02027658(v2, &b24);
    func_01ff832c(((s64) data_ov005_02165f1c * func_02028120(v2) + 0x800) >> 12, &b12, &b24, &b0);
    func_020dc4bc(func_02044980(0), &a0->mMotion.mPos, &b0, &b12);
    v4 = func_02028120(func_01ffdb08(func_ov005_021639d8_inline(a0)->mUnk_00));
    if (a0->mMotion.mPos.y < MUL_FIXED12_ROUNDED(data_ov005_02165f14, v4)) {
        v5 = func_02028120(func_01ffdb08(func_ov005_021639d8_inline(a0)->mUnk_00));
        a0->mMotion.mPos.y = ((s64) data_ov005_02165f14 * v5 + 0x800) >> 12;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 5);
    }
    b36 = data_ov005_02165f2c;
    func_020a7fdc(a0, &a0->mMotion.mRotation);
    func_020c2be8(&a0->mMotion.mRotation, &b36, 0x2aab);
    if (v1->mUnk_08 != 0) {
        b36.x = 0;
        b36.y = 0x1000;
        b36.z = 0;
        func_020c2be8(&a0->mMotion.mRotation, &b36, 0xeaab);
    } else {
        b36.x = 0;
        b36.y = 0x1000;
        b36.z = 0;
        func_020c2be8(&a0->mMotion.mRotation, &b36, 0x1555);
    }
    v9 = data_02159e94;
    if ((v9->mUnk_82.mUnk_02 & 1) != 0) {
        v10 = data_ov005_02165f10;
        if (v9->mUnk_94 > v10 || v9->mUnk_98 > v10) {
            b48 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
            b60 = data_02159e94->mUnk_9c;
            v15 = func_ov005_02162878((void *) &b48, (void *) &b60);
            func_ov005_021627bc(v15);
            if (v15 != 0) {
                b72 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
                v18 = func_02028120(func_01ffdb08(func_ov005_021639d8_inline(a0)->mUnk_00));
                func_01ff832c(((s64) data_ov005_02165f14 * v18 + 0x800) >> 12, &b72, &a0->mMotion.mPos, &b72);
                v19 = v1->mUnk_04;
                v19->mUnk_1c = v19->mUnk_1c & ~2;
                v20 = v1->mUnk_04;
                v20->mUnk_20.x = b72.x + v20->mUnk_18->mHeader->mPositionOffset.x;
                v20->mUnk_20.y = b72.y + v20->mUnk_18->mHeader->mPositionOffset.y;
                v20->mUnk_20.z = b72.z + v20->mUnk_18->mHeader->mPositionOffset.z;
                v21 = data_02159e94;
                v22 = v21->mUnk_98;
                v23 = v21->mUnk_94;
                func_0208b3dc(&a0->mSound, 6, v23 * v23 + v22 * v22);
                return;
            }
            v24 = v1->mUnk_04;
            v24->mUnk_1c = v24->mUnk_1c | 2;
            return;
        }
    }
    v25 = v1->mUnk_04;
    v25->mUnk_1c = v25->mUnk_1c | 2;
}

void func_ov005_02163980(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_ov005_02163d34(a0);
            return;
        case 3:
            func_ov005_021639d8(a0);
            return;
    }
}

void func_ov005_0216394c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2d;
    a0->mLookMode = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163918(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2e;
    a0->mLookMode = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021638e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2f;
    a0->mLookMode = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021638b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21b;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163890(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x21c;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163864(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x223;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163838(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x225;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_0216380c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x123;
    func_02026c14(a0);
    func_020256ec(a0);
}

void func_ov005_021637d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1b4;
    a0->mLookMode = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021637ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1c2;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163784(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x44;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_0216375c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x40;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_02163734(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x48;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_0216370c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x47;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_021636e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x43;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_021636bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4b;
    func_02026c14(a0);
    func_02025a74(a0);
}

void func_ov005_02163688(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3b;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov005_02163654(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3d;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov005_02163620(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3f;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov005_021635d0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2d;
    a0->mNextAnimIds[2] = 0x10;
    a0->mLookMode = 9;
    a0->mUnk_98 = 9;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163588(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2d;
    a0->mLookMode = 9;
    a0->mUnk_98 = 9;
    a0->mWinkKind = 3;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163544(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2d;
    a0->mNextAnimIds[1] = func_02020884(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163500(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2d;
    a0->mNextAnimIds[1] = func_02020814(a0);
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_021634c4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1b4;
    a0->mLookMode = 5;
    a0->mUnk_91[0] = 5;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov005_02163474(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x2d;
    a0->mLookMode = 9;
    a0->mUnk_8f[0] = func_020207bc(a0);
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}
