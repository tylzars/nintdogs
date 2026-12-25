#include "Dog/Enter/dog_enter_bow_tricks.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Camera/field_camera_control.h"
#include "System/clock_and_touch.h"

void EnterDogSettleBowStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B_SLOW_BLEND;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B_SLOW_BLEND;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_B);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_SIT_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIEL_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIER_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOML_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
    CountDogSettleEvent(dog, 1);
}

void EnterDogSettleBowBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
    CountDogSettleEvent(dog, 1);
}

void EnterDogTouchTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RES_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_WIDE_TURN;
    dog->mTailMode = TRUE;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

static inline void SetupDogWaitByCameraSide_inline(struct DogObject *dog) {
    s32 side;
    s32 animId;

    side = GetDogTurnSideToCamera(dog);
    switch (side) {
        case 1:
            animId = DOG_ANIM_WAIT_ALA_OTHER_SOUND;
            break;
        case 2:
            animId = DOG_ANIM_WAIT_ARA_OTHER_SOUND;
            break;
        default:
            animId = DOG_ANIM_WAIT_A;
            break;
    }
    dog->mNextAnimIds[0] = animId;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogCameraSideWait(struct DogObject *dog) {
    SetupDogWaitByCameraSide_inline(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_SIDE, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTrickHandstandStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SAKA_ST_A;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (!IsSelectedOrFocusDog(dog)) {
        return;
    }
    RequestCameraView(CAMERA_VIEW_LOW_EYE, dog->mDogIndex);
    SetDogCameraHoldByFocus(dog);
}

void EnterDogTrickHandstand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SAKA_A;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SAKA, 1);
    if (!IsSelectedOrFocusDog(dog)) {
        return;
    }
    RequestCameraView(CAMERA_VIEW_LOW_EYE, dog->mDogIndex);
    SetDogCameraHoldByFocus(dog);
}

void EnterDogTrickHandstandEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SAKA_ST_A_REVERSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTrickStandTurnLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STANDL_E;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND_TURN, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogTrickStandTurnRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STANDR_E;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND_TURN, 2);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogTrickStandD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_D;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND_D, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_B);
}

void EnterDogTrickBellyUpMToRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOM_M_IN_AOM_L_POSE_REVERSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (dog->mCandidateTrickIdU != 0x1f) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_M, 1);
    }
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogTrickBellyUpMToLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOM_M;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    if (dog->mCandidateTrickIdU != 0x1f) {
        SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_M, 2);
    }
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogTrickBellyUpLeftI(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_I;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_I, 1);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogTrickBellyUpRightI(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_I;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_I, 2);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogTrickBellyUpLeftK(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_K;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_K, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTrickBellyUpRightK(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_K;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_K, 2);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTrickJumpF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_F;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_JUMP_F, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogPreBiteStand(struct DogObject *dog) {
    SetupDogWaitByCameraSide_inline(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}
