#include "ov005/code_0215e51c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "ov005/code_02164b18.h"
#include "code_02074848.h"

static inline s32 IsNearHeldStateLine(struct DogObject *dog, Vec3 *point, Vec3 *lineStart, Vec3 *lineEnd, s32 factor) {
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

    if (GetHeldStateItemLine(&itemPos, &linePoint) != 0) {
        if (stateSet == 1) {
            if (IsNearHeldStateLine(dog, &dog->mTouchPoints[0], &itemPos, &linePoint, 0x4ce)) {
                SetDogState(dog, 0x468);
                return TRUE;
            }
        }
        if (IsNearHeldStateLine(dog, &dog->mTouchPoints[2], &itemPos, &linePoint, 0x334)) {
            switch (stateSet) {
                case 1:
                    SetDogState(dog, 0x46a);
                    break;
                case 2:
                    SetDogState(dog, 0x457);
                    break;
                case 3:
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogState(dog, 0x45e);
                    } else {
                        SetDogState(dog, 0x457);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mTailTipPos, &itemPos, &linePoint, 0x802)) {
            SetDogState(dog, 0x469);
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mWaistTailOffsetPos[0], &itemPos, &linePoint, 0x802)) {
            switch (stateSet) {
                case 1:
                    SetDogState(dog, 0x467);
                    break;
                case 2:
                    SetDogState(dog, 0x456);
                    break;
                case 3:
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogState(dog, 0x45a);
                    } else {
                        SetDogState(dog, 0x457);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mChestOffsetPos, &itemPos, &linePoint, 0x802)) {
            switch (stateSet) {
                case 1:
                    SetDogState(dog, 0x467);
                    break;
                case 2:
                    SetDogState(dog, 0x456);
                    break;
                case 3:
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogState(dog, 0x461);
                    } else {
                        SetDogState(dog, 0x457);
                    }
                    break;
            }
            return TRUE;
        }
        if (IsNearHeldStateLine(dog, &dog->mHeadPos, &itemPos, &linePoint, 0x668)) {
            switch (stateSet) {
                case 1:
                    SetDogState(dog, 0x466);
                    break;
                case 2:
                    SetDogState(dog, 0x456);
                    break;
                case 3:
                    SetDogState(dog, 0x457);
                    break;
            }
            return TRUE;
        }
    }
    return FALSE;
}
