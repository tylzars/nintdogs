#include "main/code_021143e8.h"
#include "code_020033f8.h"
#include "code_0206810c.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "main/code_020a8df4.h"
#include "main/code_02114048.h"
#include "main/data_021314d4.h"

void InitBallAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, 0);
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
    item->mModelObject.mModelFlags |= 8;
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
    item->mModelObject.mModelFlags |= 8;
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
        case 0:
            HideItem(itemArg);
            return;
        case 2:
            ShowItem(itemArg);
            return;
        case 3:
            itemArg->mStatus.mMoveLevel = 0;
            return;
        case 1:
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
        case 4:
            StartItemGrip(itemArg);
            return;
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}
