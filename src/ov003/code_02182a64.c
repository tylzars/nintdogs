#include "ov003/code_02182a64.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"

static inline void func_ov003_02182cd4_inline(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = IsDogAnimFrameAtLeast(a0, a1);
    func_ov003_0218a0f0(a0, 0);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (IsSelectedOrFocusDog(a0) != 0) {
        RequestCameraView(4, a0->mDogIndex);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    SetDogState(a0, 0x3a8);
}

static inline void func_ov003_0218330c_inline(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;

    TurnDogFrontAxis(a0, a1);
    v1 = a0->mNextAnimIds[0];
    v2 = 0;
    switch (v1) {
        case 0x191:
        case 0x192:
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x193);
            }
            break;
        case 0x193:
            if (IsDogAnimFrameAtLeast(a0, 1) != 0) {
                v2 = 1;
            }
            break;
    }
    IncrementDogTrickHeldFrames(a0);
    if (ClearDogOtherAction(a0, 2) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(a0);
}

void func_ov003_021836d4(struct DogObject *a0) {
    func_ov003_021836e4(a0, 1);
}

void func_ov003_021836c4(struct DogObject *a0) {
    func_ov003_021836e4(a0, 0);
}

void func_ov003_02183678(struct DogObject *a0) {
    IncrementDogTrickHeldFrames(a0);
    if (ClearDogOtherAction(a0, 7) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0xf3);
}

void func_ov003_0218362c(struct DogObject *a0) {
    IncrementDogTrickHeldFrames(a0);
    if (ClearDogOtherAction(a0, 8) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0xf4);
}

void func_ov003_0218349c(struct DogObject *a0) {
    func_ov003_0218330c_inline(a0, 0x1a9);
}

void func_ov003_0218330c(struct DogObject *a0) {
    func_ov003_0218330c_inline(a0, 0xfe57);
}

void func_ov003_02183140(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = GetDogBodySize(a0);
    if (AddDogFrontVelocityUpToFrame(a0, 0xc, MUL_FIXED12_ROUNDED(v1, 0xaf)) == 0) {
        v2 = GetDogBodySize(a0);
        if (AddDogFrontVelocityBetweenFrames(a0, 0xc, 0x31, MUL_FIXED12_ROUNDED(v2, -0x1d8)) == 0) {
            v3 = GetDogBodySize(a0);
            AddDogFrontVelocityBetweenFrames(a0, 0x31, 0x49, MUL_FIXED12_ROUNDED(v3, 0x69));
        }
    }
    IncrementDogTrickHeldFrames(a0);
    if (ClearDogOtherAction(a0, 2) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogStateByRandomLevel_inline(a0);
}

void func_ov003_021830b4(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0xa);
}

void func_ov003_02183028(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0xa);
}

void func_ov003_0218301c(struct DogObject *a0) {
    UpdateDogState563(a0);
}

void func_ov003_02182f90(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0xa);
}

void func_ov003_02182f04(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 6);
}

void func_ov003_02182e78(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0x10);
}

void func_ov003_02182dec(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0x10);
}

void func_ov003_02182d60(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0x14);
}

void func_ov003_02182cd4(struct DogObject *a0) {
    func_ov003_02182cd4_inline(a0, 0x14);
}

s32 func_ov003_02182bf8(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = GetDogTouchedSpot(a0);
    func_ov003_0218a0f0(a0, v1);
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    func_ov003_02189ca8(a0, a1);
    if (v1 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (TryStartDogTouchState(a0, a1, a2, 0) != 0) {
        return 1;
    }
    if (a3 != 0) {
        SetDogState(a0, (s16) (a1 + 0xec));
        return 1;
    }
    if (a4 == 0) {
        return 0;
    }
    SetDogPoseEndState(a0, a1);
    return 1;
}

void func_ov003_02182b9c(struct DogObject *a0) {
    UpdateDogTimedPoseWaitState_inline(a0, 0, 0x1ff);
}

void func_ov003_02182b64(struct DogObject *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, IsDogAnimAtEnd(a0), 0);
}

void func_ov003_02182b2c(struct DogObject *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, IsDogAnimAtEnd(a0), 0);
}

void func_ov003_02182af4(struct DogObject *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, IsDogAnimAtEnd(a0), 0);
}

void func_ov003_02182abc(struct DogObject *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, IsDogAnimAtEnd(a0), 0);
}

void func_ov003_02182a64(struct DogObject *a0) {
    UpdateDogTimedPoseWaitState_inline(a0, 1, 0x1f);
}
