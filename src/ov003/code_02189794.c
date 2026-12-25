#include "ov003/code_02189794.h"
#include "code_020681f8.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0218ac1c.h"
#include "ov003/code_0218b5b8.h"
#include "main/code_020dc7dc.h"
#include "code_020748c0.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogTapCameraReset(struct DogObject *dog, BOOL skipTaps) {
    struct DogCamera *camera;

    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0 && !IsDogTrickTeachable() &&
        GetTrickLessonResult() == TRICK_LESSON_RESULT_NONE && !skipTaps) {
        dog->mTapCount++;
    }
    if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) == 0) {
        dog->mCounters.mNoTouchFrames++;
        if (dog->mCounters.mNoTouchFrames > 0x3c) {
            dog->mTapCount = 0;
        }
    } else {
        dog->mCounters.mNoTouchFrames = 0;
    }
    if (dog->mTapCount < 4) {
        return;
    }
    if (IsMode11Settle2Dog(dog)) {
        return;
    }
    if (IsMode11Settle4Dog(dog)) {
        return;
    }
    if (IsDogTrickTeachable()) {
        return;
    }
    if (GetTrickLessonResult() != TRICK_LESSON_RESULT_NONE) {
        return;
    }
    dog->mTapCount = 0;
    if (!IsSelectedOrFocusDog(dog)) {
        return;
    }
    RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
    camera = &GetFieldCamera()->mDogCamera;
    camera->mIsHeld = FALSE;
}

static inline u16 PickRubFaceRandom_inline(s32 range) {
    struct DogManager *manager;
    s32 seed;

    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    manager->mRandomSeed = seed;
    return (u32) (range * (u16) seed) >> 0x10;
}

BOOL UpdateDogRubFace(struct DogObject *dog, s32 pose, s32 mouthLeaveRange, s32 mouthRange, u16 mouthBase) {
    u32 moveFrames;
    BOOL isRubbed;
    s32 mouthAnimId;

    moveFrames = dog->mCounters.mTouchMoveLevel;
    isRubbed = FALSE;
    if (moveFrames > 0x3c) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR,
                       (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_A));
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        mouthAnimId = dog->mNextAnimIds[2];
        switch (mouthAnimId) {
            case DOG_MOUTH_ANIM_MOUTH_B:
            case DOG_MOUTH_ANIM_MOUTH_C:
            case DOG_MOUTH_ANIM_MOUTH_D:
            case DOG_MOUTH_ANIM_MOUTH_E:
                if (PickRubFaceRandom_inline(mouthLeaveRange) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 3);
                }
                break;
            case DOG_MOUTH_ANIM_NONE:
            case DOG_MOUTH_ANIM_WAIT_A:
                if (IsDogLayerAnimFrameAtLeast(dog, 2, 0xa)) {
                    switch (mouthBase + PickRubFaceRandom_inline(mouthRange)) {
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
        isRubbed = TRUE;
    } else if (moveFrames > 0x14) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
        dog->mWinkKind = DOG_WINK_A_HOLD_EARLY;
        isRubbed = TRUE;
    }
    if (gDogBreedParams[dog->mSaveData->mBreed].mEarType == 3) {
        switch (pose) {
            case DOG_POSE_LIE_L:
            case DOG_POSE_BELLY_UP_L:
                if (dog->mTouchPoints[0].y < 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 6);
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                }
                break;
            case DOG_POSE_LIE_R:
            case DOG_POSE_BELLY_UP_R:
                if (dog->mTouchPoints[1].y < 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 7);
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                }
                break;
        }
    } else {
        switch (pose) {
            case DOG_POSE_BELLY_UP_L:
            case DOG_POSE_BELLY_UP_R:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
        }
    }
    return isRubbed;
}

void UpdateDogPoseFace(struct DogObject *dog, s32 pose) {
    s32 condition;

    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_SLEEPY:
            if (UpdateDogRubFace(dog, pose, 0x3c, 0xc8, 2)) {
                return;
            }
            SetDogFaceForCondition5(dog);
            return;
        case DOG_CONDITION_RECOVERING:
            if (UpdateDogRubFace(dog, pose, 0x3c, 0x32, 1)) {
                return;
            }
            SetDogFaceForCondition4(dog);
            return;
        case 3:
            SetDogFaceForCondition3(dog);
            return;
        case 2:
            if (dog->mCounters.mTouchMoveLevel > 0x14) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x10);
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 3);
            }
            dog->mWinkKind = DOG_WINK_B;
            return;
        case DOG_CONDITION_HAPPY:
            if (UpdateDogRubFace(dog, pose, 0x1e, 6, 0)) {
                return;
            }
            SetDogFaceForCondition1(dog);
            return;
        case DOG_CONDITION_NORMAL:
            if (UpdateDogRubFace(dog, pose, 0x3c, 0xc, 0)) {
                return;
            }
            SetDogFaceForCondition0(dog);
            return;
        default:
            return;
    }
}

