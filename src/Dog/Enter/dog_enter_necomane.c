#include "Dog/Enter/dog_enter_necomane.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogNecomaneLeftStandAStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogNecomaneRightStandAStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogNecomaneLeftSitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogNecomaneRightSitStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogNecomaneLeftDownStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogNecomaneRightDownStart(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogNecomaneLeftStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NECOMANE_A, 1);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogNecomaneRightStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NECOMANE_A, 2);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogNecomaneLeftSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NECOMANE_B, 1);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogNecomaneRightSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NECOMANE_B, 2);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogNecomaneLeftDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NECOMANE_C, 1);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogNecomaneRightDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NECOMANE_C, 2);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogNecomaneLeftStandAEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_ST_A_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogNecomaneRightStandAEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_ST_A_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogNecomaneLeftSitEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_ST_B_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogNecomaneRightSitEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_ST_B_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_SIT);
}

void EnterDogNecomaneLeftDownEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANEL_ST_C_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogNecomaneRightDownEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NECOMANER_ST_C_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_DOWN);
}

void EnterDogLeftPawTappedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_OTE, 3);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogLeftPawTappedStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STANDL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND_A);
}

void EnterDogLeftPawTappedStandBToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STAND_ST_D_REVERSE;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}
