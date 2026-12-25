#include "ov003/code_0216a460.h"
#include "ov003/code_0216ae78.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void EnterDogState232(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogState233(struct DogObject *dog) {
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

void EnterDogState234(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogState235(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x9f;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogCollision100Priority2(dog);
}

void EnterDogState236(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 1;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

static inline void EnterDogState237Common_inline(struct DogObject *dog, s32 animId, s32 variant) {
    dog->mNextAnimIds[0] = animId;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 9, variant);
    RequestDogPoseCamera(dog, variant);
}

void EnterDogState237(struct DogObject *dog) {
    EnterDogState237Common_inline(dog, 0x1a, 1);
}

void EnterDogState238(struct DogObject *dog) {
    EnterDogState237Common_inline(dog, 0x1c, 2);
}

void EnterDogState239(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x2a;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, 3, 1);
    SetMode11Settle4DogTrickCandidate(dog, 3, 1);
    RequestDogPoseCamera(dog, 3);
}

static inline void EnterDogState240Common_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogState240(struct DogObject *dog) {
    EnterDogState240Common_inline(dog, 0x4f, 4, 4);
}

void EnterDogState241(struct DogObject *dog) {
    EnterDogState240Common_inline(dog, 0x70, 5, 5);
}

void EnterDogState242(struct DogObject *dog) {
    EnterDogState240Common_inline(dog, 0x71, 6, 6);
}

static inline void EnterDogState243Common_inline(struct DogObject *dog, s32 animId, s32 trickId) {
    s32 prevState;
    s32 lookMode;

    dog->mNextAnimIds[0] = animId;
    prevState = dog->mPrevState;
    lookMode = prevState == 0x1ce || prevState == 0x1cf ? 0 : 9;
    dog->mLookMode = lookMode;
    dog->mSwingKind = 9;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, trickId);
}

void EnterDogState243(struct DogObject *dog) {
    EnterDogState243Common_inline(dog, 0x18b, 7);
}

void EnterDogState244(struct DogObject *dog) {
    EnterDogState243Common_inline(dog, 0x18c, 8);
}

static inline void EnterDogState245Common_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    dog->mNextAnimIds[1] = 0x30;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState245(struct DogObject *dog) {
    EnterDogState245Common_inline(dog, 1);
}

static inline void EnterDogState246Common_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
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

void EnterDogState246(struct DogObject *dog) {
    EnterDogState246Common_inline(dog, 0x1a, 9, 1);
}

static inline void EnterDogState247Common_inline(struct DogObject *dog, s32 animId) {
    dog->mNextAnimIds[0] = animId;
    dog->mSwingKind = 9;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 0);
}

void EnterDogState247(struct DogObject *dog) {
    EnterDogState247Common_inline(dog, 0x218);
}

static inline void EnterDogState248Common_inline(struct DogObject *dog) {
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

void EnterDogState248(struct DogObject *dog) {
    EnterDogState248Common_inline(dog);
}

void EnterDogState249(struct DogObject *dog) {
    EnterDogState246Common_inline(dog, 0x4f, 4, 4);
}

void EnterDogState250(struct DogObject *dog) {
    EnterDogState246Common_inline(dog, 0x70, 5, 5);
}

void EnterDogState251(struct DogObject *dog) {
    EnterDogState246Common_inline(dog, 0x71, 6, 6);
}

static inline void EnterDogState252Common_inline(struct DogObject *dog, s32 animId, s32 trickId, s32 pose) {
    dog->mNextAnimIds[0] = animId;
    dog->mLookMode = 9;
    dog->mSwingKind = 9;
    dog->mWinkKind = 3;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    SetSettledDogTrickCandidate(dog, trickId, 1);
    RequestDogPoseCamera(dog, pose);
}

void EnterDogState252(struct DogObject *dog) {
    EnterDogState252Common_inline(dog, 0x18b, 7, 7);
}

void EnterDogState253(struct DogObject *dog) {
    EnterDogState252Common_inline(dog, 0x18c, 8, 8);
}

void EnterDogState254(struct DogObject *dog) {
    EnterDogState245Common_inline(dog, 1);
}

void EnterDogState255(struct DogObject *dog) {
    EnterDogState246Common_inline(dog, 0x1a, 9, 1);
}

void EnterDogState256(struct DogObject *dog) {
    EnterDogState247Common_inline(dog, 0x218);
}

void EnterDogState257(struct DogObject *dog) {
    EnterDogState248Common_inline(dog);
}

void EnterDogState258(struct DogObject *dog) {
    EnterDogState246Common_inline(dog, 0x4f, 4, 4);
}
