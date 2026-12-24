#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "matrix_4x3_basic_2.h"

void func_020a7af0(void) {}

void func_020a7924(struct ItemObject *a0, s32 a1) {
    a0->mNextState = 0;
    a0->mStatus.mState = 0;
    a0->mStatus.mPrevUpdateState = 0;
    a0->mStatus.mKind = a1;
    a0->mStatus.mCategory = func_020a6b10(a1);
    a0->mStatus.mHolderIndex = -1;
    a0->mStatus.mNextHolderIndex = -1;
    a0->mStatus.mSecondHolderIndex = -1;
    a0->mStatus.mNextSecondHolderIndex = -1;
    a0->mStatus.mUnk_10 = -1;
    a0->mStatus.mPlacedFrames = 0;
    a0->mStatus.mActiveFrames = 0;
    a0->mStatus.mContactTimer = 0;
    a0->mStatus.mFreeFrames = 0;
    a0->mContactFlags = 0;
    a0->mStatus.mReactionOverride = 0xff;
    a0->mStatus.mMoveLevel = 0;
    a0->mStatus.mShadowScale = 0x3e8;
    a0->mMotion.mPos.x = 0;
    a0->mMotion.mPos.y = 0;
    a0->mMotion.mPos.z = 0;
    a0->mMotion.mVelocity.x = 0;
    a0->mMotion.mVelocity.y = 0;
    a0->mMotion.mVelocity.z = 0;
    MTX_Identity43_(&a0->mMotion.mRotation);
    a0->mRadius = 0x800;
    a0->mHalfExtents.x = 0;
    a0->mHalfExtents.y = 0;
    a0->mHalfExtents.z = 0;
    a0->mHitRadius = 0x800;
    a0->mGripThickness = 0x19a;
    a0->mGripLength = 0x19a;
    a0->mGripOffsetKind = 0;
    a0->mHoldKind = 1;
    a0->mUprightAxis = 0;
    a0->mPrevPos.x = 0;
    a0->mPrevPos.y = 0;
    a0->mPrevPos.z = 0;
    a0->mUnk_17c.x = 0;
    a0->mUnk_17c.y = 0;
    a0->mUnk_17c.z = 0;
    a0->mUnk_188 = 0;
    func_0208bad4(&a0->mSound, a0->mStatus.mKind);
    a0->mUnk_1dc = 0;
    a0->mUnk_1e0 = 0;
    a0->mEnterStateCallback = 0;
    a0->mUpdateStateCallback = 0;
    a0->mPlaceCallback = 0;
    a0->mRemoveCallback = 0;
    a0->mMoveLevelCallback = 0;
    a0->mSoundCallback = 0;
    a0->mDisplayCallback = 0;
    a0->mPreDrawCallback = 0;
    a0->mUnk_210 = 0;
    func_020ca4b0(&a0->mModelObject.mNode, func_020a74b8);
    func_020ca4a8(&a0->mModelObject.mNode, func_020a7490);
    if (a0->mModelObject.mModel == 0) {
        return;
    }
    if (a0) {
        func_020ca750(&a0->mModelObject,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    func_020ca78c(&a0->mModelObject, 0x7fff);
    func_020ca73c(&a0->mModelObject, 3);
    a0->mModelObject.mScale.x = 0x1000;
    a0->mModelObject.mScale.y = 0x1000;
    a0->mModelObject.mScale.z = 0x1000;
    a0->mModelObject.mModelFlags = a0->mModelObject.mModelFlags | 1;
}
