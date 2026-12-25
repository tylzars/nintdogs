#include "ov003/code_0215cfe0.h"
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
#include "code_020142a4.h"

void EnterDogState64(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x29;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x4d;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[3]);
}

void EnterDogState65(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4c;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[4]);
}

void EnterDogState66(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[5]);
}

void EnterDogState67(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[6]);
}

void EnterDogState68(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f2;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[7]);
}

void EnterDogState69(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f4;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[8]);
}

void EnterDogState70(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6a;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[9]);
}

void EnterDogState71(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6b;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[10]);
}

void EnterDogState72(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6c;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[11]);
}

void EnterDogState73(struct DogObject *dog) {

    dog->mNextAnimIds[0] = 0x6d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[12]);
}

void EnterDogState74(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f6;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[13]);
}

void EnterDogState75(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f8;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    StartDogActionCameraEffect_inline(dog, gDogSubPosePoses[14]);
}
