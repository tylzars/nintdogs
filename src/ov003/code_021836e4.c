#include "ov003/code_021836e4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"
#include "registers.h"

static inline void func_ov003_02184258_inline(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = IsDogAnimAtEnd(a0);
    v2 = GetDogTouchedSpot(a0);
    func_ov003_0218a0f0(a0, v2);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v2 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (v1 == 0) {
        return;
    }
    SetDogState(a0, a1);
}

void func_ov003_02184338(struct DogObject *a0) {
    func_ov003_02184258_inline(a0, 0xf2);
}

void func_ov003_021842c8(struct DogObject *a0) {
    func_ov003_02184258_inline(a0, 0xf3);
}

void func_ov003_02184258(struct DogObject *a0) {
    func_ov003_02184258_inline(a0, 0xf4);
}

void func_ov003_0218414c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    if (IsDogAnimAtEnd(a0) != 0) {
        v1 = a0->mNextAnimIds[0];
        switch (v1) {
            case 0x15c:
                SetDogNextAnim(a0, 0, 0x15d);
                break;
            case 0x15e:
                SetDogNextAnim(a0, 0, 0x15f);
                break;
            case 0x160:
                SetDogNextAnim(a0, 0, 0x161);
                break;
        }
    }
    if (IsDogLayerAnimAtEnd(a0, 1) == 0) {
        return;
    }
    v2 = a0->mNextAnimIds[1];
    switch (v2) {
        default:
            return;
        case 0x18:
            SetDogNextAnim(a0, 1, 0x19);
            return;
        case 0x1a:
            SetDogNextAnim(a0, 1, 0x1b);
            return;
        case 0x1c:
            SetDogNextAnim(a0, 1, 0x1d);
            return;
    }
}

static inline s32 func_ov003_02183c34_inline(struct DogObject *a0) {
    s32 v10;
    s32 v11;
    s32 v12;

    v10 = GetDogScale(a0);
    v11 = GetDogScale(a0);
    v12 = MUL_FIXED12_ROUNDED(v11, v10);
    return IsTouchHeldNear(gDogFieldControl, &a0->mUnk_360, MUL_FIXED12_ROUNDED(v12, 0x802));
}

static inline s32 func_ov003_02183c34_inline3(struct DogObject *a0) {
    s32 v1;
    u16 v2;

    v1 = 0;
    switch (a0->mLookTurnState) {
        case 0:
        case 3:
        case 4:
        default:
            v2 = PickRandomBelow_inline(2);
            if (v2 != 0) {
                if (v2 == 1) {
                    v1 = 1;
                }
            } else {
                v1 = 0;
            }
            break;
        case 1:
        case 5:
            v1 = 0;
            break;
        case 2:
        case 6:
            v1 = 1;
            break;
    }
    return v1;
}

static inline s32 func_ov003_02183c34_inline4(s32 a0) {
    switch (a0) {
        case 5:
            return 0;
        case 4:
            return 1;
        default:
            return 2;
        case 1:
            return 3;
    }
}

void func_ov003_02183c34(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v14;
    s32 v15;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v24;
    s32 v22;
    u16 v27;
    struct Unkov003_02183c34Z b0;

    GetTouchPointFacingCamera(gDogFieldControl, &a0->mTailAimPoint, &a0->mUnk_360);
    VEC_Subtract(&a0->mTailAimPoint, a0->mUnk_348, &b0.mUnk_00);
    v1 = b0.mUnk_00.z;
    v2 = b0.mUnk_00.x;
    v3 = b0.mUnk_00.y;
    v4 = MUL_FIXED12_ROUNDED(v1, v1) + (MUL_FIXED12_ROUNDED(v2, v2) + MUL_FIXED12_ROUNDED(v3, v3));
    v5 = GetDogScale(a0);
    v6 = MUL_FIXED12_ROUNDED(v5, 0x19a0);
    if (v4 < MUL_FIXED12_ROUNDED(v6, v6)) {
        AddScaledVec3(FX_Div(v6, FX_Sqrt(v4)), &b0.mUnk_00, a0->mUnk_348, &a0->mTailAimPoint);
    }
    a0->mLookTargetPos = a0->mTailAimPoint;
    func_ov003_0218414c(a0);
    v7 = a0->mLookTurnState;
    switch (v7) {
        default:
            SetDogNextAnim(a0, 0, 0);
            break;
        case 1:
            v8 = a0->mNextAnimIds[0];
            if (v8 != 0x15e && v8 != 0x15f) {
                SetDogNextAnim(a0, 0, 0x15e);
            }
            break;
        case 2:
            v9 = a0->mNextAnimIds[0];
            if (v9 != 0x160 && v9 != 0x161) {
                SetDogNextAnim(a0, 0, 0x160);
            }
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_ov003_02183c34_inline(a0) != 0) {
        a0->mStateValue4 = 0;
        a0->mStateValue5++;
        v14 = data_02159e94->mUnk_94;
        if (v14 <= 0) {
            v14 = -v14;
        }
        a0->mStateValue6 += v14;
        v15 = data_02159e94->mUnk_98;
        if (v15 <= 0) {
            v15 = -v15;
        }
        a0->mStateValue6 += v15;
    } else {
        a0->mStateValue4++;
    }
    AddDogStat(a0, 5, 0xa);
    func_ov003_0218a0f0(a0, 1);
    a0->mCounters.mUnk_1c = 0;
    v17 = data_02159e94;
    v18 = v17->mUnk_98;
    v19 = v17->mUnk_94;
    if (v18 <= 0) {
        v18 = -v18;
    }
    if (v19 <= 0) {
        v19 = -v19;
    }
    if (v19 + v18 > 2) {
        a0->mCounters.mUnk_1e = 0xc;
    } else {
        v20 = a0->mCounters.mUnk_1e;
        if (v20 != 0) {
            a0->mCounters.mUnk_1e = v20 - 1;
        }
    }
    a0->mUnk_b9 = 1;
    if (a0->mStateValue4 > 5) {
        SetDogState(a0, 0xec);
        return;
    }
    if (func_0202df7c(a0) != 0) {
        return;
    }
    if (TryStartDogCondition2State(a0, 0) != 0) {
        return;
    }
    v21 = a0->mConditionKind;
    if (v21 == 1 && a0->mStateValue5 > 0x3c) {
        SetDogState(a0, (s16) (func_ov003_02183c34_inline3(a0) + 0x3a2));
        return;
    }
    if (a0->mStateValue5 <= 0xc8) {
        return;
    }
    v22 = func_ov003_02183c34_inline4(v21);
    v24 = 0;
    switch (a0->mLookTurnState) {
        case 0:
        case 3:
        case 4:
        default:
            v27 = PickRandomBelow_inline(2);
            if (v27 != 0) {
                if (v27 == 1) {
                    v24 = 1;
                }
            } else {
                v24 = 0;
            }
            break;
        case 1:
        case 5:
            v24 = 0;
            break;
        case 2:
        case 6:
            v24 = 1;
            break;
    }
    SetDogState(a0, (s16) (v24 + ((v22 << 1) + 0x39c)));
}

