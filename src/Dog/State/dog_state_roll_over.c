#include "Dog/State/dog_state_roll_over.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/vector_matrix_math.h"
#include "Dog/Choice/dog_pose_end_choice.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "global_camera_base_transform.h"

// Runs one frame of a pose state and says whether it changed the state.
BOOL UpdateDogPoseTouchState(struct DogObject *dog, s32 pose, BOOL setState) {
    s32 moves;
    s32 moveX;
    s32 moveY;
    struct FieldControl *touchNow;
    s32 heldMoveX;
    s32 heldMoveY;
    struct FieldControl *touch;

    if (dog->mLookMode != DOG_LOOK_AHEAD) {
        switch (pose) {
            case DOG_POSE_BELLY_UP_L:
            case DOG_POSE_BELLY_UP_R:
                if (dog->mEventValue == 0) {
                    dog->mHeadTwistAngle = 0x5000;
                } else {
                    dog->mHeadTwistAngle = 0xb000;
                }
                break;
            case DOG_POSE_LIE_L:
            case DOG_POSE_LIE_R:
                if (dog->mEventValue == 0) {
                    dog->mHeadTwistAngle = 0x2000;
                } else {
                    dog->mHeadTwistAngle = 0xe000;
                }
                break;
        }
        dog->mLookTargetPos = gFieldControl->mTouchPos;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        touch = gFieldControl;
        if ((touch->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            heldMoveY = touch->mTouchMoveY;
            heldMoveX = touch->mTouchMoveX;
            if (heldMoveY <= 0) {
                heldMoveY = -heldMoveY;
            }
            if (heldMoveX <= 0) {
                heldMoveX = -heldMoveX;
            }
            if (heldMoveX + heldMoveY > 0xa) {
                AddDogStat(dog, 5, 0x1e);
            } else {
                AddDogStat(dog, 5, -0xa);
            }
        }
    }
    if (GetDogTouchedSpot(dog) != 0) {
        dog->mCounters.mOffPointFrames = 0;
    } else {
        dog->mCounters.mOffPointFrames++;
    }
    touchNow = gFieldControl;
    moveY = touchNow->mTouchMoveY;
    moveX = touchNow->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        moves = dog->mCounters.mTouchMoveLevel;
        if (moves != 0) {
            dog->mCounters.mTouchMoveLevel = moves - 1;
        }
    }
    dog->mStateCounter++;
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (ClearDogOtherActionEx(dog, pose, setState)) {
        return TRUE;
    }
    if (!IsDogTargetingCamera(dog) || IsDogOutOfFocus(dog)) {
        return SetDogPoseEndState(dog, pose);
    }
    if (PickRandomBelow_inline(0x190) != 0) {
        return FALSE;
    }
    SetDogState(dog, (s16) (dog->mEventValue + 0x222));
    return TRUE;
}

void UpdateDogLieBLDownRight(struct DogObject *dog) {
    Vec3 right;
    Vec3 cameraDir;

    SetVec3_inline(&right, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    GetFlatViewDirection(&cameraDir);
    AddScaledVec3(-0x6000, &right, &dog->mPos, &dog->mFaceTargetPos);
    AddScaledVec3(0x3000, &cameraDir, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_IN_FIELD);
    if (UpdateDogPoseTouchState(dog, DOG_POSE_BELLY_UP_L, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_RIGHT_A);
}

void UpdateDogLieBLDownLeft(struct DogObject *dog) {
    Vec3 right;
    Vec3 cameraDir;

    SetVec3_inline(&right, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    GetFlatViewDirection(&cameraDir);
    AddScaledVec3(0x6000, &right, &dog->mPos, &dog->mFaceTargetPos);
    AddScaledVec3(0x3000, &cameraDir, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_IN_FIELD);
    if (UpdateDogPoseTouchState(dog, DOG_POSE_BELLY_UP_R, FALSE)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_LEFT_A);
}

void UpdateDogLieBLBellyUpA(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 7), TRUE)) {
        return;
    }
    if (TryStartDogBodyTouchState(dog)) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    switch (PickRandomBelow_inline(0xa)) {
        case 0:
            SetDogState(dog, DOG_STATE_LIE_BL_ROLL_RANDOM_LEFT);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_LIE_BL_ROLL_RANDOM_RIGHT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_LIE_BL_KICK);
            return;
        case 3:
            SetDogState(dog, (s16) (dog->mEventValue + 0x218));
            return;
        case 4:
            SetDogState(dog, (s16) (dog->mEventValue + 0x21a));
            return;
        default:
            SetDogState(dog, (s16) (dog->mEventValue + 0x20f));
            return;
    }
}

