#include "ov005/code_0215ad5c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_0215bc8c.h"
#include "registers.h"
#include "code_020a54c0.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"

void UpdateDogBathWaitA(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    BOOL isShower;
    u16 roll;

    if (UpdateDogLookAndTouch(dog)) {
        return;
    }
    itemIndex = gFieldControl->mItemIndex;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SHOWER) {
        isShower = TRUE;
    } else {
        isShower = FALSE;
    }
    if (isShower) {
        return;
    }
    roll = PickRandomBelow_inline(0x64);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_BATH_WAIT_B);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_BATH_WAIT_C);
            return;
    }
}

void UpdateDogBathWaitB(struct DogObject *dog) {
    if (UpdateDogLookAndTouch(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_A);
}

void UpdateDogBathWaitC(struct DogObject *dog) {
    if (UpdateDogLookAndTouch(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_A);
}

void UpdateDogBathWaitE(struct DogObject *dog) {
    AddDogStat(dog, 5, -0x32);
    if (dog->mStateFrames <= 0x50) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_A);
}

void UpdateDogBathTouch(struct DogObject *dog, Vec3 *point, s32 radiusScale) {
    struct FieldControl *control;
    s32 moveX;
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    struct FieldControl *control2;
    s32 moveY2;
    s32 moveX2;
    s32 moveY;
    s32 moveTimer;
    u32 moveTimer2;
    s32 mouthAnimId;
    u32 awayFrames;
    s32 itemIndex;
    struct ItemObject *item;
    BOOL isSponge;
    struct ItemObject *item2;
    BOOL isShower;
    s32 stat5;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        control = gFieldControl;
        if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            moveY = control->mTouchMoveY;
            moveX = control->mTouchMoveX;
            if (moveY <= 0) {
                moveY = -moveY;
            }
            if (moveX <= 0) {
                moveX = -moveX;
            }
            if (moveX + moveY > 0xa) {
                AddDogStat(dog, 1, 0x1e);
                AddDogStat(dog, DOG_STAT_SLEEPINESS, -3);
            } else {
                dog->mTouchStillFrames++;
                if (dog->mTouchStillFrames >= 0x3c) {
                    dog->mTouchStillFrames = 0;
                    AddDogCondition2Level(dog, -0x14);
                }
                AddDogStat(dog, 1, -0xa);
                AddDogStat(dog, 5, -0xa);
                AddDogStat(dog, DOG_STAT_SLEEPINESS, 1);
            }
        }
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
    if (!IsTouchHeldNear(gDogFieldControl, point, MUL_FIXED12_ROUNDED(scaleSquared, radiusScale))) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    control2 = gFieldControl;
    moveY2 = control2->mTouchMoveY;
    moveX2 = control2->mTouchMoveX;
    if (moveY2 <= 0) {
        moveY2 = -moveY2;
    }
    if (moveX2 <= 0) {
        moveX2 = -moveX2;
    }
    if (moveX2 + moveY2 > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        moveTimer = dog->mCounters.mTouchMoveLevel;
        if (moveTimer != 0) {
            dog->mCounters.mTouchMoveLevel = moveTimer - 1;
        }
    }
    moveTimer2 = dog->mCounters.mTouchMoveLevel;
    if (moveTimer2 > 0x3c) {
        mouthAnimId = dog->mNextAnimIds[2];
        if (mouthAnimId != DOG_MOUTH_ANIM_NONE && mouthAnimId != DOG_MOUTH_ANIM_WAIT_A) {
            if (mouthAnimId == DOG_MOUTH_ANIM_MOUTH_B) {
                if (PickRandomBelow_inline(0x3c) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 3);
                }
            }
        } else if (IsDogLayerAnimFrameAtLeast(dog, 2, 0xa)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        }
    } else if (moveTimer2 > 0x14) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        dog->mSwingKind = DOG_SWING_BY_CONDITION;
    }
    dog->mStateCounter++;
    awayFrames = dog->mCounters.mOffPointFrames;
    if (awayFrames > 0x14) {
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            SetDogState(dog, DOG_STATE_BATH_WAIT_A);
            return;
        }
        SetDogState(dog, DOG_STATE_BATH_WAIT_E);
        return;
    }
    if (((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0 || awayFrames > 1) &&
        SetDogStateByTouchPoint(dog, TRUE)) {
        return;
    }
    itemIndex = gFieldControl->mItemIndex;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    isSponge = item != NULL && item->mStatus.mCategory == ITEM_CLASS_SPONGE && item->mStatus.mState == ITEM_STATE_DRAG;
    if (isSponge == FALSE) {
        if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
            item2 = NULL;
        } else {
            item2 = gItemManager->mItems[itemIndex];
        }
        isShower = item2 != NULL && item2->mStatus.mCategory == ITEM_CLASS_SHOWER;
        if (isShower == FALSE) {
            return;
        }
    }
    if (dog->mConditionKind != 2) {
        return;
    }
    stat5 = GetDogStat(dog, 5);
    if (stat5 <= GetDogStat5HighLimit(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BATH_WAIT_E);
}

