#include "ov005/code_0215eb94.h"
#include "ov005/code_02164b18.h"
#include "ov003/code_02172200.h"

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
    if (state >= DOG_STATE_BRUSH_SIT_A && state <= DOG_STATE_BRUSH_AIM_LEFT_PAW) {
        if (GetHeldStateItemLine(&itemPos, &linePoint)) {
            if (IsNearBrushLine(dog, dog->mWaistTailOffsetPos, &itemPos, &linePoint,
                                gDogBreedParams[dog->mSaveData->mBreed].mWaistRubRadiusSquared)) {
                nearItem = TRUE;
            }
            if (IsNearBrushLine(dog, &dog->mChestOffsetPos, &itemPos, &linePoint,
                                gDogBreedParams[dog->mSaveData->mBreed].mChestRubRadiusSquared)) {
                nearItem = TRUE;
            }
            if (IsNearBrushLine(dog, &dog->mHeadPos, &itemPos, &linePoint,
                                gDogBreedParams[dog->mSaveData->mBreed].mHeadRubRadiusSquared)) {
                nearItem = TRUE;
            }
        }
    }
    if (nearItem) {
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
