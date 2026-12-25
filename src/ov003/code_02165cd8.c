#include "ov003/code_02165cd8.h"
#include "ov003/code_0216579c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"

void EnterDogState517(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 7);
}

void EnterDogState518(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState519(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState520(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState521(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState522(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    dog->mNextAnimIds[1] = 0x13;
    dog->mWinkKind = 1;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    RequestDogPoseCamera(dog, 8);
}

void EnterDogState523(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf6;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mEventValue = 0;
    ResetDogLook(dog);
}

void EnterDogState524(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180DecayCD0(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mEventValue = 1;
    ResetDogLook(dog);
}

void EnterDogState525(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf7;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState526(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf8;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState527(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf9;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState528(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState529(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfb;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState530(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfc;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState531(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfd;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState532(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xfe;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState533(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xff;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState534(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x100;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState535(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x101;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState536(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x102;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState537(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x103;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState538(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x104;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState539(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x105;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState540(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x106;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState541(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x107;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState542(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x108;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState543(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x109;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState544(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10a;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState545(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10b;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogState546(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10c;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    ResetDogLook(dog);
}

void EnterDogState547(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10d;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
    ResetDogLook(dog);
}
