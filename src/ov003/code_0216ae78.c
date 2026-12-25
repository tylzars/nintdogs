#include "ov003/code_0216ae78.h"
#include "main/code_020208f4.h"

static inline void EnterDogPoseToViewSpotCommon_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogStandAToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x214);
}

void EnterDogStandLeftToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x215);
}

void EnterDogStandRightToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x216);
}

void EnterDogStandBToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x218);
}

void EnterDogSitToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x21a);
}

void EnterDogDownToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x22a);
}

void EnterDogLieLeftToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x23c);
}

void EnterDogLieRightToViewSpot(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x23d);
}

void EnterDogBellyUpLeftToViewSpotB(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x25e);
}

void EnterDogBellyUpRightToViewSpotB(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x25f);
}

void EnterDogBellyUpLeftToViewSpotC(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x260);
}

void EnterDogBellyUpRightToViewSpotC(struct DogObject *dog) {
    EnterDogPoseToViewSpotCommon_inline(dog, 0x261);
}
