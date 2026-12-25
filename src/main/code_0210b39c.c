#include "main/code_0210b39c.h"
#include "matrix_4x3_basic_2.h"
#include "animation_lookup.h"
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
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020786f4.h"
#include "code_0207e0d0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020a8df4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_0210c990.h"
#include "main/code_0210d51c.h"
#include "main/code_02112af0.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "code_020681f8.h"
#include "code_0208cc84.h"
#include "code_020aff08.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "fixed_divide_and_square_root.h"

void func_0210c938(struct ItemObject *a0) {
    s32 v1;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            func_0210cfec(a0);
            return;
        case 3:
            func_0210cdb8(a0);
            return;
        case 1:
            func_0210c990(a0);
            return;
        case 0:
        default:
            return;
    }
}

void func_0210c8ec(struct ItemObject *a0) {
    s32 v1;

    a0->mStatus.mMoveLevel = a0->mStatus.mMoveLevel + 0xc000;
    v1 = a0->mStatus.mState == 3;
    func_02112bb8(&a0->mStatus.mMoveLevel, &a0->mMotion.mVelocity, v1 << 1, 0, 0);
}

void func_0210c79c(struct ItemObject *a0, s32 *a1) {
    struct WindUpToyWork *v1;
    char b0[64];

    func_020a7924(a0, 0x4b);
    a0->mEnterStateCallback = func_0210c568;
    a0->mUpdateStateCallback = func_0210b9e8;
    a0->mRemoveCallback = func_0210c790;
    a0->mWork = func_020038a8(a1, 0xb0);
    v1 = a0->mWork;
    v1->mUnk_00 = GetItemPhysicsParams(0x20);
    snprintf(b0, 0x40, "%s:Toy_a_walk.nsbca", a0->mArcName);
    v1->mWalkAnimRes = GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0);
    snprintf(b0, 0x40, "%s:Toy_a_neji.nsbca", a0->mArcName);
    v1->mNejiAnimRes = GetFileEntryByIndex(ArchiveFileGetAddress(b0), 0);
    func_020ca9b8(&a0->mModelObject, a1, 2);
    func_020ca7f0(&a0->mModelObject, 1,
                  (s16) NNS_G3dGetResDictIdxByName((void *) ((u8 *) a0->mModelObject.mModel->mUnk_04.mResMdl + 0x40),
                                                   gWindUpToyNejiName));
    func_020c95fc((struct Unk020c95fcV *) a0->mModelObject.mNsbcaAnims, v1->mWalkAnimRes);
    func_020c95fc((struct Unk020c95fcV *) a0->mModelObject.mNsbcaAnims + 1, v1->mNejiAnimRes);
    v1->mWalkAnim = (struct AnimFrameState *) ((u8 *) a0->mModelObject.mNsbcaAnims + 0x14);
    v1->mNejiAnim =
        (struct AnimFrameState *) ((u8 *) ((struct Unk020c95fcV *) a0->mModelObject.mNsbcaAnims + 1) + 0x14);
    v1->mWindTurnLength = v1->mNejiAnim->mFrameCount << 0xc;
    ApplyItemPhysicsParams(0x20, a0);
}

void func_0210c790(struct ItemObject *a0) {
    func_020a7460(a0);
}

void func_0210c6fc(struct ItemObject *a0) {
    struct WindUpToyWork *v1;
    Vec3 *v2;

    v1 = a0->mWork;
    a0->mMotion.mVelocity.x = 0;
    a0->mMotion.mVelocity.y = 0;
    a0->mMotion.mVelocity.z = 0;
    a0->mStatus.mReactionOverride = 0;
    v1->mWindAmount = 0;
    v1->mIsFullyWound = FALSE;
    v1->mIsUpright = FALSE;
    v1->mIsNearFloor = FALSE;
    v1->mEaseFrames = 0;
    v2 = &v1->mEaseStartPos;
    if (v1->mEaseFromStartPos != 0) {
        v1->mEaseFrameCount = 0xa000;
    } else {
        v1->mEaseFrameCount = 0x28000;
    }
    *v2 = a0->mMotion.mPos;
    v1->mEaseStartMtx = a0->mMotion.mRotation;
    a0->mStatus.mMoveLevel = 0;
}

void func_0210c620(struct ItemObject *a0) {
    struct WindUpToyWork *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    Vec3 *v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mWork;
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
    v1->mUnk_1c.x = 0;
    v1->mUnk_1c.y = 0;
    v1->mUnk_1c.z = 0;
}

