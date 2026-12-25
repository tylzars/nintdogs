#include "Dog/State/dog_state_head_touch.h"
#include "Field/wander_box_geometry.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "Dog/State/dog_state_settle_sitting.h"
#include "Dog/State/dog_state_untouched.h"
#include "Camera/field_camera_control.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "Field/field_items_and_touch.h"

void UpdateDogTouchPoint0State(struct DogObject *dog, s32 pose, s32 checkMask) {
    BOOL mirrored;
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
            SetVec3_inline(&rightAxis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                           NNS_G3dGlb.mCameraMtx.mRows[2].x);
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
            mirrored = pose == DOG_POSE_LIE_R;
            SetVec3_inline(&upAxis, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                           NNS_G3dGlb.mCameraMtx.mRows[2].y);
            VEC_Subtract(&touchPos, &dog->mHeadPos, &upOffset);
            AddScaledVec3(0x3000, &upOffset, &cameraPos, &dog->mLookTargetPos);
            dog->mLookTargetPos.y += upOffset.y * 3 - 0x5000;
            if (VEC_DotProduct(&upOffset, &upAxis) > 0) {
                dog->mHeadTwistAngle = (mirrored ? 0x1400 : -0x1400);
            } else {
                dog->mHeadTwistAngle = (mirrored ? 0x2c00 : -0x2c00);
            }
            break;
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            mirrored = pose == DOG_POSE_BELLY_UP_R;
            VEC_Subtract(&touchPos, &dog->mHeadPos, &thirdOffset);
            SetVec3_inline(&upColumn, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                           NNS_G3dGlb.mCameraMtx.mRows[2].y);
            SetVec3_inline(&depthColumn, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                           NNS_G3dGlb.mCameraMtx.mRows[2].z);
            AddScaledVec3(0x2000, &thirdOffset, &cameraPos, &dog->mLookTargetPos);
            AddScaledVec3(0x2000, &upColumn, &dog->mLookTargetPos, &dog->mLookTargetPos);
            AddScaledVec3(0x5000, &depthColumn, &dog->mLookTargetPos, &dog->mLookTargetPos);
            if (VEC_DotProduct(&thirdOffset, &upColumn) > 0) {
                dog->mHeadTwistAngle = (mirrored ? 0x4400 : -0x4400);
            } else {
                dog->mHeadTwistAngle = (mirrored ? 0x5c00 : -0x5c00);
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
            mirrored = pose == DOG_POSE_LIE_R;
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
            mirrored = pose == DOG_POSE_BELLY_UP_R;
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
                dog->mHeadTwistAngle =
                    amount + FROM_FIXED12(dog->mLookBlend * ((mirrored ? -0x1800 : 0x1800) - amount));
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
    struct FieldControl *control;
    Vec3 depthAxis;
    Vec3 rightAxis;
    Vec3 offset;
    Vec3 cameraPos;

    control = gDogFieldControl;
    SetVec3_inline(&rightAxis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    GetTouchPointFacingCamera(control, &offset, &dog->mChestPos);
    VEC_Subtract(&offset, &dog->mChestPos, &offset);
    cameraPos = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &cameraPos, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &rightAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, dog->mWaistTailOffsetPos, 0x14d2, 2);
    SetVec3_inline(&depthAxis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    switch (GetFrontOrSideSector(&depthAxis, &dog->mFrontAxis, &dog->mSideAxis)) {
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
    struct FieldControl *control;
    Vec3 rightAxis;
    Vec3 offset;
    struct LookBaseVec baseStorage;

    control = gDogFieldControl;
    SetVec3_inline(&rightAxis, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    GetTouchPointFacingCamera(control, &offset, &dog->mChestPos);
    VEC_Subtract(&offset, &dog->mChestPos, &offset);
    baseStorage.mBase = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &offset, &baseStorage.mBase, &dog->mLookTargetPos);
    dog->mLookTargetPos.y += 0xa000;
    if (VEC_DotProduct(&offset, &rightAxis) > 0) {
        dog->mHeadTwistAngle = 0x1000;
    } else {
        dog->mHeadTwistAngle = 0xf000;
    }
    UpdateDogTouchedPose(dog, DOG_POSE_STAND_A, 0x1f, dog->mWaistTailOffsetPos, 0x14d2, 2);
}
