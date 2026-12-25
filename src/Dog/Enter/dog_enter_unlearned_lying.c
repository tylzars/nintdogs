#include "Dog/Enter/dog_enter_unlearned_lying.h"
#include "Dog/Enter/dog_enter_turning_unlearned.h"
#include "System/clock_and_touch.h"

void EnterDogLessonNotYetDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIEL_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_LIER_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_LIEL_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_LIER_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_LIEL_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[11]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_LIER_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[12]);
    StartDogOverheadEffect_inline(dog);
}

void EnterDogLessonNotYetBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_AOML_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[13]);
    StartDogOverheadEffect_inline(dog);
}
