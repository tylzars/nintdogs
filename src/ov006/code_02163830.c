#include "ov006/code_02163830.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void EnterDogState1235(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1236(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1237(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1238(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1239(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1240(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1241(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x84;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1242(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1243(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8b;
    SetDogTurnMotion111DecayB36(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1244(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1245(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1246(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1247(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mIsDecayForced = TRUE;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1248(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mIsDecayForced = TRUE;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1249(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mIsDecayForced = TRUE;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1250(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mIsDecayForced = TRUE;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1251(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1252(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    struct MapToolEntry *kindEntry;
    s32 x;
    s32 z;

    dog->mNextAnimIds[0] = 0x13e;
    dog->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(dog);
    obstacle = GetDogTargetGroup9Entry(dog);
    if (obstacle != NULL && (kindEntry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex)) != NULL) {
        dog->mMoveTargetPos = kindEntry->mPos;
        x = dog->mMoveTargetPos.x;
        dog->mMoveTargetPos.x = x + (x - dog->mPos.x) * 0xa;
        z = dog->mMoveTargetPos.z;
        dog->mMoveTargetPos.z = z + (z - dog->mPos.z) * 0xa;
    }
    dog->mCollisionMask &= ~4;
}

void EnterDogState1253(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    struct MapToolEntry *kindEntry;
    s32 x;
    s32 z;

    dog->mNextAnimIds[0] = PickDogJumpBOrCAnim();
    dog->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(dog);
    obstacle = GetDogTargetGroup9Entry(dog);
    if (obstacle != NULL && (kindEntry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex)) != NULL) {
        dog->mMoveTargetPos = kindEntry->mPos;
        x = dog->mMoveTargetPos.x;
        dog->mMoveTargetPos.x = x + (x - dog->mPos.x) * 0xa;
        z = dog->mMoveTargetPos.z;
        dog->mMoveTargetPos.z = z + (z - dog->mPos.z) * 0xa;
    }
    dog->mCollisionMask &= ~4;
}

void EnterDogState1254(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    struct MapToolEntry *kindEntry;
    s32 x;
    s32 z;

    dog->mNextAnimIds[0] = PickDogJumpDOrEAnim();
    dog->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(dog);
    obstacle = GetDogTargetGroup9Entry(dog);
    if (obstacle != NULL && (kindEntry = GetMapToolEntry(obstacle->mKind, (s16) obstacle->mKindIndex)) != NULL) {
        dog->mMoveTargetPos = kindEntry->mPos;
        x = dog->mMoveTargetPos.x;
        dog->mMoveTargetPos.x = x + (x - dog->mPos.x) * 0xa;
        z = dog->mMoveTargetPos.z;
        dog->mMoveTargetPos.z = z + (z - dog->mPos.z) * 0xa;
    }
    dog->mCollisionMask &= ~4;
}