void func_0210c568(struct ItemObject *a0) {
    s32 v1;
    struct WindUpToyWork *v2;
    struct ItemObject *v3;

    v3 = a0;
    v1 = v3->mStatus.mState;
    switch (v1) {
        case 0:
            func_020a7460(a0);
            return;
        case 2:
            v2 = v3->mWork;
            v2->mNejiAnim->mFrameIndex = 0;
            v2->mNejiAnim->mUnk_08 = 0;
            v2->mWalkAnim->mFrameIndex = 0;
            v2->mWalkAnim->mUnk_08 = 0;
            func_020a7470(a0);
            v2->mEaseFromStartPos = FALSE;
            return;
        case 3:
            func_0210c6fc(v3);
            return;
        case 1:
            func_0210c620(v3);
            return;
        case 4:
            func_020a8df4(a0);
            return;
        case 8:
            v2 = v3->mWork;
            v2->mEaseFromStartPos = TRUE;
            return;
        case 5:
        case 6:
        case 7:
        default:
            return;
    }
}

void func_0210c558(struct ItemObject *a0, Vec3 *a1) {
    func_020b182c(a0, a1, -2);
}

void func_0210c4f0(struct ItemObject *a0, Vec3 *a1, struct Unk020b114cB *a2) {
    struct WindUpToyWork *v1;
    struct Unk0214a3d0 *v2;

    v1 = a0->mWork;
    v2 = v1->mUnk_00;
    func_020b114c(a0, a1, a2, v2->mUnk_00[1], v2->mUnk_00[4], 0);
    if (a0->mMotion.mVelocity.y >= 0x148) {
        return;
    }
    v1->mIsNearFloor = TRUE;
    if (a0->mMotion.mRotation.mRows[1].y >= 0xe6a) {
        v1->mIsUpright = TRUE;
    }
}

void func_0210c4d4(struct ItemObject *a0, Vec3 *a1) {
    struct Unk020c3b60C **v1 = a0->mWork;
    func_020b103c(a0, a1, (*v1)->mUnk_08, 0);
}

void func_0210c4b4(struct ItemObject *a0, s32 a1) {
    struct WindUpToyWork *v1;

    v1 = a0->mWork;
    func_020b0e44(a0, a1);
    v1->mIsNearFloor = FALSE;
    v1->mIsUpright = FALSE;
}

void func_0210c360(struct ItemObject *a0) {
    struct WindUpToyWork *v1;
    struct Unk0203b934_108 *v2;
    s32 v3;
    Vec3 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mWork;
    func_02044980(a0->mStatus.mUnk_10);
    v2 = data_02159e94;
    if ((v2->mUnk_82.mFlags & 1) == 0) {
        return;
    }
    if (v1->mWindAmount <= 0) {
        return;
    }
    if (v1->mIsNearFloor == 0) {
        return;
    }
    if (v1->mIsUpright == 0) {
        return;
    }
    v3 = v2->mUnk_86;
    v4 = &b0;
    v5 = -v3 * VEC_Mag(&v1->mUnk_1c);
    v6 = a0->mMotion.mRotation.mRows[0].z;
    v7 = a0->mMotion.mRotation.mRows[0].y;
    b24.x = a0->mMotion.mRotation.mRows[0].x;
    b24.y = v7;
    b24.z = v6;
    v8 = a0->mMotion.mRotation.mRows[1].z;
    v9 = a0->mMotion.mRotation.mRows[1].y;
    b12.x = a0->mMotion.mRotation.mRows[1].x;
    b12.y = v9;
    b12.z = v8;
    v10 = a0->mMotion.mRotation.mRows[2].z;
    v11 = a0->mMotion.mRotation.mRows[2].y;
    b0.x = a0->mMotion.mRotation.mRows[2].x;
    b0.y = v11;
    b0.z = v10;
    func_01ff832c(v5 >> 8, &b24, v4, v4);
    v12 = &b0;
    VEC_Normalize(v12, v12);
    VEC_CrossProduct(&b12, &b0, &b24);
    a0->mMotion.mRotation.mRows[0].x = b24.x;
    a0->mMotion.mRotation.mRows[0].y = b24.y;
    a0->mMotion.mRotation.mRows[0].z = b24.z;
    a0->mMotion.mRotation.mRows[1].x = b12.x;
    a0->mMotion.mRotation.mRows[1].y = b12.y;
    a0->mMotion.mRotation.mRows[1].z = b12.z;
    a0->mMotion.mRotation.mRows[2].x = b0.x;
    a0->mMotion.mRotation.mRows[2].y = b0.y;
    a0->mMotion.mRotation.mRows[2].z = b0.z;
}

