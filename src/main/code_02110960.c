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

const u8 data_02131674[16] = "Heli_pr_a";
const u8 data_02131684[16] = "Heli_pr_b";

void func_02110960(struct ItemObject *a0, struct Unk0207d42cB **a1, s32 a2) {
    struct Unk020aaa80C *v1;

    func_020a7924(a0, (s16) a2);
    a0->mWork = func_020038a8(a1, 0x18);
    a0->mEnterStateCallback = (s32(*)()) func_021108dc;
    a0->mUpdateStateCallback = (s32(*)()) func_021100c0;
    v1 = a0->mWork;
    a0->mMotion.mVelocity.x = 0;
    a0->mMotion.mVelocity.y = 0;
    a0->mMotion.mVelocity.z = 0;
    a0->mMotion.mPos.x = 0;
    a0->mMotion.mPos.y = 0;
    a0->mMotion.mPos.z = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_00 = 0;
    if (a2 == 0x43) {
        a0->mStatus.mReactionOverride = 1;
    }
    if (a2 == 0x44) {
        a0->mStatus.mReactionOverride = 0;
    }
    v1->mUnk_10 =
        NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_02131674);
    v1->mUnk_14 =
        NNS_G3dGetResDictIdxByName(&a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, (u32 *) data_02131684);
    func_020ca7d8(&a0->mModelObject, (s16) v1->mUnk_10, (s32(*)()) func_02110058);
    func_020ca7d8(&a0->mModelObject, (s16) v1->mUnk_14, (s32(*)()) func_0210fff0);
    a0->mRadius = 0x14d2;
    a0->mHalfExtents.x = 0x668;
    a0->mHalfExtents.y = 0xe6a;
    a0->mHalfExtents.z = 0x14d2;
    a0->mStatus.mShadowScale = 0x7d0;
    a0->mFaceWeights[0] = 0x39a;
    a0->mFaceWeights[1] = 0x39a;
    a0->mFaceWeights[2] = 0x39a;
    a0->mFaceWeights[3] = 0xe6a0;
    a0->mFaceWeights[4] = 0x39a;
    a0->mFaceWeights[5] = 0x39a;
}
