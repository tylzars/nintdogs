#include "ov003/code_02184f9c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02185a20.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "code_02074848.h"
#include "code_020a54c0.h"

void func_ov003_021859cc(struct DogObject *a0) {
    func_ov003_02185a20(a0, 0, 0xa, 1, 0x1f7, 1, 0, 0x16, 0x1a4, 0x1a6);
}

void func_ov003_02185978(struct DogObject *a0) {
    func_ov003_02185a20(a0, 1, 0x11, 1, 0x17, 1, 0, 0x16, 0x1ac, 0x1ae);
}

void func_ov003_0218596c(struct DogObject *a0) {
    UpdateDogState563(a0);
}

void func_ov003_02185918(struct DogObject *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 1, 0x17, 1, 0, 0x16, 0x1b8, 0x1ba);
}

void func_ov003_021858c0(struct DogObject *a0) {
    func_ov003_02185a20(a0, 4, 0xc, 1, 0x17, 1, 0, 0x16, 0x1c9, 0x1cb);
}

void func_ov003_02185870(struct DogObject *a0) {
    func_ov003_02185a20(a0, 5, 0xd, 1, 0x57, 1, 0, 0x25, 0x7f, 0x81);
}

void func_ov003_02185820(struct DogObject *a0) {
    func_ov003_02185a20(a0, 6, 0xe, 1, 0x27, 1, 0, 0x25, 0x7f, 0x81);
}

void func_ov003_021857c8(struct DogObject *a0) {
    func_ov003_02185a20(a0, 7, 0xf, 1, 0x77, 1, 0, 0x29, 0x1d9, 0x1dd);
}

void func_ov003_02185770(struct DogObject *a0) {
    func_ov003_02185a20(a0, 8, 0x10, 1, 0x77, 1, 0, 0x29, 0x1db, 0x1df);
}

void func_ov003_02185714(struct DogObject *a0) {
    func_ov003_02185a20(a0, 0, 0xa, 2, 0x1ef, 1, 1, 0x16, 0x1a5, 0x1a7);
}

void func_ov003_021856c0(struct DogObject *a0) {
    func_ov003_02185a20(a0, 1, 0x11, 2, 0xf, 1, 1, 0x16, 0x1ad, 0x1af);
}

void func_ov003_021856b4(struct DogObject *a0) {
    UpdateDogState563(a0);
}

void func_ov003_0218565c(struct DogObject *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 2, 0xf, 1, 1, 0x16, 0x1b9, 0x1bb);
}

void func_ov003_02185608(struct DogObject *a0) {
    func_ov003_02185a20(a0, 4, 0xc, 2, 0xf, 1, 1, 0x16, 0x1ca, 0x1cc);
}

void func_ov003_021855bc(struct DogObject *a0) {
    func_ov003_02185a20(a0, 5, 0xd, 1, 0x47, 1, 1, 0x25, 0x7e, 0x80);
}

void func_ov003_02185574(struct DogObject *a0) {
    func_ov003_02185a20(a0, 6, 0xe, 1, 0x2f, 1, 1, 0x25, 0x7e, 0x7e);
}

void func_ov003_0218551c(struct DogObject *a0) {
    func_ov003_02185a20(a0, 7, 0xf, 2, 0x6f, 1, 1, 0x29, 0x1da, 0x1de);
}

void func_ov003_021854cc(struct DogObject *a0) {
    func_ov003_02185a20(a0, 8, 0x10, 2, 0x6f, 1, 1, 0x29, 0x1dc, 0x1e0);
}

void func_ov003_02185474(struct DogObject *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 3, 0x15, 4, 0, 0x21, 0x1be, 0x1c0);
}

void func_ov003_02185420(struct DogObject *a0) {
    func_ov003_02185a20(a0, 3, 0xb, 4, 0xb, 4, 1, 0x21, 0x1bf, 0x1c1);
}

