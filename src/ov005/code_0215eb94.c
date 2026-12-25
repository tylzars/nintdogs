#include "ov005/code_0215eb94.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov005/code_02164b18.h"
#include "main/data_0213aa1c.h"
#include "code_02074848.h"
#include "code_02099660.h"
#include "code_02099c68.h"

BOOL IsHeldItemRubbingDog(struct DogObject *dog) {
    s32 state;
    BOOL nearItem;
    struct FieldControl *touchInput;
    s32 moveY;
    s32 moveX;
    Vec3 itemPos;
    Vec3 linePoint;

    state = dog->mState;
    nearItem = FALSE;
    if (state >= 0x451 && state <= 0x46a) {
        if (GetHeldStateItemLine(&itemPos, &linePoint) != 0) {
            if (IsNearState1130Line(dog, dog->mWaistTailOffsetPos, &itemPos, &linePoint,
                                    gDogBreedParams[dog->mSaveData->mBreed].mWaistRubRadiusSquared)) {
                nearItem = TRUE;
            }
            if (IsNearState1130Line(dog, &dog->mChestOffsetPos, &itemPos, &linePoint,
                                    gDogBreedParams[dog->mSaveData->mBreed].mChestRubRadiusSquared)) {
                nearItem = TRUE;
            }
            if (IsNearState1130Line(dog, &dog->mHeadPos, &itemPos, &linePoint,
                                    gDogBreedParams[dog->mSaveData->mBreed].mHeadRubRadiusSquared)) {
                nearItem = TRUE;
            }
        }
    }
    if (nearItem != 0) {
        touchInput = gFieldControl;
        moveY = touchInput->mTouchMoveY;
        moveX = touchInput->mTouchMoveX;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 3) {
            return TRUE;
        }
    }
    return FALSE;
}