void UpdateDogLieBLBellyUpRightA(struct DogObject *dog) {
    UpdateDogLieBLBellyUpA(dog);
}

void UpdateDogLieBLBellyUpLeftA(struct DogObject *dog) {
    UpdateDogLieBLBellyUpA(dog);
}

void UpdateDogLieBLRollToWaitLeft(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, DOG_POSE_LIE_L, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x41)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_WAIT_LEFT);
}

void UpdateDogLieBLRollToWaitRight(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, DOG_POSE_LIE_R, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x10)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_WAIT_RIGHT);
}

static inline void UpdateDogLieBLWait_inline(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 5), TRUE)) {
        return;
    }
    if (TryStartDogSideTouchState(dog)) {
        return;
    }
    switch (PickRandomBelow_inline(0x32)) {
        default:
            return;
        case 0:
            SetDogState(dog, (s16) (dog->mEventValue + 0x213));
            return;
        case 1:
            SetDogState(dog, (s16) (dog->mEventValue + 0x21e));
            return;
    }
}

void UpdateDogLieBLWaitLeft(struct DogObject *dog) {
    UpdateDogLieBLWait_inline(dog);
}

void UpdateDogLieBLWaitRight(struct DogObject *dog) {
    UpdateDogLieBLWait_inline(dog);
}

void UpdateDogLieBLRollToBellyUpRight(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, DOG_POSE_BELLY_UP_L, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x5e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_RIGHT_A);
}

void UpdateDogLieBLRollToBellyUpLeft(struct DogObject *dog) {
    if (UpdateDogPoseTouchState(dog, DOG_POSE_BELLY_UP_R, FALSE)) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x2e)) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_LEFT_A);
}

void UpdateDogLieBLRollRandom(struct DogObject *dog, s32 pose) {
    if (UpdateDogPoseTouchState(dog, pose, FALSE)) {
        return;
    }
    if (dog->mEventValue == 1 && IsDogAnimFrame(dog, 0x10)) {
        if (PickRandomBelow_inline(2) != 0 || dog->mAction == DOG_ACTION_LESSON_LISTEN) {
            SetDogState(dog, DOG_STATE_LIE_BL_WAIT_RIGHT);
            return;
        }
    }
    if (dog->mEventValue == 1 && IsDogAnimFrame(dog, 0x2e)) {
        if (PickRandomBelow_inline(2) != 0) {
            SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_LEFT_A);
            return;
        }
    }
    if (dog->mEventValue == 0 && IsDogAnimFrame(dog, 0x41)) {
        if (PickRandomBelow_inline(2) != 0 || dog->mAction == DOG_ACTION_LESSON_LISTEN) {
            SetDogState(dog, DOG_STATE_LIE_BL_WAIT_LEFT);
            return;
        }
    }
    if (dog->mEventValue != 0) {
        return;
    }
    if (!IsDogAnimFrame(dog, 0x5e)) {
        return;
    }
    if (PickRandomBelow_inline(2) == 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_RIGHT_A);
}

void UpdateDogLieBLRollRandomLeft(struct DogObject *dog) {
    UpdateDogLieBLRollRandom(dog, 7);
}

void UpdateDogLieBLRollRandomRight(struct DogObject *dog) {
    UpdateDogLieBLRollRandom(dog, 8);
}

void UpdateDogLieBLKick(struct DogObject *dog) {
    BOOL isPicked;

    isPicked = PickRandomBelow_inline(0x32) == 0;
    if (UpdateDogPoseTouchState(dog, (s16) (dog->mEventValue + 7), FALSE)) {
        return;
    }
    if (!isPicked) {
        return;
    }
    if (dog->mEventValue == 0) {
        SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_RIGHT_A);
        return;
    }
    SetDogState(dog, DOG_STATE_LIE_BL_BELLY_UP_LEFT_A);
}