s32 func_ov003_02185208(struct DogObject *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v4;
    struct Unk0203b934_108 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    Vec3 b0;
    Vec3 b12;

    v1 = (s16) a2;
    b0 = data_02159e94->mUnk_1c->mCamera.mForward;
    AddScaledVec3(-0x400, &b0, &a0->mTouchPoints[2] + v1, &b12);
    GetTouchPointFacingCamera(gDogFieldControl, &a0->mAimPoints[v1], &b12);
    v4 = GetDogScale(a0);
    AddScaledVec3(MUL_FIXED12_ROUNDED(v4, -0x300c), &b0, &a0->mPos, &b12);
    GetTouchPointFacingCamera(gDogFieldControl, &a0->mFaceTargetPos, &b12);
    SetDogMoveTargetToPos(a0);
    if (a1 <= 4) {
        UpdateDogWalkToTarget(a0, 0x300);
    }
    AddDogStat(a0, 5, 0xa);
    func_ov003_0218a0f0(a0, 1);
    a0->mCounters.mUnk_1c = 0;
    v5 = data_02159e94;
    v6 = v5->mUnk_98;
    v7 = v5->mUnk_94;
    if (v6 <= 0) {
        v6 = -v6;
    }
    if (v7 <= 0) {
        v7 = -v7;
    }
    if (v7 + v6 > 2) {
        a0->mCounters.mUnk_1e = 0xc;
    } else {
        v8 = a0->mCounters.mUnk_1e;
        if (v8 != 0) {
            a0->mCounters.mUnk_1e = v8 - 1;
        }
    }
    func_ov003_02189b1c(a0);
    a0->mUnk_b9 = 1;
    TryStartDogCondition2State(a0, a1);
    v9 = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v10 = GetDogScale(a0);
        v11 = GetDogScale(a0);
        v12 = MUL_FIXED12_ROUNDED(v11, v10);
        if (IsTouchHeldNear(gDogFieldControl, &a0->mTouchPoints[2] + v1, MUL_FIXED12_ROUNDED(v12, 0x334)) != 0) {
            v9 = 1;
        }
    }
    return v9;
}

void func_ov003_021851a8(struct DogObject *a0, s32 a1, s32 a2) {
    if (func_ov003_02185208(a0, a1, a2) != 0) {
        if (a0->mAimPoints[(s16) a2].y > a0->mNeckPos.y) {
            a0->mAimPoints[(s16) a2].y = a0->mNeckPos.y;
        }
    } else {
        SetDogState(a0, (s16) (a1 + 0xec));
    }
}

void func_ov003_02184f9c(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 b0;
    Vec3 b12;

    if (func_ov003_02185208(a0, 1, a1) != 0) {
        v1 = NNS_G3dGlb.mCameraMtx.mRows[1].y;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[2].y;
        b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
        b0.y = v1;
        b0.z = v2;
        VEC_Subtract(&a0->mPos, &a0->mTouchPoints[2] + (s16) a1, &b12);
        v3 = GetDogScale(a0);
        b12.y += MUL_FIXED12_ROUNDED(v3, 0x1c00);
        if (IsDotPositive(&b0, &b12) != 0) {
            v4 = a0->mTurnKind;
            switch (v4) {
                case 0:
                    SetDogNextAnim(a0, 0, (s16) (a1 + 0x1ac));
                    break;
                case 1:
                case 3:
                    SetDogNextAnim(a0, 0, 0x1d);
                    break;
                case 2:
                case 4:
                    SetDogNextAnim(a0, 0, 0x1e);
                    break;
            }
            if (a0->mStateFrames <= 0x1e) {
                return;
            }
            if (a1 == 0) {
                func_02023644(a0, 0x11, 1);
                return;
            }
            func_02023644(a0, 0x11, 2);
            return;
        }
        if (a0->mNextAnimIds[0] == 0x1b) {
            return;
        }
        SetDogNextAnim(a0, 0, (s16) (a1 + 0x1b0));
        if (IsDogAnimAtEnd(a0) == 0) {
            return;
        }
        SetDogNextAnim(a0, 0, 0x1b);
        return;
    }
    if (a0->mNextAnimIds[0] == 0x1b) {
        SetDogState(a0, 0xee);
        return;
    }
    SetDogState(a0, 0xed);
}
