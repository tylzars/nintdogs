#include "ov005/code_0215b870_ov005.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215bc8c.h"
#include "ov005/code_02164100.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

static inline BOOL IsTouchCounterItemCategory10(s32 itemIndex) {
    struct ItemObject *item;

    item = GetItemOrNull_inline2(itemIndex);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SHOWER) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogTouchMoveCounters(struct DogObject *dog, Vec3 *point, s32 factor) {
    struct ItemObject *item;
    s32 sizeA;
    s32 sizeB;
    struct FieldControl *touchInput;
    s32 moveY;
    s32 moveX;
    s32 timer;
    Vec3 lineStart;
    Vec3 lineEnd;

    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames++;
    if (IsTouchCounterItemCategory10(gFieldControl->mItemIndex)) {
        item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
        if (item != NULL && GetShowerSprayLine(item, &lineStart, &lineEnd)) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            if (MeasureSquaredDistanceToLine(point, &lineStart, &lineEnd) <
                MulFixedRounded_inline(MulFixedRounded_inline(sizeB, sizeA), factor)) {
                dog->mCounters.mOffPointFrames = 0;
            }
        }
    }
    touchInput = gFieldControl;
    moveY = touchInput->mTouchMoveY;
    moveX = touchInput->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel++;
        return;
    }
    timer = dog->mCounters.mTouchMoveLevel;
    if (timer != 0) {
        dog->mCounters.mTouchMoveLevel = timer - 1;
    }
}

BOOL UpdateDogLookAndTouch(struct DogObject *dog) {
    s32 lookMode;
    u16 roll;
    struct WanderPoint *target;
    BOOL stateSet;

    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    dog->mStateCounter++;
    if (!IsTouchCounterItemCategory10(gFieldControl->mItemIndex) || (dog->mStep = dog->mStep + 1) > 0x12c) {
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
