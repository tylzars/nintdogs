#include "Dog/Enter/dog_enter_watch_rise.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogPoseLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL_IN_STAND_POSE_REVERSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR_IN_STAND_POSE_REVERSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseBellyUpLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL_IN_STAND_POSE_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseBellyUpRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR_IN_STAND_POSE_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogPoseThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_B;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_PULL_BACK;
}

void EnterDogTouchedLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL_IN_STAND_POSE_REVERSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR_IN_STAND_POSE_REVERSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedBellyUpLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL_IN_STAND_POSE_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedBellyUpRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR_IN_STAND_POSE_REVERSE;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogTouchedWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_PULL_BACK;
}

void EnterDogWatchFocusTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogWatchFocusWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B_RANDOM_START;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogWatchFocusDig(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DIG_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogWatchFocusHopSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogHopSideAnim();
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority0(dog);
}

void EnterDogFaceCameraWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    dog->mStep = 1;
}

void EnterDogFaceCameraTurn(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    AddDogToFrontRow(dog);
    dog->mStep = 1;
}

void EnterDogUpF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_F;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpB(struct DogObject *dog) {
    s32 scale;

    dog->mNextAnimIds[0] = DOG_ANIM_UP_B;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    scale = GetDogScale(dog);
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(scale, 0x1338);
    dog->mPushPriority = 2;
    AddDogToFrontRow(dog);
}

void EnterDogUpH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_H;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_C;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_D;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority2(dog);
    AddDogToFrontRow(dog);
}

void EnterDogJumpA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_JUMP_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpARandomSide(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}

void EnterDogUpG(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_G;
    dog->mLookMode = DOG_LOOK_TWIST_EASE_IN;
    SetDogTurnMotion1C0DecayCD0(dog);
    SetDogCollision100Priority1(dog);
    AddDogToFrontRow(dog);
}
