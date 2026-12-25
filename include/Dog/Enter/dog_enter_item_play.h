#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_object_init.h"

void EnterDogWaitByItem(struct DogObject *dog);
void EnterDogCatchSitDown(struct DogObject *dog);
void EnterDogCatchSit(struct DogObject *dog);
void EnterDogCatchJumpI(struct DogObject *dog);
void EnterDogCatchCrawlStart(struct DogObject *dog);
void EnterDogCatchCrawlA(struct DogObject *dog);
void EnterDogCatchCrawlB(struct DogObject *dog);
void EnterDogEatTreat(struct DogObject *dog);
void EnterDogItemHopStart(struct DogObject *dog);
void EnterDogItemHopForward(struct DogObject *dog);
void EnterDogItemHopForwardBack(struct DogObject *dog);
void EnterDogItemHopBack(struct DogObject *dog);
void EnterDogItemHopLeft(struct DogObject *dog);
void EnterDogItemHopRight(struct DogObject *dog);
void EnterDogWatchItemWait(struct DogObject *dog);
void EnterDogWatchItemThreaten(struct DogObject *dog);
void EnterDogWatchItemShake(struct DogObject *dog);
void EnterDogWatchItemWalk(struct DogObject *dog);
void EnterDogNearItemWalkBackward(struct DogObject *dog);
void EnterDogNearItemWalkPull(struct DogObject *dog);
void EnterDogNearItemWalkHopRight(struct DogObject *dog);
void EnterDogNearItemWalkHopLeft(struct DogObject *dog);
void EnterDogCircleItemWalk(struct DogObject *dog);
void EnterDogCircleItemTrot(struct DogObject *dog);
void EnterDogCircleItemRunA(struct DogObject *dog);
void EnterDogCircleItemRun(struct DogObject *dog);
void EnterDogBringItemFinalWalk(struct DogObject *dog);
void EnterDogBringItemAwaitTouch(struct DogObject *dog);
void EnterDogItemPlayHopEnd(struct DogObject *dog);
void EnterDogHoldItemUp(struct DogObject *dog);
void EnterDogHoldItemUpWalkLeft(struct DogObject *dog);
void EnterDogHoldItemUpWalkRight(struct DogObject *dog);
void EnterDogTugItemUp(struct DogObject *dog);
void EnterDogTugItemUpC(struct DogObject *dog);
void EnterDogTugItemUpWalkLeft(struct DogObject *dog);
void EnterDogTugItemUpWalkRight(struct DogObject *dog);
void EnterDogBowlEatA(struct DogObject *dog);

// eating from a bowl: remembers the item and caps the two needs it fills
static inline void EnterDogBowlEat_inline(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemKind;

    SetDogTurnMotion200Decay668(dog);
    SetDogCurrentSpeeds(dog);
    SetDogCollisionRadius190(dog);
    item = GetDogTargetItem(dog);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_FOOD) {
        itemKind = item->mStatus.mKind;
        SetDogSavePending(dog);
        dog->mSaveData->mLastItemId = itemKind;
        if (GetDogStat(dog, DOG_STAT_HUNGER) <= 0x7d0) {
            return;
        }
        SetDogStat(dog, DOG_STAT_HUNGER, 0x7d0);
    } else {
        if (GetDogStat(dog, DOG_STAT_THIRST) <= 0x3e8) {
            return;
        }
        SetDogStat(dog, DOG_STAT_THIRST, 0x3e8);
    }
}
