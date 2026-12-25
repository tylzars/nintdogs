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

void NopItem(void) {}

void InitItem(struct ItemObject *item, s32 kind) {
    item->mNextState = 0;
    item->mStatus.mState = 0;
    item->mStatus.mPrevUpdateState = 0;
    item->mStatus.mKind = kind;
    item->mStatus.mCategory = GetItemCategory(kind);
    item->mStatus.mHolderIndex = -1;
    item->mStatus.mNextHolderIndex = -1;
    item->mStatus.mSecondHolderIndex = -1;
    item->mStatus.mNextSecondHolderIndex = -1;
    item->mStatus.mControlIndex = -1;
    item->mStatus.mPlacedFrames = 0;
    item->mStatus.mActiveFrames = 0;
    item->mStatus.mContactTimer = 0;
    item->mStatus.mFreeFrames = 0;
    item->mContactFlags = 0;
    item->mStatus.mReactionOverride = 0xff;
    item->mStatus.mMoveLevel = 0;
    item->mStatus.mShadowScale = 0x3e8;
    item->mMotion.mPos.x = 0;
    item->mMotion.mPos.y = 0;
    item->mMotion.mPos.z = 0;
    item->mMotion.mVelocity.x = 0;
    item->mMotion.mVelocity.y = 0;
    item->mMotion.mVelocity.z = 0;
    MTX_Identity43_(&item->mMotion.mRotation);
    item->mRadius = 0x800;
    item->mHalfExtents.x = 0;
    item->mHalfExtents.y = 0;
    item->mHalfExtents.z = 0;
    item->mHitRadius = 0x800;
    item->mGripThickness = 0x19a;
    item->mGripLength = 0x19a;
    item->mGripOffsetKind = 0;
    item->mHoldKind = 1;
    item->mUprightAxis = 0;
    item->mPrevPos.x = 0;
    item->mPrevPos.y = 0;
    item->mPrevPos.z = 0;
    item->mPosCopy.x = 0;
    item->mPosCopy.y = 0;
    item->mPosCopy.z = 0;
    item->mIsHolderNotified = 0;
    SetupItemSound(&item->mSound, item->mStatus.mKind);
    item->mUnk_1dc = 0;
    item->mUnk_1e0 = 0;
    item->mEnterStateCallback = NULL;
    item->mUpdateStateCallback = NULL;
    item->mPlaceCallback = NULL;
    item->mRemoveCallback = NULL;
    item->mMoveLevelCallback = NULL;
    item->mSoundCallback = NULL;
    item->mDisplayCallback = NULL;
    item->mPreDrawCallback = NULL;
    item->mUnk_210 = NULL;
    SetNodeUpdateCallback(&item->mModelObject.mNode, UpdateItem);
    SetNodeDrawCallback(&item->mModelObject.mNode, DrawItem);
    if (item->mModelObject.mModel == NULL) {
        return;
    }
    if (item) {
        SetModelEmission(&item->mModelObject, (u16) (gEmissionColor.mUnk_00 | (gEmissionColor.mUnk_01 << 5) |
                                                     (gEmissionColor.mUnk_02 << 0xa)));
    }
    SetModelDiffuse(&item->mModelObject, 0x7fff);
    SetModelLightFlags(&item->mModelObject, 3);
    item->mModelObject.mScale.x = 0x1000;
    item->mModelObject.mScale.y = 0x1000;
    item->mModelObject.mScale.z = 0x1000;
    item->mModelObject.mModelFlags |= 1;
}
