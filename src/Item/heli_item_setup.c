#include "Item/heli_item_setup.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "Item/item_object_init.h"
#include "Item/car_item.h"
#include "Item/heli_item_bounces.h"
#include "Graphics/scene_node_objects.h"

const u8 gHeliPrANodeName[16] = "Heli_pr_a";
const u8 gHeliPrBNodeName[16] = "Heli_pr_b";

void InitHeliItem(struct ItemObject *item, NNSFndHeapHandle heap, s32 kind) {
    struct HeliWork *work;

    InitItem(item, (s16) kind);
    item->mWork = HeapAlloc(heap, 0x18);
    item->mEnterStateCallback = EnterHeliState;
    item->mUpdateStateCallback = UpdateHeliState;
    work = item->mWork;
    item->mMotion.mVelocity.x = 0;
    item->mMotion.mVelocity.y = 0;
    item->mMotion.mVelocity.z = 0;
    item->mMotion.mPos.x = 0;
    item->mMotion.mPos.y = 0;
    item->mMotion.mPos.z = 0;
    work->mLiftLevel = 0;
    work->mRotorPerFrame = 0;
    work->mRotorAngle = 0;
    work->mFlightFrames = 0;
    if (kind == ITEM_KIND_HELICOPTER) {
        item->mStatus.mReactionOverride = DOG_ITEM_REACTION_NEUTRAL;
    }
    if (kind == ITEM_KIND_COMBAT_HELICOPTER) {
        item->mStatus.mReactionOverride = DOG_ITEM_REACTION_DISLIKE;
    }
    work->mPrANodeIndex =
        NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gHeliPrANodeName);
    work->mPrBNodeIndex =
        NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gHeliPrBNodeName);
    SetModelNodeCallback(&item->mModelObject, (s16) work->mPrANodeIndex, RotateHeliPrA);
    SetModelNodeCallback(&item->mModelObject, (s16) work->mPrBNodeIndex, RotateHeliPrB);
    item->mRadius = 0x14d2;
    item->mHalfExtents.x = 0x668;
    item->mHalfExtents.y = 0xe6a;
    item->mHalfExtents.z = 0x14d2;
    item->mStatus.mShadowScale = 0x7d0;
    item->mFaceWeights[0] = 0x39a;
    item->mFaceWeights[1] = 0x39a;
    item->mFaceWeights[2] = 0x39a;
    item->mFaceWeights[3] = 0xe6a0;
    item->mFaceWeights[4] = 0x39a;
    item->mFaceWeights[5] = 0x39a;
}
