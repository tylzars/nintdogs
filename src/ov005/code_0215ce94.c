#include "ov005/code_0215ce94.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_0215db2c.h"
#include "ov005/code_0215e51c.h"
#include "ov005/code_02164b18.h"
#include "code_020a54c0.h"
#include "ov003/code_02172200.h"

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
    s32 size;
    s32 touchY;
    s32 size2;
    struct FieldControl *touchInput;
    s32 moveX;
    s32 moveY;
    Vec3 cameraSide;
    Vec3 cameraFront;

    SetVec3_inline(&cameraSide, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    touchX = gFieldControl->mTouchOffsetX;
    size = GetDogScale(dog);
    AddScaledVec3(size * ((touchX - 0x3c) >> 3), &cameraFront, &dog->mPos, &dog->mLookTargetPos);
    touchY = gFieldControl->mTouchOffsetY;
    size2 = GetDogScale(dog);
    AddScaledVec3(size2 * ((0xa - touchY) >> 3), &cameraSide, &dog->mLookTargetPos, &dog->mLookTargetPos);
    touchInput = gFieldControl;
    if ((touchInput->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        moveY = touchInput->mTouchMoveY;
        moveX = touchInput->mTouchMoveX;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 0xa) {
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
    s32 moveX;
    s32 moveY;
    struct FieldControl *touchInput;
    u16 roll;
    s32 animId;
    s32 size;

    AddScaledVec3(GetDogScale(dog) << 1, &dog->mFrontAxis, &dog->mHeadPos, &dog->mLookTargetPos);
    size = GetDogScale(dog);
    dog->mLookTargetPos.y =
        (dog->mCounters.mTouchMoveLevel - 0xa) * MUL_FIXED12_ROUNDED(size, 0x40) + dog->mLookTargetPos.y;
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
    touchInput = gFieldControl;
    if ((touchInput->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        moveY = touchInput->mTouchMoveY;
        moveX = touchInput->mTouchMoveX;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 0xa) {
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
    s32 touchBits;
    BOOL timedOut;

    touchBits = gFieldControl->mTouch.mFlags;
    timedOut = dog->mStateFrames > 0x3c;
    if ((touchBits & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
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
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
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
    struct FieldControl *touchInput;
    s32 itemIndex;
    struct ItemObject *item;
    struct FieldControl *touchInput2;
    struct CameraPosCopy *cameraCopy;
    s32 size;
    s32 maxX;
    s32 touchY;
    struct FieldControl *touchInput3;
    s32 moveX;
    s32 moveY;
    struct FieldControl *touchInput4;
    s32 moveY2;
    s32 moveX2;
    s32 timer;
    struct CameraPosCopy cameraPos;
    Vec3 cameraFront;
    Vec3 toItem;
    Vec3 itemPos;
    Vec3 planePoint;
    MtxFx43 jointMtxA;
    MtxFx43 jointMtxB;
    Vec3 jointPosA;
    Vec3 jointPosB;

    animSet = FALSE;
    step = dog->mStep;
    if (dog->mStateFrames < 3) {
        animSet = TRUE;
    } else {
        touchInput = gFieldControl;
        itemIndex = touchInput->mItemIndex;
        if (IsBrushItemAtIndex(itemIndex) && (touchInput->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            item = GetItemOrNull_inline2(itemIndex);
            if (item != NULL && GetBrushTipPos(item, &itemPos)) {
                GetDogJointWorldMtx(dog, &jointMtxA, 2);
                GetDogJointWorldMtx(dog, &jointMtxB, 4);
                SetVec3_inline(&jointPosA, jointMtxA.mRows[3].x, jointMtxA.mRows[3].y, jointMtxA.mRows[3].z);
                SetVec3_inline(&jointPosB, jointMtxB.mRows[3].x, jointMtxB.mRows[3].y, jointMtxB.mRows[3].z);
                touchInput2 = gFieldControl;
                cameraCopy = &cameraPos;
                cameraCopy->mPos = touchInput2->mCamera->mCamera.mPos;
                SetVec3_inline(&cameraFront, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                               NNS_G3dGlb.mCameraMtx.mRows[2].z);
                ComputeLinePlanePoint(&planePoint, cameraCopy, &itemPos, &jointPosA, &cameraFront);
                if (IsNearBrushLine(dog, &jointPosB, &itemPos, &planePoint, 0x2008)) {
                    VEC_Subtract(&planePoint, &jointPosA, &toItem);
                    size = GetDogScale(dog);
                    maxX = MUL_FIXED12_ROUNDED(size, -0x200);
                    if (toItem.x > maxX) {
                        toItem.x = maxX;
                    }
                    TryNormalizeVec3(&toItem);
                    AddScaledVec3(GetDogScale(dog) << 1, &toItem, &jointPosA, dog->mAimPoints);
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
    touchInput3 = gFieldControl;
    if ((touchInput3->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        moveY = touchInput3->mTouchMoveY;
        moveX = touchInput3->mTouchMoveX;
        if (moveY <= 0) {
            moveY = -moveY;
        }
        if (moveX <= 0) {
            moveX = -moveX;
        }
        if (moveX + moveY > 0xa) {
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
    touchInput4 = gFieldControl;
    moveY2 = touchInput4->mTouchMoveY;
    moveX2 = touchInput4->mTouchMoveX;
    if (moveY2 <= 0) {
        moveY2 = -moveY2;
    }
    if (moveX2 <= 0) {
        moveX2 = -moveX2;
    }
    if (moveX2 + moveY2 > 2) {
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        timer = dog->mCounters.mTouchMoveLevel;
        if (timer != 0) {
            dog->mCounters.mTouchMoveLevel = timer - 1;
        }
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
