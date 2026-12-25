#include "Dog/State/dog_state_give_paw.h"
#include "Field/wander_box_geometry.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/State/dog_state_paw_tapped.h"
#include "registers.h"
#include "Camera/field_camera_control.h"
#include "global_camera_base_transform.h"
#include "System/clock_and_touch.h"

void UpdateDogGiveLeftPawStand(struct DogObject *dog) {
    UpdateDogTrickState(dog, 0, 0xa, 1, 0x1f7, 1, 0, 0x16, DOG_ANIM_OTEL_A_QUICK_BLEND, DOG_ANIM_OTEL_ST_A_REVERSE);
}

void UpdateDogGiveLeftPawStandA(struct DogObject *dog) {
    UpdateDogTrickState(dog, 1, 0x11, 1, 0x17, 1, 0, 0x16, DOG_ANIM_OTEL_G, DOG_ANIM_OTEL_ST_G_REVERSE);
}

void UpdateDogGiveLeftPawStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogGiveLeftPawSit(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 1, 0x17, 1, 0, 0x16, DOG_ANIM_OTEL_B, DOG_ANIM_OTEL_ST_B_REVERSE_MIDWAY);
}

void UpdateDogGiveLeftPawDown(struct DogObject *dog) {
    UpdateDogTrickState(dog, 4, 0xc, 1, 0x17, 1, 0, 0x16, DOG_ANIM_OTEL_D, DOG_ANIM_OTEL_ST_D_REVERSE);
}

void UpdateDogGiveLeftPawLieLeft(struct DogObject *dog) {
    UpdateDogTrickState(dog, 5, 0xd, 1, 0x57, 1, 0, 0x25, DOG_ANIM_OTERLH_E, DOG_ANIM_OTERLH_ST_E_REVERSE);
}

void UpdateDogGiveLeftPawLieRight(struct DogObject *dog) {
    UpdateDogTrickState(dog, 6, 0xe, 1, 0x27, 1, 0, 0x25, DOG_ANIM_OTERLH_E, DOG_ANIM_OTERLH_ST_E_REVERSE);
}

void UpdateDogGiveLeftPawBellyUpLeft(struct DogObject *dog) {
    UpdateDogTrickState(dog, 7, 0xf, 1, 0x77, 1, 0, 0x29, DOG_ANIM_OTELLH_F, DOG_ANIM_OTELLH_ST_F_REVERSE);
}

void UpdateDogGiveLeftPawBellyUpRight(struct DogObject *dog) {
    UpdateDogTrickState(dog, 8, 0x10, 1, 0x77, 1, 0, 0x29, DOG_ANIM_OTERLH_F, DOG_ANIM_OTERLH_ST_F_REVERSE);
}

void UpdateDogGiveRightPawStand(struct DogObject *dog) {
    UpdateDogTrickState(dog, 0, 0xa, 2, 0x1ef, 1, 1, 0x16, DOG_ANIM_OTER_A_QUICK_BLEND, DOG_ANIM_OTER_ST_A_REVERSE);
}

void UpdateDogGiveRightPawStandA(struct DogObject *dog) {
    UpdateDogTrickState(dog, 1, 0x11, 2, 0xf, 1, 1, 0x16, DOG_ANIM_OTER_G, DOG_ANIM_OTER_ST_G_REVERSE);
}

void UpdateDogGiveRightPawStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogGiveRightPawSit(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 2, 0xf, 1, 1, 0x16, DOG_ANIM_OTER_B, DOG_ANIM_OTER_ST_B_REVERSE_MIDWAY);
}

void UpdateDogGiveRightPawDown(struct DogObject *dog) {
    UpdateDogTrickState(dog, 4, 0xc, 2, 0xf, 1, 1, 0x16, DOG_ANIM_OTER_D, DOG_ANIM_OTER_ST_D_REVERSE);
}

void UpdateDogGiveRightPawLieLeft(struct DogObject *dog) {
    UpdateDogTrickState(dog, 5, 0xd, 1, 0x47, 1, 1, 0x25, DOG_ANIM_OTELRH_E, DOG_ANIM_OTELRH_ST_E_REVERSE);
}

void UpdateDogGiveRightPawLieRight(struct DogObject *dog) {
    UpdateDogTrickState(dog, 6, 0xe, 1, 0x2f, 1, 1, 0x25, DOG_ANIM_OTELRH_E, DOG_ANIM_OTELRH_E);
}

void UpdateDogGiveRightPawBellyUpLeft(struct DogObject *dog) {
    UpdateDogTrickState(dog, 7, 0xf, 2, 0x6f, 1, 1, 0x29, DOG_ANIM_OTELRH_F, DOG_ANIM_OTELRH_ST_F_REVERSE);
}

