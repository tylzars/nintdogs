#include "ov006/code_02163830.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void func_ov006_02163d34(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void func_ov006_02163d08(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void func_ov006_02163cd4(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163ca0(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163c6c(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163c34(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163c0c(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x84;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void func_ov006_02163be4(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void func_ov006_02163bbc(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8b;
    SetDogTurnMotion111DecayB36(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163b94(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void func_ov006_02163b60(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163b2c(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163af8(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mIsDecayForced = TRUE;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163ac4(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mIsDecayForced = TRUE;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163a90(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mIsDecayForced = TRUE;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163a5c(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mIsDecayForced = TRUE;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163a28(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void func_ov006_02163980(struct DogObject *dog) {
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

void func_ov006_021638d8(struct DogObject *dog) {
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

void func_ov006_02163830(struct DogObject *dog) {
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
