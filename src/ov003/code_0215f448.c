#include "ov003/code_0215f448.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "ov003/code_0215a0a0_ov003.h"
#include "ov003/code_0215b7e4.h"
#include "code_020142a4.h"

void EnterDogState45(struct DogObject *dog) {
    s32 dogScale;
    struct DogEmitterPos *posPtr;
    struct DogEmitterPos emitterPos;

    dog->mNextAnimIds[0] = 0x1ed;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[14]);
    emitterPos.mPos = dog->mHeadPos;
    dogScale = GetDogScale(dog);
    posPtr = &emitterPos;
    emitterPos.mPos.y += MUL_FIXED12_ROUNDED_S64(dogScale, 0x1ccd);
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

void EnterDogState46(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState47(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f0;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState48(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState49(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState50(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    StartDogSurroundEffect_inline(dog);
}
