#include "Dog/State/dog_state_brush_strokes.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_shower_touch_track.h"
#include "Dog/State/dog_state_brush_sit.h"
#include "Dog/Choice/dog_brush_state_choice.h"
#include "Item/brush_item.h"
#include "Camera/field_camera_control.h"
#include "System/clock_and_touch.h"
#include "Dog/State/dog_state_idle_anims.h"

void UpdateDogBrushSitLeftCToSitLeft(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_B);
}

void UpdateDogBrushSitRightToSitRightD(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_D);
}

void UpdateDogBrushSitRightD(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x14) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_D_TO_SIT_RIGHT);
}

void UpdateDogBrushSitRightDToSitRight(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_B);
}

void UpdateDogBrushSitRightToSitRightE(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_E);
}

void UpdateDogBrushSitRightE(struct DogObject *dog) {
    UpdateDogRandomParticle(dog);
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x14) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_E_TO_SIT_RIGHT);
}

void UpdateDogBrushSitRightEToSitRight(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_B);
}

void UpdateDogBrushHead(struct DogObject *dog) {
    s32 touchX;
    s32 scaleForFront;
    s32 touchY;
    s32 scaleForSide;
    Vec3 cameraSide;
    Vec3 cameraFront;

    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    touchX = gFieldControl->mTouchOffsetX;
    scaleForFront = GetDogScale(dog);
    AddScaledVec3(scaleForFront * ((touchX - 0x3c) >> 3), &cameraFront, &dog->mPos, &dog->mLookTargetPos);
    touchY = gFieldControl->mTouchOffsetY;
    scaleForSide = GetDogScale(dog);
    AddScaledVec3(scaleForSide * ((0xa - touchY) >> 3), &cameraSide, &dog->mLookTargetPos, &dog->mLookTargetPos);
    AddDogStrokeStat_inline(dog, gFieldControl);
    UpdateDogBrushCounters(dog, &dog->mHeadPos, 0x668, NULL, 0);
    if (!UpdateDogBrushFace(dog, 0x3c, 0xc, 0)) {
        SetDogFaceForCondition0(dog);
    }
    dog->mStateCounter++;
    if (dog->mCounters.mOffPointFrames > 0x14) {
        SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
        return;
    }
    SetDogStateByHeldItem(dog, 1);
}

void UpdateDogBrushBody(struct DogObject *dog) {
    u16 roll;
    s32 animId;
    s32 scale;

    AddScaledVec3(GetDogScale(dog) << 1, &dog->mFrontAxis, &dog->mHeadPos, &dog->mLookTargetPos);
    scale = GetDogScale(dog);
    dog->mLookTargetPos.y =
        (dog->mCounters.mTouchMoveLevel - 0xa) * MUL_FIXED12_ROUNDED(scale, 0x40) + dog->mLookTargetPos.y;
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_SIT_A_SLOWER_BLEND:
            if (PickRandomBelow_inline(0x2710) < dog->mCounters.mTouchMoveLevel) {
                roll = PickRandomBelow_inline(8);
                switch (roll) {
                    case 0:
                    case 1:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1b6);
                        break;
                    case 2:
                    case 3:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1b7);
                        break;
                    case 4:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1bc);
                        break;
                    case 5:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1bd);
                        break;
                    case 6:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0xcf);
                        break;
                    case 7:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0xd0);
                        break;
                }
            }
            break;
        case DOG_ANIM_A_L_SIT_BL:
        case DOG_ANIM_A_L_SIT_BR:
        case DOG_ANIM_OTEL_ST_B:
        case DOG_ANIM_OTER_ST_B:
        case DOG_ANIM_OTEL_ST_C:
        case DOG_ANIM_OTER_ST_C:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x2d);
            }
            break;
    }
    AddDogStrokeStat_inline(dog, gFieldControl);
    UpdateDogBrushCounters(dog, &dog->mChestOffsetPos, 0x802, dog->mWaistTailOffsetPos, 0x802);
    if (!UpdateDogBrushFace(dog, 0x3c, 0xc, 0)) {
        SetDogFaceForCondition0(dog);
    }
    dog->mStateCounter++;
    if (dog->mCounters.mOffPointFrames > 0x14) {
        SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
        return;
    }
    SetDogStateByHeldItem(dog, 1);
}

