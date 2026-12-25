#include "Dog/State/dog_state_brush_ear.h"
#include "fixed_divide_and_inverse.h"
#include "Dog/dog_shower_touch_track.h"
#include "System/vector_matrix_math.h"
#include "Item/brush_item.h"
#include "Camera/field_camera_control.h"
#include "System/clock_and_touch.h"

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

static inline s32 MulBrushLookOffset_inline(s32 left, s32 right) {
    return left * right;
}

void UpdateDogBrushEarDragLeft(struct DogObject *dog) {
    BOOL isBrushed;
    s32 scaleSquared;
    Vec3 *dragPoint;
    s32 offsetZ;
    s32 offsetX;
    s32 offsetY;
    s32 distanceSquared;
    s32 scale;
    s32 minRadius;
    struct FieldControl *control;
    s32 stylusX;
    s32 stylusY;
    u16 roll;
    Vec3 lineStart;
    Vec3 lineEnd;
    Vec3 fromCenter;
    Vec3 cameraSide;
    Vec3 cameraFront;

    isBrushed = FALSE;
    if (GetBrushTipLine_inline(&lineStart, &lineEnd)) {
        scaleSquared = GetDogScaleSquared_inline(dog);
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
            scale = GetDogScale(dog);
            minRadius = MUL_FIXED12_ROUNDED(scale, 0x19a0);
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
    AddDogStrokeStat_inline(dog, gFieldControl);
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 0;
    if (SumStylusMove_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        DecrementDogTouchMoveLevel_inline(dog);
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
    s32 scaleSquared;
    Vec3 lineStart;
    Vec3 lineEnd;

    dog->mStep++;
    if (GetBrushTipLine_inline(&lineStart, &lineEnd)) {
        scaleSquared = GetDogScaleSquared_inline(dog);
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
    AddDogStrokeStat_inline(dog, gFieldControl);
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 0;
    if (SumStylusMove_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        DecrementDogTouchMoveLevel_inline(dog);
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
