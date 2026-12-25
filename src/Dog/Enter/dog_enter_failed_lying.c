#include "Dog/Enter/dog_enter_failed_lying.h"
#include "Field/time_of_day_light.h"
#include "System/clock_and_touch.h"

void EnterDogLessonFailedDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATL_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = PickRandomBelow_inline(2) + DOG_ANIM_WHATR_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATL_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    StartDogSurroundEffect_inline(dog);
}

void EnterDogLessonFailedSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mNextAnimIds[1] = PickRandomBelow_inline(2) + DOG_SUB_ANIM_WHATR_ST_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    StartDogSurroundEffect_inline(dog);
}
