#include "ov003/code_02187f9c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"
#include "code_020a54c0.h"
#include "main/code_020dc7dc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c834.h"
#include "code_02006fd8.h"

void UpdateDogTouchPoint0State(struct DogObject *dog, s32 pose, s32 checkMask) {
    BOOL mirrored;
    s32 rightY;
    s32 rightZ;
    s32 upX;
    s32 upY;
    s32 upZ;
    void *touchPtr;
    Vec3 *upOffsetPtr;
    void *pointPtr;
    s32 angle;
    s32 otherAngle;
    void *thirdTouchPtr;
    void *thirdOffsetPtr;
    void *thirdPointPtr;
    s32 columnY;
    s32 columnZ;
    s32 depthX;
    s32 depthY;
    s32 depthZ;
    Vec3 *lookPos;
    Vec3 *lookPosAgain;
    s32 thirdAngle;
    s32 thirdOtherAngle;
    Vec3 cameraPos;
    Vec3 touchPos;
    Vec3 rightAxis;
    Vec3 offset;
    Vec3 upAxis;
    Vec3 upOffset;
    Vec3 upColumn;
    Vec3 depthColumn;
    Vec3 thirdOffset;

    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    GetTouchPointFacingCamera(gDogFieldControl, &touchPos, &dog->mHeadPos);
    switch (pose) {
        case DOG_POSE_STAND:
        case DOG_POSE_STAND_A:
        case DOG_POSE_STAND_B:
        case DOG_POSE_SIT:
        case DOG_POSE_DOWN:
        default:
            rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            rightAxis.y = rightY;
            rightAxis.z = rightZ;
            VEC_Subtract(&touchPos, &dog->mHeadPos, &offset);
            AddScaledVec3(0x3000, &offset, &cameraPos, &dog->mLookTargetPos);
            dog->mLookTargetPos.y += offset.y * 3 - 0x6000;
            if (VEC_DotProduct(&offset, &rightAxis) > 0) {
                dog->mHeadTwistAngle = 0xf400;
            } else {
                dog->mHeadTwistAngle = 0xc00;
            }
            break;
        case DOG_POSE_LIE_L:
        case DOG_POSE_LIE_R:
            upX = NNS_G3dGlb.mCameraMtx.mRows[0].y;
            upY = NNS_G3dGlb.mCameraMtx.mRows[1].y;
            upZ = NNS_G3dGlb.mCameraMtx.mRows[2].y;
            mirrored = pose == DOG_POSE_LIE_R;
            touchPtr = &touchPos;
            upOffsetPtr = &upOffset;
            pointPtr = &dog->mHeadPos;
            upAxis.x = upX;
            upAxis.y = upY;
            upAxis.z = upZ;
            VEC_Subtract(touchPtr, pointPtr, upOffsetPtr);
            AddScaledVec3(0x3000, &upOffset, &cameraPos, &dog->mLookTargetPos);
            dog->mLookTargetPos.y += upOffset.y * 3 - 0x5000;
            if (VEC_DotProduct(&upOffset, &upAxis) > 0) {
                angle = mirrored ? 0x1400 : -0x1400;
                dog->mHeadTwistAngle = angle;
            } else {
                otherAngle = mirrored ? 0x2c00 : -0x2c00;
                dog->mHeadTwistAngle = otherAngle;
            }
            break;
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            if (pose == DOG_POSE_BELLY_UP_R) {
                mirrored = TRUE;
            } else {
                mirrored = FALSE;
            }
            thirdTouchPtr = &touchPos;
            thirdOffsetPtr = &thirdOffset;
            thirdPointPtr = &dog->mHeadPos;
            VEC_Subtract(thirdTouchPtr, thirdPointPtr, thirdOffsetPtr);
            columnY = NNS_G3dGlb.mCameraMtx.mRows[1].y;
            columnZ = NNS_G3dGlb.mCameraMtx.mRows[2].y;
            depthX = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            upColumn.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
            depthY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            depthZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            upColumn.y = columnY;
            upColumn.z = columnZ;
            depthColumn.x = depthX;
            depthColumn.y = depthY;
            depthColumn.z = depthZ;
            AddScaledVec3(0x2000, &thirdOffset, &cameraPos, &dog->mLookTargetPos);
            lookPos = &dog->mLookTargetPos;
            AddScaledVec3(0x2000, &upColumn, lookPos, lookPos);
            lookPosAgain = &dog->mLookTargetPos;
            AddScaledVec3(0x5000, &depthColumn, lookPosAgain, lookPosAgain);
            if (VEC_DotProduct(&thirdOffset, &upColumn) > 0) {
                thirdAngle = mirrored ? 0x4400 : -0x4400;
                dog->mHeadTwistAngle = thirdAngle;
            } else {
                thirdOtherAngle = mirrored ? 0x5c00 : -0x5c00;
                dog->mHeadTwistAngle = thirdOtherAngle;
            }
            break;
    }
    UpdateDogTouchedPose(dog, pose, checkMask, &dog->mHeadTopPos, 0x1004, 0);
}

