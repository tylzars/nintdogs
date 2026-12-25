#include "ov005/code_0215eb94.h"
#include "ov005/code_02164b18.h"
#include "ov003/code_02172200.h"
#include "ov005/code_0215b870_ov005.h"

BOOL IsHeldItemRubbingDog(struct DogObject *dog) {
    s32 state;
    BOOL isOnDog;
    Vec3 brushTip;
    Vec3 lineEnd;

    state = dog->mState;
    isOnDog = FALSE;
    if (state >= DOG_STATE_BRUSH_SIT_A && state <= DOG_STATE_BRUSH_AIM_LEFT_PAW) {
        if (GetHeldBrushLine(&brushTip, &lineEnd)) {
            if (IsNearBrushLine(dog, dog->mWaistTailOffsetPos, &brushTip, &lineEnd,
                                gDogBreedParams[dog->mSaveData->mBreed].mWaistRubRadiusSquared)) {
                isOnDog = TRUE;
            }
            if (IsNearBrushLine(dog, &dog->mChestOffsetPos, &brushTip, &lineEnd,
                                gDogBreedParams[dog->mSaveData->mBreed].mChestRubRadiusSquared)) {
                isOnDog = TRUE;
            }
            if (IsNearBrushLine(dog, &dog->mHeadPos, &brushTip, &lineEnd,
                                gDogBreedParams[dog->mSaveData->mBreed].mHeadRubRadiusSquared)) {
                isOnDog = TRUE;
            }
        }
    }
    if (isOnDog && SumStylusMove_inline(gFieldControl) > 3) {
        return TRUE;
    }
    return FALSE;
}