void func_ov003_02183b9c(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    if (IsDogAnimFrameAtMost(a0, 6) != 0) {
        v1 = a0->mNextAnimIds[0];
        switch (v1) {
            case 0x1e3:
                TurnDogFrontAxis(a0, 0x23c);
                break;
            case 0x1e4:
                TurnDogFrontAxis(a0, 0xfdc4);
                break;
        }
    }
    v2 = IsDogAnimAtEnd(a0);
    IncrementDogTrickHeldFrames(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v2);
}

void func_ov003_02183b54(struct DogObject *a0) {
    if (ClearDogOtherAction(a0, 1) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0x1c9);
}

void func_ov003_02183ad0(struct DogObject *a0) {
    IncrementDogTrickHeldFrames(a0);
    if (ClearDogOtherAction(a0, 1) != 0) {
        return;
    }
    if (IsDogDoingAnyTrick(a0) != 0 && IsDogDoingTrick(a0, 0x1c) == 0) {
        SetDogState(a0, 0x1ca);
        return;
    }
    if (a0->mStateFrames <= 0x12c) {
        return;
    }
    SetDogState(a0, 0x1ca);
}

void func_ov003_021839e8(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    if (ClearDogOtherAction(a0, 1) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    v1 = gFieldSetup->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        SetDogState(a0, 0x3ab);
        return;
    }
    v2 = PickDogRandomLevel(a0);
    switch (v2) {
        case 0:
            SetDogState(a0, 0x3ab);
            return;
        case 1:
            SetDogState(a0, 0x3ad);
            return;
        case 2:
            SetDogState(a0, 0x3ae);
            return;
        case 3:
            SetDogState(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_02183994(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0x178);
    IncrementDogTrickHeldFrames(a0);
    if (SetDogPoseActionState(a0, 1) != 0) {
        return;
    }
    if (a0->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(a0, 0x230);
}

void func_ov003_02183938(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0xfe88);
    IncrementDogTrickHeldFrames(a0);
    if (SetDogPoseActionState(a0, 1) != 0) {
        return;
    }
    if (a0->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(a0, 0x231);
}

void func_ov003_021838ec(struct DogObject *a0) {
    IncrementDogTrickHeldFrames(a0);
    if (SetDogPoseActionState(a0, 2) != 0) {
        return;
    }
    if (a0->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(a0, 0x233);
}

void func_ov003_021836e4(struct DogObject *a0, s32 a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a1 == 1 ? -1 : 1;
    v2 = v1;
    if (a1 == 0) {
        TurnDogWideRightOfCamera(a0);
    } else {
        TurnDogWideLeftOfCamera(a0);
    }
    v3 = GetDogBodySize(a0);
    if (AddDogSideVelocityBetweenFrames(a0, 8, 0x23, v2 * MUL_FIXED12_ROUNDED(v3, 0x97)) == 0) {
        v4 = GetDogBodySize(a0);
        if (AddDogSideVelocityBetweenFrames(a0, 0x23, 0x3b, v2 * MUL_FIXED12_ROUNDED(v4, 0x36)) == 0) {
            v5 = GetDogBodySize(a0);
            AddDogSideVelocityBetweenFrames(a0, 0x3b, 0x56, v2 * MUL_FIXED12_ROUNDED(v5, 0x97));
        }
    }
    if (a0->mIsTrickCommanded != 0 && IsDogDoingTrick(a0, a0->mCandidateTrickId) != 0) {
        a0->mTrickHeldFrames++;
    }
    if (SetDogPoseActionState(a0, (s16) (a1 + 7)) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    if (PickRandomBelow_inline(3) == 0) {
        SetDogState(a0, (s16) (a1 + 0xf3));
        return;
    }
    SetDogState(a0, (s16) (a1 + 0x1ce));
}
