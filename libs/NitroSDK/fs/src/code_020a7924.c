#include "code_020a60fc.h"
#include "code_020a6ff8.h"
#include "main/code_02111ea4.h"

void NopItem(void) {}

void InitItem(struct ItemObject *item, s32 kind) {
    item->mNextState = ITEM_STATE_HIDDEN;
    item->mStatus.mState = ITEM_STATE_HIDDEN;
    item->mStatus.mPrevUpdateState = ITEM_STATE_HIDDEN;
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
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_NONE;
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
    item->mIsHolderNotified = FALSE;
    SetupItemSound(&item->mSound, item->mStatus.mKind);
    item->mUnk_1dc = 0;
    item->mUnk_1e0 = NULL;
    item->mEnterStateCallback = NULL;
    item->mUpdateStateCallback = NULL;
    item->mPlaceCallback = NULL;
    item->mRemoveCallback = NULL;
    item->mMoveLevelCallback = NULL;
    item->mSoundCallback = NULL;
    item->mDisplayCallback = NULL;
    item->mPreDrawCallback = NULL;
    item->mDebugCallback = NULL;
    SetNodeUpdateCallback(&item->mModelObject.mNode, UpdateItem);
    SetNodeDrawCallback(&item->mModelObject.mNode, DrawItem);
    if (item->mModelObject.mModel == NULL) {
        return;
    }
    if (item != NULL) {
        SetModelEmission(&item->mModelObject,
                         (u16) (gEmissionColor.mRed | (gEmissionColor.mGreen << 5) | (gEmissionColor.mBlue << 0xa)));
    }
    SetModelDiffuse(&item->mModelObject, 0x7fff);
    SetModelLightFlags(&item->mModelObject, 3);
    item->mModelObject.mScale.x = 0x1000;
    item->mModelObject.mScale.y = 0x1000;
    item->mModelObject.mScale.z = 0x1000;
    item->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
}
