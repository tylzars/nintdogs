#include "ov003/code_02161888.h"
#include "ov003/code_021620f0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020aa218.h"
#include "ov003/code_0215c368.h"
#include "ov003/code_02162568.h"

void EnterDogState15(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState16(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState17(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x27;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState18(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x28;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState19(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x29;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState20(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState21(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState22(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState23(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x68;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState24(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x69;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState25(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6a;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState26(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6b;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}