void UpdateDogTouchHeadStand(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_STAND, 0x1ff);
}

void UpdateDogTouchHeadStandA(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_STAND_A, 0x1f);
}

void UpdateDogTouchHeadStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogTouchHeadSit(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_SIT, 0x1f);
}

void UpdateDogTouchHeadDown(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_DOWN, 0x1f);
}

void UpdateDogTouchHeadLieLeft(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_LIE_L, 0x57);
}

void UpdateDogTouchHeadLieRight(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_LIE_R, 0x2f);
}

void UpdateDogTouchHeadBellyUpLeft(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_BELLY_UP_L, 0x7f);
}

void UpdateDogTouchHeadBellyUpRight(struct DogObject *dog) {
    UpdateDogTouchPoint0State(dog, DOG_POSE_BELLY_UP_R, 0x7f);
}

void UpdateDogTouchPoint1State(struct DogObject *dog, s32 pose, s32 checkMask) {
    BOOL mirrored;
    s32 amount;
    s32 goalAngle;
    Vec3 cameraPos;
    Vec3 rightAxis;
    Vec3 touchOffset;
    Vec3 secondCameraPos;
    Vec3 secondRight;
    Vec3 secondUp;
    Vec3 lookOffset;
    Vec3 secondTouchOffset;
    Vec3 thirdRight;
    Vec3 thirdUp;
    Vec3 thirdDepth;
    Vec3 thirdTouchOffset;

    switch (pose) {
        case DOG_POSE_STAND:
        case DOG_POSE_STAND_A:
        case DOG_POSE_STAND_B:
        case DOG_POSE_SIT:
        case DOG_POSE_DOWN:
        default:
            cameraPos = gFieldControl->mCamera->mCamera.mPos;
            SetVec3_inline(&rightAxis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                           NNS_G3dGlb.mCameraMtx.mRows[2].x);
            GetTouchPointFacingCamera(gDogFieldControl, &touchOffset, &dog->mChestOffsetPos);
            VEC_Subtract(&touchOffset, &dog->mChestOffsetPos, &touchOffset);
            AddScaledVec3(0x7000, &touchOffset, &cameraPos, &dog->mLookTargetPos);
            dog->mLookTargetPos.y += 0x8000;
            if (VEC_DotProduct(&touchOffset, &rightAxis) > 0) {
                dog->mHeadTwistAngle = 0x1000;
            } else {
                dog->mHeadTwistAngle = 0xf000;
            }
            break;
        case DOG_POSE_LIE_L:
        case DOG_POSE_LIE_R:
            if (pose == DOG_POSE_LIE_R) {
                mirrored = TRUE;
            } else {
                mirrored = FALSE;
            }
            secondCameraPos = gFieldControl->mCamera->mCamera.mPos;
            SetVec3_inline(&secondRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                           NNS_G3dGlb.mCameraMtx.mRows[2].x);
            SetVec3_inline(&secondUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                           NNS_G3dGlb.mCameraMtx.mRows[2].y);
            GetTouchPointFacingCamera(gDogFieldControl, &secondTouchOffset, &dog->mWaistPos);
            VEC_Subtract(&secondTouchOffset, &dog->mChestOffsetPos, &secondTouchOffset);
            VEC_Subtract(&dog->mChestOffsetPos, &dog->mWaistPos, &lookOffset);
            lookOffset.y += 0x400;
            if ((mirrored ? -VEC_DotProduct(&secondTouchOffset, &secondRight)
                          : VEC_DotProduct(&secondTouchOffset, &secondRight)) > 0) {
                AddScaledVec3(0x2000, &lookOffset, &secondTouchOffset, &lookOffset);
            }
            AddScaledVec3(0x14000, &lookOffset, &secondCameraPos, &dog->mLookTargetPos);
            if (VEC_DotProduct(&secondTouchOffset, &secondUp) > 0) {
                dog->mHeadTwistAngle = mirrored ? 0x5000 : -0x5000;
            } else {
                dog->mHeadTwistAngle = mirrored ? 0x4000 : -0x4000;
            }
            break;
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            if (pose == DOG_POSE_BELLY_UP_R) {
                mirrored = TRUE;
            } else {
                mirrored = FALSE;
            }
            SetVec3_inline(&thirdRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                           NNS_G3dGlb.mCameraMtx.mRows[2].x);
            SetVec3_inline(&thirdUp, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                           NNS_G3dGlb.mCameraMtx.mRows[2].y);
            SetVec3_inline(&thirdDepth, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                           NNS_G3dGlb.mCameraMtx.mRows[2].z);
            GetTouchPointFacingCamera(gDogFieldControl, &thirdTouchOffset, &dog->mNeckPos);
            VEC_Subtract(&thirdTouchOffset, &dog->mNeckPos, &thirdTouchOffset);
            AddScaledVec3(mirrored ? -0x4000 : 0x4000, &thirdRight, &dog->mChestOffsetPos, &dog->mLookTargetPos);
            AddScaledVec3(-0x800, &thirdUp, &dog->mLookTargetPos, &dog->mLookTargetPos);
            amount = mirrored ? -(VEC_DotProduct(&thirdTouchOffset, &thirdRight) >> 3)
                              : VEC_DotProduct(&thirdTouchOffset, &thirdRight) >> 3;
            AddScaledVec3((0x12c - amount) * 0x29, &thirdDepth, &dog->mLookTargetPos, &dog->mLookTargetPos);
            if (VEC_DotProduct(&thirdTouchOffset, &thirdUp) > 0) {
                amount = (s16) dog->mHeadTwistAngle;
                dog->mHeadTwistAngle = amount + FROM_FIXED12(dog->mLookBlend * -amount);
            } else {
                amount = (s16) dog->mHeadTwistAngle;
                goalAngle = mirrored ? -0x1800 : 0x1800;
                dog->mHeadTwistAngle = amount + FROM_FIXED12(dog->mLookBlend * (goalAngle - amount));
            }
            break;
    }
    UpdateDogTouchedPose(dog, pose, checkMask, &dog->mChestOffsetPos, 0x2008, 1);
}

