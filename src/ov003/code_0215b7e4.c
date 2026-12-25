#include "ov003/code_0215b7e4.h"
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

void EnterDogState294(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4f;
    dog->mNextAnimIds[1] = 0x43;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 4);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState295(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ea;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 5);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState296(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1eb;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 6);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState297(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ec;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 7);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState298(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x1ed;
    dog->mWinkKind = 4;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 8);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogState299(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + 0x1ee;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 0);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogState300(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + 0x49;
    dog->mWinkKind = 2;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogActionCamera(dog, 1);
    StartDogSurroundEffect_inline(dog);
}