void func_0210c014(struct ItemObject *a0) {
    struct WindUpToyWork *v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct WindUpToyWork *v7;
    struct Unk0203b934_108 *v8;
    s32 v9;
    s32 v10;
    s32 v13;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s64 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    void *v26;
    Vec3 b0;
    MtxFx43 b12;

    v26 = func_02044980(a0->mStatus.mUnk_10);
    v1 = a0->mWork;
    v2 = 0x1000;
    if (v26 == 0) {
        return;
    }
    func_020a8128(a0, &b0);
    b0.y += 0xfffffccd;
    func_020a7fdc(a0, &v1->mTargetMtx);
    MTX_RotY43_(&b12, 0, -v2);
    v3 = &v1->mTargetMtx;
    func_01ff810c(v3, &b12, v3);
    v4 = v1->mEaseFrames;
    if (v4 < v1->mEaseFrameCount) {
        v1->mEaseFrames = v4 + 0x1000;
        v2 = FX_Div(v1->mEaseFrames, v1->mEaseFrameCount);
        BlendMtxRotation(&v1->mEaseStartMtx, &v1->mTargetMtx, &a0->mMotion.mRotation, v2);
    } else {
        v5 = data_02159e94->mUnk_82.mFlags;
        if ((v5 & 4) != 0 || gItemManager->mUnk_24 != 0) {
            func_020afbc4(a0);
            return;
        }
        if ((v5 & 1) != 0) {
            v6 = v1->mWindAmount;
            v7 = a0->mWork;
            func_02044980(a0->mStatus.mUnk_10);
            v8 = data_02159e94;
            v9 = v8->mUnk_86;
            v10 = v8->mUnk_88;
            if (GetAbsValue_inline(v9) < 2 && GetAbsValue_inline(v10) < 2) {
                v13 = v7->mPrevTouchAngle;
            } else {
                v13 = FX_Atan2Idx(v10, v9);
            }
            v16 = v13 - v1->mPrevTouchAngle;
            {
                struct WindGainTable b60 = {
                    {0x4010, 0x4010, 0x4010, 0x4010, 0x4010, 0x4010, 0x300c, 0x300c, 0x2008, 0x1004, 0x802}};

                if (v16 < 0) {
                    v16 += 0x10000;
                }
                if (v16 > 0x8000) {
                    v17 = v1->mWindAmount / v1->mWindTurnLength;
                    if (v16 < 0xe000) {
                        v16 = 0xe000;
                    }
                    v18 = 0x10000 - v16;
                    if (v1->mIsFullyWound != 0) {
                        v1->mWindAmount -= 0x19a;
                    } else {
                        v19 = b60.mGains[v17];
                        v20 = (s64) v18 * v19;
                        v1->mWindAmount += v20 / 0x2000;
                    }
                    v21 = v1->mWindTurnLength;
                    if (v1->mWindAmount >= v21 * 0xa + (v21 >> 4)) {
                        v1->mIsFullyWound = TRUE;
                    }
                    if (v1->mWindAmount <= v1->mWindTurnLength * 0xa) {
                        v1->mIsFullyWound = FALSE;
                    }
                    v22 = v1->mWindTurnLength;
                    v23 = v22 * 0xa + (v22 >> 4);
                    if (v1->mWindAmount >= v23) {
                        v1->mWindAmount = v23 - 0x1000;
                    }
                    if (v1->mWindAmount < 0) {
                        v1->mWindAmount = 0;
                    }
                    v24 = v1->mWindAmount;
                    v25 = v1->mWindTurnLength >> 5;
                    if (v24 / v25 > v6 / v25) {
                        func_0208b948(&a0->mSound, 4, v24 - v6);
                    }
                }
                v1->mPrevTouchAngle = v13;
            }
        }
    }
    if (v1->mEaseFromStartPos == 0) {
        a0->mMotion.mPos = b0;
        return;
    }
    a0->mMotion.mPos.x = LerpFixed_inline(v1->mEaseStartPos.x, b0.x, v2);
    a0->mMotion.mPos.y = LerpFixed_inline(v1->mEaseStartPos.y, b0.y, v2);
    a0->mMotion.mPos.z = LerpFixed_inline(v1->mEaseStartPos.z, b0.z, v2);
}

