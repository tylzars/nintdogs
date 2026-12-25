#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_update_and_draw.h"
#include "Item/held_item_motion.h"
#include "Item/held_item_swing.h"
#include "Item/item_state_requests.h"
#include "Item/item_collision.h"
#include "Item/item_bounce_response.h"
#include "Item/item_body_push.h"
#include "Item/pot_item_setup.h"
#include "Walk/random_item_pick.h"
#include "Item/physics_and_doll_items.h"
#include "Field/field_items_and_touch.h"

void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ItemPhysicsWork *work;

    InitItem(item, ITEM_KIND_JERKY);
    item->mEnterStateCallback = EnterTreatState;
    item->mUpdateStateCallback = UpdateTreatState;
    item->mRemoveCallback = NopRemoveTreat;
    item->mWork = HeapAlloc(heap, 4);
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1a);
    ApplyItemPhysicsParams(0x1a, item);
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
}

void NopRemoveTreat(struct ItemObject *item) {}

void EnterTreatState(struct ItemObject *item) {
    s16 dogIndex;
    void *dog;

    switch (item->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_FREE:
            OrthonormalizeRotation_inline(&item->mMotion.mRotation);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(item);
            return;
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = GetDogObject(dogIndex);
                if (dog != NULL) {
                    RequestDogActionIfFree(dog, DOG_ACTION_GO_TO_ITEM, 1);
                }
            }
            return;
        default:
            return;
    }
}

void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec) {
    struct ItemPhysicsWork *work = item->mWork;
    BounceItemOffDog(item, pushVec, work->mPhysicsParams->mMotionParams[3]);
}

void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct RestRotation *rotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mPhysicsParams;
    BounceAndSettleItem(item, pushVec, rotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec) {
    struct ItemPhysicsParams **work = item->mWork;
    BounceItemOffWall(item, pushVec, (*work)->mMotionParams[2], 0);
}

// gives the treat to a dog that accepts it and removes the item
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (!RollDogCatch(dog)) {
        return;
    }
    RequestDogEvent(dog, DOG_EVENT_TREAT);
    SetDogEventItemKind(dog, item->mStatus.mKind);
    RemoveFieldItem(item->mStatus.mKind);
    RequestItemHide(item);
}

// one step of the flight: gravity, movement, rotation and collisions
void UpdateTreatFlight(struct ItemObject *item) {
    struct ItemPhysicsWork *work;
    Vec3 *position;

    work = item->mWork;
    position = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(position, &item->mMotion.mVelocity, position);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    OrthonormalizeRotation_inline(&item->mMotion.mRotation);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
}

void UpdateTreatState(struct ItemObject *item) {
    struct ItemPhysicsParams *params;
    struct ItemPhysicsWork *work;

    switch (item->mStatus.mState) {
        case ITEM_STATE_FREE:
            UpdateTreatFlight(item);
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            break;
        case ITEM_STATE_DRAG:
            work = item->mWork;
            params = work->mPhysicsParams;
            DragOrThrowItem(item, params->mFaceThrowRollParams[6], params->mFaceThrowRollParams[7],
                            params->mFaceThrowRollParams[8], params->mFaceThrowRollParams[9],
                            params->mFaceThrowRollParams[10], 4);
            CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                        BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
            break;
        case ITEM_STATE_HIDDEN:
        default:
            break;
    }
}
