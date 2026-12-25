#include "ov003/code_02172200.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020dbb00.h"
#include "main/code_020ea53c.h"
#include "registers.h"
#include "ov003/code_0216fc78.h"

s32 func_ov003_021729a4(struct DogObject *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v9;
    s32 v11;
    s32 v14;
    s32 v15;
    s32 v17;
    Vec3 b4;

    v1 = a0->mStep != 0 && a0->mStateFrames > 0x78;
    v2 = 0;
    if (a2 == -1) {
        if (IsDogLayerAnimAtEnd(a0, 1) != 0) {
            a0->mStep = 1;
            a0->mWinkKind = 0;
            SetDogNextAnim(a0, 1, 0);
        }
    } else if (IsDogAnimAtEnd(a0) != 0) {
        a0->mStep = 1;
        a0->mWinkKind = 0;
        SetDogNextAnim(a0, 0, a2);
    }
    v5 = a0->mStateValue;
    if (v5 > 0) {
        a0->mStateValue = v5 - 1;
        a0->mWinkKind = 4;
        v6 = a0->mStateValue;
        if (v6 == 0x54 || v6 == 0x48 || v6 == 0x3c) {
            PlayDogEventSound(&a0->mSound, -2, 0);
        }
        if (a0->mStateValue == 0x28) {
            DeleteDogEmitterByResource(a0, 0x12, 3);
            SetDogNextAnim(a0, 2, 0x14);
        }
        if (a0->mStateValue == 0) {
            if (PickRandomBelow_inline(5) == 0) {
                PassTrickLesson(a0, 0);
            }
            if (a0->mAction == 8) {
                SetDogState(a0, a1);
                func_02029248(a0);
                v2 = 1;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    } else {
        b4 = a0->mEventVector;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v9 = func_02028120(a0);
            if (IsTouchHeldNear(gDogFieldControl, &b4, MUL_FIXED12_ROUNDED_S64(v9, 0xcd0)) != 0) {
                v11 = FindDogEmitterSlot(a0, 0x13, 0);
                GetTouchPointFacingCamera(gDogFieldControl, &b4, &b4);
                a0->mEventVector = b4;
                if (v11 != -1) {
                    a0->mEmitterOffsets[(s16) v11] = b4;
                } else {
                    DeleteDogEmitterByResource(a0, 0x4f, 0);
                    DeleteDogEmitterByResource(a0, 0x49, 0);
                    DeleteDogEmitterByResource(a0, 0x4a, 0);
                    DeleteDogEmitterByResource(a0, 0x4b, 0);
                    DeleteDogEmitterByResource(a0, 0x4c, 0);
                    DeleteDogEmitterByResource(a0, 0x4d, 0);
                    DeleteDogEmitterByResource(a0, 0x4e, 0);
                    CreateDogSizedEmitter(a0, 0x13, 0, &b4, 1);
                }
                v14 = func_02028120(a0);
                v15 = func_02028120(a0);
                v17 = MUL_FIXED12_ROUNDED_S64(v15, v14);
                if (IsTouchHeldNear(gDogFieldControl, &a0->mUnk_2e8, MUL_FIXED12_ROUNDED_S64(v17, 0x19a)) != 0) {
                    DeleteDogEmitterByResource(a0, 0x13, 0);
                    CreateDogSizedEmitter(a0, 0x12, 3, 0, 1);
                    SetDogNextAnim(a0, 2, 0xd);
                    a0->mStateValue = 0x5a;
                }
                a0->mLookTargetPos = b4;
                a0->mLookMode = 9;
                v1 = 0;
                a0->mHeadTwistAngle = a3;
            }
        }
    }
    if (v1 != 0) {
        DeleteDogEmitterByResource(a0, 0x4f, 0);
        DeleteDogEmitterByResource(a0, 0x49, 0);
        DeleteDogEmitterByResource(a0, 0x4a, 0);
        DeleteDogEmitterByResource(a0, 0x4b, 0);
        DeleteDogEmitterByResource(a0, 0x4c, 0);
        DeleteDogEmitterByResource(a0, 0x4d, 0);
        DeleteDogEmitterByResource(a0, 0x4e, 0);
        DeleteDogEmitterByResource(a0, 0x13, 0);
        DeleteDogEmitterByResource(a0, 0x12, 3);
    }
    if (v1 != 0) {
        if (v2 == 0 && func_0202df7c(a0) != 0) {
            SetTutorialDogAction(1);
        }
    }
    return v1;
}

s32 func_ov003_021728e4(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s16 a4, s16 a5, s16 a6) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mNextAnimIds[a1];
    v2 = 0;
    if (a2 == v1) {
        if (IsDogLayerAnimAtEnd(a0, a1) != 0) {
            SetDogNextAnim(a0, a1, a4);
        }
    } else if (a3 == v1) {
        if (IsDogLayerAnimAtEnd(a0, a1) != 0) {
            SetDogNextAnim(a0, a1, a5);
        }
    } else if (a4 == v1 || a5 == v1) {
        v3 = a0->mStateFrames;
        if (v3 > a6) {
            v2 = 1;
        }
    }
    if (v2 != 0 && func_0202df7c(a0) != 0) {
        SetTutorialDogAction(2);
    }
    return v2;
}

void func_ov003_02172820(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 0) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_0217275c(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 1) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02172698(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 2) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_021725d4(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 3) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02172510(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 4) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_0217244c(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 5) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02172388(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 6) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_021722c4(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 7) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}

void func_ov003_02172200(struct DogObject *a0) {
    if (UpdateDogLearnedPose_inline(a0, 8) == 0) {
        return;
    }
    RequestDogCameraView2_inline(a0);
}
