#include "code_020a6ff8.h"
#include "code_020a6d78.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020c27d0.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0210b39c.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"
#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02112af0.h"
#include "main/code_02113760.h"
#include "main/code_02114198.h"
#include "main/code_02114048.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "main/code_02116be0.h"
#include "main/code_02117310.h"
#include "main/code_0211789c.h"
#include "main/code_02117fdc.h"
#include "main/code_0211800c.h"
#include "main/code_02118a30.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "ov005/code_02163474.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"
#include "main/data_0212c05c.h"

void func_020a78ac(struct ItemObject *a0, struct ItemObject *a1) {
    struct ItemObject *v1;
    struct ItemObject *v2;
    struct ItemObject *v3;

    a0->mShadow = a1;
    if (!a0->mShadow) {
        return;
    }
    func_020ca7a0(&a0->mShadow->mModelObject, func_020c91d0(1));
    v1 = a0->mShadow;
    v1->mModelObject.mModelFlags = v1->mModelObject.mModelFlags | 1;
    v2 = a0->mShadow;
    v2->mModelObject.mNode.mListFlags = v2->mModelObject.mNode.mListFlags | 1;
    v3 = a0->mShadow;
    v3->mModelObject.mModelFlags = v3->mModelObject.mModelFlags | 8;
    v3->mModelObject.mMatId = 0;
    v3->mModelObject.mShpId = 0;
}

static inline s16 func_020a74b8_inline(s32 a0) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (a0 & (1 << i)) {
            return i;
        }
    }
    return -1;
}

static inline BOOL func_020a74b8_inline2(s32 a0) {
    switch (a0) {
        case 0x4f:
        case 0x50:
        case 0x51:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
        case 0x5e:
        case 0x5f:
        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
        case 0x64:
            return FALSE;
        default:
            return TRUE;
    }
}

