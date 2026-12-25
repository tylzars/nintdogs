#include "Item/ball_item_setup.h"
#include "System/game_heap_helpers.h"
#include "Item/item_update_and_draw.h"
#include "Item/item_object_init.h"
#include "Item/item_mouth_grip.h"
#include "Item/ball_state_update.h"
#include "Save/starting_items_and_unlocks.h"
#include "Item/jerky_treat_item.h"

void InitBallAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_TENNIS_BALL);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = HeapAlloc(heap, 2);
    item->mStatus.mShadowScale = 0x2bc;
    item->mRadius = 0x666;
    item->mGripLength = 0x666;
    item->mHitRadius = 0x666;
    item->mGripThickness = 0x333;
    item->mGripOffsetKind = 1;
    item->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void InitBallDItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SOUND_BALL);
    item->mEnterStateCallback = EnterBallState;
    item->mUpdateStateCallback = UpdateBallState;
    item->mRemoveCallback = RemoveBallItem;
    item->mWork = HeapAlloc(heap, 2);
    item->mStatus.mShadowScale = 0x2bc;
    item->mRadius = 0x666;
    item->mGripLength = 0x666;
    item->mHitRadius = 0x666;
    item->mGripThickness = 0x333;
    item->mGripOffsetKind = 1;
    item->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
    item->mModelObject.mMatId = 0;
    item->mModelObject.mShpId = 0;
}

void RemoveBallItem(struct ItemObject *item) {
    HideItem(item);
}

void EnterBallState(struct ItemObject *item) {
    switch (item->mStatus.mState) {
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(item);
            return;
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_FREE:
            OrthonormalizeRotation_inline(&item->mMotion.mRotation);
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(item);
            return;
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}
