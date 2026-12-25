#include "ov003/code_02161888.h"
#include "code_0208cc84.h"
#include "main/code_02111ea4.h"
#include "code_02006fd8.h"
#include "ov003/code_0215b7e4.h"

void EnterDogWaitAfterLearning(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLessonLearnedStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[0]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[1]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[2]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[3]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[4]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[5]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[6]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[7]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A_QUICK_BLEND;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[8]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[9]);
    StartDogLearnedEffect_inline(dog);
}

void EnterDogLessonLearnedSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    RequestDogActionCamera(dog, gDogSubPosePoses[10]);
    StartDogLearnedEffect_inline(dog);
}