void func_020a74b8(struct ItemObject *a0) {
    s32 v1;
    struct ItemObject *v2;
    struct ItemObject *v3;
    struct ItemObject *v4;
    s32 v6;
    Vec3 *v7;
    s32 v8;
    void (*v9)(struct ItemObject *);
    void (*v10)(struct ItemObject *);
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    void (*v17)(struct ItemObject *);
    Vec3 *v18;
    struct ItemObject *v19;
    void (*v20)(struct ItemObject *);
    struct Unk021555f4 *v21;
    void (*v24)(struct ItemObject *);
    s32 v25;
    Vec3 b4;
    Vec3 b16;

    if (a0->mStatus.mKind == -1) {
        return;
    }
    a0->mStatus.mPrevUpdateState = a0->mStatus.mState;
    v1 = a0->mNextState;
    if (a0->mStatus.mState != v1) {
        a0->mStatus.mState = v1;
        a0->mStatus.mHolderIndex = a0->mStatus.mNextHolderIndex;
        a0->mStatus.mSecondHolderIndex = a0->mStatus.mNextSecondHolderIndex;
        v2 = a0->mShadow;
        if (v2) {
            if (a0->mStatus.mState == 0) {
                v2->mModelObject.mModelFlags = v2->mModelObject.mModelFlags | 1;
                v3 = a0->mShadow;
                v3->mModelObject.mNode.mListFlags = v3->mModelObject.mNode.mListFlags | 1;
            } else {
                v2->mModelObject.mModelFlags = v2->mModelObject.mModelFlags & ~1;
                v4 = a0->mShadow;
                v4->mModelObject.mNode.mListFlags = v4->mModelObject.mNode.mListFlags & ~1;
                v6 = a0->mStatus.mShadowScale;
                v7 = &a0->mShadow->mModelObject.mScale;
                v7->x = v6;
                v7->y = v6;
                v7->z = v6;
            }
        }
        v8 = a0->mStatus.mState;
        switch (v8) {
            case 0:
            case 2:
            case 3:
                a0->mStatus.mActiveFrames = 0;
                break;
        }
        v9 = a0->mEnterStateCallback;
        if (v9 != 0) {
            v9(a0);
        }
    }
    v10 = a0->mUpdateStateCallback;
    if (v10 != 0) {
        v10(a0);
    }
    v11 = a0->mStatus.mState;
    if (v11 != 0 && v11 != 2 && v11 != 3) {
        a0->mStatus.mPlacedFrames = a0->mStatus.mPlacedFrames + 1;
        v12 = a0->mStatus.mActiveFrames;
        if (v12 < 0xffff) {
            a0->mStatus.mActiveFrames = v12 + 1;
        }
    }
    v13 = a0->mStatus.mState;
    if (v13 == 1 || v13 == 4) {
        a0->mStatus.mFreeFrames = a0->mStatus.mFreeFrames + 1;
        if (a0->mStatus.mFreeFrames > 0xea60) {
            a0->mStatus.mFreeFrames = 0xea60;
        }
    } else {
        a0->mStatus.mFreeFrames = 0;
    }
    v14 = a0->mStatus.mContactTimer;
    if (v14 != 0) {
        a0->mStatus.mContactTimer = v14 - 1;
    }
    v15 = func_020a74b8_inline(a0->mContactFlags);
    if (v15 != -1) {
        a0->mStatus.mContactTimer = 0x32;
    }
    v17 = a0->mPlaceCallback;
    if (v17 != 0) {
        v17(a0);
    } else {
        v18 = &a0->mMotion.mPos;
        a0->mModelObject.mPos = *v18;
        a0->mModelObject.mModelMtx = a0->mMotion.mRotation;
        v19 = a0->mShadow;
        if (v19) {
            v19->mModelObject.mPos = *v18;
            a0->mShadow->mModelObject.mPos.y = 0;
        }
    }
    v20 = a0->mSoundCallback;
    if (v20 != 0) {
        v20(a0);
    } else {
        v21 = func_020a5fcc();
        if (v21 != 0 && func_020a74b8_inline2(a0->mStatus.mKind) && a0->mItemIndex == 0) {
            func_020c9bf0(v21, &a0->mMotion.mPos, &b4);
            func_0208ad24(&a0->mSound, &b4);
        } else {
            func_0208ad24(&a0->mSound, 0);
        }
    }
    a0->mContactFlags = 0;
    v24 = a0->mMoveLevelCallback;
    if (v24 != 0) {
        v24(a0);
    } else {
        func_02044980(a0->mStatus.mUnk_10);
        VEC_Subtract(&a0->mMotion.mPos, &a0->mPrevPos, &b16);
        v25 = data_02159e94->mUnk_34 == -2;
        func_02112bb8(&a0->mStatus.mMoveLevel, &b16, 0, v25, 0);
    }
    if (a0->mModelObject.mModel != 0 && a0) {
        func_020ca750(&a0->mModelObject,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    a0->mPrevPos = a0->mMotion.mPos;
    func_01ffe160(a0);
}

void func_020a7490(struct ItemObject *a0) {
    void (*v1)(struct ItemObject *);

    v1 = a0->mPreDrawCallback;
    if (v1 != 0) {
        v1(a0);
    }
    func_01ffdfe4(a0);
}

void func_020a7470(struct ItemObject *a0) {
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags & ~1;
    a0->mModelObject.mNode.mListFlags = a0->mModelObject.mNode.mListFlags & ~1;
}

void func_020a7460(struct ItemObject *a0) {
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 1;
}

s32 func_020a742c(struct ItemObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a0->mNextState == a0->mStatus.mState) {
        a0->mNextState = a1;
        a0->mStatus.mNextHolderIndex = a2;
        a0->mStatus.mNextSecondHolderIndex = a3;
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void func_020a7400(struct ItemObject *a0) {
    s32 v1;
    if (a0->mNextState == a0->mStatus.mState) {
        a0->mNextState = 0;
        a0->mStatus.mNextHolderIndex = -1;
        a0->mStatus.mNextSecondHolderIndex = -1;
    }
    v1 = 0;
    a0->mStatus.mPlacedFrames = v1;
}

s32 func_020a73dc(struct ItemObject *a0) {
    if (a0->mStatus.mState == 0 && a0->mNextState == 0) {
        return 1;
    }
    return 0;
}

void func_020a72f0(struct Unk020a72f0 *a0) {
    s32 (*v1)();
    struct ItemObject *v2;
    struct ItemObject *v3;
    struct Unk020a72f0B *v4;

    if (!a0) {
        return;
    }
    v1 = a0->mUnk_190B.mUnk_60;
    if (v1 != 0) {
        v1(a0);
    }
    a0->mUnk_94 = -1;
    a0->mUnk_20 = a0->mUnk_20 | 1;
    a0->mUnk_01 = a0->mUnk_01 | 1;
    v2 = a0->mUnk_18c;
    if (v2) {
        v2->mModelObject.mModelFlags = v2->mModelObject.mModelFlags | 1;
        v3 = a0->mUnk_18c;
        v3->mModelObject.mNode.mListFlags = v3->mModelObject.mNode.mListFlags | 1;
    }
    a0->mUnk_90 = 0;
    a0->mUnk_8a = 0;
    a0->mUnk_98 = -1;
    a0->mUnk_8c = -1;
    a0->mUnk_9a = -1;
    a0->mUnk_8e = -1;
    a0->mUnk_9c = -1;
    a0->mUnk_9e = 0;
    a0->mUnk_190B.mUnk_64 = 0;
    a0->mUnk_190B.mUnk_68 = 0;
    a0->mUnk_190B.mUnk_6c = 0;
    a0->mUnk_190B.mUnk_60 = 0;
    a0->mUnk_190.mUnk_74[1] = 0;
    a0->mUnk_190.mUnk_74[2] = 0;
    a0->mUnk_190.mUnk_84 = 0;
    func_0208abf8(&a0->mUnk_190);
    v4 = a0->mUnk_190B.mUnk_50[0];
    if (!v4) {
        return;
    }
    v4->mUnk_1c = 1;
    a0->mUnk_190B.mUnk_50[0] = 0;
}

s32 func_020a72bc(void *a0, struct ItemObject *a1) {
    return func_02028120(a0) > data_0212c05c[a1->mStatus.mKind];
}

s32 func_020a7248(struct DogObject *a0, struct ItemObject *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUprightAxis;
    if (v1 != 0) {
        switch (v1) {
            case 1:
            case 4:
                v2 = a1->mMotion.mRotation.mRows[0].y;
                break;
            case 2:
            case 5:
                v2 = a1->mMotion.mRotation.mRows[1].y;
                break;
            case 3:
                v2 = a1->mMotion.mRotation.mRows[2].y;
                break;
        }
        if (v2 > 0xccd || v2 < (s32) 0xfffff333) {
            return 1;
        }
    }
    return 0;
}

s32 func_020a71f0(void *a0, struct ItemObject *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = func_02028120(a0);
    v3 = 0;
    do {
        if (v2 > data_0212c170[a1->mStatus.mKind].mUnk_00[v3]) {
            v1 += 1 << v3;
        }
        v3++;
    } while (v3 < 4);
    return v1;
}

s32 func_020a7150(s32 a0) {
    s32 v1;

    v1 = a0 - 0x45;
    switch (v1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
            return 1;
        case 6:
        case 7:
        case 8:
        default:
            return 0;
    }
}

s32 func_020a7124(struct ItemObject *a0, s32 a1) {
    s32 (*v1)();

    v1 = a0->mUnk_210;
    if (v1 != 0) {
        a1 = v1(a0, a1);
    }
    return a1;
}

void func_020a7108(void (*a0)(struct Unk02159e0c *), void (*a1)()) {
    gItemManager->mUnk_30 = a0;
    gItemManager->mUnk_34 = a1;
}

void func_020a6ff8(struct Unk02159e0c *a0, void (*a1)()) {
    void (*v2)();
    s16 v6;
    s32 v3;
    s16 v4;
    s16 v8;
    struct ItemObject *v9;

    v2 = a1;
    switch (gItemManager->mUnk_22) {
        case 0x45:
            v3 = 7;
            break;
        default:
            v3 = 1;
            break;
    }
    v4 = 0;
    while (a0->mUnk_1a8[v4].mUnk_00 != 0x5e) {
        v4++;
    }
    v8 = 0;
    for (v6 = 0; v6 < v3; v6++) {
        v9 = a0->mUnk_1a8[v6].mUnk_08;
        v2(v9, a0->mUnk_28);
        func_020a78ac(v9, a0->mUnk_1a8[v4 + v6].mUnk_08);
        v9->mStatus.mUnk_10 = v8;
        v9->mItemIndex = gItemManager->mItemCount;
        gItemManager->mItems[gItemManager->mItemCount] = v9;
        gItemManager->mItemCount++;
    }
}
