#include "System/game_heap_helpers.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/item_state_requests.h"
#include "Item/item_box_opening.h"
#include "Item/item_mouth_grip.h"
#include "Walk/walk_road_scenery.h"
#include "Walk/walk_map_route.h"
#include "Item/physics_and_doll_items.h"
#include "Item/jerky_treat_item.h"
#include "Walk/walk_run_states.h"
#include "Item/item_box_item.h"

void InitItemBoxItem(struct ItemObject *item, s32 *heap, s32 kind) {
    struct ItemPhysicsWork *work;

    InitItem(item, (s16) kind);
    item->mEnterStateCallback = EnterItemBoxState;
    item->mUpdateStateCallback = UpdateItemBoxState;
    item->mRemoveCallback = NopRemoveItemBoxItem;
    item->mWork = HeapAlloc(heap, sizeof(struct ItemPhysicsWork));
    if (item->mWork != NULL) {
        work = item->mWork;
        work->mPhysicsParams = NULL;
    }
    item->mModelObject.mScale.x = 0x800;
    item->mModelObject.mScale.y = 0x800;
    item->mModelObject.mScale.z = 0x800;
    item->mGripThickness = 0x28f;
    item->mStatus.mShadowScale = 0x4b0;
    item->mRadius = 0x5ec;
    item->mHitRadius = 0x5ec;
    item->mGripLength = 0x5ec;
    item->mGripOffsetKind = 1;
}

void InitItemBoxAItem(struct ItemObject *item, s32 *heap) {
    InitItemBoxItem(item, heap, 0x70);
}

void InitItemBoxBItem(struct ItemObject *item, s32 *heap) {
    InitItemBoxItem(item, heap, 0x71);
}

void NopRemoveItemBoxItem(struct ItemObject *item) {}

// Gives the box to a dog and turns it to lie along the mouth joint.
void PutItemBoxInDogMouth(struct ItemObject *item) {
    struct DogObject *dog;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;
    MtxFx43 jointMtx;

    HideItem(item);
    item->mShadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_WALK:
            if (GetWalkFindKind() != 0) {
                RequestItemFree(item);
                return;
            }
            RequestItemDogCatch(item, gWalkRun->mDogIndex);
            dog = GetDogObject(gWalkRun->mDogIndex);
            break;
        case FIELD_MODE_NET_CONNECT:
            RequestItemDogCatch(item, gFieldSetup->mDogIndex);
            dog = GetDogObject(gFieldSetup->mDogIndex);
            break;
        case FIELD_MODE_NET_PLAY:
            RequestItemDogCatch(item, gFieldSetup->mGuestDogIndex);
            dog = GetDogObject(gFieldSetup->mGuestDogIndex);
            break;
        default:
            RequestItemDogCatch(item, GetBringingDogIndex());
            dog = GetDogObject(GetBringingDogIndex());
            break;
    }
    GetDogJointRotation(dog, &jointMtx, 0xc);
    axisX.x = jointMtx.mRows[2].x;
    axisX.y = jointMtx.mRows[2].y;
    axisX.z = jointMtx.mRows[2].z;
    axisY.x = jointMtx.mRows[0].x;
    axisY.y = jointMtx.mRows[0].y;
    axisY.z = jointMtx.mRows[0].z;
    axisX.x = -axisX.x;
    axisX.y = -axisX.y;
    axisX.z = -axisX.z;
    VEC_CrossProduct(&axisX, &axisY, &axisZ);
    item->mMotion.mRotation.mRows[0].x = axisX.x;
    item->mMotion.mRotation.mRows[0].y = axisX.y;
    item->mMotion.mRotation.mRows[0].z = axisX.z;
    item->mMotion.mRotation.mRows[1].x = axisY.x;
    item->mMotion.mRotation.mRows[1].y = axisY.y;
    item->mMotion.mRotation.mRows[1].z = axisY.z;
    item->mMotion.mRotation.mRows[2].x = axisZ.x;
    item->mMotion.mRotation.mRows[2].y = axisZ.y;
    item->mMotion.mRotation.mRows[2].z = axisZ.z;
}

void EnterItemBoxState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case ITEM_STATE_AWAIT_TOUCH:
            PutItemBoxInDogMouth(item);
            return;
        case ITEM_STATE_FREE:
            ShowItem(item);
            item->mShadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
            item->mMotion.mPos.x = GetRoadEdgeX();
            item->mMotion.mPos.y = 0x5ec;
            return;
        case ITEM_STATE_DOG_CATCH:
            ShowItem(item);
            item->mShadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
            StartItemGrip(item);
            if (gFieldSetup->mMode == FIELD_MODE_WALK && GetWalkFindKind() != 0) {
                return;
            }
            item->mHoldEaseTimer = 0;
            return;
    }
}
