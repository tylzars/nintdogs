#include "Dog/Enter/dog_enter_paw_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogLeftPawTappedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_OTE, 5);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogLeftPawTappedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_OTE, 3);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogLeftPawTappedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogLeftPawTappedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_R_OTE, 2);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogLeftPawTappedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_H_IN_AOM_L_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L_OTE, 3);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogLeftPawTappedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_H_IN_AOM_R_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R_OTE, 3);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogRightPawTappedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_OTE, 4);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogRightPawTappedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STANDR_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogRightPawTappedStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogRightPawTappedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_OTE, 6);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogRightPawTappedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_OTE, 4);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogRightPawTappedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_L_OTE, 2);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogRightPawTappedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogRightPawTappedBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_H_IN_AOM_L_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L_OTE, 3);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogRightPawTappedBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_H_IN_AOM_R_POSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R_OTE, 3);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogGiveLeftPawStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogGiveLeftPawStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_G;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogGiveLeftPawStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogGiveLeftPawSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_B;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogGiveLeftPawDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_D;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogGiveLeftPawLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogGiveLeftPawLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERLH_ST_E;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogGiveLeftPawBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELLH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogGiveLeftPawBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERLH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogGiveRightPawStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogGiveRightPawStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_G;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogGiveRightPawStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogGiveRightPawSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_B;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogGiveRightPawDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_D;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogGiveRightPawLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELRH_ST_E;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogGiveRightPawLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogGiveRightPawBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELRH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogGiveRightPawBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERRH_ST_F;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogGiveLeftPawSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_ST_C;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogGiveRightPawSitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_ST_C;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogLeftPawHeldStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogLeftPawHeldStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_G;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogLeftPawHeldStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogLeftPawHeldSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTEL_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogLeftPawHeldDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ALH;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogLeftPawHeldLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogLeftPawHeldLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogLeftPawHeldBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTELLH_F;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogLeftPawHeldBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTERLH_F;
    dog->mAimModes[0] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogRightPawHeldStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[1] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogRightPawHeldStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_G;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[1] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogRightPawHeldStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogRightPawHeldSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_OTER_B;
    dog->mLookMode = DOG_LOOK_TWIST_SLOW;
    dog->mAimModes[1] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogRightPawHeldDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ARH;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mAimModes[1] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogRightPawHeldLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mAimModes[1] = DOG_AIM_FAST;
    SetDogTurnMotion120(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}