void UpdateDogBrushSitAHeadShake(struct DogObject *dog) {
    BOOL timedOut;

    timedOut = dog->mStateFrames > 0x3c;
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (!timedOut) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
}

void UpdateDogBrushSitAFungOrUp(struct DogObject *dog) {
    BOOL animEnded;

    animEnded = IsDogAnimAtEnd(dog);
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (!animEnded) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
}

void UpdateDogBrushAimLeftPaw(struct DogObject *dog) {
    BOOL animSet;
    s32 step;
    struct FieldControl *control;
    s32 itemIndex;
    struct ItemObject *item;
    s32 scale;
    s32 maxX;
    s32 touchY;
    struct CameraPosCopy cameraPos;
    Vec3 cameraFront;
    Vec3 toItem;
    Vec3 itemPos;
    Vec3 planePoint;
    MtxFx43 jointMtx2;
    MtxFx43 jointMtx4;
    Vec3 jointPos2;
    Vec3 jointPos4;

    animSet = FALSE;
    step = dog->mStep;
    if (dog->mStateFrames < 3) {
        animSet = TRUE;
    } else {
        control = gFieldControl;
        itemIndex = control->mItemIndex;
        if (IsBrushItemAtIndex(itemIndex) && (control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            item = GetItemOrNull_inline2(itemIndex);
            if (item != NULL && GetBrushTipPos(item, &itemPos)) {
                GetDogJointWorldMtx(dog, &jointMtx2, 2);
                GetDogJointWorldMtx(dog, &jointMtx4, 4);
                SetVec3_inline(&jointPos2, jointMtx2.mRows[3].x, jointMtx2.mRows[3].y, jointMtx2.mRows[3].z);
                SetVec3_inline(&jointPos4, jointMtx4.mRows[3].x, jointMtx4.mRows[3].y, jointMtx4.mRows[3].z);
                cameraPos.mPos = gFieldControl->mCamera->mCamera.mPos;
                SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                               NNS_G3dGlb.mCameraMtx.mRows[2].z);
                ComputeLinePlanePoint(&planePoint, &cameraPos, &itemPos, &jointPos2, &cameraFront);
                if (IsNearBrushLine(dog, &jointPos4, &itemPos, &planePoint, 0x2008)) {
                    VEC_Subtract(&planePoint, &jointPos2, &toItem);
                    scale = GetDogScale(dog);
                    maxX = MUL_FIXED12_ROUNDED(scale, -0x200);
                    if (toItem.x > maxX) {
                        toItem.x = maxX;
                    }
                    TryNormalizeVec3(&toItem);
                    AddScaledVec3(GetDogScale(dog) << 1, &toItem, &jointPos2, dog->mAimPoints);
                    touchY = gFieldControl->mTouchOffsetY;
                    if (touchY > 0x1e) {
                        dog->mStep = 2;
                        dog->mLookMode = DOG_LOOK_AHEAD;
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1c4);
                        animSet = TRUE;
                    } else if (touchY > -0x14) {
                        dog->mStep = 1;
                        if (step <= 1) {
                            dog->mLookMode = DOG_LOOK_AHEAD;
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1c3);
                            animSet = TRUE;
                        }
                    } else {
                        dog->mStep = 0;
                        dog->mLookMode = DOG_LOOK_AT_POINT;
                        dog->mLookTargetPos = itemPos;
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x2d);
                        animSet = TRUE;
                    }
                }
            }
        }
    }
    AddDogStrokeStat_inline(dog, gFieldControl);
    UpdateDogNoTouchFrames_inline(dog);
    dog->mCounters.mOffPointFrames = 0;
    if (SumStylusMove_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        DecrementDogTouchMoveLevel_inline(dog);
    }
    if (animSet) {
        return;
    }
    switch (step) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_BRUSH_AFTER_AIM_SIT_LEFT_PAW);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_BRUSH_AFTER_AIM_TO_SIT_LEFT_C);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_BRUSH_AFTER_AIM_AL_SIT_BL);
            return;
    }
}
