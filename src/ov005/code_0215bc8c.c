#include "ov005/code_0215bc8c.h"
#include "ov005/code_0215b870_ov005.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "ov005/code_02164100.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"

BOOL SetDogStateByTouchPoint(struct DogObject *dog, BOOL testHeld) {
    s32 side;
    s32 facing;
    struct ItemObject *item;
    s32 scaleSquared;
    Vec3 cameraFront;
    Vec3 lineStart;
    Vec3 lineEnd;

    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    side = GetFrontOrSideSector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
    facing = GetFourWaySector(&cameraFront, &dog->mFrontAxis, &dog->mSideAxis);
    if (IsShowerItemAtIndex_inline(gFieldControl->mItemIndex)) {
        item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
        if (testHeld && item != NULL && GetShowerSprayLine(item, &lineStart, &lineEnd)) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (MeasureSquaredDistanceToLine(&dog->mHeadTopPos, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(scaleSquared, 0x1004)) {
                dog->mStep = 0;
                SetDogState(dog, DOG_STATE_BATH_WAIT_A_HEAD_SHAKE);
                return TRUE;
            }
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (MeasureSquaredDistanceToLine(&dog->mChestOffsetPos, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(scaleSquared, 0x14d2)) {
                dog->mStep = 0;
                SetDogState(dog, DOG_STATE_BATH_SHOWER_CHEST);
                return TRUE;
            }
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (MeasureSquaredDistanceToLine(dog->mWaistTailOffsetPos, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(scaleSquared, 0x14d2)) {
                dog->mStep = 0;
                SetDogState(dog, DOG_STATE_BATH_SHOWER_WAIST);
                return TRUE;
            }
            if (facing != 0) {
                scaleSquared = GetDogScaleSquared_inline(dog);
                if (MeasureSquaredDistanceToLine(&dog->mWaistTailOffsetPos[1], &lineStart, &lineEnd) <
                    MUL_FIXED12_ROUNDED(scaleSquared, 0x334)) {
                    SetDogState(dog, DOG_STATE_BATH_SHOWER_TAIL);
                    return TRUE;
                }
            }
        }
    } else {
        if (facing != 2) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchPressedNear(gDogFieldControl, dog->mTouchPoints, MUL_FIXED12_ROUNDED(scaleSquared, 0x334))) {
                SetDogState(dog, DOG_STATE_BATH_EAR_DRAG_LEFT);
                return TRUE;
            }
        }
        if (facing != 1) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[1], MUL_FIXED12_ROUNDED(scaleSquared, 0x334))) {
                SetDogState(dog, DOG_STATE_BATH_EAR_DRAG_RIGHT);
                return TRUE;
            }
        }
        if (side != 2 && side != 3) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[2], MUL_FIXED12_ROUNDED(scaleSquared, 0x334))) {
                SetDogState(dog, DOG_STATE_BATH_WAIT_LEFT_PAW);
                return TRUE;
            }
        }
        if (side != 1 && side != 3) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[3], MUL_FIXED12_ROUNDED(scaleSquared, 0x334))) {
                SetDogState(dog, DOG_STATE_BATH_WAIT_RIGHT_PAW);
                return TRUE;
            }
        }
        if (facing != 2 && facing != 0) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[4], MUL_FIXED12_ROUNDED(scaleSquared, 0x19a))) {
                SetDogState(dog, DOG_STATE_BATH_WAIT_LEFT_FOOT);
                return TRUE;
            }
        }
        if (facing != 1 && facing != 0) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[5], MUL_FIXED12_ROUNDED(scaleSquared, 0x19a))) {
                SetDogState(dog, DOG_STATE_BATH_WAIT_RIGHT_FOOT);
                return TRUE;
            }
        }
        if (testHeld) {
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x1004))) {
                dog->mStep = 0;
                if (IsSpongeItemInUseAtIndex_inline(gFieldControl->mItemIndex)) {
                    SetDogState(dog, DOG_STATE_BATH_WAIT_A_HEAD_SHAKE);
                } else {
                    SetDogState(dog, DOG_STATE_BATH_TOUCH_HEAD);
                }
                return TRUE;
            }
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x14d2))) {
                dog->mStep = 0;
                SetDogState(dog, DOG_STATE_BATH_TOUCH_CHEST);
                return TRUE;
            }
            scaleSquared = GetDogScaleSquared_inline(dog);
            if (IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                                MUL_FIXED12_ROUNDED(scaleSquared, 0x14d2))) {
                dog->mStep = 0;
                SetDogState(dog, DOG_STATE_BATH_TOUCH_WAIST);
                return TRUE;
            }
            if (facing != 0) {
                scaleSquared = GetDogScaleSquared_inline(dog);
                if (IsTouchHeldNear(gDogFieldControl, &dog->mTailTipPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x334))) {
                    SetDogState(dog, DOG_STATE_BATH_TOUCH_TAIL);
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}