void UpdateDogFaceAndLook(struct DogObject *dog) {
    s32 condition;

    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_SLEEPY:
            dog->mLookTargetPos = dog->mFaceTargetPos;
            dog->mSwingKind = DOG_SWING_BY_CONDITION;
            SetDogFaceForCondition5(dog);
            return;
        case DOG_CONDITION_RECOVERING:
            SetDogFaceForCondition4(dog);
            return;
        case 3:
            SetDogFaceForCondition3(dog);
            return;
        case 2:
            dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x10);
            dog->mSwingKind = DOG_SWING_BY_CONDITION;
            dog->mWinkKind = DOG_WINK_B;
            return;
        case DOG_CONDITION_NORMAL:
        case DOG_CONDITION_HAPPY:
            if (dog->mCounters.mTouchMoveLevel != 0) {
                dog->mWinkKind = DOG_WINK_C;
                dog->mLookTargetPos = dog->mFaceTargetPos;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 4);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR,
                               (s16) (gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_A));
            } else {
                dog->mWinkKind = DOG_WINK_A;
                dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
            }
            break;
    }
}

void StartDogFocus(struct DogObject *dog) {
    dog->mStateCounter = 0;
    PickDogRandomState(dog);
    SetFocusDogIfNone(dog->mDogIndex);
    RequestDogPoseCamera(dog, DOG_POSE_STAND);
    ClearDogAction(dog);
    ClearDogTrickCandidate(dog);
}

void UpdateDogFocusTouch(struct DogObject *dog) {
    s32 rightY;
    s32 rightZ;
    struct FieldControl *dogControl;
    Vec3 *offsetPtr;
    Vec3 *cameraPosPtr;
    Vec3 *lookTarget;
    s32 scale;
    s32 scale2;
    s32 scaleSquared;
    struct FieldControl *fieldControl;
    s32 moveY;
    s32 moveX;
    s32 oldMoveFrames;
    s32 level;
    Vec3 cameraRight;
    Vec3 touchOffset;
    Vec3 cameraPos;

    rightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    dogControl = gDogFieldControl;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = rightY;
    cameraRight.z = rightZ;
    GetTouchPointFacingCamera(dogControl, &touchOffset, &dog->mHeadPos);
    offsetPtr = &touchOffset;
    VEC_Subtract(offsetPtr, &dog->mHeadPos, offsetPtr);
    cameraPosPtr = &cameraPos;
    lookTarget = &dog->mLookTargetPos;
    (*cameraPosPtr) = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(0x3000, &touchOffset, cameraPosPtr, lookTarget);
    dog->mLookTargetPos.y += touchOffset.y * 3 - 0x5000;
    if (VEC_DotProduct(&touchOffset, &cameraRight) > 0) {
        dog->mHeadTwistAngle = 0xf400;
    } else {
        dog->mHeadTwistAngle = 0xc00;
    }
    UpdateDogTapCameraReset(dog, TRUE);
    scale = GetDogScale(dog);
    scale2 = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(scale2, scale);
    if (!IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x1004))) {
        dog->mCounters.mOffPointFrames++;
    } else {
        dog->mCounters.mOffPointFrames = 0;
    }
    fieldControl = gFieldControl;
    moveY = fieldControl->mTouchMoveY;
    moveX = fieldControl->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    if (moveX + moveY > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else {
        oldMoveFrames = dog->mCounters.mTouchMoveLevel;
        if (oldMoveFrames != 0) {
            dog->mCounters.mTouchMoveLevel = oldMoveFrames - 1;
        }
    }
    TurnDogToCamera(dog);
    if (dog->mCounters.mOffPointFrames <= 2) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (dog->mCounters.mOffPointFrames > 0x14) {
        CancelFocusDogReservation(dog->mDogIndex);
        PickDogNextState(dog);
        return;
    }
    if (ShouldDogStopAttending(dog)) {
        CancelFocusDogReservation(dog->mDogIndex);
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, DOG_STATE_TO_EDGE_WALK);
                break;
            case 1:
                SetDogState(dog, DOG_STATE_TO_EDGE_TROT);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_TO_EDGE_RUN_FOR_SIZE);
                break;
        }
        if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
            ClearDogAction(dog);
            return;
        }
        if (!IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (IsAnotherDogFocused(dog)) {
        CancelFocusDogReservation(dog->mDogIndex);
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (dog->mCounters.mTouchMoveLevel <= 0x14) {
        return;
    }
    StartDogFocus(dog);
}
