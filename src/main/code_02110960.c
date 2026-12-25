#include "main/code_02110960.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "main/code_020208f4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_0210f74c.h"
#include "main/code_0211078c.h"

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
    if (kind == 0x43) {
        item->mStatus.mReactionOverride = 1;
    }
    if (kind == 0x44) {
        item->mStatus.mReactionOverride = 0;
    }
    work->mUnk_10 =
        NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gHeliPrANodeName);
    work->mUnk_14 =
        NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gHeliPrBNodeName);
    SetModelNodeCallback(&item->mModelObject, (s16) work->mUnk_10, RotateHeliPrA);
    SetModelNodeCallback(&item->mModelObject, (s16) work->mUnk_14, RotateHeliPrB);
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
