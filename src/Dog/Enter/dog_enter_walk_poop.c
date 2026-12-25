#include "Dog/Enter/dog_enter_walk_poop.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogWalkPoopLeftStartB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHL_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopRightStartB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHR_ST_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopStartA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOH_ST_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkPoopLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHL_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void EnterDogWalkPoopRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_POOHR_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}
