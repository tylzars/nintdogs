#include "code_02007de4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "ov003/code_0218c834.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02066d64.h"
#include "matrix_3x3_basic_3.h"
#include "sin_cos_table.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020dc7dc.h"
#include "main/code_020ee564.h"
#include "code_020a60fc.h"
#include "ov003/code_02172200.h"
#include "code_020a6ff8.h"

s32 PickDogHeadShakeOrWaitSubAnim(struct DogObject *dog) {
    s32 subAnim;

    subAnim = dog->mAnimIds[1];
    switch (subAnim) {
        case DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED:
            return DOG_SUB_ANIM_WAIT_E;
        case DOG_SUB_ANIM_WAIT_E:
            return DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED;
        default:
            return (s16) (PickRandomBelow_inline(2) + DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED);
    }
}

s32 PickDogFungOrUpSubAnim(struct DogObject *dog) {
    s32 subAnim;

    subAnim = dog->mAnimIds[1];
    switch (subAnim) {
        case DOG_SUB_ANIM_FUNG_A:
            return DOG_SUB_ANIM_UP_C;
        case DOG_SUB_ANIM_UP_C:
            return DOG_SUB_ANIM_FUNG_A;
        default:
            return (s16) (PickRandomBelow_inline(2) + DOG_SUB_ANIM_FUNG_A);
    }
}

s32 GetDogBreedEarDragMode(struct DogObject *dog) {
    s32 earType;

    earType = gDogBreedParams[dog->mSaveData->mBreed].mEarType;
    switch (earType) {
        case 0:
            return 3;
        case 1:
            return 1;
        case 2:
        case 3:
            return 2;
        default:
            return 1;
    }
}

void SetDogMouthAForHeldItem(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    }
}

void EnterDogWaitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogDownA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitThenRoam(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogGetUpFromSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogGetUpFromSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogGetUpFromDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromSleepLeftA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromSleepRightA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_A_IN_STAND_POSE_REVERSE_COPY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_A_IN_STAND_POSE_REVERSE_COPY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogGetUpFromBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToBellyUpLeftF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToBellyUpRightF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToBellyUpLeftF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToBellyUpRightF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B_RANDOM_START;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogResA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RES_ST_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStretchA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NOBI_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_NOBI, 1);
}

void EnterDogYawnA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AKUB_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = DOG_WINK_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AKUB, 1);
}

void EnterDogWaitE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_E, 1);
}

void EnterDogStretchAfterSleepy(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_NOBI_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogYawnAfterSleepy(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AKUB_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = DOG_WINK_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitEAfterSleepy(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_E;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToWaitLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAITL_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToWaitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAITR_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitLeftDToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAITL_ST_D_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitRightDToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAITR_ST_D_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitLeftToSitLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_E;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightToSitRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitLeftEToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_E_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightEToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_E_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogDownLeftToDownLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToDownRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftEToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_E_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightEToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_E_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpLeftToBellyUpLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpRightToBellyUpRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWaitLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAITL_D;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_D, 1);
}

void EnterDogWaitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAITR_D;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_WAIT_D, 2);
}

void EnterDogSitLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_E;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_E, 1);
}

void EnterDogSitRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_E;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_E, 2);
}

void EnterDogDownLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_E;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_E, 1);
}

void EnterDogDownRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_E;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_E, 2);
}

void EnterDogBellyUpLeftF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_F;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_F, 1);
}

void EnterDogBellyUpRightF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_F;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_F, 2);
}

void EnterDogBellyUpLeftE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_E, 1);
}

void EnterDogBellyUpRightE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_E, 2);
}

void EnterDogBellyUpLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_B_QUICKER_BLEND;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_B_QUICK_BLEND;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_C_QUICK_BLEND;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_C, 1);
}

void EnterDogBellyUpRightC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_C_QUICK_BLEND;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_AOM_C, 2);
}

void EnterDogSitLeftToSitLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightToSitRightC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitLeftToSitLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightToSitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitLeftCToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_C_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightCToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_C_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitLeftDToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_D_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightDToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_D_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogDownLeftToDownLeftF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToDownRightF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftFToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_F_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightFToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_F_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_C_D, 1);
}

void EnterDogSitRightC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_C_D, 2);
}

void EnterDogSitLeftD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_C_D, 3);
}

void EnterDogSitRightD(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_D;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SIT_C_D, 4);
}

void EnterDogDownLeftF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_F, 1);
}

void EnterDogDownRightF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DOWN_F, 2);
}

