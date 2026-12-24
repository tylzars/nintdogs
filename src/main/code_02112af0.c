#include "main/code_02112af0.h"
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
#include "code_0206a6b4.h"
#include "code_02080f80.h"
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
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020a8df4.h"
#include "main/code_021143e8.h"
#include "main/code_02114674.h"
#include "code_020852e0.h"

struct Unk0214a098 data_0214a098 = {{-1, 0, 0x19a, 0, 0, 0x334}};

void func_0211374c(struct ItemObject *a0) {
    func_0208ad24(&a0->mSound, 0);
}

s32 func_02113740(struct Unk02113740 *a0) {
    return a0->mUnk_214->mUnk_08;
}

void func_021136a0(struct ItemObject *a0, struct Unk0207d42cB **a1) {
    func_020a7924(a0, 1);
    a0->mEnterStateCallback = (s32(*)()) func_021143e8;
    a0->mUpdateStateCallback = (s32(*)()) func_02113334;
    a0->mRemoveCallback = (s32(*)()) func_02114528;
    a0->mWork = func_020038a8((s32 *) a1, 2);
    a0->mStatus.mShadowScale = 0x6a4;
    func_020a7470(a0);
    MTX_Identity43_(&a0->mMotion.mRotation);
    a0->mRadius = 0xe6a;
    a0->mHitRadius = 0xe6a;
    a0->mGripLength = 0xe6a;
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 8;
    a0->mModelObject.mMatId = 0;
    a0->mModelObject.mShpId = 0;
}

void func_0211361c(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    s32 v3;
    s32 v2;
    s32 v1;

    func_020b182c(a0, a1, 0);
    v1 = a0->mUnk_b0.mVelocity.z;
    v2 = a0->mUnk_b0.mVelocity.x;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    v3 = (v2 + v1 << 3) + 0x666;
    a0->mUnk_b0.mVelocity.y = a0->mUnk_b0.mVelocity.y + MUL_FIXED12_ROUNDED(v3, 0xcd);
    if (a0->mUnk_b0.mVelocity.y > 0x666) {
        a0->mUnk_b0.mVelocity.y = 0x666;
    }
}

void func_021135b4(struct ItemObject *a0, struct Unk020b1428 *a1) {
    s32 v1;

    v1 = a0->mMotion.mVelocity.y;
    if (v1 < 0xa4 && v1 > -0xa4) {
        func_020b1428(a0, a1, 0xa40, 0xfb2, 0);
        return;
    }
    func_020b1428(a0, a1, 0xa40, 0xe6a, 0);
}

void func_02113570(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0xa40, 0);
    a0->mUnk_b0.y = a0->mUnk_b0.y + 0x19a;
    if (a0->mUnk_b0.y > 0x666) {
        a0->mUnk_b0.y = 0x666;
    }
}

void func_0211356c(void) {}

void func_02113420(struct ItemObject *a0) {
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
    func_020a7ea0(a0, 0x11c2);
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
                  (s32(*)()) func_0211361c, (s32(*)()) func_021135b4, 0, (s32(*)()) func_02113570,
                  (s32(*)()) func_0211356c);
}

void func_02113334(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 1:
            func_02113420(a0);
            break;
        case 2:
            func_020b27dc(a0);
            break;
        case 3:
            func_020b26f0(a0, 0x40, 0x40, 0x60, 0x1ec, 0x802, 4);
            func_020aff08(a0, a0->mRadius, 0, 0, func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius),
                          (s32(*)()) func_0211361c, (s32(*)()) func_021135b4, 0, (s32(*)()) func_02113570,
                          (s32(*)()) func_0211356c);
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            break;
    }
}

