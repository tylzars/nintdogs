#include "Item/walk_road_items.h"
#include "Menu/best_records_cells.h"
#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/item_state_requests.h"
#include "Walk/walk_road_scenery.h"
#include "House/bath_field_states.h"
#include "Walk/walk_run_states.h"

const s32 gWalkItemRadii[3] = {0x829, 0xa3d, 0x9c3};

static inline void InitWalkItem_inline(struct ItemObject *item, NNSFndHeapHandle heap, s32 itemId, s32 sizeIndex) {
    s32 *flag;
    s32 radius;

    InitItem(item, itemId);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = HeapAlloc(heap, sizeof(*flag));
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[sizeIndex];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void InitWalkItem72(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitWalkItem_inline(item, heap, 0x72, 0);
}

void InitWalkItem73(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitWalkItem_inline(item, heap, 0x73, 1);
}

void InitWalkItem74(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitWalkItem_inline(item, heap, 0x74, 2);
}

void NopRemoveWalkItem(struct ItemObject *item) {}

void EnterWalkItemState(struct ItemObject *item) {
    struct ItemObject *shadow;
    s32 scale;
    struct DogObject *dog;

    switch (item->mStatus.mState) {
        default:
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            HideItem(item);
            shadow = item->mShadow;
            shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
            RequestItemFree(item);
            return;
        case ITEM_STATE_FREE:
            scale = 0x1000;
            ShowItem(item);
            shadow = item->mShadow;
            shadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
            item->mMotion.mPos.x = GetRoadEdgeX();
            item->mMotion.mPos.y = gWalkItemRadii[item->mStatus.mKind - 0x72] - 0x19a;
            dog = GetDogObject(gWalkRun->mDogIndex);
            if (dog != NULL) {
                scale = GetDogBodySize(dog);
            }
            item->mMotion.mPos.z = -MUL_FIXED12_ROUNDED(scale, 0x6800);
            return;
    }
}