static inline void func_0210b9e8_inline(struct ItemObject *a0) {
    struct WindUpToyWork *v1 = a0->mWork;
    s32 b0[11] = {0x19a, 0x334, 0x59b, 0x8cf, 0xb36, 0xcd0, 0xe6a, 0x1004, 0x1004, 0x1004, 0x1004};
    s32 v2 = b0[v1->mWindAmount / v1->mWindTurnLength];

    v1->mWindAmount -= v2;
    if (v1->mWindAmount < 0x78000) {
        a0->mStatus.mReactionOverride = 1;
    }
    if (v1->mWindAmount < 0) {
        v1->mWindAmount = 0;
        a0->mStatus.mReactionOverride = 2;
    }
    if (v1->mWindAmount > 0) {
        func_0208d030(v2);
    } else {
        func_0208d030(0);
    }
}

static inline void func_0210bd2c_inline(struct ItemObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    void *v6;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mMotion.mRotation.mRows[0].z;
    v2 = a0->mMotion.mRotation.mRows[0].y;
    b0.x = a0->mMotion.mRotation.mRows[0].x;
    b0.y = v2;
    b0.z = v1;
    v3 = a0->mMotion.mRotation.mRows[1].z;
    v4 = a0->mMotion.mRotation.mRows[1].y;
    b12.x = a0->mMotion.mRotation.mRows[1].x;
    b12.y = v4;
    b12.z = v3;
    VEC_CrossProduct(&b0, &b12, &b24);
    v5 = &b0;
    func_02006a20(v5, v5);
    v6 = &b24;
    func_02006a20(v6, v6);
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
}

static inline void func_0210bd2c_inline2(struct ItemObject *a0, struct WindUpToyWork *a1) {
    if (a1->mIsNearFloor == 0) {
        func_020a7ea0(a0, a1->mUnk_00->mUnk_30[11]);
        func_0210bd2c_inline(a0);
    }
}

void func_0210bd2c(struct ItemObject *a0) {
    struct WindUpToyWork *v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v9;
    Vec3 *v17;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;

    v1 = a0->mWork;
    v17 = (Vec3 *) &b24.x;
    v17->x = 0;
    v17->y = 0;
    v17->z = 0;
    a0->mMotion.mVelocity.y += v1->mUnk_00->mUnk_00[0];
    if (v1->mIsNearFloor != 0 && v1->mIsUpright != 0 && (v3 = v1->mWindAmount) > 0) {
        b48 = a0->mModelObject.mModelMtx;
        {
            s32 b96[11] = {0x52, 0xa4, 0x148, 0x1ec, 0x23e, 0x290, 0x2e2, 0x334, 0x334, 0x334, 0x334};

            v6 = b96[v3 / v1->mWindTurnLength];
            v7 = b48.mRows[2].x;
            v9 = b48.mRows[2].z;
            b24.x = MUL_FIXED12_ROUNDED(v7, v6);
            b24.z = MUL_FIXED12_ROUNDED(v9, v6);
        }
    }
    v1->mUnk_1c = b24;
    func_0210bd2c_inline2(a0, v1);
    VEC_Add(&a0->mMotion.mVelocity, &b24, &b36);
    v17 = &a0->mMotion.mPos;
    VEC_Add(v17, &b36, v17);
    func_0210c360(a0);
    func_0210b9e8_inline(a0);
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), func_0210c558, 0, func_0210c4f0,
                  (s32(*)()) func_0210c4d4, func_0210c4b4);
}

const u8 gWindUpToyNejiName[16] = "Toy_a_neji";

void func_0210bcb8(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  func_020b1d6c(a0->mStatus.mActiveFrames, a0->mRadius), func_0210c558, 0, func_0210c4f0,
                  (s32(*)()) func_0210c4d4, func_0210c4b4);
}

