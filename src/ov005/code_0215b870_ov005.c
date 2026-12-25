#include "ov005/code_0215b870_ov005.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215bc8c.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02164b18.h"

static inline s32 IsTouchCounterItemCategory10(s32 itemIndex) {
    struct ItemObject *item;

    item = GetItemOrNull_inline2(itemIndex);
    if (item && item->mStatus.mCategory == 0xa) {
        return 1;
    }
    return 0;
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

    if ((data_02159e94->mTouch.mFlags & 1) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames++;
    if (IsTouchCounterItemCategory10(data_02159e94->mItemIndex) != 0) {
        item = GetItemOrNull_inline2(data_02159e94->mItemIndex);
        if (item && GetShowerSprayLine(item, &lineStart, &lineEnd) != 0) {
            sizeA = GetDogScale(dog);
            sizeB = GetDogScale(dog);
            if (MeasureSquaredDistanceToLine(point, &lineStart, &lineEnd) <
                MulFixedRounded_inline(MulFixedRounded_inline(sizeB, sizeA), factor)) {
                dog->mCounters.mOffPointFrames = 0;
            }
        }
    }
    touchInput = data_02159e94;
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
    if ((data_02159e94->mTouch.mFlags & 1) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    dog->mStateCounter++;
    if (IsTouchCounterItemCategory10(data_02159e94->mItemIndex) == 0 || (dog->mStep = dog->mStep + 1) > 0x12c) {
        lookMode = dog->mLookMode;
        switch (lookMode) {
            case 0:
                roll = PickRandomBelow_inline(0x3c);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mLookMode = 5;
                    }
                } else {
                    dog->mLookMode = 3;
                }
                break;
            case 3:
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = 0;
                }
                break;
            case 5:
                target = GetDogWanderPoint();
                if (target != NULL) {
                    GetWanderPointPos(target, &dog->mLookTargetPos);
                }
                if (PickRandomBelow_inline(0x64) == 0) {
                    dog->mLookMode = 0;
                }
                break;
        }
    } else {
        dog->mLookMode = 5;
        AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
    }
    if (SetDogStateByTouchPoint(dog, 1) != 0) {
        stateSet = TRUE;
    } else {
        stateSet = FALSE;
    }
    return stateSet;
}
