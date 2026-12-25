#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"

void UpdateDogTouchMoveCounters(struct DogObject *dog, Vec3 *point, s32 radiusScale);
BOOL UpdateDogLookAndTouch(struct DogObject *dog);

static inline s32 SumStylusMove_inline(struct FieldControl *control) {
    s32 moveX;
    s32 moveY;

    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    return moveX + moveY;
}

static inline BOOL IsShowerItem_inline(struct ItemObject *item) {
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SHOWER) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsSpongeItemInUse_inline(struct ItemObject *item) {
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SPONGE && item->mStatus.mState == ITEM_STATE_DRAG) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsShowerItemAtIndex_inline(s32 itemIndex) {
    return IsShowerItem_inline(GetItemOrNull_inline2(itemIndex));
}

static inline BOOL IsSpongeItemInUseAtIndex_inline(s32 itemIndex) {
    return IsSpongeItemInUse_inline(GetItemOrNull_inline2(itemIndex));
}

static inline void UpdateDogNoTouchFrames_inline(struct DogObject *dog) {
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
}

static inline void DecrementDogTouchMoveLevel_inline(struct DogObject *dog) {
    s32 level;

    level = dog->mCounters.mTouchMoveLevel;
    if (level != 0) {
        dog->mCounters.mTouchMoveLevel = level - 1;
    }
}

// A nearly still pen: lowers stat 1 and after 60 such frames the condition level.
static inline void AddDogStillTouch_inline(struct DogObject *dog) {
    dog->mTouchStillFrames++;
    if (dog->mTouchStillFrames >= 0x3c) {
        dog->mTouchStillFrames = 0;
        AddDogCondition2Level(dog, -0x14);
    }
    AddDogStat(dog, 1, -0xa);
}

// Stat 1 for the pen on the dog: a hard stroke raises it, a nearly still one lowers it.
static inline void AddDogStrokeStat_inline(struct DogObject *dog, struct FieldControl *control) {
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        if (SumStylusMove_inline(control) > 0xa) {
            AddDogStat(dog, 1, 0x1e);
        } else {
            AddDogStillTouch_inline(dog);
        }
    }
}
