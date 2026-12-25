#include "Dog/Enter/dog_enter_agility.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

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

// Sets the move target far beyond the hurdle of the dog's course entry, on the line from the dog through it.
static inline void AimPastAgilityHurdle_inline(struct DogObject *dog) {
    struct MapToolEntry *entry;
    struct MapToolEntry *hurdle;

    entry = GetDogTargetGroup9Entry(dog);
    if (entry != NULL && (hurdle = GetMapToolEntry(entry->mKind, (s16) entry->mKindIndex)) != NULL) {
        dog->mMoveTargetPos = hurdle->mPos;
        dog->mMoveTargetPos.x += (dog->mMoveTargetPos.x - dog->mPos.x) * 0xa;
        dog->mMoveTargetPos.z += (dog->mMoveTargetPos.z - dog->mPos.z) * 0xa;
    }
}

void EnterDogAgilityHurdleShortLeap(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13e;
    dog->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(dog);
    AimPastAgilityHurdle_inline(dog);
    dog->mCollisionMask &= ~4;
}

void EnterDogAgilityHurdleMidLeap(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogJumpBOrCAnim();
    dog->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(dog);
    AimPastAgilityHurdle_inline(dog);
    dog->mCollisionMask &= ~DOG_COLLIDE_SPHERES;
}

void EnterDogAgilityHurdleLongLeap(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickDogJumpDOrEAnim();
    dog->mIsDecayForced = TRUE;
    SetDogWideCollisionPriority1(dog);
    AimPastAgilityHurdle_inline(dog);
    dog->mCollisionMask &= ~DOG_COLLIDE_SPHERES;
}
