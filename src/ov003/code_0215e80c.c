#include "ov003/code_0215e80c.h"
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

void EnterDogState51(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState52(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState53(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f2;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState54(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1f4;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState55(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x51;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState56(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x55;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    StartDogSurroundEffect_inline(dog);
}
