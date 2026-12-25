#include "Item/item_box_opening.h"
#include "Item/held_item_motion.h"
#include "Item/item_state_requests.h"
#include "Item/item_body_push.h"
#include "Field/field_item_return.h"
#include "Walk/random_item_pick.h"
#include "Walk/walk_road_scenery.h"
#include "Walk/walk_map_route.h"
#include "Field/time_of_day_light.h"
#include "Field/field_state_control.h"
#include "Walk/walk_run_states.h"
#include "Item/item_object_init.h"

// An item box on the road scrolls until the walking dog gets it or it leaves the screen.
void UpdateItemBoxState(struct ItemObject *item) {
    struct DogObject *dog;
    Vec3 pushedPos;

    switch (item->mStatus.mState) {
        case ITEM_STATE_FREE:
            dog = GetDogObject(gWalkRun->mDogIndex);
            item->mMotion.mPos.x -= GetRoadScrollPerFrame();
            if (dog != NULL && IsDogInCatchWindow(dog) &&
                PushOutOfDogFront(dog, &item->mMotion.mPos, 0x5ec, &pushedPos)) {
                RequestItemDogCatch(item, gWalkRun->mDogIndex);
                MoveMusicVolumeEx(0, 0x96);
            } else if (item->mMotion.mPos.x < -GetRoadEdgeX()) {
                ResetFieldItem(gFieldControl);
                LoseWalkRoadItem();
            }
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            break;
        case ITEM_STATE_DOG_CATCH:
            UpdateHeldItem(item);
            break;
    }
}

void EmitItemBoxOpenEffects(struct ItemObject *item) {
    CreateEffectEmitter_inline(0x3a, &item->mMotion.mPos);
    CreateEffectEmitter_inline(0x3b, &item->mMotion.mPos);
    CreateEffectEmitter_inline(0x3c, &item->mMotion.mPos);
}

// Rolls the item in the box the first time it is asked for.
const struct ItemPickEntry *GetItemBoxContents(struct ItemObject *item) {
    const struct ItemPickEntry **contents;
    struct DogObject *dog;

    contents = item->mWork;
    dog = GetDogObject(item->mStatus.mHolderIndex);
    if (*contents == NULL) {
        *contents = PickRandomItem(GetDogPoints(dog), TRUE, 0);
    }
    return *contents;
}
