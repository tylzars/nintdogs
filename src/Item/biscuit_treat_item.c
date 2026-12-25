#include "Item/biscuit_treat_item.h"
#include "System/game_heap_helpers.h"
#include "Item/item_object_init.h"
#include "Item/jerky_treat_item.h"
#include "Walk/random_item_pick.h"

void InitBiscuitItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ItemPhysicsWork *work;

    InitItem(item, ITEM_KIND_BISCUIT);
    item->mEnterStateCallback = EnterTreatState;
    item->mUpdateStateCallback = UpdateTreatState;
    item->mRemoveCallback = NopRemoveTreat;
    item->mWork = HeapAlloc(heap, 4);
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x19);
    ApplyItemPhysicsParams(0x19, item);
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
}
