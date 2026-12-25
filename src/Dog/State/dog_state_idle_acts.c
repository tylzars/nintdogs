#include "Dog/State/dog_state_idle_acts.h"
#include "Dog/dog_item_follow_walk.h"
#include "System/vector_matrix_math.h"
#include "Dog/dog_face_and_focus.h"
#include "registers.h"
#include "Dog/Choice/dog_item_state_choice.h"
#include "Dog/Enter/dog_enter_bowl_rope.h"
#include "Dog/dog_far_face_target.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "Camera/field_camera_control.h"
#include "Item/item_object_init.h"
#include "System/clock_and_touch.h"

void UpdateDogRubbableState(struct DogObject *dog, s32 pose, s32 touchMask, BOOL checkPenPos, BOOL setFace,
                            BOOL allowPose, BOOL allowRubAnim, BOOL canEnd, s16 longRubAnimId, s16 rubAnimId,
                            s8 longRubWinkKind, s8 rubWinkKind) {
    s32 conditionKind;
    BOOL isPenInZone;
    s16 rubLimit;
    s32 touchedSpot;
    s32 rubFrames;
    struct FieldControl *control;
    s32 penX;
    struct ItemObject *heldItem;

    conditionKind = dog->mConditionKind;
    isPenInZone = FALSE;
    rubLimit = 0x3c;
    if (conditionKind != DOG_CONDITION_HAPPY) {
        if (conditionKind == 2) {
            rubLimit += 0xf0;
        }
    } else {
        rubLimit += 0x3c;
    }
    switch (dog->mKind) {
        case 0:
        case 1:
            rubLimit += 0x78;
            break;
    }
    dog->mStep = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
        dog->mDogIndex == GetFocusDogIndex()) {
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
            AddDogStat(dog, 1, 5);
        } else {
            AddDogStat(dog, 1, -0x32);
        }
        if (setFace) {
            SetDogFaceByCondition(dog);
        }
        touchedSpot = GetDogTouchedSpot(dog);
        UpdateDogTapCameraReset(dog, touchedSpot);
        if (touchedSpot != 0 && GetDogTouchMoveSum_inline(gFieldControl) > 2) {
            dog->mCounters.mTouchMoveLevel++;
        } else if (dog->mCounters.mTouchMoveLevel != 0) {
            dog->mCounters.mTouchMoveLevel--;
        }
        if (allowRubAnim) {
            dog->mStep = touchedSpot;
            rubFrames = dog->mCounters.mTouchMoveLevel;
            if ((u32) rubFrames > 0x14 && rubFrames > rubLimit - 0x14) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, longRubAnimId);
                dog->mWinkKind = longRubWinkKind;
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, rubAnimId);
                dog->mWinkKind = rubWinkKind;
            }
            if (dog->mStep != 0) {
                dog->mCursorKind = DOG_CURSOR_TOUCH;
            } else {
                dog->mCursorKind = DOG_CURSOR_NONE;
            }
        }
        if (IsDogDoingTrick(dog, DOG_TRICK_JUMP_G_H)) {
            if (IsSelectedOrFocusDog(dog)) {
                RequestCameraView(CAMERA_VIEW_POSE_TOP, dog->mDogIndex);
                SetDogCameraHoldByFocus(dog);
            }
        } else if (checkPenPos) {
            if (dog->mCounters.mNoTouchFrames > 0x64) {
                RequestDogPoseCamera(dog, DOG_POSE_STAND);
            } else {
                control = gFieldControl;
                penX = control->mTouchOffsetX;
                if (penX > -0x46 && penX < 0x46 && control->mTouchOffsetY > 0x4b) {
                    if (IsSelectedOrFocusDog(dog)) {
                        RequestCameraView(CAMERA_VIEW_HIGHEST_TARGET, dog->mDogIndex);
                        SetDogCameraHoldByFocus(dog);
                    }
                    isPenInZone = (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0;
                } else if (control->mTouchOffsetY < -0xa) {
                    RequestDogPoseCamera(dog, DOG_POSE_STAND);
                }
            }
        }
    }
    if (dog->mConditionKind != DOG_CONDITION_HAPPY && !IsDogDoingAnyTrick(dog)) {
        dog->mStateCounter++;
    }
    if (dog->mAction == DOG_ACTION_START_IDLE_TRICK) {
        ClearDogAction(dog);
    }
    if (IsDogDoingTrick(dog, DOG_TRICK_CALL)) {
        if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, DOG_ACTION_KEEP_POSE, (pose + 1) & 0xff);
        } else {
            ClearDogAction(dog);
        }
    }
    if (allowPose && !IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) &&
        SetDogPoseActionState(dog, pose)) {
        return;
    }
    if (TryStartDogTouchState(dog, pose, touchMask, 0)) {
        return;
    }
    if (!IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) &&
        (ShouldDogStopAttending(dog) || IsDogStateTimeUp(dog))) {
        if (ShouldDogStopAttending(dog)) {
            heldItem = GetDogHeldItem(dog);
            if (heldItem != NULL) {
                TryPickDogHeldItemState(dog, heldItem, gDogPoseSubPoses[pose]);
                return;
            }
            PickDogConditionState(dog);
            return;
        }
        PickDogWeightedState_inline(dog);
        return;
    }
    if (IsDogOutOfFocus(dog)) {
        if (!canEnd) {
            return;
        }
        SetDogState(dog, DOG_STATE_WATCH_FOCUS_TROT);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (dog->mCounters.mTouchMoveLevel > rubLimit) {
        switch (dog->mStep) {
            default:
                return;
            case 1:
                SetDogState(dog, (s16) (pose + 0xf5));
                return;
            case 2:
                SetDogState(dog, (s16) (pose + 0xfe));
                return;
            case 3:
                SetDogState(dog, (s16) (pose + 0x107));
                return;
        }
    } else {
        if (isPenInZone && gDogKindLevels[0][dog->mCurrentKind] > PickRandomBelow_inline(0x14)) {
            switch (dog->mConditionKind) {
                case DOG_CONDITION_NORMAL:
                case 2:
                case 3:
                    SetDogState(dog, DOG_STATE_TRICK_JUMP_H);
                    break;
                case DOG_CONDITION_HAPPY:
                    SetDogState(dog, DOG_STATE_TRICK_JUMP_G);
                    break;
                case DOG_CONDITION_RECOVERING:
                case DOG_CONDITION_SLEEPY:
                    break;
            }
        } else {
            if (!canEnd) {
                return;
            }
            SetDogStateByRandomLevel_inline(dog);
        }
    }
}

