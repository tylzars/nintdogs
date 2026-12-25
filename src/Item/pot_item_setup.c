#include "Item/pot_item_setup.h"
#include "System/game_heap_helpers.h"
#include "Item/item_update_and_draw.h"
#include "Item/pot_flight.h"
#include "Item/pot_entry_and_bounce.h"
#include "tick_counter_timer_reservation.h"
#include "Walk/random_item_pick.h"

void InitPotAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, ITEM_KIND_POT_A);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, sizeof(struct PotWork));
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1b);
    ApplyItemPhysicsParams(0x1b, item);
}

void InitPotBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, ITEM_KIND_POT_B);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, sizeof(struct PotWork));
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1c);
    ApplyItemPhysicsParams(0x1c, item);
}

void InitPotCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, ITEM_KIND_POT_C);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, sizeof(struct PotWork));
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1d);
    ApplyItemPhysicsParams(0x1d, item);
}

void InitPotDItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct PotWork *work;

    InitItem(item, ITEM_KIND_POT_D);
    item->mEnterStateCallback = EnterPotState;
    item->mUpdateStateCallback = UpdatePotState;
    item->mRemoveCallback = NopRemovePotItem;
    item->mWork = HeapAlloc(heap, sizeof(struct PotWork));
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1e);
    ApplyItemPhysicsParams(0x1e, item);
}

void NopRemovePotItem(struct ItemObject *item) {}

// Rolls how much money the pot holds; the pot kind limits the big prizes.
void RollPotMoney(struct ItemObject *item) {
    struct PotWork *work;
    s16 roll;

    work = item->mWork;
    ShowItem(item);
    roll = OS_GetTick() % 100;
    if (item->mStatus.mKind == ITEM_KIND_POT_D) {
        work->mMoney = roll * 1900 / 99 + 100;
        work->mPrizeTier = 1;
    } else if (roll >= 99 && item->mStatus.mKind == ITEM_KIND_POT_C) {
        work->mMoney = 1000000;
        work->mPrizeTier = 6;
    } else if (roll >= 99 && item->mStatus.mKind == ITEM_KIND_POT_B) {
        work->mMoney = 300000;
        work->mPrizeTier = 5;
    } else if (roll >= 95 && item->mStatus.mKind == ITEM_KIND_POT_C) {
        work->mMoney = (roll - 95) * 20000 + 100000;
        work->mPrizeTier = 4;
    } else if (roll >= 90 && (u16) (s16) (item->mStatus.mKind - 0x1e) <= 1) {
        work->mMoney = (roll - 90) * 5000 + 50000;
        work->mPrizeTier = 3;
    } else if (roll >= 80) {
        work->mMoney = (roll - 80) * 500 + 10000;
        work->mPrizeTier = 2;
    } else if (roll >= 50) {
        work->mMoney = (roll - 50) * 50 + 500;
        work->mPrizeTier = 1;
    } else {
        work->mMoney = roll * 400 / 49 + 100;
        work->mPrizeTier = 0;
    }
    work->mMoney /= 5;
    SetupItemSound(&item->mSound, item->mStatus.mKind);
}
