#include "Item/heli_item_bounces.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_bounce_response.h"
#include "Item/item_dog_hit.h"
#include "Item/heli_item_setup.h"
#include "Item/item_object_init.h"

void InitHeliAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitHeliItem(item, heap, ITEM_KIND_HELICOPTER);
}

void InitHeliBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitHeliItem(item, heap, ITEM_KIND_COMBAT_HELICOPTER);
}

void EnterHeliState(struct ItemObject *item) {
    s32 state;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_FREE:
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            item->mMotion.mPos.x = 0;
            item->mMotion.mPos.y = 0;
            item->mMotion.mPos.z = 0;
            MTX_Identity43_(&item->mMotion.mRotation);
            ShowItem(item);
            break;
    }
}

// a dog pushes the heli away and lifts it a little
void BounceHeliOffDog(struct ItemObject *item, Vec3 *pushVec) {
    PushItemOffDog(item, pushVec, 3);
    item->mMotion.mVelocity.y += 0x52;
}

// moves the heli out of the floor, and if it was falling bounces it and slows it
void BounceHeliOnFloor(struct ItemObject *item, Vec3 *pushVec, MtxFx43 *rotation) {
    Vec3 *position;
    s32 fallSpeed;
    s32 speedY;
    s32 speedX;
    s32 speedZ;

    position = &item->mMotion.mPos;
    VEC_Add(position, pushVec, position);
    fallSpeed = item->mMotion.mVelocity.y;
    if (fallSpeed < 0) {
        if (fallSpeed <= 0) {
            fallSpeed = -fallSpeed;
        }
        PlayItemSoundValue(&item->mSound, 0, fallSpeed);
        speedY = item->mMotion.mVelocity.y;
        item->mMotion.mVelocity.y = -MUL_FIXED12_ROUNDED(speedY, 0x668);
        speedX = item->mMotion.mVelocity.x;
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(speedX, 0xf37);
        speedZ = item->mMotion.mVelocity.z;
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(speedZ, 0xf37);
    }
    item->mMotion.mRotation = *rotation;
}

void BounceHeliOffWall(struct ItemObject *item, Vec3 *pushVec) {
    BounceItemOffWall(item, pushVec, 0, 0);
}

// clears all dog contact bits and lifts the heli, so the dog does not take it
void DodgeHeliCatch(struct ItemObject *item, s32 dogIndex) {
    s32 mask;
    s32 flags;

    mask = 1;
    flags = item->mContactFlags;
    if (mask << dogIndex != 0) {
        mask = 0;
    }
    item->mContactFlags = flags & mask;
    item->mMotion.mVelocity.y += 0x52;
}
