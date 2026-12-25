#include "ov006/code_02163830.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"

void EnterDogAgilityReady(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityDone(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityWanderWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWanderTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWanderRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWanderSizeRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWaitSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityWaitB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B_RANDOM_START;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityWaitSmellForward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_B;
    SetDogTurnMotion111DecayB36(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityWaitDig(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DIG_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogAgilityRunWalk(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mIsDecayForced = TRUE;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunTrot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mIsDecayForced = TRUE;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_D;
    dog->mIsDecayForced = TRUE;
    SetDogRunDMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
    dog->mIsDecayForced = TRUE;
    SetDogRunBMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityRunRunC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mIsDecayForced = TRUE;
    SetDogRunCMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityHurdleApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityHurdleShortLeap(struct DogObject *dog) {
    struct MapToolEntry *obstacle;
    struct MapToolEntry *kindEntry;
    s32 x;
    s32 z;

    dog->mNextAnimIds[0] = DOG_ANIM_HOP_H;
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
    dog->mCollisionMask &= ~DOG_COLLIDE_SPHERES;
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
    dog->mCollisionMask &= ~DOG_COLLIDE_SPHERES;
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
    dog->mCollisionMask &= ~DOG_COLLIDE_SPHERES;
}
