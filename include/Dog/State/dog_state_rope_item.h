#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/flying_disc_items.h"

void UpdateDogCatchBringRun(struct DogObject *dog);
void UpdateDogCatchBringSit(struct DogObject *dog);
void UpdateDogRopeItemState(struct DogObject *dog, BOOL skipsEvent33, s32 waitAnimId);
void UpdateDogRopeItemRunHopRight(struct DogObject *dog);
void UpdateDogRopeItemRunHopLeft(struct DogObject *dog);
void UpdateDogRopeItemJumpA(struct DogObject *dog);
void UpdateDogRopeItemHopH(struct DogObject *dog);
void UpdateDogRopeItemHopA(struct DogObject *dog);
void UpdateDogRopeItemHopSide(struct DogObject *dog);
void UpdateDogRopeItemCrawlStart(struct DogObject *dog);
void UpdateDogRopeItemSlipA(struct DogObject *dog);
void UpdateDogRopeItemSlipB(struct DogObject *dog);
void UpdateDogRopeItemSlipEnd(struct DogObject *dog);
void UpdateDogRopeItemStepLeft(struct DogObject *dog);
void UpdateDogRopeItemStepRight(struct DogObject *dog);
void UpdateDogRopeItemRunToCamera(struct DogObject *dog);

static inline BOOL TryGiveUpDogRopeItem_inline(struct DogObject *dog, struct ItemObject *item) {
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
    return FALSE;
}