void UpdateDogGiveRightPawBellyUpRight(struct DogObject *dog) {
    UpdateDogTrickState(dog, 8, 0x10, 2, 0x6f, 1, 1, 0x29, DOG_ANIM_OTERRH_F, DOG_ANIM_OTERRH_ST_F_REVERSE);
}

void UpdateDogGiveLeftPawSitC(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 3, 0x15, 4, 0, 0x21, DOG_ANIM_OTEL_C_QUICK_BLEND,
                        DOG_ANIM_OTEL_ST_C_REVERSE_MIDWAY);
}

void UpdateDogGiveRightPawSitC(struct DogObject *dog) {
    UpdateDogTrickState(dog, 3, 0xb, 4, 0xb, 4, 1, 0x21, DOG_ANIM_OTER_C, DOG_ANIM_OTER_ST_C_REVERSE_MIDWAY);
}

BOOL UpdateDogSideHold(struct DogObject *dog, s32 pose, s32 side) {
    s32 sideIndex;
    BOOL isHeld;
    s32 squaredScale;
    Vec3 cameraAxis;
    Vec3 point;

    sideIndex = (s16) side;
    cameraAxis = gFieldControl->mCamera->mCamera.mForward;
    AddScaledVec3(-0x400, &cameraAxis, &dog->mTouchPoints[2] + sideIndex, &point);
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mAimPoints[sideIndex], &point);
    AddScaledVec3(MUL_FIXED12_ROUNDED(GetDogScale(dog), -0x300c), &cameraAxis, &dog->mPos, &point);
    GetTouchPointFacingCamera(gDogFieldControl, &dog->mFaceTargetPos, &point);
    SetDogMoveTargetToPos(dog);
    if (pose <= 4) {
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    AddDogStat(dog, 5, 0xa);
    UpdateDogTapCameraReset(dog, TRUE);
    dog->mCounters.mOffPointFrames = 0;
    if (GetDogTouchMoveSum_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mCounters.mTouchMoveLevel--;
    }
    UpdateDogFaceAndLook(dog);
    dog->mCursorKind = DOG_CURSOR_TOUCH;
    TryStartDogCondition2State(dog, pose);
    isHeld = FALSE;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        squaredScale = GetDogScaleSquared_inline(dog);
        if (IsTouchHeldNear(gDogFieldControl, &dog->mTouchPoints[2] + sideIndex,
                            MUL_FIXED12_ROUNDED(squaredScale, 0x334))) {
            isHeld = TRUE;
        }
    }
    return isHeld;
}

void UpdateDogSideHoldBelowNeck(struct DogObject *dog, s32 pose, s32 side) {
    if (UpdateDogSideHold(dog, pose, side)) {
        if (dog->mAimPoints[(s16) side].y > dog->mNeckPos.y) {
            dog->mAimPoints[(s16) side].y = dog->mNeckPos.y;
        }
    } else {
        SetDogState(dog, (s16) (pose + 0xec));
    }
}

void UpdateDogPawHeldStandA(struct DogObject *dog, s32 side) {
    Vec3 yAxis;
    Vec3 offset;

    if (UpdateDogSideHold(dog, 1, side)) {
        SetVec3_inline(&yAxis, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                       NNS_G3dGlb.mCameraMtx.mRows[2].y);
        VEC_Subtract(&dog->mPos, &dog->mTouchPoints[2] + (s16) side, &offset);
        offset.y += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x1c00);
        if (IsDotPositive(&yAxis, &offset)) {
            switch (dog->mTurnKind) {
                case DOG_TURN_NONE:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (side + DOG_ANIM_OTEL_G));
                    break;
                case DOG_TURN_PLUS_SIDE:
                case DOG_TURN_BACK_PLUS_SIDE:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1d);
                    break;
                case DOG_TURN_MINUS_SIDE:
                case DOG_TURN_BACK_MINUS_SIDE:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e);
                    break;
            }
            if (dog->mStateFrames <= 0x1e) {
                return;
            }
            if (side == 0) {
                SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND_OTE, 1);
                return;
            }
            SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND_OTE, 2);
            return;
        }
        if (dog->mNextAnimIds[0] == DOG_ANIM_STAND_B) {
            return;
        }
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, (s16) (side + DOG_ANIM_STANDL_ST_C));
        if (!IsDogAnimAtEnd(dog)) {
            return;
        }
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1b);
        return;
    }
    if (dog->mNextAnimIds[0] == DOG_ANIM_STAND_B) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_B);
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND_A);
}
