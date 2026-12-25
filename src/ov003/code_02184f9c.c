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

void UpdateDogState389(struct DogObject *dog) {
    UpdateDogTrickState(dog, 0, 0xa, 1, 0x1f7, 1, 0, 0x16, 0x1a4, 0x1a6);
}

void UpdateDogState390(struct DogObject *dog) {
    UpdateDogTrickState(dog, 1, 0x11, 1, 0x17, 1, 0, 0x16, 0x1ac, 0x1ae);
}

void UpdateDogState391(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState392(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 1, 0x17, 1, 0, 0x16, 0x1b8, 0x1ba);
}

void UpdateDogState393(struct DogObject *dog) {
    UpdateDogTrickState(dog, 4, 0xc, 1, 0x17, 1, 0, 0x16, 0x1c9, 0x1cb);
}

void UpdateDogState394(struct DogObject *dog) {
    UpdateDogTrickState(dog, 5, 0xd, 1, 0x57, 1, 0, 0x25, 0x7f, 0x81);
}

void UpdateDogState395(struct DogObject *dog) {
    UpdateDogTrickState(dog, 6, 0xe, 1, 0x27, 1, 0, 0x25, 0x7f, 0x81);
}

void UpdateDogState396(struct DogObject *dog) {
    UpdateDogTrickState(dog, 7, 0xf, 1, 0x77, 1, 0, 0x29, 0x1d9, 0x1dd);
}

void UpdateDogState397(struct DogObject *dog) {
    UpdateDogTrickState(dog, 8, 0x10, 1, 0x77, 1, 0, 0x29, 0x1db, 0x1df);
}

void UpdateDogState398(struct DogObject *dog) {
    UpdateDogTrickState(dog, 0, 0xa, 2, 0x1ef, 1, 1, 0x16, 0x1a5, 0x1a7);
}

void UpdateDogState399(struct DogObject *dog) {
    UpdateDogTrickState(dog, 1, 0x11, 2, 0xf, 1, 1, 0x16, 0x1ad, 0x1af);
}

void UpdateDogState400(struct DogObject *dog) {
    UpdateDogState563(dog);
}

void UpdateDogState401(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 2, 0xf, 1, 1, 0x16, 0x1b9, 0x1bb);
}

void UpdateDogState402(struct DogObject *dog) {
    UpdateDogTrickState(dog, 4, 0xc, 2, 0xf, 1, 1, 0x16, 0x1ca, 0x1cc);
}

void UpdateDogState403(struct DogObject *dog) {
    UpdateDogTrickState(dog, 5, 0xd, 1, 0x47, 1, 1, 0x25, 0x7e, 0x80);
}

void UpdateDogState404(struct DogObject *dog) {
    UpdateDogTrickState(dog, 6, 0xe, 1, 0x2f, 1, 1, 0x25, 0x7e, 0x7e);
}

void UpdateDogState405(struct DogObject *dog) {
    UpdateDogTrickState(dog, 7, 0xf, 2, 0x6f, 1, 1, 0x29, 0x1da, 0x1de);
}

void UpdateDogState406(struct DogObject *dog) {
    UpdateDogTrickState(dog, 8, 0x10, 2, 0x6f, 1, 1, 0x29, 0x1dc, 0x1e0);
}

void UpdateDogState407(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 3, 0x15, 4, 0, 0x21, 0x1be, 0x1c0);
}

void UpdateDogState408(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 4, 0xb, 4, 1, 0x21, 0x1bf, 0x1c1);
}

