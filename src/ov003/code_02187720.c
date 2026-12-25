#include "ov003/code_02187720.h"
#include "ov003/code_02187360.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_020a54c0.h"

void func_ov003_02187f90(struct DogObject *a0) {
    UpdateDogState563(a0);
}

void func_ov003_02187ea0(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    void *v4;
    struct Unkov003_02187db0Z *v5;
    Vec3 *v6;
    Vec3 b8;
    Vec3 b20;
    struct Unkov003_02187db0Z b32;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v3 = gDogFieldControl;
    b8.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b8.y = v1;
    b8.z = v2;
    GetTouchPointFacingCamera(v3, &b20, &a0->mUnk_2c4);
    v4 = &b20;
    VEC_Subtract(v4, &a0->mUnk_2c4, v4);
    v5 = &b32;
    v6 = &a0->mLookTargetPos;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_00.mPos;
    AddScaledVec3(0x3000, &b20, &v5->mUnk_00, v6);
    a0->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&b20, &b8) > 0) {
        a0->mHeadTwistAngle = 0x1000;
    } else {
        a0->mHeadTwistAngle = 0xf000;
    }
    func_ov003_02188bb0(a0, 3, 0x1f, a0->mUnk_348, 0x14d2, 2);
}

void func_ov003_02187db0(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    void *v4;
    struct Unkov003_02187db0Z *v5;
    Vec3 *v6;
    Vec3 b8;
    Vec3 b20;
    struct Unkov003_02187db0Z b32;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    v3 = gDogFieldControl;
    b8.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b8.y = v1;
    b8.z = v2;
    GetTouchPointFacingCamera(v3, &b20, &a0->mUnk_2c4);
    v4 = &b20;
    VEC_Subtract(v4, &a0->mUnk_2c4, v4);
    v5 = &b32;
    v6 = &a0->mLookTargetPos;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_00.mPos;
    AddScaledVec3(0x3000, &b20, &v5->mUnk_00, v6);
    a0->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&b20, &b8) > 0) {
        a0->mHeadTwistAngle = 0x1000;
    } else {
        a0->mHeadTwistAngle = 0xf000;
    }
    func_ov003_02188bb0(a0, 4, 0x1f, a0->mUnk_348, 0x14d2, 2);
}

void func_ov003_02187cf0(struct DogObject *a0) {
    void *v1;
    Vec3 b8;

    GetTouchPointFacingCamera(gDogFieldControl, &b8, &a0->mUnk_2c4);
    v1 = &b8;
    VEC_Subtract(v1, &a0->mUnk_2c4, v1);
    func_ov003_02188bb0(a0, 5, 0x57, a0->mUnk_348, 0x14d2, 2);
    if (a0->mCounters.mUnk_1e > 0x28) {
        SetDogNextAnim(a0, 0, 0x74);
        return;
    }
    if (a0->mPrevState != 0x103) {
        return;
    }
    SetDogNextAnim(a0, 0, 0x72);
}

void func_ov003_02187c38(struct DogObject *a0) {
    void *v1;
    Vec3 b8;

    GetTouchPointFacingCamera(gDogFieldControl, &b8, &a0->mUnk_2c4);
    v1 = &b8;
    VEC_Subtract(v1, &a0->mUnk_2c4, v1);
    func_ov003_02188bb0(a0, 6, 0x2f, a0->mUnk_348, 0x14d2, 2);
    if (a0->mCounters.mUnk_1e > 0x28) {
        SetDogNextAnim(a0, 0, 0x75);
        return;
    }
    if (a0->mPrevState != 0x104) {
        return;
    }
    SetDogNextAnim(a0, 0, 0x73);
}

void func_ov003_02187b70(struct DogObject *a0) {
    void *v1;
    Vec3 b8;

    GetTouchPointFacingCamera(gDogFieldControl, &b8, &a0->mUnk_2c4);
    v1 = &b8;
    VEC_Subtract(v1, &a0->mUnk_2c4, v1);
    func_ov003_02188bb0(a0, 7, 0x7f, a0->mUnk_348, 0x14d2, 2);
    if (a0->mCounters.mUnk_1e > 0x1e) {
        SetDogNextAnim(a0, 0, 0x18f);
        return;
    }
    if (a0->mPrevState != 0x105) {
        return;
    }
    SetDogNextAnim(a0, 0, 0x18d);
}

