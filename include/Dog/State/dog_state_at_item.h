#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/flying_disc_items.h"

void UpdateDogEatTreat(struct DogObject *dog);
void UpdateDogItemHopStart(struct DogObject *dog);
void UpdateDogItemHopForward(struct DogObject *dog);
void UpdateDogItemHopForwardBack(struct DogObject *dog);
void UpdateDogItemHopBack(struct DogObject *dog);
void UpdateDogItemHopLeft(struct DogObject *dog);
void UpdateDogItemHopRight(struct DogObject *dog);
void UpdateDogWatchItemState(struct DogObject *dog, BOOL walks, s32 walkFlags);
void UpdateDogWatchItemWait(struct DogObject *dog);
void UpdateDogWatchItemThreaten(struct DogObject *dog);
void UpdateDogWatchItemShake(struct DogObject *dog);
void UpdateDogWatchItemWalk(struct DogObject *dog);
void UpdateDogNearItemWalkBackward(struct DogObject *dog);
void UpdateDogNearItemWalkPull(struct DogObject *dog);
void UpdateDogFollowItemState(struct DogObject *dog, s32 nearAnimId);
void UpdateDogNearItemWalkHopRight(struct DogObject *dog);
void UpdateDogNearItemWalkHopLeft(struct DogObject *dog);
void UpdateDogCircleItemState(struct DogObject *dog);
void UpdateDogCircleItemWalk(struct DogObject *dog);
void UpdateDogCircleItemTrot(struct DogObject *dog);
void UpdateDogCircleItemRunA(struct DogObject *dog);
void UpdateDogCircleItemRun(struct DogObject *dog);
void UpdateDogBringItemFinalWalk(struct DogObject *dog);
void UpdateDogBringItemAwaitTouch(struct DogObject *dog);
void UpdateDogItemPlayHopEnd(struct DogObject *dog);

static inline BOOL TryClearDogOnceFlag_inline(struct DogObject *dog, u8 flag) {
    if (dog->mOnceFlags & flag) {
        dog->mOnceFlags &= ~flag;
        return TRUE;
    }
    return FALSE;
}

static inline BOOL TryGiveUpDogCircleItem_inline(struct DogObject *dog, struct ItemObject *item) {
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        return FALSE;
    }
    if (dog->mPendingEventKind == DOG_EVENT_TREAT) {
        return FALSE;
    }
    if (item == NULL || IsItemUnavailable_inline(item)) {
        SetDogState(dog, DOG_STATE_RES_A);
        FinishDogTarget(dog);
        return TRUE;
    }
    if (!IsDogItemTimeUp(dog, item)) {
        return FALSE;
    }
    PickDogConditionState(dog);
    FinishDogTarget(dog);
    return TRUE;
}
