#include "ov005/code_0215e51c.h"
#include "ov005/code_02164b18.h"
#include "ov003/code_02172200.h"

// sitPose is where the dog sits: 1 facing front, 2 to the left, 3 to the right.
BOOL SetDogStateByHeldItem(struct DogObject *dog, s32 sitPose) {
    Vec3 brushTip;
    Vec3 lineEnd;

    if (GetHeldBrushLine(&brushTip, &lineEnd)) {
        if (sitPose == 1) {
            if (IsNearBrushLine(dog, &dog->mTouchPoints[0], &brushTip, &lineEnd, 0x4ce)) {
                SetDogState(dog, DOG_STATE_BRUSH_EAR_DRAG_LEFT);
                return TRUE;
            }
        }
        if (IsNearBrushLine(dog, &dog->mTouchPoints[2], &brushTip, &lineEnd, 0x334)) {
            switch (sitPose) {
                case 1:
                    SetDogState(dog, DOG_STATE_BRUSH_AIM_LEFT_PAW);
                    break;
                case 2:
                    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT);
                    break;
                case 3:
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT_RIGHT_D);
                    } else {
                        SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearBrushLine(dog, &dog->mTailTipPos, &brushTip, &lineEnd, 0x802)) {
            SetDogState(dog, DOG_STATE_BRUSH_TAIL);
            return TRUE;
        }
        if (IsNearBrushLine(dog, &dog->mWaistTailOffsetPos[0], &brushTip, &lineEnd, 0x802)) {
            switch (sitPose) {
                case 1:
                    SetDogState(dog, DOG_STATE_BRUSH_BODY);
                    break;
                case 2:
                    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_TO_SIT);
                    break;
                case 3:
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_BLL);
                    } else {
                        SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearBrushLine(dog, &dog->mChestOffsetPos, &brushTip, &lineEnd, 0x802)) {
            switch (sitPose) {
                case 1:
                    SetDogState(dog, DOG_STATE_BRUSH_BODY);
                    break;
                case 2:
                    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_TO_SIT);
                    break;
                case 3:
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT_RIGHT_E);
                    } else {
                        SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearBrushLine(dog, &dog->mHeadPos, &brushTip, &lineEnd, 0x668)) {
            switch (sitPose) {
                case 1:
                    SetDogState(dog, DOG_STATE_BRUSH_HEAD);
                    break;
                case 2:
                    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_TO_SIT);
                    break;
                case 3:
                    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT);
                    break;
            }
            return TRUE;
        }
    }
    return FALSE;
}
