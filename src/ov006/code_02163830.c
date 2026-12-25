#include "ov006/code_02163830.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void EnterDogAgilityReady(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityDone(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityWanderWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWanderTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWanderRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWanderSizeRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWaitSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x84;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityWaitB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityWaitSmellForward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8b;
    SetDogTurnMotion111DecayB36(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWaitDig(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityRunWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mIsDecayForced = TRUE;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14;
    dog->mIsDecayForced = TRUE;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15;
    dog->mIsDecayForced = TRUE;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mIsDecayForced = TRUE;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityHurdleApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityHurdleShortLeap(struct DogObject *dog) {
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

void EnterDogAgilityHurdleMidLeap(struct DogObject *dog) {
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

void EnterDogAgilityHurdleLongLeap(struct DogObject *dog) {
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