void func_021131b4(struct ItemObject *a0, s32 *a1, s32 a2) {
    struct Unk021131b4Y *v1;
    struct Unk0215a070 *v2;
    s32 v3;
    Vec3 *v4;
    struct Unk02111fc4 *v5;
    Vec3 *v6;
    struct Unk02111fc4 *v7;
    Vec3 *v8;
    struct Unk02111fc4 *v9;

    func_020a7924(a0, (s16) a2);
    a0->mEnterStateCallback = (s32(*)()) func_021130b0;
    a0->mUpdateStateCallback = (s32(*)()) func_02112cac;
    a0->mRemoveCallback = (s32(*)()) func_02113124;
    a0->mWork = func_020038a8(a1, 8);
    v1 = a0->mWork;
    if (v1) {
        v2 = 0;
        v1->mUnk_00 = v2;
        v3 = a0->mStatus.mKind;
        switch (v3) {
            case 0x6b:
                v4 = &a0->mMotion.mPos;
                v5 = data_0215a070;
                if (v5) {
                    v2 = v5->mUnk_00;
                }
                v1->mUnk_04 = SPLManager_CreateEmitter(v2, 9, v4);
                break;
            case 0x6c:
                v6 = &a0->mMotion.mPos;
                v7 = data_0215a070;
                if (v7) {
                    v2 = v7->mUnk_00;
                }
                v1->mUnk_04 = SPLManager_CreateEmitter(v2, 0xa, v6);
                break;
            case 0x6d:
                v8 = &a0->mMotion.mPos;
                v9 = data_0215a070;
                if (v9) {
                    v2 = v9->mUnk_00;
                }
                v1->mUnk_04 = SPLManager_CreateEmitter(v2, 8, v8);
                break;
        }
    }
    a0->mGripThickness = 0x19a;
    a0->mStatus.mShadowScale = 0xbb8;
    a0->mRadius = 0xe6a;
    a0->mHalfExtents.x = 0xdc6;
    a0->mHalfExtents.y = 0x1806;
    a0->mHalfExtents.z = 0xdc6;
    a0->mUprightAxis = 2;
    a0->mGripLength = 0;
    a0->mGripOffsetKind = 0;
    a0->mFaceWeights[0] = 0x1806;
    a0->mFaceWeights[1] = 0x1806;
    a0->mFaceWeights[2] = 0x29;
    a0->mFaceWeights[3] = 0x6e3;
    a0->mFaceWeights[4] = 0x300c;
    a0->mFaceWeights[5] = 0x300c;
}

void func_021131a4(struct ItemObject *a0, s32 *a1) {
    func_021131b4(a0, a1, 0x6b);
}

void func_02113194(struct ItemObject *a0, s32 *a1) {
    func_021131b4(a0, a1, 0x6c);
}

void func_02113184(struct ItemObject *a0, s32 *a1) {
    func_021131b4(a0, a1, 0x6d);
}

void func_02113124(struct ItemObject *a0) {
    struct Unk02113124B *v1;
    struct Unk02081174 *v2;
    struct Unk02111fc4 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    v1 = a0->mWork;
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

void func_021130b0(void *a0) {
    s32 v1;
    struct ItemObject *v2;

    v2 = a0;
    v1 = v2->mStatus.mState;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 1:
            func_020a7470(a0);
            v2->mMotion.mPos.y = 0x1806;
            v2->mStatus.mReactionOverride = 1;
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_02113074(struct Unk020ab798 *a0, struct Unk02113074 *a1) {
    struct Unk020ab798B *v1;
    struct Unk020ab798B b0;

    v1 = &b0;
    v1->mUnk_00 = a1->mUnk_00;
    b0.mUnk_00.mUnk_04 = 0;
    func_020b182c(a0, v1, -3);
}

void func_02113048(struct ItemObject *a0, struct Unk020b114c *a1, struct Unk020b114cB *a2) {
    func_020b114c(a0, a1, a2, 0x99c, 0x99c, 0);
}

void func_02113030(struct Unk020c3b60 *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0x99c, 0);
}

void func_02112fb8(struct ItemObject *a0, s32 a1) {
    s32 v1;

    func_01ffdb08(a1);
    if (func_020b0f74(a0, a1) == 0) {
        return;
    }
    v1 = a0->mStatus.mState;
    switch (v1) {
        case 0:
            return;
        case 1:
            func_020afb54(a0, a1);
            return;
        case 4:
            return;
    }
}

void func_02112e44(struct ItemObject *a0) {
    Vec3 *v1;
    u32 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = &a0->mMotion.mPos;
    v2 = (u32 *) a0->mWork;
    a0->mMotion.mVelocity.y = a0->mMotion.mVelocity.y - 0x52;
    VEC_Add(v1, (Vec3 *) &a0->mMotion.mVelocity, v1);
    func_020a7ea0(a0, 0x470);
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
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02113074, 0,
                  (s32(*)()) func_02113048, (s32(*)()) func_02113030, (s32(*)()) func_02112fb8);
    a0->mStatus.mMoveLevel = 0x1f40000;
    *v2 = *v2 + 1;
    if (*v2 > 0xb4) {
        a0->mStatus.mReactionOverride = 2;
    }
}