static inline u16 PickDogIdleWaitRoll_inline(s32 limit) {
    struct DogManager *manager = gDogManager;
    s32 seed = manager->mRandomSeed * 0x10dcd + 1;

    manager->mRandomSeed = seed;
    return (u32) (limit * (u16) seed) >> 0x10;
}

void UpdateDogIdleSubBow(struct DogObject *dog) {
    Vec3 touchPos;

    SetDogMoveTargetToPos(dog);
    if (GetTouchTargetPos(gDogFieldControl, &touchPos)) {
        dog->mFaceTargetPos = touchPos;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    dog->mLookTargetPos = touchPos;
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, FALSE, TRUE, TRUE, IsDogLayerAnimAtEnd(dog, 1),
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_BOW_A, 3, 0);
}

BOOL UpdateDogLookAtTouch(struct DogObject *dog) {
    BOOL isTouching;
    Vec3 touchPos;
    Vec3 zAxis;

    SetDogMoveTargetToPos(dog);
    isTouching = GetTouchTargetPos(gDogFieldControl, &touchPos);
    if (isTouching) {
        dog->mFaceTargetPos = touchPos;
        SetVec3_inline(&zAxis, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                       NNS_G3dGlb.mCameraMtx.mRows[2].z);
        AddScaledVec3(MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x19a), &zAxis, &dog->mMouthPos, &zAxis);
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &zAxis);
        dog->mLookTargetPos.y += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x802);
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
            dog->mLookBlend = 0;
            dog->mTwistBlend = 0;
        }
    } else {
        dog->mLookTargetPos = touchPos;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    return isTouching;
}

