#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/State/dog_state_bite_refusal.h"
#include "Item/item_object_init.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "System/clock_and_touch.h"

#define DOG_SOUND_ITEM_HOLD_LOOP 0x27

#define DOG_TOUCH_MASK_ALL 0x1ff

struct DogGaitLevels {
    /* 00 */ s32 mLevels[5];
};

struct DogQueueGaitTable {
    /* 0 */ struct DogGaitLevels mGaitLevels;
};

extern struct DogQueueGaitTable gDogQueueGaitLevels;

extern u16 gDogKindHoldFrameCounts[];

extern u16 gDogItemWaitDelayFrames[];
extern u16 gDogStateTimeLimits[];

void UpdateDogPianoSitDown(struct DogObject *dog);
void UpdateDogSitSingNotes(struct DogObject *dog);
void UpdateDogJoinQueue(struct DogObject *dog);
void UpdateDogLeadQueue(struct DogObject *dog);
void UpdateDogFollowQueue(struct DogObject *dog);

static inline BOOL TryDogHeldItemEvent_inline(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemState;
    s32 condition;
    s32 condition2;

    item = GetDogHeldItem(dog);
    if (item != NULL) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
        itemState = item->mStatus.mState;
        switch (itemState) {
            case ITEM_STATE_DOG_CATCH:
                condition = dog->mConditionKind;
                if (condition != DOG_CONDITION_SLEEPY && condition != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_KEEP;
                }
                break;
            case ITEM_STATE_DOGS_GRAB:
                condition2 = dog->mConditionKind;
                if (condition2 != DOG_CONDITION_SLEEPY && condition2 != DOG_CONDITION_RECOVERING) {
                    dog->mItemGripFlags = DOG_GRIP_SHARED;
                }
                break;
        }
        return TryProcessDogPendingEvent(dog);
    }
    return FALSE;
}

static inline void UpdateDogTimedPoseWaitState_inline(struct DogObject *dog, s32 pose, s32 touchMask) {
    BOOL timedOut;

    if (dog->mStateFrames == 0x50) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
    }
    timedOut = dog->mStateFrames > 0x64;
    UpdateDogPoseWaitState(dog, pose, touchMask, FALSE, timedOut);
}