void func_0210b9e8(struct ItemObject *a0) {
    s32 v1;
    struct WindUpToyWork *v2;
    struct Unk0203b934_108 *v3;
    struct WindUpToyWork *v4;
    struct Unk0203b934_108 *v5;
    s32 v6;
    s32 v7;
    s32 v10;
    struct Unk0213eaa8B *v11;
    struct WindUpToyWork *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            v3 = func_02044980(a0->mStatus.mUnk_10);
            v2 = a0->mWork;
            func_020a8128(a0, &a0->mMotion.mPos);
            a0->mMotion.mPos.y += 0xfffffccd;
            func_020a7fdc(a0, &a0->mMotion.mRotation);
            v2->mEaseStartMtx = a0->mMotion.mRotation;
            if (v3 != 0) {
                func_020afbf4(a0);
                v4 = a0->mWork;
                func_02044980(a0->mStatus.mUnk_10);
                v5 = data_02159e94;
                v6 = v5->mUnk_86;
                v7 = v5->mUnk_88;
                if ((v6 > 0 ? v6 : -v6) < 2 && (v7 > 0 ? v7 : -v7) < 2) {
                    v10 = v4->mPrevTouchAngle;
                } else {
                    v10 = FX_Atan2Idx(v7, v6);
                }
                v2->mPrevTouchAngle = v10;
            }
            break;
        case 3:
            func_0210c014(a0);
            break;
        case 1:
            func_0210bd2c(a0);
            break;
        case 4: {
            struct Unk0213eaa8B b0 = {0, 0, 0, 1, 1, 0x4ce};

            v11 = &b0;
            func_020b23f4(a0, func_0210bcb8, v11);
            func_0210b9e8_inline(a0);
        } break;
        case 5:
            func_020b2360(a0, 0x1000);
            func_0210b9e8_inline(a0);
            break;
        case 8:
            func_020b2274(a0);
            break;
    }
    v16 = a0->mWork;
    v17 = v16->mWindAmount % v16->mWindTurnLength;
    v18 = 0;
    v16->mNejiAnim->mFrameIndex = v17;
    v19 = a0->mStatus.mState;
    if (v19 != 2 && v19 != 3) {
        v20 = v16->mWindTurnLength;
        for (v18 = v17 << 3; v18 >= v20; v18 -= v20) {
        }
    }
    v16->mWalkAnim->mFrameIndex = v18;
}

s32 func_0210b9e0(void) {
    return 0;
}

void func_0210b7f8(struct Quaternion *a0, MtxFx33 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    long v7;
    long v8;
    s32 *v11;
    s32 *v9;
    s32 *v10;
    s32 v12;
    s32 v13;
    s32 *v15;
    s32 v16;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 b0[3] = {1, 2, 0};
    s32 b12[3];

    v1 = a1->mRows[1].y;
    v2 = a1->mRows[0].x;
    v3 = a1->mRows[2].z;
    v4 = v3 + (v2 + v1);
    if (v4 > 0) {
        v20 = FX_Sqrt(v4 + 0x1000);
        a0->mW = v20 >> 1;
        v21 = FX_Div(0x800, v20);
        a0->mX = MulFixedRoundedWide_inline((a1->mRows[1].z - a1->mRows[2].y), v21);
        a0->mY = MulFixedRoundedWide_inline((a1->mRows[2].x - a1->mRows[0].z), v21);
        a0->mZ = MulFixedRoundedWide_inline((a1->mRows[0].y - a1->mRows[1].x), v21);
    } else {
        v5 = 0;
        if (v1 > v2) {
            v5 = 1;
        }
        if (v3 > (&a1->mRows[v5].x)[v5]) {
            v5 = 2;
        }
        v7 = b0[v5];
        v8 = b0[v7];
        v10 = &a1->mRows[v5].x;
        v9 = &a1->mRows[v7].x;
        v11 = &a1->mRows[v8].x;
        v12 = FX_Sqrt(v10[v5] - (v9[v7] + v11[v8]) + 0x1000);
        b12[v5] = v12 >> 1;
        if (v12 != 0) {
            v12 = FX_Div(0x800, v12);
        }
        v13 = v9[v8] - v11[v7];
        a0->mW = MulFixedRoundedWide_inline(v13, v12);
        v15 = b12;
        v16 = v9[v5] + v10[v7];
        v15[v7] = MulFixedRoundedWide_inline(v16, v12);
        v18 = v11[v5] + v10[v8];
        v15[v8] = MulFixedRoundedWide_inline(v18, v12);
        a0->mX = b12[0];
        a0->mY = b12[1];
        a0->mZ = b12[2];
    }
}

