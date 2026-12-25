#include "Dog/Enter/dog_enter_head_touch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogFocusTouchHeadStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogFocusTouchHeadStandA(struct DogObject *dog) {
    s32 animId;

    animId = dog->mNextAnimIds[0];
    if (animId == DOG_ANIM_UP_H) {
        animId = DOG_ANIM_UP_A;
    }
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogFocusTouchHeadFrontStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogFocusTouchHeadFrontStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_N;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

static inline void EnterDogUntouchedStandVariant_inline(struct DogObject *dog, s32 animId, s32 variant) {
    dog->mNextAnimIds[0] = animId;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_STAND, variant);
    RequestDogPoseCamera(dog, variant);
}

void EnterDogUntouchedStandA(struct DogObject *dog) {
    EnterDogUntouchedStandVariant_inline(dog, DOG_ANIM_STAND_A_SLOW_BLEND, 1);
}

void EnterDogUntouchedStandB(struct DogObject *dog) {
    EnterDogUntouchedStandVariant_inline(dog, DOG_ANIM_STAND_B_SLOW_BLEND, 2);
}

void EnterDogUntouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT, 1);
    SetMode11Settle4DogTrickCandidate(dog, 3, 1);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

static inline void EnterDogUntouchedDownOrLie_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogUntouchedDown(struct DogObject *dog) {
    EnterDogUntouchedDownOrLie_inline(dog, DOG_ANIM_DOWN_A, 4, 4);
}

void EnterDogUntouchedLieLeft(struct DogObject *dog) {
    EnterDogUntouchedDownOrLie_inline(dog, DOG_ANIM_LIEL_A, 5, 5);
}

void EnterDogUntouchedLieRight(struct DogObject *dog) {
    EnterDogUntouchedDownOrLie_inline(dog, DOG_ANIM_LIER_A, 6, 6);
}

static inline void EnterDogUntouchedBellyUp_inline(struct DogObject *dog, s32 animId, s32 trickId) {
    s32 prevState;

    dog->mNextAnimIds[0] = animId;
    prevState = dog->mPrevState;
    dog->mLookMode =
        prevState == DOG_STATE_TRICK_BELLY_UP_M_TO_RIGHT || prevState == DOG_STATE_TRICK_BELLY_UP_M_TO_LEFT ? 0 : 9;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, trickId);
}

void EnterDogUntouchedBellyUpLeft(struct DogObject *dog) {
    EnterDogUntouchedBellyUp_inline(dog, DOG_ANIM_AOML_A, 7);
}

void EnterDogUntouchedBellyUpRight(struct DogObject *dog) {
    EnterDogUntouchedBellyUp_inline(dog, DOG_ANIM_AOMR_A, 8);
}

static inline void EnterDogTouchStand_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTouchHeadStand(struct DogObject *dog) {
    EnterDogTouchStand_inline(dog, DOG_ANIM_WAIT_A_SLOW_BLEND);
}

static inline void EnterDogTouchTrickPose_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogTouchHeadStandA(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, DOG_ANIM_STAND_A_SLOW_BLEND, 9, 1);
}

static inline void EnterDogTouchStandBToStand_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogTouchHeadStandBToStand(struct DogObject *dog) {
    EnterDogTouchStandBToStand_inline(dog, DOG_ANIM_STAND_ST_D_REVERSE);
}

static inline void EnterDogTouchSit_inline(struct DogObject *dog) {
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

void EnterDogTouchHeadSit(struct DogObject *dog) {
    EnterDogTouchSit_inline(dog);
}

void EnterDogTouchHeadDown(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, DOG_ANIM_DOWN_A, 4, 4);
}

void EnterDogTouchHeadLieLeft(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, DOG_ANIM_LIEL_A, 5, 5);
}

void EnterDogTouchHeadLieRight(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, DOG_ANIM_LIER_A, 6, 6);
}

static inline void EnterDogTouchBellyUp_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogTouchHeadBellyUpLeft(struct DogObject *dog) {
    EnterDogTouchBellyUp_inline(dog, DOG_ANIM_AOML_A, 7, 7);
}

void EnterDogTouchHeadBellyUpRight(struct DogObject *dog) {
    EnterDogTouchBellyUp_inline(dog, DOG_ANIM_AOMR_A, 8, 8);
}

void EnterDogTouchChestStand(struct DogObject *dog) {
    EnterDogTouchStand_inline(dog, DOG_ANIM_WAIT_A_SLOW_BLEND);
}

void EnterDogTouchChestStandA(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, DOG_ANIM_STAND_A_SLOW_BLEND, 9, 1);
}

void EnterDogTouchChestStandBToStand(struct DogObject *dog) {
    EnterDogTouchStandBToStand_inline(dog, DOG_ANIM_STAND_ST_D_REVERSE);
}

void EnterDogTouchChestSit(struct DogObject *dog) {
    EnterDogTouchSit_inline(dog);
}

void EnterDogTouchChestDown(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, DOG_ANIM_DOWN_A, 4, 4);
}