void UpdateDogTouchChestStand(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_STAND, 0x1ff);
}

void UpdateDogTouchChestStandA(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_STAND_A, 0x1f);
}

void UpdateDogTouchChestStandBToStand(struct DogObject *dog) {
    UpdateDogStandBToUntouchedStand(dog);
}

void UpdateDogTouchChestSit(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_SIT, 0x1f);
}

void UpdateDogTouchChestDown(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_DOWN, 0x1f);
}

void UpdateDogTouchChestLieLeft(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_LIE_L, 0x57);
    if (dog->mCounters.mTouchMoveLevel > 0x28) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x72);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_WAIST_LIE_LEFT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x74);
}

void UpdateDogTouchChestLieRight(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_LIE_R, 0x2f);
    if (dog->mCounters.mTouchMoveLevel > 0x28) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x73);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_WAIST_LIE_RIGHT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x75);
}

void UpdateDogTouchChestBellyUpLeft(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_BELLY_UP_L, 0x7f);
    if (dog->mCounters.mTouchMoveLevel > 0x1e) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x18d);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_WAIST_BELLY_UP_LEFT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x18f);
}

void UpdateDogTouchChestBellyUpRight(struct DogObject *dog) {
    UpdateDogTouchPoint1State(dog, DOG_POSE_BELLY_UP_R, 0x7f);
    if (dog->mCounters.mTouchMoveLevel > 0x1e) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x18e);
        return;
    }
    if (dog->mPrevState != DOG_STATE_TOUCH_WAIST_BELLY_UP_RIGHT) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x190);
}

void UpdateDogTouchWaistStand(struct DogObject *dog) {
    s32 rightY;
    s32 rightZ;
    struct FieldControl *view;
    void *offsetPtr;
    Vec3 *basePtr;
    Vec3 *lookPos;
    s32 depthY;
    s32 depthZ;
    s32 facing;
    Vec3 depthAxis;
    Vec3 rightAxis;
    Vec3 offset;
    Vec3 cameraPos;

    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    view = gDogFieldControl;
    rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis.y = rightY;
    rightAxis.z = rightZ;
    GetTouchPointFacingCamera(view, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    basePtr = &cameraPos;
    lookPos = &dog->mLookTargetPos;
    (*basePtr) = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, basePtr, lookPos);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &rightAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, dog->mWaistTailOffsetPos, 0x14d2, 2);
    depthY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    depthZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    depthAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    depthAxis.y = depthY;
    depthAxis.z = depthZ;
    facing = GetFrontOrSideSector(&depthAxis, &dog->mFrontAxis, &dog->mSideAxis);
    switch (facing) {
        case 1:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e1);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            dog->mLookMode = DOG_LOOK_AHEAD;
            dog->mHeadTwistAngle = 0;
            return;
        case 2:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1e2);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            dog->mLookMode = DOG_LOOK_AHEAD;
            dog->mHeadTwistAngle = 0;
            return;
        default:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            return;
    }
}

void UpdateDogTouchWaistStandA(struct DogObject *dog) {
    s32 rightY;
    s32 rightZ;
    struct FieldControl *view;
    void *offsetPtr;
    struct LookBaseVec *base;
    Vec3 *lookPos;
    Vec3 rightAxis;
    Vec3 offset;
    struct LookBaseVec baseStorage;

    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    view = gDogFieldControl;
    rightAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis.y = rightY;
    rightAxis.z = rightZ;
    GetTouchPointFacingCamera(view, &offset, &dog->mChestPos);
    offsetPtr = &offset;
    VEC_Subtract(offsetPtr, &dog->mChestPos, offsetPtr);
    base = &baseStorage;
    lookPos = &dog->mLookTargetPos;
    base->mBase = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &base->mBase, lookPos);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &rightAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, DOG_POSE_STAND_A, 0x1f, dog->mWaistTailOffsetPos, 0x14d2, 2);
}
