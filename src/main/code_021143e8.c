#include "main/code_021143e8.h"
#include "code_020033f8.h"
#include "code_0206810c.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "main/code_020a8df4.h"
#include "main/code_02114048.h"
#include "main/data_021314d4.h"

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

void EnterBallState(struct ItemObject *itemArg) {
    s32 state;
    s32 rightZ;
    s32 rightY;
    s32 upZ;
    s32 upY;
    void *rightVec;
    void *lookVec;
    Vec3 right;
    Vec3 upward;
    Vec3 look;

    state = itemArg->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(itemArg);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(itemArg);
            return;
        case ITEM_STATE_DRAG:
            itemArg->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_FREE:
            rightZ = itemArg->mMotion.mRotation.mRows[0].z;
            rightY = itemArg->mMotion.mRotation.mRows[0].y;
            right.x = itemArg->mMotion.mRotation.mRows[0].x;
            right.y = rightY;
            right.z = rightZ;
            upZ = itemArg->mMotion.mRotation.mRows[1].z;
            upY = itemArg->mMotion.mRotation.mRows[1].y;
            upward.x = itemArg->mMotion.mRotation.mRows[1].x;
            upward.y = upY;
            upward.z = upZ;
            VEC_CrossProduct(&right, &upward, &look);
            rightVec = &right;
            NormalizeAndGetLength(rightVec, rightVec);
            lookVec = &look;
            NormalizeAndGetLength(lookVec, lookVec);
            VEC_CrossProduct(&look, &right, &upward);
            itemArg->mMotion.mRotation.mRows[0].x = right.x;
            itemArg->mMotion.mRotation.mRows[0].y = right.y;
            itemArg->mMotion.mRotation.mRows[0].z = right.z;
            itemArg->mMotion.mRotation.mRows[1].x = upward.x;
            itemArg->mMotion.mRotation.mRows[1].y = upward.y;
            itemArg->mMotion.mRotation.mRows[1].z = upward.z;
            itemArg->mMotion.mRotation.mRows[2].x = look.x;
            itemArg->mMotion.mRotation.mRows[2].y = look.y;
            itemArg->mMotion.mRotation.mRows[2].z = look.z;
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(itemArg);
            return;
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}
