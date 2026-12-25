#include "main/code_02111e28.h"
#include "code_020033f8.h"
#include "code_020a7924.h"
#include "main/code_0211194c.h"
#include "main/code_0211a140.h"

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
