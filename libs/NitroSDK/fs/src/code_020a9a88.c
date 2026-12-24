#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9624.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"

void func_020aa160(struct ItemObject *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    u8 b0[16];

    v1 = (struct Unk020bcfb0 *) a0->mWork;
    v2 = func_01ffdb08(a0->mStatus.mHolderIndex);
    func_020a8a94(a0, b0);
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, 0, b0);
    } else {
        func_020aa73c(a0, b0, 0);
    }
    func_020aa550(a0);
    func_020aa380(a0);
    if (func_02033ec4(v2) != 0) {
        return;
    }
    if (func_02033eb8(v2) != 0) {
        func_020afb00(a0);
        return;
    }
    func_020afbc4(a0);
}

void func_020aa02c(struct ItemObject *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    struct Unk020bcfb0 *v3;
    void *v4;
    s32 v5;
    u8 b0[12];
    Vec3 b12;
    Vec3 b24;

    v1 = (struct Unk020bcfb0 *) a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = func_01ffdb08(a0->mStatus.mHolderIndex);
    if (v2 != 0) {
        func_020a8ac8(a0, v2, b0);
    }
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, 0, b0);
    } else {
        func_020aa73c(a0, b0, 0);
    }
    func_020aa550(a0);
    func_020aa380(a0);
    v3 = (struct Unk020bcfb0 *) a0->mWork;
    v4 = func_02044980(a0->mStatus.mUnk_10);
    func_020bd064(v3, 1, &b12);
    func_020bd064(v3, 2, &b24);
    v5 = func_020dc3d4(v4, &b12, 0xe66) != 0 ? 1 : func_020dc3d4(v4, &b24, 0xe66) != 0;
    if (v5 != 0) {
        func_020afa38(a0, 0x2ccc);
        return;
    }
    if (func_02033eb8(v2) != 0) {
        return;
    }
    func_020afbc4(a0);
}

s32 func_020a9f20(struct ItemObject *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    void *v3;
    u8 b0[12];
    u8 b12[12];
    Vec3 b24;

    v1 = (struct Unk020bcfb0 *) a0->mWork;
    v2 = func_02044980(a0->mStatus.mUnk_10);
    v3 = func_01ffdb08(a0->mStatus.mHolderIndex);
    func_020a80bc(a0, &b24, 0x8000);
    func_020dc53c(v2, b0, &b24);
    func_020a8ac8(a0, v3, b12);
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, b0, b12);
    } else {
        func_020aa73c(a0, b12, b0);
    }
    func_020aa380(a0);
    if ((data_02159e94->mUnk_82.mFlags & 1) == 0 || gItemManager->mUnk_24 != 0) {
        return 1;
    }
    if (func_02033eac(v3) == 0 && func_02033e94(v3) == 0) {
        return 2;
    }
    return 0;
}

void func_020a9d9c(struct ItemObject *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    void *v3;
    u8 b0[12];
    u8 b12[16];

    v1 = (struct Unk020bcfb0 *) a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = func_01ffdb08(a0->mStatus.mHolderIndex);
    if (v2 == 0) {
        return;
    }
    v3 = func_01ffdb08(a0->mStatus.mSecondHolderIndex);
    if (v3 == 0) {
        return;
    }
    func_020a8ac8(a0, v3, b0);
    func_020a8ac8(a0, v2, b12);
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, b0, b12);
    } else {
        func_020aa73c(a0, b12, b0);
    }
    func_020aa380(a0);
    if (func_02033ea0(v2) != 0) {
        return;
    }
    if (func_02033ec4(v2) != 0) {
        if (func_020afb54(a0, a0->mStatus.mHolderIndex) == 0) {
            return;
        }
        func_0202706c(v2, 0x27);
        func_0202706c(v3, 0x28);
        return;
    }
    if (func_02033ec4(v3) != 0) {
        if (func_020afb54(a0, a0->mStatus.mSecondHolderIndex) == 0) {
            return;
        }
        func_0202706c(v2, 0x28);
        func_0202706c(v3, 0x27);
        if (v1->mUnk_1c == 0) {
            v1->mUnk_1c = 1;
        } else {
            v1->mUnk_1c = 0;
        }
        return;
    }
    func_020afbc4(a0);
}

void func_020a9ae4(struct ItemObject *a0) {
    s32 v1;
    struct Unk020bcfb0 *v2;
    struct Unk020bcfb0 *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 b0[12];
    Vec3 b12;
    u8 b24[16];

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 1:
            func_020aa73c(a0, 0, 0);
            func_020aa550(a0);
            func_020aa380(a0);
            return;
        case 2:
            func_02044980(a0->mStatus.mUnk_10);
            v2 = (struct Unk020bcfb0 *) a0->mWork;
            func_020a80bc(a0, b0, 0x8000);
            if (v2->mUnk_1c == 0) {
                func_020aa73c(a0, b0, 0);
            } else {
                func_020aa73c(a0, 0, b0);
            }
            func_020aa380(a0);
            if (gItemManager->mUnk_24 != 0) {
                func_020afbc4(a0);
                return;
            }
            v3 = (struct Unk020bcfb0 *) a0->mWork;
            v4 = func_02044980(a0->mStatus.mUnk_10);
            func_020bd064(v3, 1, &b12);
            func_020bd064(v3, 2, b24);
            v5 = func_020dc3d4(v4, &b12, 0xe66) != 0 ? 1 : func_020dc3d4(v4, b24, 0xe66) != 0;
            if (v5 == 0) {
                return;
            }
            func_020afbf4(a0);
            func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 5);
            return;
        case 3:
            func_020aa218(a0);
            return;
        case 4:
            func_020aa160(a0);
            return;
        case 5:
            func_020aa02c(a0);
            return;
        case 6:
            func_02044980(a0->mStatus.mUnk_10);
            func_01ffdb08(a0->mStatus.mHolderIndex);
            v6 = func_020a9f20(a0);
            if (v6 == 0) {
                return;
            }
            switch (v6) {
                default:
                    return;
                case 1:
                    func_020afb54(a0, a0->mStatus.mHolderIndex);
                    return;
                case 2:
                    func_020afbf4(a0);
                    func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 6);
                    return;
            }
            break;
        case 7:
            func_020a9d9c(a0);
            return;
        case 8:
            func_02044980(a0->mStatus.mUnk_10);
            func_01ffdb08(a0->mStatus.mHolderIndex);
            v7 = func_020a9f20(a0);
            if (v7 == 0) {
                return;
            }
            switch (v7) {
                default:
                    return;
                case 1:
                    func_020afb00(a0);
                    return;
                case 2:
                    func_020afbf4(a0);
                    func_0208b9c8((struct SoundEmitter *) (&a0->mSound), 6);
                    return;
            }
            break;
        case 0:
        default:
            return;
    }
}

void func_020a9a88(struct ItemObject *a0) {
    struct ItemObject *v1;
    struct ItemObject *v2;

    if (a0) {
        a0->mModelObject.mPos.x = 0;
        a0->mModelObject.mPos.y = 0;
        a0->mModelObject.mPos.z = 0;
        MTX_Identity43_(&a0->mModelObject.mModelMtx);
    }
    v1 = a0->mShadow;
    if (!v1) {
        return;
    }
    v1->mModelObject.mModelFlags = v1->mModelObject.mModelFlags | 1;
    v2 = a0->mShadow;
    v2->mModelObject.mNode.mListFlags = v2->mModelObject.mNode.mListFlags | 1;
}
