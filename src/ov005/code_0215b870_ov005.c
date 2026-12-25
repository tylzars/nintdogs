#include "ov005/code_0215b870_ov005.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215bc8c.h"
#include "ov005/code_02164100.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

void UpdateDogTouchMoveCounters(struct DogObject *dog, Vec3 *point, s32 radiusScale) {
    struct ItemObject *item;
    s32 scaleA;
    s32 scaleB;
    Vec3 lineStart;
    Vec3 lineEnd;

    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames++;
    if (IsShowerItemAtIndex_inline(gFieldControl->mItemIndex)) {
        item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
        if (item != NULL && GetShowerSprayLine(item, &lineStart, &lineEnd)) {
            scaleA = GetDogScale(dog);
            scaleB = GetDogScale(dog);
            if (MeasureSquaredDistanceToLine(point, &lineStart, &lineEnd) <
                MulFixedRounded_inline(MulFixedRounded_inline(scaleB, scaleA), radiusScale)) {
                dog->mCounters.mOffPointFrames = 0;
            }
        }
    }
    if (SumStylusMove_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel++;
        return;
    }
    DecrementDogTouchMoveLevel_inline(dog);
}

BOOL UpdateDogLookAndTouch(struct DogObject *dog) {
    s32 lookMode;
    u16 roll;
    struct WanderPoint *target;
    BOOL stateSet;

    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    dog->mStateCounter++;
    if (!IsShowerItemAtIndex_inline(gFieldControl->mItemIndex) || ++dog->mStep > 0x12c) {
        lookMode = dog->mLookMode;
        switch (lookMode) {
            case DOG_LOOK_AHEAD:
                roll = PickRandomBelow_inline(0x3c);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mLookMode = DOG_LOOK_AT_POINT;
                    }
                } else {
                    dog->mLookMode = DOG_LOOK_AT_CAMERA;
                }
                break;
            case DOG_LOOK_AT_CAMERA:
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = DOG_LOOK_AHEAD;
                }
                break;
            case DOG_LOOK_AT_POINT:
                target = GetDogWanderPoint();
                if (target != NULL) {
                    GetWanderPointPos(target, &dog->mLookTargetPos);
                }
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = DOG_LOOK_AHEAD;
                }
                break;
        }
    } else {
        dog->mLookMode = DOG_LOOK_AT_POINT;
        AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
    }
    if (SetDogStateByTouchPoint(dog, TRUE)) {
        stateSet = TRUE;
    } else {
        stateSet = FALSE;
    }
    return stateSet;
}