void EnterDogFung(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_FUNG_A;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void PickDogCondition3Step(struct DogObject *dog) {
    u32 chance;
    s32 highKind;
    s32 veryHighKind;
    u16 roll;

    chance = 0;
    if (IsDogCondition3VeryHigh(dog)) {
        veryHighKind = dog->mCurrentKind;
        switch (veryHighKind) {
            case 1:
                break;
            case 2:
                chance = 0x50;
                break;
            case 0:
                chance = 0x32;
                break;
            default:
                chance = 0x64;
                break;
        }
    } else if (IsDogCondition3High(dog)) {
        highKind = dog->mCurrentKind;
        switch (highKind) {
            case 1:
                break;
            case 2:
                chance = 0x3c;
                break;
            case 0:
                chance = 0x1e;
                break;
            default:
                chance = 0x64;
                break;
        }
    }
    roll = PickRandomBelow_inline(0x64);
    if (roll < chance) {
        dog->mStep = 1;
    }
}

void EnterDogCondition3Stand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogCondition3Sit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogCondition3SitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogCondition3SitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogCondition3Down(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogBowE(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_BOW_E;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_BOW_E, 1);
}

void EnterDogStandToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogStandToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogStandToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogStandToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_B_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToSleepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToSleepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogStandToBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SIT_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_F;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitLeftToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITL_F_IN_SIT_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitRightToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SITR_F_IN_SIT_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogSitLeftToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitRightToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitLeftToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSitRightToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_A_IN_SIT_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_D;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_B_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_A_IN_SIT_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_A_IN_SIT_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_D_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_D_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownLeftToSleepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogDownRightToSleepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_A_IN_STAND_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_C_IN_SIT_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToSit(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_C_IN_SIT_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToSitLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_D_IN_SIT_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToSitRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_D_IN_SIT_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_ST_B_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_ST_B_IN_DOWN_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNL_ST_C_IN_DOWN_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWNR_ST_C_IN_DOWN_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIEL_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_LIER_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToSleepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToSleepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_C;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToSleepLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToSleepRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_E;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieLeftToBellyUpLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogLieRightToBellyUpRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepLeftToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_B_IN_DOWN_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepRightToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_B_IN_DOWN_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepLeftToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_C_IN_LIE_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepRightToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_C_IN_LIE_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepLeftBToDownLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_H;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepRightBToDownRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_H;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepLeftBToSleepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPL_ST_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSleepRightBToSleepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLEEPR_ST_F;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpLeftToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpRightToStand(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpLeftToLieLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOML_ST_A_IN_LIE_L_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBellyUpRightToLieRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_AOMR_ST_A_IN_LIE_R_POSE_REVERSE;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogRoamShake(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SHAKE_A;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    dog->mStep = 1;
}

void EnterDogRoamWalkB(struct DogObject *dog) {
    struct DogManager *manager;
    s32 seed;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_B;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mWinkKind = DOG_WINK_C;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority1(dog);
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    xRoll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(xRoll, 0x14000) - 0xa000;
    zManager = gDogManager;
    zSeed = zManager->mRandomSeed * 0x10dcd + 1;
    zRoll = (u16) (zSeed & 0xfff);
    zManager->mRandomSeed = zSeed;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(zRoll, 0x14000) - 0xa000;
}

void EnterDogRoam(struct DogObject *dogArg) {
    s32 mode;
    s16 entryIndex;
    struct MapToolEntry *entry;
    struct DogManager *manager;
    s32 seed;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;

    dogArg->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dogArg->mLookMode = DOG_LOOK_AT_POINT;
    dogArg->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dogArg);
    SetDogWideCollisionPriority1(dogArg);
    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_WALK_MEET || mode == FIELD_MODE_COMPE_END) {
        entryIndex = PickRandomBelow_inline(gMapToolData->mEntryGroups[0xb].mCount);
        entry = GetMapToolEntry(MAP_GROUP_SPOTS, entryIndex);
        if (entry != NULL) {
            dogArg->mMoveTargetPos = entry->mPos;
        }
        return;
    }
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    xRoll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dogArg->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(xRoll, 0x14000) - 0xa000;
    zManager = gDogManager;
    zSeed = zManager->mRandomSeed * 0x10dcd + 1;
    zRoll = (u16) (zSeed & 0xfff);
    zManager->mRandomSeed = zSeed;
    dogArg->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(zRoll, 0x14000) - 0xa000;
}

void EnterDogHopForwardToPrev(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPF_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogHopBackToPrev(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogHopLeftToPrev(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPL_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogHopRightToPrev(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPR_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogStepLeftToPrev(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPL_A_OTHER_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogStepRightToPrev(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPR_A_OTHER_COPY;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogRunSlipA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogRunSlipC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_C;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogStopRunning(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = DOG_ANIM_STOP_A;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    }
}

void EnterDogGoToIdleDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    dog->mWinkKind = DOG_WINK_D;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogReturnToCenter(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_C;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    dog->mWinkKind = DOG_WINK_C;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWander(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_B;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    dog->mWinkKind = DOG_WINK_D;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogBumpedHopForward(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPF_A;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogBumpedHopBack(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOPB_A;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogBumpedStepLeft(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPL_A;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogBumpedStepRight(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_STEPR_A;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogBumpedResLeftB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESL_B;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogBumpedResRightB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESR_B;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogBumpedResLeftC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESL_C;
    StopDogMotion2(dog);
    SetDogCollision160Priority1(dog);
}

void EnterDogBumpedResRightC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RESR_C;
    StopDogMotion2(dog);
    SetDogCollision160Priority1(dog);
}

void EnterDogEventThreaten(struct DogObject *dog) {
    s32 subAnimId;
    s16 nextSubAnimId;

    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A;
    subAnimId = dog->mAnimIds[1];
    switch (subAnimId) {
        case DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED:
            nextSubAnimId = DOG_SUB_ANIM_WAIT_E;
            break;
        case DOG_SUB_ANIM_WAIT_E:
            nextSubAnimId = DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED;
            break;
        default:
            nextSubAnimId = PickRandomBelow_inline(2) + DOG_SUB_ANIM_IYAIYA_A_DOUBLE_SPEED;
            break;
    }
    dog->mNextAnimIds[1] = nextSubAnimId;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    dog->mSwingKind = DOG_SWING_CHAIN_MINUS;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogEventHopF(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_F_NOT_TURNING;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_HOP_F, 1);
}

void EnterDogEventResLeftB(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = DOG_ANIM_RESL_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    }
}

void EnterDogEventResRightB(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = DOG_ANIM_RESR_B;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    }
}

void EnterDogEventResLeftC(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = DOG_ANIM_RESL_C;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    }
}

void EnterDogEventResRightC(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = DOG_ANIM_RESR_C;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    }
}

void EnterDogTrickSlipLeft(struct DogObject *dog) {
    s32 inverseScale;

    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority1(dog);
    inverseScale = InvertUnlessZero(GetDogScale(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
    ResetDogLook(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SLIP_B, 1);
    if (!dog->mIsTrickCommanded) {
        return;
    }
    if (!IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant)) {
        return;
    }
    dog->mVelocity.x = dog->mSideAxis.x >> 3;
    dog->mVelocity.y = 0x668;
    dog->mVelocity.z = dog->mSideAxis.z >> 3;
}

void EnterDogTrickSlipRight(struct DogObject *dog) {
    s32 inverseScale;

    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_B_COPY;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority1(dog);
    inverseScale = InvertUnlessZero(GetDogScale(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
    ResetDogLook(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SLIP_B, 2);
    if (!dog->mIsTrickCommanded) {
        return;
    }
    if (!IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant)) {
        return;
    }
    dog->mVelocity.x = -(dog->mSideAxis.x >> 3);
    dog->mVelocity.y = 0x668;
    dog->mVelocity.z = -(dog->mSideAxis.z >> 3);
}

void EnterDogTrickSlipEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SLIP_END_B;
    dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogPickSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogWalkToSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogTrotToSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogRunToSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogRunToSpotForSize(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogSmellSpotA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SMELL, 1);
}

void EnterDogWaitAtSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_B_RANDOM_START;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogSmellSpotB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_SMELL_B;
    SetDogTurnMotion111DecayB36(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_SMELL, 1);
}

void EnterDogDigAtSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DIG_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, DOG_TRICK_DIG, 1);
}

void EnterDogMouthBowAAtSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_BOW_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMouthBowBAtSpot(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_BOW_B;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogBackAwayFromSpotThreaten(struct DogObject *dog) {
    struct MapToolEntry *spot;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_TARGET;
    SetDogBackRunMotion(dog);
    SetDogWideCollisionPriority1(dog);
    spot = GetDogTargetSpot(dog);
    if (spot != NULL) {
        dog->mMoveTargetPos = spot->mPos;
    }
}

void EnterDogRoamWalkOnly(struct DogObject *dog) {
    struct DogManager *manager;
    s32 seed;
    s16 roll;
    struct DogManager *manager2;
    s32 seed2;
    s16 roll2;

    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    roll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(roll, 0x14000) - 0xa000;
    manager2 = gDogManager;
    seed2 = manager2->mRandomSeed * 0x10dcd + 1;
    roll2 = (u16) (seed2 & 0xfff);
    manager2->mRandomSeed = seed2;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(roll2, 0x14000) - 0xa000;
    ClearDogAction(dog);
}

void EnterDogBringRunOut(struct DogObject *dog) {
    u8 *flags;

    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = &dog->mAbsentFlags;
    *flags = dog->mAbsentFlags | DOG_FLAG_ABSENT;
    *flags = dog->mAbsentFlags | DOG_FLAG_AWAY;
}

void EnterDogBringRunIn(struct DogObject *object) {
    struct MapToolEntry *entry;

    object->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    SetDogRunAMotion(object);
    SetDogWideCollisionPriority1(object);
    entry = GetMapToolEntry(0xc, 0);
    if (entry != NULL) {
        object->mPos = entry->mPos;
        object->mFrontAxis.x = FX_SinCosTable_[entry->mRotY >> 4 << 1];
        object->mFrontAxis.y = 0;
        object->mFrontAxis.z = FX_SinCosTable_[(entry->mRotY >> 4 << 1) + 1];
    }
    object->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
    ShowWornAccessories(object->mDogIndex);
    object->mAbsentFlags |= DOG_FLAG_SKIP_CAMERA_ABSENT_AWAY;
}

void EnterDogBringAway(struct DogObject *dog) {
    u8 *flags;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
    dog->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    HideWornAccessories(dog->mDogIndex);
    flags = &dog->mAbsentFlags;
    *flags = dog->mAbsentFlags | DOG_FLAG_SKIP_CAMERA_ABSENT;
    *flags = dog->mAbsentFlags & ~DOG_FLAG_AWAY;
}

void EnterDogBringCarry(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
    AddFrontDog(gDogFieldControl, dog->mDogIndex);
}

void EnterDogBringArrive(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogSpeed56Motion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_KEEP;
}

void EnterDogBringWait(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_UP_A;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_MOUTH_A_STILL;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= DOG_GRIP_HOLD_AGAIN;
}

void EnterDogBringEnd(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_A_MIDWAY;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
}

void EnterDogHotelSelect(struct DogObject *dog) {
    s32 pickSource;

    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    pickSource = -1;
    if (gConsole->mScene == SCENE_HOTEL_SELECT) {
        pickSource = GetHotelSelectSceneWork(gConsole)->mPickSource;
    }
    switch (pickSource) {
        default:
            if (pickSource == 2) {
                dog->mStep = 3;
            }
            return;
        case 0:
            dog->mStep = 1;
            return;
        case 1:
            dog->mStep = 2;
            return;
    }
}

void UpdateDogFaceAndLookByCondition(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;
    s32 animId;

    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case DOG_CONDITION_SLEEPY:
            SetDogFaceForCondition5(dog);
            if (!IsDogCondition5High(dog)) {
                return;
            }
            dog->mWinkKind = DOG_WINK_E;
            dog->mStateLookMode = DOG_LOOK_AHEAD;
            dog->mLookMode = dog->mStateLookMode;
            break;
        case DOG_CONDITION_RECOVERING:
            SetDogFaceForCondition4(dog);
            break;
        case 3:
            SetDogFaceForCondition3(dog);
            lookMode = dog->mLookMode;
            switch (lookMode) {
                case DOG_LOOK_AT_POINT_SLOWEST:
                case DOG_LOOK_AT_POINT:
                case DOG_LOOK_AT_POINT_WIDE_TURN:
                case DOG_LOOK_AT_POINT_FAST:
                case DOG_LOOK_AT_POINT_FASTER:
                case DOG_LOOK_AT_POINT_SLOW:
                case DOG_LOOK_TWIST:
                case 0xb:
                case DOG_LOOK_TWIST_FAST:
                case DOG_LOOK_TWIST_SLOW:
                case DOG_LOOK_TWIST_SLOWEST:
                    animId = dog->mNextAnimIds[1];
                    if (animId <= DOG_SUB_ANIM_BOW_SIT_B_COPY) {
                        if (animId >= DOG_SUB_ANIM_BOW_A) {
                            if (animId != DOG_SUB_ANIM_BOW_A && animId != DOG_SUB_ANIM_BOW_SIT_B_COPY) {
                                return;
                            }
                        } else if (animId != DOG_SUB_ANIM_BOW_B_SLOW_BLEND) {
                            return;
                        }
                    } else if (animId <= DOG_SUB_ANIM_UPR_I_SLOW_BLEND) {
                        if (animId != DOG_SUB_ANIM_UPR_I_SLOW_BLEND) {
                            return;
                        }
                    } else if (animId != DOG_SUB_ANIM_UPL_I_SLOW_BLEND) {
                        return;
                    }
                    dog->mStateLookMode = DOG_LOOK_AHEAD;
                    dog->mLookMode = dog->mStateLookMode;
                    break;
            }
            break;
        case 2:
            SetDogFaceForCondition2(dog);
            break;
        case DOG_CONDITION_HAPPY:
            SetDogFaceForCondition1(dog);
            break;
        case DOG_CONDITION_NORMAL:
            SetDogFaceForCondition0(dog);
            break;
    }
}

void NopDogCameraTurn(void) {}

void UpdateDogWaitThenRoam(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSit(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSitLeft(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSitRight(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromDown(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromDownLeft(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED(bodySize, -0x111));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromDownRight(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED(bodySize, -0x111));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromLieLeft(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromLieRight(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSleepLeftA(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x18, -MUL_FIXED12_ROUNDED(bodySize, 0x55))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, -MUL_FIXED12_ROUNDED(bodySize2, 0x7e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSleepRightA(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x18, MUL_FIXED12_ROUNDED(bodySize, 0x55))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, MUL_FIXED12_ROUNDED(bodySize2, 0x7e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSleepLeftB(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromSleepRightB(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromBellyUpLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED(bodySize, 0xa3))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, MUL_FIXED12_ROUNDED(bodySize2, 0x5e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogGetUpFromBellyUpRight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED(bodySize, 0xa3))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, -MUL_FIXED12_ROUNDED(bodySize2, 0x5e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogStandToSit(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogStandToSitLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogStandToSitRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogStandToDown(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogStandToDownLeft(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogStandToDownRight(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogStandToLieLeft(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogStandToLieRight(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogStandToSleepLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x18, MUL_FIXED12_ROUNDED_S64(bodySize, 0x55))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7e));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogStandToSleepRight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x18, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x55))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7e));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void DriveDogSideForBellyUpStB(struct DogObject *dog, s32 sideSign) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3))) {
        return;
    }
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
}

void DriveDogFrontAndSideForBellyUpStD(struct DogObject *dog, s32 sideSign) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d))) {
        return;
    }
    bodySize4 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
}

void UpdateDogStandToBellyUpLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d))) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_A);
}

void UpdateDogStandToBellyUpRight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d))) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_A);
}