void UpdateDogBathTouchHead(struct DogObject *dog) {
    s32 sideY;
    s32 sideZ;
    Vec3 cameraPos;
    Vec3 touchPos;
    Vec3 cameraSide;
    Vec3 toTouch;

    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    GetTouchPointFacingCamera(gDogFieldControl, &touchPos, &dog->mHeadPos);
    sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraSide.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraSide.y = sideY;
    cameraSide.z = sideZ;
    VEC_Subtract(&touchPos, &dog->mHeadPos, &toTouch);
    AddScaledVec3(0x3000, &toTouch, &cameraPos, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += toTouch.y * 3 - 0x6000;
    if (VEC_DotProduct(&toTouch, &cameraSide) > 0) {
        dog->mHeadTwistAngle = 0xf400;
    } else {
        dog->mHeadTwistAngle = 0xc00;
    }
    UpdateDogBathTouch(dog, &dog->mHeadTopPos, 0x1004);
}

void UpdateDogBathTouchChest(struct DogObject *dog) {
    s32 sideY;
    s32 sideZ;
    struct FieldControl *control;
    Vec3 *toTouchPtr;
    struct FieldControl *control2;
    struct ItemObject *item;
    BOOL isSponge;
    s32 sector;
    Vec3 cameraPos;
    Vec3 cameraSide;
    Vec3 cameraFront;
    Vec3 toTouch;

    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    control = gDogFieldControl;
    cameraSide.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraSide.y = sideY;
    cameraSide.z = sideZ;
    GetTouchPointFacingCamera(control, &toTouch, &dog->mChestOffsetPos);
    toTouchPtr = &toTouch;
    VEC_Subtract(toTouchPtr, &dog->mChestOffsetPos, toTouchPtr);
    AddScaledVec3(0x7000, &toTouch, &cameraPos, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += 0x8000;
    if (VEC_DotProduct(&toTouch, &cameraSide) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraFront.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraFront.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    control2 = gFieldControl;
    item = GetItemOrNull_inline2(control2->mItemIndex);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SPONGE && item->mStatus.mState == ITEM_STATE_DRAG) {
        isSponge = TRUE;
    } else {
        isSponge = FALSE;
    }
    if (isSponge && dog->mStateFrames > 0x64) {
        sector = GetFrontOrSideSector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
        switch (sector) {
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x19e);
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x19f);
                break;
            default:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 1);
                break;
        }
    }
    UpdateDogBathTouch(dog, &dog->mChestOffsetPos, 0x2008);
}

void UpdateDogBathTouchWaist(struct DogObject *dog) {
    s32 sideY;
    s32 sideZ;
    struct FieldControl *control;
    Vec3 *toTouchPtr;
    Vec3 *cameraPosPtr;
    Vec3 *lookTarget;
    struct FieldControl *control2;
    struct ItemObject *item;
    BOOL isSponge;
    s32 sector;
    Vec3 cameraSide;
    Vec3 cameraFront;
    Vec3 toTouch;
    Vec3 cameraPos;

    sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    control = gDogFieldControl;
    cameraSide.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraSide.y = sideY;
    cameraSide.z = sideZ;
    GetTouchPointFacingCamera(control, &toTouch, &dog->mChestPos);
    toTouchPtr = &toTouch;
    VEC_Subtract(toTouchPtr, &dog->mChestPos, toTouchPtr);
    cameraPosPtr = &cameraPos;
    lookTarget = &dog->mLookTargetPos;
    *cameraPosPtr = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &toTouch, cameraPosPtr, lookTarget);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&toTouch, &cameraSide) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraFront.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraFront.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    control2 = gFieldControl;
    item = GetItemOrNull_inline2(control2->mItemIndex);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_SPONGE && item->mStatus.mState == ITEM_STATE_DRAG) {
        isSponge = TRUE;
    } else {
        isSponge = FALSE;
    }
    if (isSponge && dog->mStateFrames > 0x64) {
        sector = GetFrontOrSideSector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
        switch (sector) {
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e1);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mHeadTwistAngle = 0;
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e2);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                dog->mLookMode = DOG_LOOK_AHEAD;
                dog->mHeadTwistAngle = 0;
                break;
            default:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                break;
        }
    }
    UpdateDogBathTouch(dog, dog->mWaistTailOffsetPos, 0x14d2);
}
