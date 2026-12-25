#include "Dog/Enter/dog_enter_failed_sitting.h"
#include "Dog/Enter/dog_enter_turning_unlearned.h"
#include "System/clock_and_touch.h"

void EnterDogLessonNotYetBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOMR_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[14]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonFailedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    StartDogSurroundEffect_inline(dog);
}
