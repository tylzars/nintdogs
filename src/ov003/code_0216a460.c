#include "ov003/code_0216a460.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void EnterDogFocusTouchHeadStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogFocusTouchHeadStandA(struct DogObject *dog) {
    s32 animId;
    s8 *winkKind;

    animId = dog->mNextAnimIds[0];
    winkKind = &dog->mWinkKind;
    if (animId == 0x99) {
        animId = 0x91;
    }
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = 9;
    *winkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogFocusTouchHeadFrontStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogFocusTouchHeadFrontStandA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x9f;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogUntouchedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

static inline void EnterDogUntouchedStandVariant_inline(struct DogObject *dog, s32 animId, s32 variant) {
    dog->mNextAnimIds[0] = animId;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 9, variant);
    RequestDogPoseCamera(dog, variant);
}

void EnterDogUntouchedStandA(struct DogObject *dog) {
    EnterDogUntouchedStandVariant_inline(dog, 0x1a, 1);
}

void EnterDogUntouchedStandB(struct DogObject *dog) {
    EnterDogUntouchedStandVariant_inline(dog, 0x1c, 2);
}

void EnterDogUntouchedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 3, 1);
    SetMode11Settle4DogTrickCandidate(dog, 3, 1);
    RequestDogPoseCamera(dog, 3);
}

static inline void EnterDogUntouchedDownOrLie_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogUntouchedDown(struct DogObject *dog) {
    EnterDogUntouchedDownOrLie_inline(dog, 0x4f, 4, 4);
}

void EnterDogUntouchedLieLeft(struct DogObject *dog) {
    EnterDogUntouchedDownOrLie_inline(dog, 0x70, 5, 5);
}

void EnterDogUntouchedLieRight(struct DogObject *dog) {
    EnterDogUntouchedDownOrLie_inline(dog, 0x71, 6, 6);
}

static inline void EnterDogUntouchedBellyUp_inline(struct DogObject *dog, s32 animId, s32 trickId) {
    s32 prevState;
    s32 lookMode;

    dog->mNextAnimIds[0] = animId;
    prevState = dog->mPrevState;
    lookMode =
        prevState == DOG_STATE_TRICK_BELLY_UP_M_TO_RIGHT || prevState == DOG_STATE_TRICK_BELLY_UP_M_TO_LEFT ? 0 : 9;
    dog->mLookMode = lookMode;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, trickId);
}

void EnterDogUntouchedBellyUpLeft(struct DogObject *dog) {
    EnterDogUntouchedBellyUp_inline(dog, 0x18b, 7);
}

void EnterDogUntouchedBellyUpRight(struct DogObject *dog) {
    EnterDogUntouchedBellyUp_inline(dog, 0x18c, 8);
}

static inline void EnterDogTouchStand_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchHeadStand(struct DogObject *dog) {
    EnterDogTouchStand_inline(dog, 1);
}

static inline void EnterDogTouchTrickPose_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogTouchHeadStandA(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, 0x1a, 9, 1);
}

static inline void EnterDogTouchStandBToStand_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogTouchHeadStandBToStand(struct DogObject *dog) {
    EnterDogTouchStandBToStand_inline(dog, 0x218);
}

static inline void EnterDogTouchSit_inline(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 3, 1);
    SetMode11Settle4DogTrickCandidate(dog, 3, 1);
    RequestDogPoseCamera(dog, 3);
}

void EnterDogTouchHeadSit(struct DogObject *dog) {
    EnterDogTouchSit_inline(dog);
}

void EnterDogTouchHeadDown(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, 0x4f, 4, 4);
}

void EnterDogTouchHeadLieLeft(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, 0x70, 5, 5);
}

void EnterDogTouchHeadLieRight(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, 0x71, 6, 6);
}

static inline void EnterDogTouchBellyUp_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogTouchHeadBellyUpLeft(struct DogObject *dog) {
    EnterDogTouchBellyUp_inline(dog, 0x18b, 7, 7);
}

void EnterDogTouchHeadBellyUpRight(struct DogObject *dog) {
    EnterDogTouchBellyUp_inline(dog, 0x18c, 8, 8);
}

void EnterDogTouchChestStand(struct DogObject *dog) {
    EnterDogTouchStand_inline(dog, 1);
}

void EnterDogTouchChestStandA(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, 0x1a, 9, 1);
}

void EnterDogTouchChestStandBToStand(struct DogObject *dog) {
    EnterDogTouchStandBToStand_inline(dog, 0x218);
}

void EnterDogTouchChestSit(struct DogObject *dog) {
    EnterDogTouchSit_inline(dog);
}

void EnterDogTouchChestDown(struct DogObject *dog) {
    EnterDogTouchTrickPose_inline(dog, 0x4f, 4, 4);
}
