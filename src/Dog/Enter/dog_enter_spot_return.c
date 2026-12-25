#include "Dog/Enter/dog_enter_spot_return.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

static inline void EnterDogPoseToViewSpotCommon_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
}

void EnterDogStandAToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_STAND_ST_A_REVERSE);
}

void EnterDogStandLeftToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_STANDL_ST_B);
}

void EnterDogStandRightToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_STANDR_ST_B);
}

void EnterDogStandBToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_STAND_ST_D_REVERSE);
}

void EnterDogSitToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_SIT_ST_A_IN_STAND_POSE_REVERSE);
}

void EnterDogDownToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_DOWN_ST_B);
}

void EnterDogLieLeftToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_LIEL_ST_A_IN_STAND_POSE_REVERSE);
}

void EnterDogLieRightToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_LIER_ST_A_IN_STAND_POSE_REVERSE);
}

void EnterDogBellyUpLeftToViewSpotB(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_AOML_ST_B);
}

void EnterDogBellyUpRightToViewSpotB(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_AOMR_ST_B);
}

void EnterDogBellyUpLeftToViewSpotC(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_AOMR_ST_C_IN_STAND_POSE);
}

void EnterDogBellyUpRightToViewSpotC(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, DOG_ANIM_AOML_ST_C_IN_STAND_POSE);
}