void UpdateDogSitToStand(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSitToSitLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogSitToSitRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogSitToDown(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogSitToLieLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogSitToLieRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogSitLeftToStand(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSitRightToStand(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSitLeftToSit(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogSitRightToSit(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogSitLeftToDownLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogSitRightToDownRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogSitLeftToLieLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogSitRightToLieRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogDownToStand(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogDownToSit(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogDownToDownLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogDownToDownRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogDownToLieLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(bodySize, 0x73))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogDownToLieRight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x73))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogDownLeftToStand(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogDownRightToStand(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogDownLeftToSitLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogDownRightToSitRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogDownLeftToDown(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogDownRightToDown(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogDownLeftToLieLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize, 0x62))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogDownRightToLieRight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x62))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogDownLeftToSleepLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogDownRightToSleepRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogLieLeftToStand(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogLieRightToStand(struct DogObject *dog) {
    s32 bodySize;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogLieLeftToSit(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogLieRightToSit(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_A);
}

void UpdateDogLieLeftToSitLeft(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogLieRightToSitRight(struct DogObject *dog) {
    BOOL handled;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogLieLeftToDown(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x73))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogLieRightToDown(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(bodySize, 0x73))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_A);
}

void UpdateDogLieLeftToDownLeft(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL handled;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x62))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogLieRightToDownRight(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize, 0x62))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogLieLeftToLieRight(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0x6a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x22));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogLieRightToLieLeft(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0x6a, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x22));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogLieLeftToSleepLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogLieRightToSleepRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogLieLeftToSleepLeftB(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x14, MUL_FIXED12_ROUNDED_S64(bodySize, -0x14))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x41, MUL_FIXED12_ROUNDED_S64(bodySize2, 0xb));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_B);
}

void UpdateDogLieRightToSleepRightB(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityUpToFrame(dog, 0x14, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x14))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x41, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0xb));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_B);
}

void UpdateDogLieLeftToBellyUpLeft(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_A);
}

void UpdateDogLieRightToBellyUpRight(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_A);
}

void UpdateDogSleepLeftToDownLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogSleepRightToDownRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogSleepLeftToLieLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogSleepRightToLieRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogSleepLeftBToDownLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogSleepRightBToDownRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogSleepLeftBToSleepLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_LEFT_A);
}

void UpdateDogSleepRightBToSleepRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SLEEP_RIGHT_A);
}

void UpdateDogBellyUpLeftToStand(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogBellyUpRightToStand(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogBellyUpLeftToLieLeft(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_LEFT_A);
}

void UpdateDogBellyUpRightToLieRight(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_RIGHT_A);
}

void UpdateDogStandToBellyUpLeftF(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d))) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_F);
}

void UpdateDogStandToBellyUpRightF(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (!AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d))) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_F);
}

void UpdateDogLieLeftToBellyUpLeftF(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_F);
}

void UpdateDogLieRightToBellyUpRightF(struct DogObject *dog) {
    s32 bodySize;
    BOOL eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_F);
}

void UpdateDogSitLeftToSitLeftC(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_C);
}

void UpdateDogSitRightToSitRightC(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_C);
}

void UpdateDogSitLeftToSitLeftD(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_D);
}

void UpdateDogSitRightToSitRightD(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_D);
}

void UpdateDogSitLeftCToSitLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimNearEnd(dog, 4)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogSitRightCToSitRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimNearEnd(dog, 4)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogSitLeftDToSitLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimNearEnd(dog, 5)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogSitRightDToSitRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimNearEnd(dog, 5)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogDownLeftToDownLeftF(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_F);
}

void UpdateDogDownRightToDownRightF(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_F);
}

void UpdateDogDownLeftFToDownLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogDownRightFToDownRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogStandToWaitLeftD(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_LEFT_D);
}

void UpdateDogStandToWaitRightD(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_RIGHT_D);
}

void UpdateDogWaitLeftDToStand(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogWaitRightDToStand(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WAIT_A);
}

void UpdateDogSitLeftToSitLeftE(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_E);
}

void UpdateDogSitRightToSitRightE(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_E);
}

void UpdateDogSitLeftEToSitLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_LEFT_B);
}

void UpdateDogSitRightEToSitRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_SIT_RIGHT_B);
}

void UpdateDogDownLeftToDownLeftE(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_E);
}

void UpdateDogDownRightToDownRightE(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_E);
}

void UpdateDogDownLeftEToDownLeft(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_LEFT_A);
}

void UpdateDogDownRightEToDownRight(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_DOWN_RIGHT_A);
}

void UpdateDogBellyUpLeftToBellyUpLeftE(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_LEFT_E);
}

void UpdateDogBellyUpRightToBellyUpRightE(struct DogObject *dog) {
    BOOL eventTaken;

    if (IsDogStayFrontAction(dog)) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BELLY_UP_RIGHT_E);
}

void UpdateDogSubPose(struct DogObject *dog, s32 subPose) {
    BOOL eventTaken;
    BOOL handled;

    eventTaken = TryDogHeldItemEvent_inline(dog);
    handled = eventTaken                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) ? TRUE
                                                       : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled) {
        return;
    }
    if (dog->mStateFrames > 0x64 && TryStartDogTargetState(dog, TRUE)) {
        SetDogState(dog, (s16) (subPose + 0x4c));
        return;
    }
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x64) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    SetDogState(dog, (s16) (subPose + 0x4c));
}