void UpdateDogIdleSubTrot(struct DogObject *dog) {
    BOOL isNear;
    s32 waitRange;
    BOOL canEnd;

    isNear = FALSE;
    waitRange = 0x3c;
    UpdateDogLookAtTouch(dog);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x19a))) {
        waitRange = 0x12c;
        isNear = TRUE;
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x15);
    } else if (dog->mNextAnimIds[2] == DOG_MOUTH_ANIM_MOUTH_E && IsDogLayerAnimAtEnd(dog, 2)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 0x12);
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x28) {
        if (PickDogIdleWaitRoll_inline(waitRange) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1f8, TRUE, FALSE, TRUE, isNear, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
    if (dog->mNextAnimIds[2] == DOG_MOUTH_ANIM_MOUTH_E) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
}

void UpdateDogIdleHopOrDig(struct DogObject *dog) {
    BOOL isAnimDone;
    BOOL isTouching;
    struct FieldControl *control;
    BOOL isPenDown;
    BOOL canEnd;

    isAnimDone = FALSE;
    isTouching = UpdateDogLookAtTouch(dog);
    control = gFieldControl;
    isPenDown = (control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0;
    if (isPenDown) {
        dog->mStateValue = (control->mTouchOffsetY > 0);
    }
    switch (dog->mNextAnimIds[0]) {
        case DOG_ANIM_HOP_B_QUICK_BLEND:
            if (IsDogAnimAtEnd(dog)) {
                isAnimDone = TRUE;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            }
            break;
        case DOG_ANIM_HOP_I_QUICK_BLEND:
            if (IsDogAnimFrameAtLeast(dog, 0x12)) {
                IsDogAnimFrameAtMost(dog, 0x57);
            }
            if (IsDogAnimAtEnd(dog)) {
                isAnimDone = TRUE;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            }
            break;
        default:
            if (dog->mStateValue != 0) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_HOP_A_COPY);
                if (IsDogAnimFrameAtLeast(dog, 0xd)) {
                    IsDogAnimFrameAtMost(dog, 0x2e);
                }
                if (IsDogAnimAtEnd(dog)) {
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x16a);
                    } else {
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    }
                    isAnimDone = TRUE;
                }
            } else {
                if (!isTouching) {
                    AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
                }
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8d);
                if (PickRandomBelow_inline(0x96) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x166);
                }
                if (IsDogAnimAtEnd(dog)) {
                    isAnimDone = TRUE;
                }
            }
            break;
    }
    if (isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            dog->mStateValue = 1 - dog->mStateValue;
        }
    }
    if (isAnimDone && !isPenDown) {
        SetDogRandomNearTargets(dog);
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_NONE, 3, 0);
}

void UpdateDogIdleRun(struct DogObject *dog) {
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mMoveState == 0) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
        SetDogMoveTargetToPos(dog);
        SetDogTurnMotionA0(dog);
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x64,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 3, 0, 0);
}

void NopUpdateDogIdleCallStart(struct DogObject *dog) {}

void UpdateDogIdleWaitSideways(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0xb4,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 5, 5);
}

void UpdateDogIdleWaitTouchSide(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x96,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 5, 5);
}