void func_0210b580(struct Quaternion *a0, MtxFx43 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;

    v1 = a0->mY;
    v2 = a0->mZ;
    a1->mRows[0].x = 0x1000 - (MUL_FIXED12_ROUNDED(v1, v1) << 1) - (MUL_FIXED12_ROUNDED(v2, v2) << 1);
    v3 = a0->mX;
    v4 = a0->mY;
    v5 = a0->mW;
    v6 = a0->mZ;
    a1->mRows[1].x = MUL_FIXED12_ROUNDED(v3, v4) - MUL_FIXED12_ROUNDED(v5, v6) << 1;
    v7 = a0->mX;
    v8 = a0->mZ;
    v9 = a0->mW;
    v10 = a0->mY;
    a1->mRows[2].x = MUL_FIXED12_ROUNDED(v7, v8) + MUL_FIXED12_ROUNDED(v9, v10) << 1;
    v11 = a0->mX;
    v12 = a0->mY;
    v13 = a0->mW;
    v14 = a0->mZ;
    a1->mRows[0].y = MUL_FIXED12_ROUNDED(v11, v12) + MUL_FIXED12_ROUNDED(v13, v14) << 1;
    v15 = a0->mX;
    v16 = a0->mZ;
    a1->mRows[1].y = 0x1000 - (MUL_FIXED12_ROUNDED(v15, v15) << 1) - (MUL_FIXED12_ROUNDED(v16, v16) << 1);
    v17 = a0->mY;
    v18 = a0->mZ;
    v19 = a0->mW;
    v20 = a0->mX;
    a1->mRows[2].y = MUL_FIXED12_ROUNDED(v17, v18) - MUL_FIXED12_ROUNDED(v19, v20) << 1;
    v21 = a0->mX;
    v22 = a0->mZ;
    v23 = a0->mW;
    v24 = a0->mY;
    a1->mRows[0].z = MUL_FIXED12_ROUNDED(v21, v22) - MUL_FIXED12_ROUNDED(v23, v24) << 1;
    v25 = a0->mY;
    v26 = a0->mZ;
    v27 = a0->mW;
    v28 = a0->mX;
    a1->mRows[1].z = MUL_FIXED12_ROUNDED(v25, v26) + MUL_FIXED12_ROUNDED(v27, v28) << 1;
    v29 = a0->mY;
    v30 = a0->mX;
    a1->mRows[2].z = 0x1000 - (MUL_FIXED12_ROUNDED(v30, v30) << 1) - (MUL_FIXED12_ROUNDED(v29, v29) << 1);
    a1->mRows[3].x = 0;
    a1->mRows[3].y = 0;
    a1->mRows[3].z = 0;
}

void func_0210b39c(struct Quaternion *a0, struct Quaternion *a1, struct Quaternion *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = 0x1000 - a3;
    v2 = a0->mW;
    v3 = a1->mW;
    a2->mW = MUL_FIXED12_ROUNDED(v1, v2) + MUL_FIXED12_ROUNDED(a3, v3);
    v4 = a0->mX;
    v5 = a1->mX;
    a2->mX = MUL_FIXED12_ROUNDED(v1, v4) + MUL_FIXED12_ROUNDED(a3, v5);
    v6 = a0->mY;
    v7 = a1->mY;
    a2->mY = MUL_FIXED12_ROUNDED(v1, v6) + MUL_FIXED12_ROUNDED(a3, v7);
    v8 = a1->mZ;
    v9 = a0->mZ;
    a2->mZ = MUL_FIXED12_ROUNDED(v1, v9) + MUL_FIXED12_ROUNDED(a3, v8);
    v10 = a2->mW;
    v11 = a2->mX;
    v12 = a2->mY;
    v13 = a2->mZ;
    v14 = FX_Sqrt(FX_Div(
        0x1000, MUL_FIXED12_ROUNDED(v13, v13) +
                    (MUL_FIXED12_ROUNDED(v12, v12) + (MUL_FIXED12_ROUNDED(v10, v10) + MUL_FIXED12_ROUNDED(v11, v11)))));
    v15 = a2->mW;
    a2->mW = MUL_FIXED12_ROUNDED(v15, v14);
    v16 = a2->mX;
    a2->mX = MUL_FIXED12_ROUNDED(v16, v14);
    v17 = a2->mY;
    a2->mY = MUL_FIXED12_ROUNDED(v17, v14);
    v18 = a2->mZ;
    a2->mZ = MUL_FIXED12_ROUNDED(v18, v14);
}