void UpdateDogSubPoseCondition3(struct DogObject *dog, s32 subPose) {
    BOOL eventTaken;
    BOOL handled;

    eventTaken = TryDogHeldItemEvent_inline(dog);
    handled = eventTaken                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) ? TRUE
                                                       : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled) {
        return;
    }
    if (dog->mStateFrames > 0x64 && TryStartDogTargetState(dog, TRUE)) {
        SetDogState(dog, (s16) (subPose + 0x4c));
        return;
    }
    if (subPose == 0) {
        if (PickRandomBelow_inline(0x96) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    if (dog->mStateFrames > 0x12c) {
        if (PickRandomBelow_inline(0x64) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    if (subPose == 0 && dog->mStateFrames > 0x96) {
        SetDogState(dog, (s16) (subPose + 0x4c));
        return;
    }
    if (dog->mStateFrames <= 0x3e8) {
        return;
    }
    SetDogState(dog, (s16) (subPose + 0x4c));
}

void UpdateDogSubPoseCondition4(struct DogObject *dog, s32 subPose) {
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    BOOL eventTaken;
    BOOL handled;
    s32 statShortfall;
    s32 waitedFrames;

    dog->mCounters.mCondition4Frames++;
    heldItem = GetDogHeldItem(dog);
    if (heldItem != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != DOG_CONDITION_SLEEPY && kindOnState4 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != DOG_CONDITION_SLEEPY && kindOnState7 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        eventTaken = TryProcessDogPendingEvent(dog);
    } else {
        eventTaken = FALSE;
    }
    handled = eventTaken                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) ? TRUE
                                                       : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled) {
        dog->mCounters.mCondition4Frames = 0;
        return;
    }
    if (dog->mStateFrames > 0x12c) {
        if (PickRandomBelow_inline(0x64) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    statShortfall = 0x2710 - GetDogStat(dog, DOG_STAT_STAMINA);
    waitedFrames = dog->mCounters.mCondition4Frames;
    if (waitedFrames <= statShortfall >> 2) {
        return;
    }
    dog->mCounters.mCondition4Frames = 0;
    SetDogStat(dog, DOG_STAT_STAMINA, DOG_STAT_MAX);
    SetDogState(dog, (s16) (subPose + 0x4c));
}

void UpdateDogSubPoseCondition5(struct DogObject *dog, s32 subPose) {
    BOOL eventTaken;
    BOOL handled;

    dog->mCounters.mCondition5Frames++;
    eventTaken = TryDogHeldItemEvent_inline(dog);
    handled = eventTaken                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) ? TRUE
                                                       : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled) {
        if (IsDogSleepTime(dog) && (dog->mSleepEventCount = dog->mSleepEventCount + 1) >= 2) {
            ShiftDogBedtime12Hours(dog);
            dog->mSleepEventCount = 0;
        }
        AddDogStat(dog, DOG_STAT_SLEEPINESS, 0xfffff448);
        dog->mCounters.mAfterCondition5Timer = 0xa;
        dog->mCounters.mCondition5Frames = 0;
    } else if (dog->mCounters.mCondition5Frames > 0x8ca0) {
        dog->mCounters.mAfterCondition5Timer = 0x3c;
        dog->mCounters.mCondition5Frames = 0;
        SetDogState(dog, (s16) (subPose + 0x4c));
    } else if (dog->mStateFrames > 0x12c && PickRandomBelow_inline(0x64) == 0) {
        PickDogSubPoseConditionState(dog, (s16) subPose);
    }
}

void SetDogSubPoseTwistAngle(struct DogObject *dog, s32 subPose) {
    s32 lookMode;

    lookMode = dog->mLookMode;
    if (lookMode == DOG_LOOK_AHEAD) {
        return;
    }
    if (lookMode == DOG_LOOK_AHEAD_SLOW) {
        return;
    }
    if (lookMode == DOG_LOOK_AHEAD_FAST) {
        return;
    }
    if (lookMode == 0x18) {
        return;
    }
    switch (subPose) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xd:
        case 0xe:
            break;
        case 7:
        case 9:
        case 0xb:
            dog->mHeadTwistAngle = 0xe000;
            break;
        case 8:
        case 0xa:
        case 0xc:
            dog->mHeadTwistAngle = 0x2000;
            break;
    }
}

void UpdateDogWaitA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0);
}

void UpdateDogSitA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 1);
}

void UpdateDogSitLeftB(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 2);
}

void UpdateDogSitRightB(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 3);
}

void UpdateDogDownA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 4);
}

void UpdateDogDownLeftA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 5);
}

void UpdateDogDownRightA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 6);
}

void UpdateDogLieLeftA(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != DOG_LOOK_AHEAD && lookMode != DOG_LOOK_AHEAD_SLOW && lookMode != DOG_LOOK_AHEAD_FAST &&
        lookMode != 0x18) {
        dog->mHeadTwistAngle = 0xe000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 7);
}

void UpdateDogLieRightA(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != DOG_LOOK_AHEAD && lookMode != DOG_LOOK_AHEAD_SLOW && lookMode != DOG_LOOK_AHEAD_FAST &&
        lookMode != 0x18) {
        dog->mHeadTwistAngle = 0x2000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 8);
}

void UpdateDogSleepLeftA(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != DOG_LOOK_AHEAD && lookMode != DOG_LOOK_AHEAD_SLOW && lookMode != DOG_LOOK_AHEAD_FAST &&
        lookMode != 0x18) {
        dog->mHeadTwistAngle = 0xe000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 9);
}

void UpdateDogSleepRightA(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != DOG_LOOK_AHEAD && lookMode != DOG_LOOK_AHEAD_SLOW && lookMode != DOG_LOOK_AHEAD_FAST &&
        lookMode != 0x18) {
        dog->mHeadTwistAngle = 0x2000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xa);
}

void UpdateDogSleepLeftB(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != DOG_LOOK_AHEAD && lookMode != DOG_LOOK_AHEAD_SLOW && lookMode != DOG_LOOK_AHEAD_FAST &&
        lookMode != 0x18) {
        dog->mHeadTwistAngle = 0xe000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xb);
}

void UpdateDogSleepRightB(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != DOG_LOOK_AHEAD && lookMode != DOG_LOOK_AHEAD_SLOW && lookMode != DOG_LOOK_AHEAD_FAST &&
        lookMode != 0x18) {
        dog->mHeadTwistAngle = 0x2000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xc);
}

void UpdateDogBellyUpLeftA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xd);
}

void UpdateDogBellyUpRightA(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xe);
}

void UpdateDogDownB(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 4);
}

void UpdateDogDownLeftB(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 5);
}

void UpdateDogDownRightB(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 6);
}

void RewardDogCommandedTrick(struct DogObject *dog, s32 petKind) {
    struct Trick *trickRecord;
    BOOL withEmitters;

    trickRecord = GetDogTrickRecord(dog, dog->mCommandTrickIndex);
    if (trickRecord == NULL) {
        return;
    }
    withEmitters = PickRandomBelow_inline(0xa) == 0;
    StartDogPetEffect(dog, dog->mDogIndex, petKind, dog->mCommandTrickIndex, withEmitters);
    SetDogSavePending(dog);
    if (dog->mCommandTrickIndex == 0) {
        AddDogDriftStat(dog, 1, -0xa);
        AddDogDriftStat(dog, 2, 0xa);
    }
    trickRecord->mCount += 0x32;
    dog->mIsTrickCommanded = FALSE;
    dog->mCommandTrickIndex = -1;
    dog->mCounters.mCommandTimer = 0;
}

struct FieldControl *gDogFieldControl = NULL;
struct DogManager *gDogManager = NULL;
struct DogCameraTurnFuncs gDogCameraTurnFuncs = {NopDogCameraTurn,         TurnDogToCamera,
                                                 TurnDogRightOfCamera,     TurnDogLeftOfCamera,
                                                 TurnDogWideRightOfCamera, TurnDogWideLeftOfCamera};
void (*gDogSubPoseUpdateFuncs[6])() = {UpdateDogSubPose,           UpdateDogSubPose,
                                       UpdateDogSubPose,           UpdateDogSubPoseCondition3,
                                       UpdateDogSubPoseCondition4, UpdateDogSubPoseCondition5};
struct MapToolData *gMapToolData = NULL;

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin

void PoseDogChestJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 lookMode;
    s32 posZ;
    s32 posY;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    s32 turnStep;
    s32 frontDot;
    s32 frontMin;
    Vec3 *frontPtr;
    s32 frontDot4;
    s32 frontMin4;
    Vec3 *frontPtr4;
    s32 sideDot5;
    s32 sideMin5;
    Vec3 *sidePtr5;
    s32 frontDot5;
    s32 frontMin5;
    Vec3 *frontPtr5;
    s32 sideDot6;
    s32 sideMin6;
    Vec3 *sidePtr6;
    s32 frontDot6;
    s32 frontMin6;
    Vec3 *frontPtr6;
    Vec3 *sidePtr1;
    Vec3 *sidePtr2;
    s32 lookBlend;
    s32 savedZ;
    s32 savedY;
    s32 aimZ;
    s32 aimY;
    s32 aimSideZ;
    s32 aimSideY;
    s32 worldZ;
    s32 worldY;
    s32 turnStep2;
    s32 xRowY1;
    s32 xRowZ1;
    s32 zRowX;
    s32 zRowY;
    s32 zRowZ;
    s32 xRowY2;
    s32 xRowZ2;
    s32 zRowX2;
    s32 zRowY2;
    s32 zRowZ2;
    s32 xRowY;
    s32 xRowZ;
    s32 yRowX;
    s32 yRowY;
    s32 yRowZ;
    MtxFx43 savedMtx;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 toTarget;

    dog = (struct DogObject *) gCurrentModelObject;
    MI_Copy48B(jointMtx, &savedMtx);
    lookMode = dog->mLookMode;
    switch (lookMode) {
        case DOG_LOOK_AHEAD:
        case DOG_LOOK_AHEAD_SLOW:
        case DOG_LOOK_TWIST:
        case 0xb:
        case DOG_LOOK_TWIST_FAST:
        case DOG_LOOK_TWIST_SLOW:
        case DOG_LOOK_TWIST_EASE_IN:
        case DOG_LOOK_TWIST_SLOWEST:
        case DOG_LOOK_AHEAD_FAST:
        case 0x18:
            break;
        default:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            dog->mChestPos.x = jointMtx->mRows[3].x;
            dog->mChestPos.y = posY;
            dog->mChestPos.z = posZ;
            xAxisZ = jointMtx->mRows[0].z;
            xAxisY = jointMtx->mRows[0].y;
            xAxis.x = jointMtx->mRows[0].x;
            xAxis.y = xAxisY;
            xAxis.z = xAxisZ;
            yAxisZ = jointMtx->mRows[1].z;
            yAxisY = jointMtx->mRows[1].y;
            yAxis.x = jointMtx->mRows[1].x;
            yAxis.y = yAxisY;
            yAxis.z = yAxisZ;
            VEC_Subtract(&dog->mChestLookPos, &dog->mChestPos, &toTarget);
            xAxisPtr = &xAxis;
            AddScaledVec3(0x400, &toTarget, xAxisPtr, xAxisPtr);
            turnStep = dog->mLookTurnState;
            switch (turnStep) {
                case DOG_LOOK_TURN_FRONT:
                    frontDot = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin = GetDogScale(dog);
                    if (frontDot < frontMin) {
                        frontPtr = &xAxis;
                        AddScaledVec3(frontMin - frontDot, &dog->mFrontAxis, frontPtr, frontPtr);
                    }
                    break;
                case DOG_LOOK_TURN_THROUGH_FRONT:
                    frontDot4 = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin4 = GetDogScale(dog) << 2;
                    if (frontDot4 < frontMin4) {
                        frontPtr4 = &xAxis;
                        AddScaledVec3(frontMin4 - frontDot4, &dog->mFrontAxis, frontPtr4, frontPtr4);
                    }
                    break;
                case DOG_LOOK_TURN_LEAVE_PLUS:
                    sideDot5 = VEC_DotProduct(&dog->mSideAxis, &xAxis);
                    sideMin5 = GetDogScale(dog);
                    if (sideDot5 < sideMin5) {
                        sidePtr5 = &xAxis;
                        AddScaledVec3(sideMin5 - sideDot5, &dog->mSideAxis, sidePtr5, sidePtr5);
                    }
                    frontDot5 = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin5 = GetDogScale(dog) << 2;
                    if (frontDot5 < frontMin5) {
                        frontPtr5 = &xAxis;
                        AddScaledVec3(frontMin5 - frontDot5, &dog->mFrontAxis, frontPtr5, frontPtr5);
                    }
                    break;
                case DOG_LOOK_TURN_LEAVE_MINUS:
                    sideDot6 = VEC_DotProduct(&dog->mSideAxis, &xAxis);
                    sideMin6 = GetDogScale(dog);
                    if (sideDot6 > -sideMin6) {
                        sidePtr6 = &xAxis;
                        AddScaledVec3(-(sideDot6 + sideMin6), &dog->mSideAxis, sidePtr6, sidePtr6);
                    }
                    frontDot6 = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin6 = GetDogScale(dog) << 2;
                    if (frontDot6 < frontMin6) {
                        frontPtr6 = &xAxis;
                        AddScaledVec3(frontMin6 - frontDot6, &dog->mFrontAxis, frontPtr6, frontPtr6);
                    }
                    break;
                case DOG_LOOK_TURN_PLUS_SIDE:
                    if (IsDotPositive(&dog->mSideAxis, &xAxis)) {
                        sidePtr1 = &xAxis;
                        AddScaledVec3(GetDogScale(dog) << 3, &dog->mSideAxis, sidePtr1, sidePtr1);
                    }
                    break;
                case DOG_LOOK_TURN_MINUS_SIDE:
                    if (!IsDotPositive(&dog->mSideAxis, &xAxis)) {
                        sidePtr2 = &xAxis;
                        AddScaledVec3(-(GetDogScale(dog) << 3), &dog->mSideAxis, sidePtr2, sidePtr2);
                    }
                    break;
            }
            TryNormalizeVec3(&xAxis);
            VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
            TryNormalizeVec3(&zAxis);
            VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
            jointMtx->mRows[0].x = xAxis.x;
            jointMtx->mRows[0].y = xAxis.y;
            jointMtx->mRows[0].z = xAxis.z;
            jointMtx->mRows[1].x = yAxis.x;
            jointMtx->mRows[1].y = yAxis.y;
            jointMtx->mRows[1].z = yAxis.z;
            jointMtx->mRows[2].x = zAxis.x;
            jointMtx->mRows[2].y = zAxis.y;
            jointMtx->mRows[2].z = zAxis.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    lookBlend = dog->mLookBlend;
    BlendThreeRotations(&dog->mChestJointMtx, jointMtx, &savedMtx, jointMtx, MUL_FIXED12_ROUNDED(lookBlend, 0x334),
                        MUL_FIXED12_ROUNDED(lookBlend, 0xccc));
    savedZ = savedMtx.mRows[3].z;
    savedY = savedMtx.mRows[3].y;
    jointMtx->mRows[3].x = savedMtx.mRows[3].x;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mChestJointMtx);
    {
        Vec3 pointOffset = {-100, -600, 0};
        MtxFx43 worldMtx;
        Vec3 xRow;
        Vec3 yRow;
        Vec3 xRow1;
        Vec3 zRow1;
        Vec3 xRow2;
        Vec3 zRow2;

        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        aimZ = -worldMtx.mRows[1].z;
        aimY = -worldMtx.mRows[1].y;
        dog->mAimLimitAxis.x = -worldMtx.mRows[1].x;
        dog->mAimLimitAxis.y = aimY;
        dog->mAimLimitAxis.z = aimZ;
        aimSideZ = -worldMtx.mRows[2].z;
        aimSideY = -worldMtx.mRows[2].y;
        dog->mAimSideAxis.x = -worldMtx.mRows[2].x;
        dog->mAimSideAxis.y = aimSideY;
        dog->mAimSideAxis.z = aimSideZ;
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mChestPos.x = worldMtx.mRows[3].x;
        dog->mChestPos.y = worldY;
        dog->mChestPos.z = worldZ;
        TransformPoint(&pointOffset, &worldMtx, &dog->mChestOffsetPos);
        turnStep2 = dog->mLookTurnState;
        switch (turnStep2) {
            case DOG_LOOK_TURN_FRONT:
            case DOG_LOOK_TURN_THROUGH_FRONT:
            case DOG_LOOK_TURN_LEAVE_PLUS:
            case DOG_LOOK_TURN_LEAVE_MINUS:
                xRowY = worldMtx.mRows[0].y;
                xRowZ = worldMtx.mRows[0].z;
                yRowX = worldMtx.mRows[1].x;
                yRowY = worldMtx.mRows[1].y;
                yRowZ = worldMtx.mRows[1].z;
                xRow.x = worldMtx.mRows[0].x;
                xRow.y = xRowY;
                xRow.z = xRowZ;
                yRow.x = yRowX;
                yRow.y = yRowY;
                yRow.z = yRowZ;
                AddScaledVec3(0xfffff7fe, &yRow, &xRow, &dog->mLookLimitAxis);
                break;
            case DOG_LOOK_TURN_PLUS_SIDE:
                xRowY1 = worldMtx.mRows[0].y;
                xRowZ1 = worldMtx.mRows[0].z;
                zRowX = worldMtx.mRows[2].x;
                zRowY = worldMtx.mRows[2].y;
                zRowZ = worldMtx.mRows[2].z;
                xRow1.x = worldMtx.mRows[0].x;
                xRow1.y = xRowY1;
                xRow1.z = xRowZ1;
                zRow1.x = zRowX;
                zRow1.y = zRowY;
                zRow1.z = zRowZ;
                AddScaledVec3(0xffffdff8, &zRow1, &xRow1, &dog->mLookTurnLimitAxis);
                return;
            case DOG_LOOK_TURN_MINUS_SIDE:
                xRowY2 = worldMtx.mRows[0].y;
                xRowZ2 = worldMtx.mRows[0].z;
                zRowX2 = worldMtx.mRows[2].x;
                zRowY2 = worldMtx.mRows[2].y;
                zRowZ2 = worldMtx.mRows[2].z;
                xRow2.x = worldMtx.mRows[0].x;
                xRow2.y = xRowY2;
                xRow2.z = xRowZ2;
                zRow2.x = zRowX2;
                zRow2.y = zRowY2;
                zRow2.z = zRowZ2;
                AddScaledVec3(0x2008, &zRow2, &xRow2, &dog->mLookTurnLimitAxis);
                return;
            case 3:
            default:
                return;
        }
    }
}

void PoseDogNeckJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 lookMode;
    s32 posZ;
    s32 posY;
    s32 yAxisZ;
    s32 yAxisY;
    s32 turnStep;
    s32 frontDot;
    s32 frontMin;
    Vec3 *frontPtr;
    s32 frontDot4;
    s32 frontMin4;
    Vec3 *frontPtr4;
    s32 sideDot5;
    s32 sideMin5;
    Vec3 *sidePtr5;
    s32 frontDot5;
    s32 frontMin5;
    Vec3 *frontPtr5;
    s32 sideDot6;
    s32 sideMin6;
    Vec3 *sidePtr6;
    s32 frontDot6;
    s32 frontMin6;
    Vec3 *frontPtr6;
    Vec3 *sidePtr1;
    Vec3 *sidePtr2;
    s32 lookBlend;
    s32 savedZ;
    s32 savedY;
    s32 worldZ;
    s32 worldY;
    s32 axisZ;
    s32 axisY;
    MtxFx43 savedMtx;
    Vec3 toTarget;
    Vec3 yAxis;
    Vec3 zAxis;
    MtxFx43 worldMtx;

    dog = (struct DogObject *) gCurrentModelObject;
    MI_Copy48B(jointMtx, &savedMtx);
    lookMode = dog->mLookMode;
    switch (lookMode) {
        case DOG_LOOK_AHEAD:
        case DOG_LOOK_AHEAD_SLOW:
        case DOG_LOOK_TWIST:
        case 0xb:
        case DOG_LOOK_TWIST_FAST:
        case DOG_LOOK_TWIST_SLOW:
        case DOG_LOOK_TWIST_EASE_IN:
        case DOG_LOOK_TWIST_SLOWEST:
        case DOG_LOOK_AHEAD_FAST:
        case 0x18:
            break;
        default:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            dog->mNeckPos.x = jointMtx->mRows[3].x;
            dog->mNeckPos.y = posY;
            dog->mNeckPos.z = posZ;
            yAxisZ = jointMtx->mRows[1].z;
            yAxisY = jointMtx->mRows[1].y;
            yAxis.x = jointMtx->mRows[1].x;
            yAxis.y = yAxisY;
            yAxis.z = yAxisZ;
            VEC_Subtract(&dog->mNeckLookPos, &dog->mNeckPos, &toTarget);
            turnStep = dog->mLookTurnState;
            switch (turnStep) {
                case DOG_LOOK_TURN_FRONT:
                    frontDot = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin = GetDogScale(dog);
                    if (frontDot < frontMin) {
                        frontPtr = &toTarget;
                        AddScaledVec3(frontMin - frontDot, &dog->mFrontAxis, frontPtr, frontPtr);
                    }
                    break;
                case DOG_LOOK_TURN_THROUGH_FRONT:
                    frontDot4 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin4 = GetDogScale(dog) << 2;
                    if (frontDot4 < frontMin4) {
                        frontPtr4 = &toTarget;
                        AddScaledVec3(frontMin4 - frontDot4, &dog->mFrontAxis, frontPtr4, frontPtr4);
                    }
                    break;
                case DOG_LOOK_TURN_LEAVE_PLUS:
                    sideDot5 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin5 = GetDogScale(dog);
                    if (sideDot5 < sideMin5) {
                        sidePtr5 = &toTarget;
                        AddScaledVec3(sideMin5 - sideDot5, &dog->mSideAxis, sidePtr5, sidePtr5);
                    }
                    frontDot5 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin5 = GetDogScale(dog) << 2;
                    if (frontDot5 < frontMin5) {
                        frontPtr5 = &toTarget;
                        AddScaledVec3(frontMin5 - frontDot5, &dog->mFrontAxis, frontPtr5, frontPtr5);
                    }
                    break;
                case DOG_LOOK_TURN_LEAVE_MINUS:
                    sideDot6 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin6 = GetDogScale(dog);
                    if (sideDot6 > -sideMin6) {
                        sidePtr6 = &toTarget;
                        AddScaledVec3(-(sideDot6 + sideMin6), &dog->mSideAxis, sidePtr6, sidePtr6);
                    }
                    frontDot6 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin6 = GetDogScale(dog) << 2;
                    if (frontDot6 < frontMin6) {
                        frontPtr6 = &toTarget;
                        AddScaledVec3(frontMin6 - frontDot6, &dog->mFrontAxis, frontPtr6, frontPtr6);
                    }
                    break;
                case DOG_LOOK_TURN_PLUS_SIDE:
                    if (IsDotPositive(&dog->mSideAxis, &toTarget)) {
                        sidePtr1 = &toTarget;
                        AddScaledVec3(GetDogScale(dog) << 3, &dog->mSideAxis, sidePtr1, sidePtr1);
                    }
                    break;
                case DOG_LOOK_TURN_MINUS_SIDE:
                    if (!IsDotPositive(&dog->mSideAxis, &toTarget)) {
                        sidePtr2 = &toTarget;
                        AddScaledVec3(-(GetDogScale(dog) << 3), &dog->mSideAxis, sidePtr2, sidePtr2);
                    }
                    break;
            }
            TryNormalizeVec3(&toTarget);
            VEC_CrossProduct(&toTarget, &yAxis, &zAxis);
            TryNormalizeVec3(&zAxis);
            VEC_CrossProduct(&zAxis, &toTarget, &yAxis);
            jointMtx->mRows[0].x = toTarget.x;
            jointMtx->mRows[0].y = toTarget.y;
            jointMtx->mRows[0].z = toTarget.z;
            jointMtx->mRows[1].x = yAxis.x;
            jointMtx->mRows[1].y = yAxis.y;
            jointMtx->mRows[1].z = yAxis.z;
            jointMtx->mRows[2].x = zAxis.x;
            jointMtx->mRows[2].y = zAxis.y;
            jointMtx->mRows[2].z = zAxis.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    lookBlend = dog->mLookBlend;
    BlendThreeRotations(&dog->mNeckJointMtx, jointMtx, &savedMtx, jointMtx, MUL_FIXED12_ROUNDED(lookBlend, 0x802),
                        MUL_FIXED12_ROUNDED(lookBlend, 0x7fe));
    savedZ = savedMtx.mRows[3].z;
    savedY = savedMtx.mRows[3].y;
    jointMtx->mRows[3].x = savedMtx.mRows[3].x;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mNeckJointMtx);
    if (dog->mLookTurnState == DOG_LOOK_TURN_FRONT) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mNeckPos.x = worldMtx.mRows[3].x;
        dog->mNeckPos.y = worldY;
        dog->mNeckPos.z = worldZ;
        axisZ = worldMtx.mRows[0].z;
        axisY = worldMtx.mRows[0].y;
        dog->mLookRestLimitAxis.x = worldMtx.mRows[0].x;
        dog->mLookRestLimitAxis.y = axisY;
        dog->mLookRestLimitAxis.z = axisZ;
    } else {
        TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mNeckPos);
    }
}

void PoseDogHeadJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 savedX;
    s32 lookMode;
    s32 savedY;
    s32 savedZ;
    s32 posZ;
    s32 posY;
    s32 turnStep;
    s32 frontDot;
    s32 frontMin;
    s32 limitDot2;
    s32 limitMin2;
    s32 limitDot;
    s32 limitMin;
    s32 frontDot4;
    s32 frontMin4;
    s32 limitDot4;
    s32 limitMin4;
    s32 sideDot5;
    s32 sideMin5;
    s32 frontDot5;
    s32 frontMin5;
    s32 limitDot5;
    s32 limitMin5;
    s32 sideDot6;
    s32 sideMin6;
    s32 frontDot6;
    s32 frontMin6;
    s32 limitDot6;
    s32 limitMin6;
    s32 limitDot3;
    s32 limitMin3;
    s32 xAxisZ;
    s32 xAxisY;
    s32 angleIndex;
    s32 lookBlend;
    s32 worldZ;
    s32 worldY;
    Vec3 toTarget;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 twistAxis;
    MtxFx33 twistRot;
    MtxFx43 worldMtx;
    Vec3 breedOffset;

    dog = (struct DogObject *) gCurrentModelObject;
    savedZ = jointMtx->mRows[3].z;
    lookMode = dog->mLookMode;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    switch (lookMode) {
        case DOG_LOOK_AHEAD:
        case DOG_LOOK_AHEAD_SLOW:
        case DOG_LOOK_NO_TWIST:
        case 0xf:
        case DOG_LOOK_NO_TWIST_FAST:
        case DOG_LOOK_NO_TWIST_SLOW:
        case DOG_LOOK_AHEAD_FAST:
        case 0x18:
            break;
        default:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            dog->mHeadPos.x = jointMtx->mRows[3].x;
            dog->mHeadPos.y = posY;
            dog->mHeadPos.z = posZ;
            VEC_Subtract(&dog->mLookTargetPos, &dog->mHeadPos, &toTarget);
            turnStep = dog->mLookTurnState;
            switch (turnStep) {
                case DOG_LOOK_TURN_FRONT:
                    frontDot = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin = GetDogScale(dog);
                    if (frontDot < frontMin) {
                        AddScaledVec3(frontMin - frontDot, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot2 = VEC_DotProduct(&dog->mLookRestLimitAxis, &toTarget);
                    limitMin2 = GetDogScale(dog) >> 4;
                    if (limitDot2 < limitMin2) {
                        AddScaledVec3(limitMin2 - limitDot2, &dog->mLookRestLimitAxis, &toTarget, &toTarget);
                    }
                    limitDot = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin = GetDogScale(dog);
                    if (limitDot < limitMin) {
                        AddScaledVec3(limitMin - limitDot, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case DOG_LOOK_TURN_THROUGH_FRONT:
                    frontDot4 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin4 = GetDogScale(dog) << 2;
                    if (frontDot4 < frontMin4) {
                        AddScaledVec3(frontMin4 - frontDot4, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot4 = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin4 = GetDogScale(dog) << 2;
                    if (limitDot4 < limitMin4) {
                        AddScaledVec3(limitMin4 - limitDot4, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case DOG_LOOK_TURN_LEAVE_PLUS:
                    sideDot5 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin5 = GetDogScale(dog);
                    if (sideDot5 < sideMin5) {
                        AddScaledVec3(sideMin5 - sideDot5, &dog->mSideAxis, &toTarget, &toTarget);
                    }
                    frontDot5 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin5 = GetDogScale(dog) << 2;
                    if (frontDot5 < frontMin5) {
                        AddScaledVec3(frontMin5 - frontDot5, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot5 = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin5 = GetDogScale(dog) << 2;
                    if (limitDot5 < limitMin5) {
                        AddScaledVec3(limitMin5 - limitDot5, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case DOG_LOOK_TURN_LEAVE_MINUS:
                    sideDot6 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin6 = GetDogScale(dog);
                    if (sideDot6 > -sideMin6) {
                        AddScaledVec3(-(sideDot6 + sideMin6), &dog->mSideAxis, &toTarget, &toTarget);
                    }
                    frontDot6 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin6 = GetDogScale(dog) << 2;
                    if (frontDot6 < frontMin6) {
                        AddScaledVec3(frontMin6 - frontDot6, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot6 = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin6 = GetDogScale(dog) << 2;
                    if (limitDot6 < limitMin6) {
                        AddScaledVec3(limitMin6 - limitDot6, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case DOG_LOOK_TURN_PLUS_SIDE:
                case DOG_LOOK_TURN_MINUS_SIDE:
                    limitDot3 = VEC_DotProduct(&dog->mLookTurnLimitAxis, &toTarget);
                    limitMin3 =
                        dog->mLookMode == DOG_LOOK_AT_POINT_WIDE_TURN ? GetDogScale(dog) : GetDogScale(dog) * 0x14;
                    if (limitDot3 < limitMin3) {
                        AddScaledVec3(limitMin3 - limitDot3, &dog->mLookTurnLimitAxis, &toTarget, &toTarget);
                    }
                    break;
            }
            TryNormalizeVec3(&toTarget);
            VEC_Add(&dog->mUpAxis, &toTarget, &yAxis);
            VEC_CrossProduct(&toTarget, &yAxis, &zAxis);
            TryNormalizeVec3(&zAxis);
            VEC_CrossProduct(&zAxis, &toTarget, &yAxis);
            jointMtx->mAxes.mRows[0].x = toTarget.x;
            jointMtx->mAxes.mRows[0].y = toTarget.y;
            jointMtx->mAxes.mRows[0].z = toTarget.z;
            jointMtx->mAxes.mRows[1].x = yAxis.x;
            jointMtx->mAxes.mRows[1].y = yAxis.y;
            jointMtx->mAxes.mRows[1].z = yAxis.z;
            jointMtx->mAxes.mRows[2].x = zAxis.x;
            jointMtx->mAxes.mRows[2].y = zAxis.y;
            jointMtx->mAxes.mRows[2].z = zAxis.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    if (dog->mHeadTwistAngle != 0) {
        xAxisZ = jointMtx->mAxes.mRows[0].z;
        xAxisY = jointMtx->mAxes.mRows[0].y;
        twistAxis.x = jointMtx->mAxes.mRows[0].x;
        twistAxis.z = xAxisZ;
        twistAxis.y = xAxisY;
        angleIndex = dog->mHeadTwistAngle >> 4 << 1;
        MTX_RotAxis33(&twistRot, &twistAxis, FX_SinCosTable_[angleIndex], FX_SinCosTable_[angleIndex + 1]);
        MTX_Concat33(&jointMtx->mAxes, &twistRot, &jointMtx->mAxes);
    }
    lookBlend = dog->mTwistBlend;
    if (lookBlend < 0x1000) {
        BlendRotation(&dog->mHeadJointMtx, jointMtx, jointMtx, lookBlend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mHeadJointMtx);
    {
        Vec3 pointOffset1 = {0x1194, -500, 0};
        Vec3 pointOffset2 = {0, 1000, 0};

        breedOffset = gDogBreedParams[dog->mSaveData->mBreed].mMouthOffset;
        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mHeadPos.x = worldMtx.mRows[3].x;
        dog->mHeadPos.y = worldY;
        dog->mHeadPos.z = worldZ;
        TransformPoint(&breedOffset, &worldMtx, &dog->mMouthPos);
        TransformPoint(&pointOffset1, &worldMtx, &dog->mHeadFrontPos);
        TransformPoint(&pointOffset2, &worldMtx, &dog->mHeadTopPos);
    }
}

void PoseDogEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s32 dragMode;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 posZ;
    s32 posY;
    s32 zAxisZ;
    s32 zAxisY;
    s32 pos2Z;
    s32 pos2Y;
    s32 zAxis2Z;
    s32 zAxis2Y;
    s32 pos3Z;
    s32 pos3Y;
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxis3Z;
    s32 zAxis3Y;
    s32 boneLength;
    s32 blend;
    s32 breed;
    s32 dragLayout;
    s32 offsetLength;
    Vec3 dirToPoint;
    Vec3 yAxis1;
    Vec3 zAxis1;
    Vec3 jointPos;
    Vec3 dirFromPoint;
    Vec3 yAxis2;
    Vec3 zAxis2;
    Vec3 jointPos2;
    Vec3 boneDir;
    Vec3 yAxis3;
    Vec3 zAxis3;
    Vec3 jointPos3;
    Vec3 pointOffset;
    MtxFx43 worldMtx;
    Vec3 sideOffset;
    MtxFx43 worldMtx2;

    dog = (struct DogObject *) gCurrentModelObject;
    dragMode = dog->mEarDragModes[side];
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    switch (dragMode) {
        case 1:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            jointPos.x = jointMtx->mRows[3].x;
            jointPos.y = posY;
            jointPos.z = posZ;
            VEC_Subtract(&dog->mEarDragPoints[side], &jointPos, &dirToPoint);
            zAxisZ = jointMtx->mRows[2].z;
            zAxisY = jointMtx->mRows[2].y;
            zAxis1.x = jointMtx->mRows[2].x;
            zAxis1.y = zAxisY;
            zAxis1.z = zAxisZ;
            TryNormalizeVec3(&dirToPoint);
            VEC_CrossProduct(&zAxis1, &dirToPoint, &yAxis1);
            TryNormalizeVec3(&yAxis1);
            VEC_CrossProduct(&dirToPoint, &yAxis1, &zAxis1);
            jointMtx->mRows[0].x = dirToPoint.x;
            jointMtx->mRows[0].y = dirToPoint.y;
            jointMtx->mRows[0].z = dirToPoint.z;
            jointMtx->mRows[1].x = yAxis1.x;
            jointMtx->mRows[1].y = yAxis1.y;
            jointMtx->mRows[1].z = yAxis1.z;
            jointMtx->mRows[2].x = zAxis1.x;
            jointMtx->mRows[2].y = zAxis1.y;
            jointMtx->mRows[2].z = zAxis1.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
        case 2:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            pos2Z = jointMtx->mRows[3].z;
            pos2Y = jointMtx->mRows[3].y;
            jointPos2.x = jointMtx->mRows[3].x;
            jointPos2.y = pos2Y;
            jointPos2.z = pos2Z;
            VEC_Subtract(&jointPos2, &dog->mEarDragPoints[side], &dirFromPoint);
            zAxis2Z = jointMtx->mRows[2].z;
            zAxis2Y = jointMtx->mRows[2].y;
            zAxis2.x = jointMtx->mRows[2].x;
            zAxis2.y = zAxis2Y;
            zAxis2.z = zAxis2Z;
            TryNormalizeVec3(&dirFromPoint);
            VEC_CrossProduct(&zAxis2, &dirFromPoint, &yAxis2);
            TryNormalizeVec3(&yAxis2);
            VEC_CrossProduct(&dirFromPoint, &yAxis2, &zAxis2);
            jointMtx->mRows[0].x = dirFromPoint.x;
            jointMtx->mRows[0].y = dirFromPoint.y;
            jointMtx->mRows[0].z = dirFromPoint.z;
            jointMtx->mRows[1].x = yAxis2.x;
            jointMtx->mRows[1].y = yAxis2.y;
            jointMtx->mRows[1].z = yAxis2.z;
            jointMtx->mRows[2].x = zAxis2.x;
            jointMtx->mRows[2].y = zAxis2.y;
            jointMtx->mRows[2].z = zAxis2.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
        case 3:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            pos3Z = jointMtx->mRows[3].z;
            pos3Y = jointMtx->mRows[3].y;
            jointPos3.x = jointMtx->mRows[3].x;
            jointPos3.y = pos3Y;
            jointPos3.z = pos3Z;
            yAxisZ = jointMtx->mRows[1].z;
            yAxisY = jointMtx->mRows[1].y;
            yAxis3.x = jointMtx->mRows[1].x;
            yAxis3.y = yAxisY;
            yAxis3.z = yAxisZ;
            zAxis3Z = jointMtx->mRows[2].z;
            zAxis3Y = jointMtx->mRows[2].y;
            zAxis3.x = jointMtx->mRows[2].x;
            zAxis3.y = zAxis3Y;
            zAxis3.z = zAxis3Z;
            boneLength =
                MulFixedRounded_inline(gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength, GetDogScale(dog));
            ComputeMiddleJointPos(
                &dog->mEarDragBendPoints[side], jointPos3.x, jointPos3.y, jointPos3.z, dog->mEarDragPoints[side].x,
                dog->mEarDragPoints[side].y, dog->mEarDragPoints[side].z,
                MulFixedRounded_inline(gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength, GetDogScale(dog)),
                boneLength, yAxis3.x, yAxis3.y, yAxis3.z);
            VEC_Subtract(&dog->mEarDragBendPoints[side], &jointPos3, &boneDir);
            TryNormalizeVec3(&boneDir);
            VEC_CrossProduct(&zAxis3, &boneDir, &yAxis3);
            TryNormalizeVec3(&yAxis3);
            VEC_CrossProduct(&boneDir, &yAxis3, &zAxis3);
            jointMtx->mRows[0].x = boneDir.x;
            jointMtx->mRows[0].y = boneDir.y;
            jointMtx->mRows[0].z = boneDir.z;
            jointMtx->mRows[1].x = yAxis3.x;
            jointMtx->mRows[1].y = yAxis3.y;
            jointMtx->mRows[1].z = yAxis3.z;
            jointMtx->mRows[2].x = zAxis3.x;
            jointMtx->mRows[2].y = zAxis3.y;
            jointMtx->mRows[2].z = zAxis3.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    blend = dog->mEarDragBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mEarJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mEarJointMtxs[side]);
    breed = dog->mSaveData->mBreed;
    dragLayout = gDogBreedParams[breed].mEarType;
    switch (dragLayout) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 1:
            pointOffset.x = gDogBreedParams[breed].mEarBoneLength;
            pointOffset.y = 0;
            pointOffset.z = 0;
            ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
            TransformPoint(&pointOffset, &worldMtx, &dog->mTouchPoints[side]);
            return;
    }
    sideOffset.x = -gDogBreedParams[breed].mEarBoneLength;
    offsetLength = gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength;
    sideOffset.z = 0;
    sideOffset.y = offsetLength;
    ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx2);
    TransformPoint(&sideOffset, &worldMtx2, &dog->mTouchPoints[side]);
}

void PoseDogEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 touchOffset;
    MtxFx43 worldMtx;

    dog = (struct DogObject *) gCurrentModelObject;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    if (dog->mEarDragModes[side] == 3) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        VEC_Subtract(&dog->mEarDragPoints[side], &dog->mEarDragBendPoints[side], &boneDir);
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mEarDragBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mEarEndJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mEarEndJointMtxs[side]);
    if (gDogBreedParams[(s32) dog->mSaveData->mBreed].mEarType != 0) {
        return;
    }
    touchOffset.x = gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength;
    touchOffset.y = 0;
    touchOffset.z = 0;
    ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
    TransformPoint(&touchOffset, &worldMtx, &dog->mTouchPoints[side]);
}

void PoseDogLeftEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarJoint(renderState, jointMtx, 0);
}

void PoseDogRightEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarJoint(renderState, jointMtx, 1);
}

void PoseDogLeftEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarEndJoint(renderState, jointMtx, 0);
}

void PoseDogRightEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarEndJoint(renderState, jointMtx, 1);
}

void StoreDogMouthJointMtx(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    MI_Copy48B(jointMtx, &((struct DogObject *) gCurrentModelObject)->mMouthJointMtx);
}

void PoseDogWaistJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 axisZ;
    s32 axisY;
    const s16 *sinCos;
    s32 angleIndex;
    s32 worldZ;
    s32 worldY;
    Vec3 axis;
    MtxFx33 yawRot;

    dog = (struct DogObject *) gCurrentModelObject;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    axisZ = jointMtx->mRows[1].z;
    axisY = jointMtx->mRows[1].y;
    axis.x = jointMtx->mRows[1].x;
    axis.y = axisY;
    axis.z = axisZ;
    sinCos = FX_SinCosTable_;
    angleIndex = (u16) dog->mYawAngle >> 4 << 1;
    MTX_RotAxis33(&yawRot, &axis, sinCos[angleIndex], sinCos[angleIndex + 1]);
    MTX_Concat33(&jointMtx->mAxes, &yawRot, &jointMtx->mAxes);
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mWaistJointMtx);
    {
        Vec3 pointOffset = {0x3e8, -0x3e8, 0};
        MtxFx43 worldMtx;

        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mWaistPos.x = worldMtx.mRows[3].x;
        dog->mWaistPos.y = worldY;
        dog->mWaistPos.z = worldZ;
        TransformPoint(&pointOffset, &worldMtx, &dog->mWaistTailOffsetPos[0]);
    }
}

void StoreDogLeftFootPos(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;

    dog = (struct DogObject *) gCurrentModelObject;
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mFootPos[0]);
}

void StoreDogRightFootPos(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 pointIndex;

    dog = (struct DogObject *) gCurrentModelObject;
    pointIndex = 1;
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mFootPos[pointIndex]);
}

void SwingDogTailJoint(struct DogObject *dog, MtxFx43 *jointMtx, s32 jointIndex) {
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxisZ;
    s32 zAxisY;
    u16 jointAngle;
    s32 swingAngle;
    const s16 *sinCosY;
    const s16 *sinCosZ;
    Vec3 yAxis;
    Vec3 zAxis;
    MtxFx33 swingRot;
    MtxFx33 chainRot;

    yAxisZ = jointMtx->mRows[1].z;
    yAxisY = jointMtx->mRows[1].y;
    yAxis.x = jointMtx->mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    zAxisZ = jointMtx->mRows[2].z;
    zAxisY = jointMtx->mRows[2].y;
    zAxis.x = jointMtx->mRows[2].x;
    zAxis.y = zAxisY;
    zAxis.z = zAxisZ;
    swingAngle = (u16) dog->mSwingAngle;
    jointAngle = dog->mTailAngles[jointIndex];
    if (jointIndex == 0) {
        swingAngle = (u32) (swingAngle << 0x10 >> 1) >> 0x10;
    }
    sinCosY = FX_SinCosTable_;
    MTX_RotAxis33(&swingRot, &yAxis, sinCosY[swingAngle >> 4 << 1], sinCosY[(swingAngle >> 4 << 1) + 1]);
    sinCosZ = FX_SinCosTable_;
    MTX_RotAxis33(&chainRot, &zAxis, sinCosZ[jointAngle >> 4 << 1], sinCosZ[(jointAngle >> 4 << 1) + 1]);
    MTX_Concat33(&jointMtx->mAxes, &chainRot, &jointMtx->mAxes);
    MTX_Concat33(&jointMtx->mAxes, &swingRot, &jointMtx->mAxes);
}

void PoseDogTail1Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 reachMode;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 boneLength;
    s32 posZ;
    s32 posY;
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 jointPos;

    dog = (struct DogObject *) gCurrentModelObject;
    reachMode = dog->mTailMode;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    if (reachMode == 0) {
        SwingDogTailJoint(dog, jointMtx, 0);
    } else {
        boneLength = MUL_FIXED12_ROUNDED_S64(gDogBreedParams[dog->mSaveData->mBreed].mTailBoneLength, GetDogScale(dog));
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        posZ = jointMtx->mRows[3].z;
        posY = jointMtx->mRows[3].y;
        jointPos.x = jointMtx->mRows[3].x;
        jointPos.y = posY;
        jointPos.z = posZ;
        yAxisZ = jointMtx->mRows[1].z;
        yAxisY = jointMtx->mRows[1].y;
        yAxis.x = jointMtx->mRows[1].x;
        yAxis.y = yAxisY;
        yAxis.z = yAxisZ;
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        ComputeMiddleJointPos(&dog->mTailBendPoint, jointPos.x, jointPos.y, jointPos.z, dog->mTailAimPoint.x,
                              dog->mTailAimPoint.y, dog->mTailAimPoint.z, boneLength, boneLength, yAxis.x, yAxis.y,
                              yAxis.z);
        VEC_Subtract(&dog->mTailBendPoint, &jointPos, &boneDir);
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        boneDir.x = MUL_FIXED12_ROUNDED_S64(boneDir.x, 0xcd0);
        boneDir.y = MUL_FIXED12_ROUNDED_S64(boneDir.y, 0xcd0);
        boneDir.z = MUL_FIXED12_ROUNDED_S64(boneDir.z, 0xcd0);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mTailBlend;
    if (blend < 0x1000) {
        BlendRotation(&dog->mTail1JointMtx, jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mTail1JointMtx);
    {
        Vec3 pointOffset = {0x258, -0x320, 0};
        MtxFx43 worldMtx;

        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        TransformPoint(&pointOffset, &worldMtx, &dog->mWaistTailOffsetPos[1]);
    }
    if (GetDogBreedTailKind(dog) == 0) {
        TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mTailTipPos);
    }
    dog->mTailBaseHeight = dog->mModelObject.mModelMtx.mRows[3].y +
                           DOT3_FIXED12(jointMtx->mRows[3].x, dog->mModelObject.mModelMtx.mRows[0].y,
                                        jointMtx->mRows[3].y, dog->mModelObject.mModelMtx.mRows[1].y,
                                        jointMtx->mRows[3].z, dog->mModelObject.mModelMtx.mRows[2].y);
}

void PoseDogTail2Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 reachMode;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;

    dog = (struct DogObject *) gCurrentModelObject;
    reachMode = dog->mTailMode;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    if (reachMode == 0) {
        SwingDogTailJoint(dog, jointMtx, 1);
    } else {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        VEC_Subtract(&dog->mTailAimPoint, &dog->mTailBendPoint, &boneDir);
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        boneDir.x = MUL_FIXED12_ROUNDED_S64(boneDir.x, 0x1338);
        boneDir.y = MUL_FIXED12_ROUNDED_S64(boneDir.y, 0x1338);
        boneDir.z = MUL_FIXED12_ROUNDED_S64(boneDir.z, 0x1338);
        yAxis.x = MUL_FIXED12_ROUNDED_S64(yAxis.x, 0x10d1);
        yAxis.y = MUL_FIXED12_ROUNDED_S64(yAxis.y, 0x10d1);
        yAxis.z = MUL_FIXED12_ROUNDED_S64(yAxis.z, 0x10d1);
        zAxis.x = MUL_FIXED12_ROUNDED_S64(zAxis.x, 0x10d1);
        zAxis.y = MUL_FIXED12_ROUNDED_S64(zAxis.y, 0x10d1);
        zAxis.z = MUL_FIXED12_ROUNDED_S64(zAxis.z, 0x10d1);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mTailBlend;
    if (blend < 0x1000) {
        BlendRotation(&dog->mTail2JointMtx, jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mTail2JointMtx);
    if (GetDogBreedTailKind(dog) != 1) {
        return;
    }
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mTailTipPos);
}

#pragma section ITCM end
