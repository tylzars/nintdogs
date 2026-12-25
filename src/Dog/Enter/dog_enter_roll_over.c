#include "Dog/Enter/dog_enter_roll_over.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogRefuseRightHeadShakeBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_L);
}

void EnterDogRefuseHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogRefuseUpHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogRefuseDownHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogRefuseLeftHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogRefuseRightHeadShakeBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_IYAIYA_A;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, DOG_POSE_BELLY_UP_R);
}

void EnterDogLieBLDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNR;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mEventValue = 0;
    ResetDogLook(dog);
}

void EnterDogLieBLDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_DOWNL;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mEventValue = 1;
    ResetDogLook(dog);
}

void EnterDogLieBLBellyUpRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A_IN_AOM_L_POSE;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A_IN_AOM_R_POSE;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_IN_LIE_L_POSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLWaitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_WAITL;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLWaitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_WAITR;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_IN_LIE_L_POSE_LATE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollToBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollRandomLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_IN_LIE_L_POSE_MIDWAY_COPY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRollRandomRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_GORO_COPY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLKick(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_B_L_KICK;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpRightH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_H;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpLeftH(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_H;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpRightL(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_L;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLBellyUpLeftL(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_L;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_BLH_IN_LIE_L_POSE;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchRightPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_BRH_IN_LIE_R_POSE;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLLeftLeg(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ALL_IN_LIE_L_POSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLRightLeg(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ARL_IN_LIE_R_POSE_MIDWAY;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchBodyBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_D;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLTouchBodyBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_D;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogLieBLQuitBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    ResetDogLook(dog);
}

void EnterDogLieBLQuitBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_C;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    ResetDogLook(dog);
}
