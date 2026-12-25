#include "ov005/code_0215e51c.h"
#include "ov005/code_02164b18.h"
#include "ov003/code_02172200.h"

static inline BOOL IsNearHeldStateLine(struct DogObject *dog, Vec3 *point, Vec3 *lineStart, Vec3 *lineEnd, s32 factor) {
    s32 sizeA;
    s32 sizeB;

    sizeA = GetDogScale(dog);
    sizeB = GetDogScale(dog);
    return MeasureSquaredDistanceToLine(point, lineStart, lineEnd) <
           MulFixedRoundedWide_inline(MUL_FIXED12_ROUNDED_S64(sizeB, sizeA), factor);
}

BOOL SetDogStateByHeldItem(struct DogObject *dog, s32 stateSet) {
    Vec3 itemPos;
    Vec3 linePoint;

    if (GetHeldStateItemLine(&itemPos, &linePoint)) {
        if (stateSet == 1) {
            if (IsNearHeldStateLine(dog, &dog->mTouchPoints[0], &itemPos, &linePoint, 0x4ce)) {
                SetDogState(dog, DOG_STATE_BRUSH_EAR_DRAG_LEFT);
                return TRUE;
            }
        }
        if (IsNearHeldStateLine(dog, &dog->mTouchPoints[2], &itemPos, &linePoint, 0x334)) {
            switch (stateSet) {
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
        if (IsNearHeldStateLine(dog, &dog->mTailTipPos, &itemPos, &linePoint, 0x802)) {
            SetDogState(dog, DOG_STATE_BRUSH_TAIL);
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mWaistTailOffsetPos[0], &itemPos, &linePoint, 0x802)) {
            switch (stateSet) {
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
        if (IsNearHeldStateLine(dog, &dog->mChestOffsetPos, &itemPos, &linePoint, 0x802)) {
            switch (stateSet) {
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
        if (IsNearHeldStateLine(dog, &dog->mHeadPos, &itemPos, &linePoint, 0x668)) {
            switch (stateSet) {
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
