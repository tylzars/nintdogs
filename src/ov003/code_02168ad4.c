#include "ov003/code_02168ad4.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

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
