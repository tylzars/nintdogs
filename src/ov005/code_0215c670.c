#include "ov005/code_0215c670.h"
#include "code_02067c84.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_02164b18.h"
#include "code_020a54c0.h"
#include "ov003/code_02172200.h"

static inline BOOL IsBrushItem_inline(struct ItemObject *item) {
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_BRUSH) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL GetBrushTipLine_inline(Vec3 *lineStart, Vec3 *lineEnd) {
    struct FieldControl *control;
    s16 itemIndex;
    struct ItemObject *item;
    Vec3 cameraFront;

    control = gFieldControl;
    itemIndex = control->mItemIndex;
    item = GetItemOrNull_inline(itemIndex);
    if (IsBrushItem_inline(item) && (control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        item = GetItemOrNull_inline(itemIndex);
        if (item != NULL && GetBrushTipPos(item, lineStart)) {
            SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                           NNS_G3dGlb.mCameraMtx.mRows[2].z);
            VEC_Add(lineStart, &cameraFront, lineEnd);
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 SumStylusMove_inline(struct FieldControl *control) {
    s32 moveX;
    s32 moveY;

    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    return moveX + moveY;
}

static inline s32 MulBrushLookOffset_inline(s32 left, s32 right) {
    return left * right;
}

void UpdateDogBrushEarDragLeft(struct DogObject *dog) {
    BOOL isBrushed;
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    Vec3 *dragPoint;
    s32 offsetZ;
    s32 offsetX;
    s32 offsetY;
    s32 distanceSquared;
    s32 scale3;
    s32 minRadius;
    struct FieldControl *control;
    s32 stylusX;
    s32 stylusY;
    struct FieldControl *control2;
    struct FieldControl *control3;
    s32 moveTimer;
    u16 roll;
    Vec3 lineStart;
    Vec3 lineEnd;
    Vec3 fromCenter;
    Vec3 cameraSide;
    Vec3 cameraFront;

    isBrushed = FALSE;
    if (GetBrushTipLine_inline(&lineStart, &lineEnd)) {
        scale = GetDogScale(dog);
        scale2 = GetDogScale(dog);
        scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
        if (MeasureSquaredDistanceToLine(dog->mTouchPoints, &lineStart, &lineEnd) <
            MUL_FIXED12_ROUNDED(scaleSquared, 0x4ce)) {
            dragPoint = dog->mEarDragPoints;
            *dragPoint = lineStart;
            VEC_Subtract(dragPoint, &dog->mHeadPos, &fromCenter);
            offsetZ = fromCenter.z;
            offsetX = fromCenter.x;
            offsetY = fromCenter.y;
            distanceSquared = MUL_FIXED12_ROUNDED(offsetZ, offsetZ) +
                              (MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(offsetY, offsetY));
            scale3 = GetDogScale(dog);
            minRadius = MUL_FIXED12_ROUNDED(scale3, 0x19a0);
            if (distanceSquared < MUL_FIXED12_ROUNDED(minRadius, minRadius)) {
                AddScaledVec3(FX_Div(minRadius, FX_Sqrt(distanceSquared)), &fromCenter, &dog->mHeadPos,
                              dog->mEarDragPoints);
            }
            isBrushed = TRUE;
        }
    }
    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    control = gFieldControl;
    stylusX = control->mTouchOffsetX;
    AddScaledVec3(MulBrushLookOffset_inline(GetDogScale(dog), stylusX - 0x3c >> 3), &cameraFront, &dog->mPos,
                  &dog->mLookTargetPos);
    stylusY = gFieldControl->mTouchOffsetY;
    AddScaledVec3(MulBrushLookOffset_inline(GetDogScale(dog), 0xa - stylusY >> 3), &cameraSide, &dog->mLookTargetPos,
                  &dog->mLookTargetPos);
    control2 = gFieldControl;
    if ((control2->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        if (SumStylusMove_inline(control2) > 0xa) {
            AddDogStat(dog, 1, 0x1e);
        } else {
            dog->mTouchStillFrames++;
            if (dog->mTouchStillFrames >= 0x3c) {
                dog->mTouchStillFrames = 0;
                AddDogCondition2Level(dog, -0x14);
            }
            AddDogStat(dog, 1, -0xa);
        }
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 0;
    control3 = gFieldControl;
    if (SumStylusMove_inline(control3) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        moveTimer = dog->mCounters.mTouchMoveLevel;
        if (moveTimer != 0) {
            dog->mCounters.mTouchMoveLevel = moveTimer - 1;
        }
    }
    SetDogFaceForCondition2(dog);
    if (isBrushed) {
        return;
    }
    roll = PickRandomBelow_inline(6);
    switch (roll) {
        case 0:
            SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_TO_SIT_RIGHT_E);
            return;
        case 1:
        case 2:
            SetDogState(dog, DOG_STATE_BRUSH_SIT_A_HEAD_SHAKE);
            return;
        case 3:
        case 4:
        case 5:
            SetDogState(dog, DOG_STATE_BRUSH_SIT_A_FUNG_OR_UP);
            return;
    }
}

void UpdateDogBrushTail(struct DogObject *dog) {
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    struct FieldControl *control;
    struct FieldControl *control2;
    s32 moveTimer;
    Vec3 lineStart;
    Vec3 lineEnd;

    dog->mStep++;
    if (GetBrushTipLine_inline(&lineStart, &lineEnd)) {
        scale = GetDogScale(dog);
        scale2 = GetDogScale(dog);
        scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
        if (MeasureSquaredDistanceToLine(&dog->mTailTipPos, &lineStart, &lineEnd) <
            MUL_FIXED12_ROUNDED(scaleSquared, 0x802)) {
            dog->mTailAimPoint = lineStart;
            dog->mStep = 0;
        }
    }
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mNextAnimIds[0] == DOG_ANIM_SITR_F && IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x2f);
    }
    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        if (SumStylusMove_inline(control) > 0xa) {
            AddDogStat(dog, 1, 0x1e);
        } else {
            dog->mTouchStillFrames++;
            if (dog->mTouchStillFrames >= 0x3c) {
                dog->mTouchStillFrames = 0;
                AddDogCondition2Level(dog, -0x14);
            }
            AddDogStat(dog, 1, -0xa);
        }
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 0;
    control2 = gFieldControl;
    if (SumStylusMove_inline(control2) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        moveTimer = dog->mCounters.mTouchMoveLevel;
        if (moveTimer != 0) {
            dog->mCounters.mTouchMoveLevel = moveTimer - 1;
        }
    }
    SetDogFaceForCondition2(dog);
    if (dog->mStep <= 5) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_B);
}

BOOL IsDogInBathWaitE(struct DogObject *dog) {
    return dog->mState == DOG_STATE_BATH_WAIT_E;
}
