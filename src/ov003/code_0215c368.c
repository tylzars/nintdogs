#include "ov003/code_0215c368.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215b7e4.h"

static inline void EnterDogState281Common_inline(struct DogObject *dog, s32 pose) {
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, pose);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState281(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 0);
}

void EnterDogState282(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 1);
}

void EnterDogState283(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 2);
}

void EnterDogState284(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 3);
}

void EnterDogState285(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 4);
}

void EnterDogState286(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x70;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 5);
}

void EnterDogState287(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x71;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 6);
}

void EnterDogState288(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e7;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 7);
}

void EnterDogState289(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e8;
    dog->mWinkKind = 4;
    EnterDogState281Common_inline(dog, 8);
}

static inline void EnterDogState290Common_inline(struct DogObject *dog, s32 pose) {
    s32 dogScale;
    struct DogEmitterPos *posPtr;
    struct DogEmitterPos emitterPos;

    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, pose);
    emitterPos.mPos = dog->mHeadPos;
    dogScale = GetDogScale(dog);
    posPtr = &emitterPos;
    emitterPos.mPos.y = emitterPos.mPos.y + MUL_FIXED12_ROUNDED_S64(dogScale, 0x1ccd);
    dog->mEventVector = posPtr->mPos;
    CreateDogSizedEmitter(dog, 0x4f, 0, posPtr, 1);
    CreateDogSizedEmitter(dog, 0x49, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4a, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4b, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4c, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4d, 0, &emitterPos, 1);
    CreateDogSizedEmitter(dog, 0x4e, 0, &emitterPos, 1);
    ClearDogTrickCandidate(dog);
    PlayCommonSound(0x45);
}

void EnterDogState290(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    EnterDogState290Common_inline(dog, 0);
}

void EnterDogState291(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = 1;
    dog->mWinkKind = 4;
    EnterDogState290Common_inline(dog, 1);
}

void EnterDogState292(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1b;
    dog->mNextAnimIds[1] = 1;
    dog->mWinkKind = 4;
    EnterDogState290Common_inline(dog, 2);
}

void EnterDogState293(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e9;
    dog->mWinkKind = 4;
    EnterDogState290Common_inline(dog, 3);
}
