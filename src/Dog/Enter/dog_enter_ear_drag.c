#include "Dog/Enter/dog_enter_ear_drag.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogFungOrUpBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_UP_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_L, 2);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogFungOrUpBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_UP_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_R, 2);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogEarDragLeftStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogEarDragLeftStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogEarDragLeftStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogEarDragLeftSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogEarDragLeftDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogEarDragLeftLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogEarDragLeftLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogEarDragLeftBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogEarDragLeftBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogEarDragRightStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogEarDragRightStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogEarDragRightStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogEarDragRightSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogEarDragRightDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogEarDragRightLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_L);
}

void EnterDogEarDragRightLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_LIE_R);
}

void EnterDogEarDragRightBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogEarDragRightBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mLookMode = DOG_LOOK_NO_TWIST;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}