void func_02112dd0(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), (s32(*)()) func_02113074, 0,
                  (s32(*)()) func_02113048, (s32(*)()) func_02113030, (s32(*)()) func_02112fb8);
}

void func_02112cac(struct ItemObject *a0) {
    s32 v1;
    struct Unk0210c990 *v2;
    struct Unk0213eaa8B *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02081174 *v7;
    Vec3 b0;
    Vec3 b12;
    struct Unk0213eaa8B b24;

    v1 = a0->mStatus.mState;
    v2 = (struct Unk0210c990 *) a0->mWork;
    switch (v1) {
        case 1:
            func_02112e44(a0);
            break;
        case 4:
            v3 = &b24;
            *v3 = data_0214a098.mUnk_00;
            func_020b23f4(a0, (s32(*)()) func_02112dd0, v3);
            break;
        case 0:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
            break;
    }
    v4 = a0->mStatus.mState;
    if (v4 != 1 && v4 != 4) {
        return;
    }
    v5 = a0->mMotion.mRotation.mRows[1].z;
    v6 = a0->mMotion.mRotation.mRows[1].y;
    b12.x = a0->mMotion.mRotation.mRows[1].x;
    b12.y = v6;
    b12.z = v5;
    func_01ff832c(0xc03, &b12, &a0->mMotion.mPos, &b0);
    v7 = v2->mUnk_04;
    v7->mUnk_20.x = b0.x + v7->mUnk_18->mHeader->mPositionOffset.x;
    v7->mUnk_20.y = b0.y + v7->mUnk_18->mHeader->mPositionOffset.y;
    v7->mUnk_20.z = b0.z + v7->mUnk_18->mHeader->mPositionOffset.z;
}

static inline s32 func_02112bb8_inline(struct Motion *a1) {
    s32 v1;
    s32 v3;
    s32 v4;

    v1 = a1->mVelocity.x;
    if (v1 > 0xa000) {
        return 1;
    }
    if (v1 < -0xa000) {
        return 1;
    }
    v3 = a1->mVelocity.y;
    if (v3 > 0xa000) {
        return 1;
    }
    if (v3 < -0xa000) {
        return 1;
    }
    v4 = a1->mVelocity.z;
    if (v4 > 0xa000) {
        return 1;
    }
    if (v4 < -0xa000) {
        return 1;
    }
    return 0;
}

void func_02112bb8(s32 *a0, struct Motion *a1, s32 a2, s32 a3, s32 a4) {
    s32 v6;
    s32 v5;
    s32 v2;
    s32 v1;

    v2 = func_02112bb8_inline(a1);
    if (v2 == 0) {
        v1 = a1->mVelocity.x;
        v5 = a1->mVelocity.y;
        v6 = a1->mVelocity.z;
        if (v5 <= 0) {
            v5 = -v5;
        }
        if (v1 <= 0) {
            v1 = -v1;
        }
        if (v6 <= 0) {
            v6 = -v6;
        }
        *a0 = *a0 + (v6 + (v1 + v5) << a2 + 6);
    }
    if (a3 != 0) {
        *a0 = *a0 + (0x190000 << a4);
    }
    *a0 = *a0 - 0x8000;
    if (*a0 > 0x1f40000) {
        *a0 = 0x1f40000;
    }
    if (*a0 < 0) {
        *a0 = 0;
    }
}

void func_02112bac(u16 *a0) {
    G3X_SetToonTable(a0);
}

s32 func_02112af0(s32 a0) {
    struct Unk0214d750B *v1;
    u32 v2;
    u32 v3;

    v1 = data_0214d750;
    v2 = v1->mUnk_2c.mHour;
    v3 = v1->mUnk_2c.mMinute;
    switch (a0) {
        case 0:
            if (v2 < 6) {
                return 3;
            }
            if (v2 < 7) {
                return 0;
            }
            if (v2 < 0x12) {
                return 1;
            }
            return v2 < 0x13 ? 2 : 3;
        case 1:
            if (v2 < 6) {
                return 3;
            }
            if (v2 < 7 && v3 < 0x1e) {
                return 3;
            }
            if (v2 < 0x12) {
                return 1;
            }
            if (v2 < 0x13 && v3 < 0x1e) {
                return 1;
            }
            return 3;
        case 2:
            return 1;
        default:
            return 1;
    }
}
