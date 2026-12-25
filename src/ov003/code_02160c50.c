#include "ov003/code_02160c50.h"
#include "code_0208cc84.h"
#include "ov003/code_0215b7e4.h"
#include "main/code_02111ea4.h"

static inline void EnterDogState27Common_inline(struct DogObject *dog) {
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0xf, gDogEmitter15Callbacks[dog->mDogIndex]);
    CreateEmitterAtOrigin(gEffects != NULL ? gEffects->mManager : NULL, 0x10, gDogEmitter16Callbacks[dog->mDogIndex]);
    PlayJingleAndLowerMusic(0x1e, 0x7f);
    ClearDogTrickCandidate(dog);
}

void EnterDogState27(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[11]);
    EnterDogState27Common_inline(dog);
}

void EnterDogState28(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mNextAnimIds[1] = 7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[12]);
    EnterDogState27Common_inline(dog);
}

void EnterDogState29(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e7;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[13]);
    EnterDogState27Common_inline(dog);
}

void EnterDogState30(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e8;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[14]);
    EnterDogState27Common_inline(dog);
}

void EnterDogState31(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState32(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1e9;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState33(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mNextAnimIds[1] = 0x44;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState34(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mNextAnimIds[1] = 0x44;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState35(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState36(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    StartDogOverheadEffect_inline(dog);
}
