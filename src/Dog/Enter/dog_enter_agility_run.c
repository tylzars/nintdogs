#include "Dog/Enter/dog_enter_agility_run.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogAgilityHurdleWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityTunnelApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilityTunnelInside(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mCollisionMask &= ~DOG_COLLIDE_BOXES;
    dog->mStep = 1;
}

void EnterDogAgilityTunnelWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilitySeesawApproach(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mIsDecayForced = TRUE;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogAgilitySeesawCross(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mIsDecayForced = TRUE;
    dog->mGravity = -0x290;
    SetDogWalkMotion(dog);
    SetDogCollision66Priority1(dog);
    dog->mCollisionMask |= DOG_COLLIDE_SEESAWS;
    dog->mCollisionMask &= ~DOG_COLLIDE_BOXES;
}

void EnterDogAgilitySeesawWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    dog->mIsDecayForced = TRUE;
    SetDogTurnMotion(dog);
    SetDogCollision66Priority1(dog);
}

void EnterDogAgilityBarBWeave(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    AgilitySetDogCollision100Priority1(dog);
    dog->mStep = 1;
    dog->mStateValue4 = -1;
}

void EnterDogAgilityBarBWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}
