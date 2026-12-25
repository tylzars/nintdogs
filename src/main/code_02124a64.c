#include "main/code_02124a64.h"
#include "main/code_021247cc.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020af390.h"
#include "main/code_0211c830.h"
#include "main/code_020e4f5c.h"

const s32 gWalkItemRadii[3] = {0x829, 0xa3d, 0x9c3};

void InitWalkItem72(struct ItemObject *item, NNSFndHeapHandle heap) {
    s32 *flag;
    s32 radius;

    InitItem(item, ITEM_KIND_WALK_DUST_A);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = HeapAlloc(heap, 4);
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[0];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void InitWalkItem73(struct ItemObject *item, NNSFndHeapHandle heap) {
    s32 *flag;
    s32 radius;

    InitItem(item, ITEM_KIND_WALK_DUST_B);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = HeapAlloc(heap, 4);
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[1];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void InitWalkItem74(struct ItemObject *item, NNSFndHeapHandle heap) {
    s32 *flag;
    s32 radius;

    InitItem(item, ITEM_KIND_WALK_DUST_C);
    item->mEnterStateCallback = EnterWalkItemState;
    item->mUpdateStateCallback = UpdateWalkItemState;
    item->mRemoveCallback = NopRemoveWalkItem;
    item->mWork = HeapAlloc(heap, 4);
    flag = item->mWork;
    if (flag) {
        *flag = FALSE;
    }
    item->mStatus.mShadowScale = 0x4b0;
    radius = gWalkItemRadii[2];
    item->mRadius = radius;
    item->mHitRadius = radius;
    item->mGripLength = radius;
    item->mGripOffsetKind = 1;
}

void NopRemoveWalkItem(struct ItemObject *item) {}

void EnterWalkItemState(struct ItemObject *item) {
    s32 state;
    struct ItemObject *shadow;
    s32 scale;
    struct ItemObject *shownShadow;
    struct DogObject *dog;

    state = item->mStatus.mState;
    switch (state) {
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
            shownShadow = item->mShadow;
            shownShadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
            item->mMotion.mPos.x = GetRoadEdgeX();
            item->mMotion.mPos.y = gWalkItemRadii[item->mStatus.mKind - 0x72] + 0xfffffe66;
            dog = GetDogObject(gWalkRun->mDogIndex);
            if (dog != NULL) {
                scale = GetDogBodySize(dog);
            }
            item->mMotion.mPos.z = -MUL_FIXED12_ROUNDED(scale, 0x6800);
            return;
    }
}