void UpdateDogIdleWalkPoop(struct DogObject *dog) {
    BOOL canEnd;

    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mMoveState == 0 && dog->mTurnKind == DOG_TURN_NONE) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x118);
    }
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    canEnd = FALSE;
    if (dog->mStateFrames >= 0x96) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x180, TRUE, FALSE, TRUE, FALSE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleCallState(struct DogObject *dog, BOOL useNearTarget) {
    u16 roll;

    switch (dog->mStateValue2) {
        case DOG_CURSOR_NONE:
        case 4:
        default:
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (dog->mStateFrames != 0 && dog->mTurnKind == DOG_TURN_NONE) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17e);
                dog->mStateValue2 = 1;
            }
            break;
        case 1:
            if (IsDogAnimFrameAtMost(dog, 0xd)) {
                SetDogMoveTargetToPos(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
            }
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                dog->mStateValue2 = 3;
            }
            break;
        case 2:
            if (IsDogAnimFrameAtLeast(dog, 0x14) && IsDogAnimFrameAtMost(dog, 0x28)) {
                SetDogMoveTargetToPos(dog);
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
            }
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                SetDogTurnMotion1C0DecayCD0(dog);
                dog->mStateValue2 = 3;
            }
            break;
        case 5:
        case 6:
            if (IsDogAnimFrame(dog, 8)) {
                dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x31);
                dog->mVelocity.y = dog->mGravity * -5;
            }
            if (dog->mStateValue2 == 5) {
                AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x13e));
            } else {
                AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x13e));
            }
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                dog->mStateValue2 = 3;
            }
            break;
        case 3:
            roll = PickRandomBelow_inline(0x64);
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (roll == 0) {
                if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x182);
                    SetDogTurnMotion200(dog);
                    if (useNearTarget) {
                        SetDogRandomNearFaceTarget(dog);
                    } else {
                        SetDogRandomFarFaceTarget(dog);
                    }
                    dog->mStateValue2 = 2;
                }
            } else if (roll == 1) {
                if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x183);
                    dog->mStateValue2 = 5;
                }
            } else if (roll == 2) {
                if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x184);
                    dog->mStateValue2 = 6;
                }
            } else if (roll <= 0x14) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x180);
            }
            dog->mStateValue++;
            if (dog->mStateValue > 0x3c) {
                dog->mStateValue2 = 4;
            }
            break;
    }
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateValue2 == 4,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleCallFar(struct DogObject *dog) {
    UpdateDogIdleCallState(dog, FALSE);
}

void UpdateDogTrickJumpH(struct DogObject *dog) {
    BOOL canPose;
    Vec3 viewForward;

    if (IsDogAnimFrame(dog, 0x26)) {
        dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    canPose = IsDogAnimFrameAtLeast(dog, 0x46);
    GetFlatViewDirection(&viewForward);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mMoveTargetPos, &dog->mHeadPos, &viewForward);
    dog->mFaceTargetPos = dog->mMoveTargetPos;
    dog->mLookTargetPos = dog->mMoveTargetPos;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, 0, 0, TRUE, TRUE, canPose, FALSE, IsDogAnimAtEnd(dog), DOG_SUB_ANIM_BOW_A_QUICK_BLEND,
                           0, 3, 0);
}

void UpdateDogIdleDig(struct DogObject *dog) {
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_NONE, 3, DOG_SUB_ANIM_NONE);
}