void func_ov003_02187aac(struct DogObject *a0) {
    void *v1;
    Vec3 b8;

    GetTouchPointFacingCamera(gDogFieldControl, &b8, &a0->mUnk_2c4);
    v1 = &b8;
    VEC_Subtract(v1, &a0->mUnk_2c4, v1);
    func_ov003_02188bb0(a0, 8, 0x7f, a0->mUnk_348, 0x14d2, 2);
    if (a0->mCounters.mUnk_1e > 0x1e) {
        SetDogNextAnim(a0, 0, 0x190);
        return;
    }
    if (a0->mPrevState != 0x106) {
        return;
    }
    SetDogNextAnim(a0, 0, 0x18e);
}

void func_ov003_021877e0(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v7;
    struct Trick *v8;
    struct Trick *v9;

    v1 = a0->mStateValue;
    v2 = 0;
    if (v1 > 0) {
        a0->mStateValue = v1 - 1;
        a0->mWinkKind = 4;
        v3 = a0->mStateValue;
        if (v3 == 0x54 || v3 == 0x48 || v3 == 0x3c) {
            PlayDogEventSound(&a0->mSound, -2, 0);
        }
        if (a0->mStateValue == 0x28) {
            DeleteDogEmitterByResource(a0, 0x77, 3);
            SetDogNextAnim(a0, 2, 0x14);
        }
        v2 = a0->mStateValue == 0;
    } else {
        GetTouchPointFacingCamera(gDogFieldControl, &a0->mLookTargetPos, &a0->mUnk_2e8);
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(gDogFieldControl, &a0->mUnk_2e8,
                            MulFixedRoundedWide_inline(MulFixedRoundedWide_inline(func_02028120(a0), func_02028120(a0)),
                                                       0x19a)) != 0) {
            v7 = GetDogEffectSlot(a0->mDogIndex);
            if (v7 == 0x14) {
                func_0202801c(a0, v2, -0x19);
                func_0202801c(a0, 1, -0x19);
                func_0202801c(a0, 2, 0x19);
                func_0202801c(a0, 3, 0x19);
                func_0202801c(a0, 4, 0x19);
            } else if (v7 == 0) {
                v9 = GetDogTrickRecord(a0, v7);
                if (v9) {
                    func_02028174(a0);
                    v9->mCount += 0x32;
                }
                func_0202801c(a0, 1, -0xa);
                func_0202801c(a0, 2, 0xa);
            } else if (v7 != -1 && (v8 = GetDogTrickRecord(a0, v7))) {
                func_02028174(a0);
                v8->mCount += 0x32;
            }
            StopDogPetOrTouchEffect();
            CreateDogSizedEmitter(a0, 0x77, 3, 0, 1);
            SetDogNextAnim(a0, 2, 0xd);
            a0->mStateValue = 0x5a;
            v2 = 0;
        } else if ((data_02159e94->mUnk_82.mFlags & 1) == 0) {
            v2 = 1;
        }
    }
    if (v2 == 0) {
        return;
    }
    StopDogPetOrTouchEffect();
    DeleteDogEmitterByResource(a0, 0x77, 3);
    SetDogState(a0, (s16) (a1 + 0xec));
}

void func_ov003_021877d0(struct DogObject *a0) {
    func_ov003_021877e0(a0, 0);
}

void func_ov003_021877c0(struct DogObject *a0) {
    func_ov003_021877e0(a0, 1);
}

void func_ov003_021877b0(struct DogObject *a0) {
    func_ov003_021877e0(a0, 2);
}

void func_ov003_021877a0(struct DogObject *a0) {
    func_ov003_021877e0(a0, 3);
}

void func_ov003_02187790(struct DogObject *a0) {
    func_ov003_021877e0(a0, 4);
}

void func_ov003_02187774(struct DogObject *a0) {
    a0->mHeadTwistAngle = 0xe000;
    func_ov003_021877e0(a0, 5);
}

void func_ov003_02187758(struct DogObject *a0) {
    a0->mHeadTwistAngle = 0x2000;
    func_ov003_021877e0(a0, 6);
}

void func_ov003_0218773c(struct DogObject *a0) {
    a0->mHeadTwistAngle = 0xa000;
    func_ov003_021877e0(a0, 7);
}

void func_ov003_02187720(struct DogObject *a0) {
    a0->mHeadTwistAngle = 0x6000;
    func_ov003_021877e0(a0, 8);
}
