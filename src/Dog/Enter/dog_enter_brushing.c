#include "Dog/Enter/dog_enter_brushing.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void EnterDogBrushSitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B_SLOW_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_F;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitLeftToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_F_IN_SIT_POSE_REVERSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitRightToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F_IN_SIT_POSE_REVERSE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushAfterAimAlSitBl(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_A_L_SIT_BL_MIDWAY;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
}

void EnterDogBrushAfterAimSitLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ALH;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitRightBll(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_BLL;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushAfterAimToSitLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitLeftCToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_C_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightToSitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightDToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_D_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogBrushSitRightToSitRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBrushSitRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_E;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBrushSitRightEToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E_REVERSE;
    dog->mWinkKind = DOG_WINK_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBrushHead(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_RES_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushBody(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    dog->mWinkKind = DOG_WINK_A_HOLD_LATE;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitAHeadShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[1] = PickDogHeadShakeOrWaitSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushSitAFungOrUp(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mNextAnimIds[1] = PickDogFungOrUpSubAnim(dog);
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushAimLeftPaw(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ALH;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mAimModes[0] = DOG_AIM_SLOWEST;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}

void EnterDogBrushEarDragLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A_SLOWER_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT_SLOW;
    dog->mEarDragModes[0] = GetDogBreedEarDragMode(dog);
    dog->mWinkKind = DOG_WINK_B;
    SetDogSlowTurnMotion(dog);
    SetDogWideCollisionPriority3(dog);
}