void UpdateDogTrickJumpG(struct DogObject *dog) {
    BOOL canPose;
    Vec3 viewForward;

    if (IsDogAnimFrame(dog, 0x12)) {
        dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x6d);
        dog->mVelocity.y = dog->mGravity * -0xf;
    }
    canPose = IsDogAnimFrameAtLeast(dog, 0x30);
    GetFlatViewDirection(&viewForward);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mMoveTargetPos, &dog->mHeadPos, &viewForward);
    dog->mFaceTargetPos = dog->mMoveTargetPos;
    dog->mLookTargetPos = dog->mMoveTargetPos;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0, TRUE, TRUE, canPose, FALSE, IsDogAnimAtEnd(dog),
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleThreaten(struct DogObject *dog) {
    BOOL checkPenPos;
    BOOL canEnd;
    Vec3 zAxis;

    checkPenPos = TRUE;
    SetDogMoveTargetToPos(dog);
    if (GetTouchTargetPos(gDogFieldControl, &dog->mFaceTargetPos)) {
        SetVec3_inline(&zAxis, NNS_G3dGlb.mCameraMtx.mRows[DOG_ANIM_SLOT_MAIN].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                       NNS_G3dGlb.mCameraMtx.mRows[2].z);
        AddScaledVec3(MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x19a), &zAxis, &dog->mMouthPos, &zAxis);
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &zAxis);
        dog->mLookTargetPos.y += MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x802);
        if ((gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
            dog->mLookBlend = 0;
            dog->mTwistBlend = 0;
        }
    } else {
        dog->mLookTargetPos = dog->mFaceTargetPos;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (dog->mNextAnimIds[DOG_SUB_ANIM_NONE] == DOG_ANIM_IKAKU_A) {
        if (dog->mStateFrames > 0x78 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                                MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x802))) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x166);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                SetDogTurnMotion180DecayCD0(dog);
                dog->mLookMode = DOG_LOOK_AT_POINT_FASTER;
            }
        }
    } else if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrame(dog, 0x1b) &&
               IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                               MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x802))) {
        if (IsSelectedOrFocusDog(dog)) {
            RequestCameraView(CAMERA_VIEW_HOLD, dog->mDogIndex);
            SetDogCameraHoldByFocus(dog);
        }
        dog->mStateCounter2 = 0;
        SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
        checkPenPos = FALSE;
    } else if (IsDogAnimAtEnd(dog)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
        SetDogTurnMotion1C0DecayCD0(dog);
        dog->mLookMode = DOG_LOOK_AT_POINT;
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64 && PickRandomBelow_inline(0x3c) == 0) {
        canEnd = TRUE;
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1f8, checkPenPos, FALSE, TRUE, FALSE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleCallNear(struct DogObject *dog) {
    UpdateDogIdleCallState(dog, TRUE);
}

static inline BOOL IsDogSmellTouchOffsetLong_inline(s32 offsetX, s32 offsetZ, struct DogObject *dog) {
    s32 lengthSq;
    s32 scale;

    lengthSq = MUL_FIXED12_ROUNDED_S64(offsetX, offsetX);
    scale = GetDogScale(dog);
    lengthSq += MUL_FIXED12_ROUNDED_S64(offsetZ, offsetZ);
    return lengthSq > MUL_FIXED12_ROUNDED_S64(scale, 0x1004);
}

static inline s32 GetDogFrontRowScaleSquared_inline(struct DogObject *dog) {
    s32 scale;
    s32 scaleAgain;

    scale = GetDogScale(dog);
    scaleAgain = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED_S64(scaleAgain, scale);
}

void UpdateDogIdleSmellTouch(struct DogObject *dog) {
    BOOL isNear;
    s32 waitRange;
    struct FieldControl *control;
    s32 penY;
    BOOL canEnd;
    Vec3 touchPos;
    Vec3 offset;

    SetVec3_inline(&offset, NNS_G3dGlb.mCameraMtx.mRows[DOG_ANIM_SLOT_MAIN].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                   NNS_G3dGlb.mCameraMtx.mRows[2].z);
    isNear = FALSE;
    waitRange = 0x3c;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x1338), &offset, &dog->mHeadPos, &offset);
    GetTouchPointFacingCamera(gDogFieldControl, &touchPos, &offset);
    touchPos.y += MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x802);
    VEC_Subtract(&dog->mFaceTargetPos, &touchPos, &offset);
    if (dog->mTurnKind != DOG_TURN_NONE || IsDogSmellTouchOffsetLong_inline(offset.x, offset.z, dog)) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = touchPos;
    }
    dog->mLookTargetPos = touchPos;
    control = gFieldControl;
    if ((control->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
        penY = control->mTouchOffsetY;
        waitRange = 0x12c;
        if (penY > 0x14) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x85);
        } else if (penY > -0x28) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x86);
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x87);
        }
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(gDogFieldControl, &dog->mHeadPos,
                            MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x1806))) {
            dog->mLookMode = DOG_LOOK_NO_TWIST_FAST;
            isNear = TRUE;
        } else {
            dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
        }
    } else {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
        dog->mLookMode = DOG_LOOK_AT_CAMERA;
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x28) {
        if (PickDogIdleWaitRoll_inline(waitRange) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1f8, TRUE, FALSE, TRUE, isNear, canEnd, 0, 0, 3, 0);
    if (dog->mLookMode == DOG_LOOK_NO_TWIST_FAST) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
}

void UpdateDogIdleWhat(struct DogObject *dog) {
    BOOL canEnd;
    s32 rubAnimId;

    switch (dog->mNextAnimIds[1]) {
        case DOG_SUB_ANIM_NONE:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x49);
                    break;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x4a);
                    break;
            }
            break;
        case DOG_SUB_ANIM_WHATL_ST_A:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x4b);
            }
            break;
        case DOG_SUB_ANIM_WHATR_ST_A:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x4c);
            }
            break;
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    rubAnimId = dog->mNextAnimIds[1];
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, rubAnimId, rubAnimId, 3, 0);
}