BOOL UpdateDogSideHold(struct DogObject *dog, s32 pose, s32 side) {
    s32 sideIndex;
    s32 scale;
    struct FieldControl *control;
    s32 moveY;
    s32 moveX;
    s32 movingLevel;
    BOOL isHeld;
    s32 radiusScale;
    s32 otherScale;
    s32 squaredScale;
    Vec3 cameraAxis;
    Vec3 point;

    sideIndex = (s16) side;
    cameraAxis = data_02159e94->mCamera->mCamera.mForward;
    AddScaledVec3(-0x400, &cameraAxis, &dog->mTouchPoints[2] + sideIndex, &point);
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mAimPoints[sideIndex], &point);
    scale = GetDogScale(dog);
    AddScaledVec3(MUL_FIXED12_ROUNDED(scale, -0x300c), &cameraAxis, &dog->mPos, &point);
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mFaceTargetPos, &point);
    SetDogMoveTargetToPos(dog);
    if (pose <= 4) {
        UpdateDogWalkToTarget(dog, 0x300);
    }
    AddDogStat(dog, 5, 0xa);
    UpdateDogTapCameraReset(dog, TRUE);
    dog->mCounters.mOffPointFrames = 0;
    control = data_02159e94;
    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        movingLevel = dog->mCounters.mTouchMoveLevel;
        if (movingLevel != 0) {
            dog->mCounters.mTouchMoveLevel = movingLevel - 1;
        }
    }
    UpdateDogFaceAndLook(dog);
    dog->mCursorKind = TRUE;
    TryStartDogCondition2State(dog, pose);
    isHeld = FALSE;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        radiusScale = GetDogScale(dog);
        otherScale = GetDogScale(dog);
        squaredScale = MUL_FIXED12_ROUNDED(otherScale, radiusScale);
        if (IsTouchHeldNear(gDogFieldControl, &dog->mTouchPoints[2] + sideIndex,
                            MUL_FIXED12_ROUNDED(squaredScale, 0x334)) != 0) {
            isHeld = TRUE;
        }
    }
    return isHeld;
}

void UpdateDogSideHoldBelowNeck(struct DogObject *dog, s32 pose, s32 side) {
    if (UpdateDogSideHold(dog, pose, side) != 0) {
        if (dog->mAimPoints[(s16) side].y > dog->mNeckPos.y) {
            dog->mAimPoints[(s16) side].y = dog->mNeckPos.y;
        }
    } else {
        SetDogState(dog, (s16) (pose + 0xec));
    }
}

void UpdateDogState410And419(struct DogObject *dog, s32 side) {
    s32 yAxisY;
    s32 yAxisZ;
    s32 scale;
    s32 turnKind;
    Vec3 yAxis;
    Vec3 offset;

    if (UpdateDogSideHold(dog, 1, side) != 0) {
        yAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].y;
        yAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].y;
        yAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
        yAxis.y = yAxisY;
        yAxis.z = yAxisZ;
        VEC_Subtract(&dog->mPos, &dog->mTouchPoints[2] + (s16) side, &offset);
        scale = GetDogScale(dog);
        offset.y += MUL_FIXED12_ROUNDED(scale, 0x1c00);
        if (IsDotPositive(&yAxis, &offset) != 0) {
            turnKind = dog->mTurnKind;
            switch (turnKind) {
                case 0:
                    SetDogNextAnim(dog, 0, (s16) (side + 0x1ac));
                    break;
                case 1:
                case 3:
                    SetDogNextAnim(dog, 0, 0x1d);
                    break;
                case 2:
                case 4:
                    SetDogNextAnim(dog, 0, 0x1e);
                    break;
            }
            if (dog->mStateFrames <= 0x1e) {
                return;
            }
            if (side == 0) {
                SetSettledDogTrickCandidate(dog, 0x11, 1);
                return;
            }
            SetSettledDogTrickCandidate(dog, 0x11, 2);
            return;
        }
        if (dog->mNextAnimIds[0] == 0x1b) {
            return;
        }
        SetDogNextAnim(dog, 0, (s16) (side + 0x1b0));
        if (IsDogAnimAtEnd(dog) == 0) {
            return;
        }
        SetDogNextAnim(dog, 0, 0x1b);
        return;
    }
    if (dog->mNextAnimIds[0] == 0x1b) {
        SetDogState(dog, 0xee);
        return;
    }
    SetDogState(dog, 0xed);
}
