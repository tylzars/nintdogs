#include "Dog/Enter/dog_enter_bath_wash.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogBrushTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mTailMode = TRUE;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_PULL_BACK;
}

void EnterDogBathTouchHead(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathTouchChest(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathTouchWaist(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerChest(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerWaist(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C_SLOW_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_CAMERA;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitAHeadShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathShowerYawnA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AKUB_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitRightPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARH;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitLeftFoot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ALL;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitRightFoot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARL;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathWaitAra(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_ARA_OTHER_SOUND;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathEarDragLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathEarDragRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A_SLOW_BLEND;
    dog->mEarDragModes[1] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBathTouchTail(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RES_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mTailMode = TRUE;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}