void UpdateDogIdleWaitTouchThenBite(struct DogObject *dog) {
    BOOL checkPenPos;
    s32 animId;
    Vec3 cameraRight;

    checkPenPos = TRUE;
    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    animId = dog->mNextAnimIds[0];
    if (animId != DOG_ANIM_WAIT_ALA_OTHER_SOUND && animId != DOG_ANIM_WAIT_ARA_OTHER_SOUND) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
            dog->mDogIndex == GetFocusDogIndex() && GetDogTouchedSpot(dog) != 0) {
            if (GetDogSideToCamera(dog) == 1) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_WAIT_ALA_OTHER_SOUND);
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_WAIT_ARA_OTHER_SOUND);
            }
            dog->mLookMode = DOG_LOOK_AHEAD;
        }
    } else if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrameAtLeast(dog, 0x1e)) {
        if (IsSelectedOrFocusDog(dog)) {
            RequestCameraView(CAMERA_VIEW_HOLD, dog->mDogIndex);
            SetDogCameraHoldByFocus(dog);
        }
        dog->mStateCounter2 = 0;
        SetDogState(dog, DOG_STATE_CLOSE_UP_BITE);
        checkPenPos = FALSE;
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, checkPenPos, TRUE, TRUE, FALSE, dog->mStateFrames > 0xb4,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 1, 1);
}

void UpdateDogIdleHopThreaten(struct DogObject *dog) {
    BOOL isAnimDone;
    BOOL canEnd;

    isAnimDone = FALSE;
    UpdateDogLookAtTouch(dog);
    switch (dog->mNextAnimIds[0]) {
        case DOG_ANIM_HOPL_A:
            AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(GetDogBodySize(dog), 0x1eb));
            break;
        case DOG_ANIM_HOPR_A:
            AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(GetDogBodySize(dog), 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(dog)) {
        isAnimDone = TRUE;
        switch (PickRandomBelow_inline(5)) {
            case 0:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x168);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x169);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x165);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
                break;
            default:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
                break;
        }
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0,
                           DOG_ANIM_SLOT_EAR, 0);
}

void UpdateDogIdleHop(struct DogObject *dog) {
    BOOL isAnimDone;
    BOOL canEnd;

    isAnimDone = FALSE;
    UpdateDogLookAtTouch(dog);
    switch (dog->mNextAnimIds[0]) {
        case DOG_ANIM_HOPL_A:
            AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(GetDogBodySize(dog), 0x1eb));
            break;
        case DOG_ANIM_HOPR_A:
            AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(GetDogBodySize(dog), 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(dog)) {
        isAnimDone = TRUE;
        switch (PickRandomBelow_inline(3)) {
            case 0:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x168);
                break;
            case 1:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x169);
                break;
            case 2:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x165);
                break;
        }
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, 0, 3, 0);
}

void UpdateDogIdleShake(struct DogObject *dog) {
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    canEnd = FALSE;
    if (dog->mStateFrames > 0xc8) {
        if (PickRandomBelow_inline(0x64) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_NONE, 1, 1);
}

void UpdateDogIdleSubTrotTouchSide(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    UpdateDogRubbableState(dog, DOG_SUB_ANIM_NONE, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x96,
                           DOG_SUB_ANIM_BOW_A_QUICK_BLEND, DOG_SUB_ANIM_NONE, 1, 1);
}

void UpdateDogIdleSmell(struct DogObject *dog) {
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    SetVec3_inline(&cameraRight, NNS_G3dGlb.mCameraMtx.mRows[DOG_TURN_NONE].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                   NNS_G3dGlb.mCameraMtx.mRows[2].x);
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    IncrementDogTrickHeldFrames(dog);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, DOG_ANIM_SLOT_MAIN, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, DOG_ANIM_SLOT_MAIN, 3,
                           0);
}

void UpdateDogFrontRowWait(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x1004)) ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x14d2)) ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogFrontRowScaleSquared_inline(dog), 0x14d2))) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
    TurnDogToCamera(dog);
    if (dog->mTurnKind == DOG_TURN_NONE) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
        return;
    }
    if (IsDogTargetingCamera(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
}

enum DogAnchorOffset { DOG_ANCHOR_OFFSET_UNUSED };
