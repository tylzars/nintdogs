#include "ov005/code_0215db2c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215e51c.h"
#include "ov005/code_02164b18.h"
#include "code_020a54c0.h"
#include "ov003/code_02172200.h"

void UpdateDogBrushCounters(struct DogObject *dog, Vec3 *point, s32 radiusScale, Vec3 *point2, s32 radiusScale2) {
    struct FieldControl *control;
    s32 itemIndex;
    struct ItemObject *item;
    BOOL isBrush;
    struct ItemObject *item2;
    s32 axisY;
    s32 axisZ;
    BOOL hasLine;
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    s32 scale3;
    s32 scale4;
    s32 scaleSquared2;
    struct FieldControl *control2;
    s32 moveY;
    s32 moveX;
    u32 moveTimer;
    Vec3 lineStart;
    Vec3 lineEnd;
    Vec3 cameraFront;

    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames++;
    control = gFieldControl;
    itemIndex = control->mItemIndex;
    item = GetItemOrNull_inline(itemIndex);
    if (item != NULL && item->mStatus.mCategory == ITEM_CLASS_BRUSH) {
        isBrush = TRUE;
    } else {
        isBrush = FALSE;
    }
    if (isBrush && (control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0 &&
        (item2 = GetItemOrNull_inline(itemIndex)) != NULL && GetBrushTipPos(item2, &lineStart)) {
        axisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        axisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        cameraFront.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        cameraFront.y = axisY;
        cameraFront.z = axisZ;
        VEC_Add(&lineStart, &cameraFront, &lineEnd);
        hasLine = TRUE;
    } else {
        hasLine = FALSE;
    }
    if (hasLine) {
        if (point != NULL) {
            scale = GetDogScale(dog);
            scale2 = GetDogScale(dog);
            scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
            if (MeasureSquaredDistanceToLine(point, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(scaleSquared, radiusScale)) {
                dog->mCounters.mOffPointFrames = 0;
            }
        }
        if (point2 != NULL) {
            scale3 = GetDogScale(dog);
            scale4 = GetDogScale(dog);
            scaleSquared2 = MUL_FIXED12_ROUNDED(scale4, scale3);
            if (MeasureSquaredDistanceToLine(point2, &lineStart, &lineEnd) <
                MUL_FIXED12_ROUNDED(scaleSquared2, radiusScale2)) {
                dog->mCounters.mOffPointFrames = 0;
            }
        }
    }
    control2 = gFieldControl;
    moveY = control2->mTouchMoveY;
    moveX = control2->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel++;
        return;
    }
    moveTimer = dog->mCounters.mTouchMoveLevel;
    if (moveTimer > 0x14) {
        dog->mCounters.mTouchMoveLevel = moveTimer - 0x14;
    } else {
        dog->mCounters.mTouchMoveLevel = 0;
    }
}

BOOL UpdateDogBrushFace(struct DogObject *dog, s32 anim3Range, s32 pickRange, s32 pickBase) {
    u32 moveTimer;
    BOOL isFaceSet;
    s32 mouthAnimId;
    s32 *seedPtr;
    s32 seed;
    s32 *seedPtr2;
    s32 seed2;
    s32 pick;

    moveTimer = dog->mCounters.mTouchMoveLevel;
    isFaceSet = FALSE;
    if (moveTimer > 0x3c) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR,
                       (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_A));
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        mouthAnimId = dog->mNextAnimIds[2];
        switch (mouthAnimId) {
            case DOG_MOUTH_ANIM_MOUTH_B:
            case DOG_MOUTH_ANIM_MOUTH_C:
            case DOG_MOUTH_ANIM_MOUTH_D:
            case DOG_MOUTH_ANIM_MOUTH_E:
                seedPtr = &gDogManager->mRandomSeed;
                seed = *seedPtr * 0x10dcd + 1;
                *seedPtr = seed;
                if ((u16) ((u32) (anim3Range * (u16) seed) >> 0x10) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 3);
                }
                break;
            case DOG_MOUTH_ANIM_NONE:
            case DOG_MOUTH_ANIM_WAIT_A:
                if (IsDogLayerAnimFrameAtLeast(dog, 2, 0xa)) {
                    seedPtr2 = &gDogManager->mRandomSeed;
                    seed2 = *seedPtr2 * 0x10dcd + 1;
                    *seedPtr2 = seed2;
                    pick = pickBase + (u16) ((u32) (pickRange * (u16) seed2) >> 0x10);
                    switch (pick) {
                        case 0:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x15);
                            break;
                        case 1:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x12);
                            break;
                        case 2:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x14);
                            break;
                        default:
                            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
                            break;
                    }
                }
                break;
        }
        isFaceSet = TRUE;
    } else if (moveTimer > 0x14) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        isFaceSet = TRUE;
    }
    return isFaceSet;
}

void UpdateDogBrushSitA(struct DogObject *dog) {

    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    dog->mStateCounter++;
    if (PickRandomBelow_inline(0x12c) == 0) {
        dog->mStep = 1 - dog->mStep;
    }
    if (dog->mStep == 0) {
        AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
    } else {
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    }
    SetDogStateByHeldItem(dog, 1);
}

void UpdateDogBrushSitLeftB(struct DogObject *dog) {

    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    dog->mStateCounter++;
    if (PickRandomBelow_inline(0x12c) == 0) {
        dog->mStep = 1 - dog->mStep;
    }
    if (dog->mStep == 0) {
        AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
    } else {
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    }
    SetDogStateByHeldItem(dog, 2);
}

void UpdateDogBrushSitRightB(struct DogObject *dog) {

    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    dog->mStateCounter++;
    if (PickRandomBelow_inline(0x12c) == 0) {
        dog->mStep = 1 - dog->mStep;
    }
    if (dog->mStep == 0) {
        AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
    } else {
        dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    }
    SetDogStateByHeldItem(dog, 3);
}

void UpdateDogBrushSitToSitLeft(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_B);
}

void UpdateDogBrushSitToSitRight(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_B);
}

void UpdateDogBrushSitLeftToSit(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
}

void UpdateDogBrushSitRightToSit(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
}

void UpdateDogBrushAfterAimAlSitBl(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
}

void UpdateDogBrushAfterAimSitLeftPaw(struct DogObject *dog) {
    dog->mLookTargetPos = dog->mTouchPoints[2];
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_A);
}

void UpdateDogBrushSitRightBll(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_RIGHT_B);
}

void UpdateDogBrushAfterAimToSitLeftC(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_C);
}

void UpdateDogBrushSitLeftC(struct DogObject *dog) {

    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x14) != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_BRUSH_SIT_LEFT_C_TO_SIT_LEFT);
}
