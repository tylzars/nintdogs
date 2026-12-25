#include "Dog/Enter/dog_enter_waist_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogTouchChestLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_L, 1);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogTouchChestLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_R, 1);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogTouchChestBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L, 1);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogTouchChestBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R, 1);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogTouchWaistStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTouchWaistStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogTouchWaistStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTouchWaistSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT, 1);
    SetMode11Settle4DogTrickCandidate(dog, 3, 1);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogTouchWaistDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN, 1);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogTouchWaistLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_L, 1);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogTouchWaistLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_LIE_R, 1);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogTouchWaistBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L, 1);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogTouchWaistBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R, 1);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogEatFromTouchStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogEatFromTouchStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A_SLOW_BLEND;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogEatFromTouchStandB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_B_SLOW_BLEND;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_B);
}

void EnterDogEatFromTouchSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogEatFromTouchDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogEatFromTouchLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogEatFromTouchLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogEatFromTouchBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogEatFromTouchBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}
