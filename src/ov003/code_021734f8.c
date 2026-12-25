#include "ov003/code_021734f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217cd3c.h"
#include "ov003/code_0217cf38.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218ac1c.h"
#include "registers.h"
#include "ov003/code_0216fc78.h"
#include "code_02074848.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_0218c834.h"
#include "main/data_0213aa1c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "fixed_arctangent.h"
#include "ov003/code_0216bda8.h"
#include "ov003/code_0216b108.h"
#include "ov003/code_0216bcb0.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "fixed_divide_and_square_root.h"
#include "ov003/code_0218b5b8.h"
#include "code_02067c84.h"
#include "code_020aa218.h"
#include "sin_cos_table.h"

// state frames after which a dog at its view spot walks off toward the edge
#define DOG_VIEW_SPOT_FRAME_LIMIT 0x258
// frames after which a walk to the edge ends
#define DOG_WALK_TO_EDGE_FRAME_LIMIT 0x190
// moves off while near the focused dog, else turns to face it
#define DOG_WATCH_KEEP_AWAY 0
// only turns to face the focused dog
#define DOG_WATCH_FACE 1
s8 gDogLookModesByCondition[8] = {7, 7, 7, 7, 4, 4, 0, 0};

void UpdateDogWalkToViewSpotState(struct DogObject *dog) {
    s32 touchedSpot;
    s32 distanceSq;
    BOOL isDoingVariant1;
    BOOL isDoingVariant3;
    BOOL hasArrived;
    BOOL isKindReplaced;
    BOOL isSwapBitClear;
    BOOL isLowCameraView;
    BOOL isScreenOk;
    s32 nearScale;
    Vec3 *moveTarget;
    s32 axisY;
    s32 axisZ;
    s32 walkDistanceSq;
    s16 otherIndex;
    void *otherDog;
    struct DogCamera *camera;
    s32 bodySize;
    Vec3 cameraAxis;

    touchedSpot = 0;
    isDoingVariant1 = IsDogDoingTrickVariant(dog, 1, 1);
    isDoingVariant3 = IsDogDoingTrickVariant(dog, 1, 3);
    hasArrived = FALSE;
    isKindReplaced = IsDogKindReplaced(dog);
    isSwapBitClear = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    isLowCameraView = FALSE;
    if (IsDogCameraLow() != 0) {
        isScreenOk = TRUE;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 && isDoingVariant1 == 0) {
            isScreenOk = FALSE;
        }
        if (isScreenOk != 0) {
            isLowCameraView = TRUE;
        }
    }
    nearScale = (u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 ? 0x2000 : 0x8000;
    if (dog->mStateFrames < 0x1e) {
        GetFieldCameraPos(&dog->mMoveTargetPos);
        if (GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos) != 0) {
            dog->mLookMode = gDogLookModesByCondition[dog->mConditionKind];
        } else {
            dog->mLookMode = 0;
        }
        SetDogFaceTargetAhead(dog);
        distanceSq = UpdateDogWalkToTarget(dog, 0x301);
    } else {
        GetDogViewSpot(dog, &dog->mMoveTargetPos, &dog->mLookTargetPos);
        if (gFieldControl->mTouchTimer == 0) {
            dog->mLookMode = gDogLookModesByCondition[dog->mConditionKind];
        } else {
            dog->mLookMode = 0;
        }
        if (isKindReplaced != 0) {
            moveTarget = &dog->mMoveTargetPos;
            axisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            axisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            cameraAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            cameraAxis.y = axisY;
            cameraAxis.z = axisZ;
            AddScaledVec3(-0x5000, &cameraAxis, moveTarget, moveTarget);
        }
        SetDogFaceTargetAhead(dog);
        walkDistanceSq = UpdateDogWalkToTarget(dog, 0x313);
        distanceSq = walkDistanceSq;
        if (walkDistanceSq < 0x19000) {
            AddDogToFrontRow(dog);
            hasArrived = TRUE;
        }
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
        dog->mDogIndex == GetFocusDogIndex() && distanceSq < 0x10000) {
        touchedSpot = GetDogTouchedSpot(dog);
    }
    for (otherIndex = 0; otherIndex < 3; otherIndex++) {
        if (IsDogCollidingWithDog(dog, otherIndex) != 0) {
            otherDog = GetDogObject(otherIndex);
            if (otherDog != NULL && IsDogTargetingCamera(otherDog) == 0) {
                RequestDogEvent(otherDog, 5);
                SetDogEventPos2(otherDog, &dog->mPos);
            }
        }
    }
    if (isDoingVariant3 == 0 && GetSelectedDogIndex() == -1 && GetFocusDogIndex() == -1 && dog->mStep == 0) {
        dog->mStep = 1;
        camera = &GetFieldCamera()->mDogCamera;
        camera->mIsHeld = 1;
        RequestCameraView(0, -1);
    }
    if (isKindReplaced == 0) {
        SetDogBaseAnimByCondition(dog);
    }
    if (dog->mAction == 1) {
        AdvanceDogAction13(dog);
    }
    if (isDoingVariant1 != 0 || isDoingVariant3 != 0) {
        UpdateDogFaceByCondition(dog);
    } else {
        SetDogFaceByCondition(dog);
    }
    if (IsDogDoingTrick(dog, 1) == 0 && SetDogActionState(dog, 0, NULL, TRUE) != 0) {
        if (dog->mAction == 1) {
            ClearDogAction(dog);
            return;
        }
        if (IsDogDoingTrick(dog, 1) == 0) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (ShouldDogStopAttending(dog) != 0) {
        switch (PickDogRandomLevel(dog)) {
            case 0:
                SetDogState(dog, 0x30f);
                break;
            case 1:
                SetDogState(dog, 0x311);
                break;
            case 2:
                SetDogState(dog, 0x312);
                break;
            case 3:
                SetDogState(dog, 0x313);
                break;
        }
        if (dog->mAction == 1) {
            ClearDogAction(dog);
        } else if (IsDogDoingTrick(dog, 1) != 0) {
            ClearDogAction(dog);
        }
        if (dog->mAction == 1) {
            ClearDogAction(dog);
            return;
        }
        if (IsDogDoingTrick(dog, 1) == 0) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (touchedSpot != 0) {
        switch (touchedSpot) {
            case 1:
                SetDogState(dog, 0xf5);
                break;
            case 2:
                SetDogState(dog, 0xfe);
                break;
            case 3:
                SetDogState(dog, 0x107);
                break;
        }
        if (dog->mAction == 1) {
            ClearDogAction(dog);
            return;
        }
        if (IsDogDoingTrick(dog, 1) == 0) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (GetSelectedDogIndex() != -1 && GetFocusDogIndex() != -1 && dog->mDogIndex != GetFocusDogIndex()) {
        SetDogState(dog, 0x35a);
        RemoveDogFromFrontRow(dog);
        if (dog->mAction == 1) {
            ClearDogAction(dog);
            return;
        }
        if (IsDogDoingTrick(dog, 1) == 0) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (hasArrived != 0 && (isLowCameraView != 0 || isSwapBitClear != 0 || isKindReplaced != 0)) {
        bodySize = GetDogBodySize(dog);
        if (distanceSq < MUL_FIXED12_ROUNDED(nearScale, bodySize)) {
            if (isDoingVariant3 != 0) {
                StartDogFocus(dog);
            } else {
                dog->mStateCounter = 0;
                PickDogNextState(dog);
            }
            if (dog->mAction == 1) {
                ClearDogAction(dog);
                return;
            }
            if (IsDogDoingTrick(dog, 1) == 0) {
                return;
            }
            ClearDogAction(dog);
            return;
        }
    }
    if (dog->mStateFrames <= DOG_VIEW_SPOT_FRAME_LIMIT) {
        return;
    }
    switch (PickDogRandomLevel(dog)) {
        case 0:
            SetDogState(dog, 0x30f);
            break;
        case 1:
            SetDogState(dog, 0x311);
            break;
        case 2:
            SetDogState(dog, 0x312);
            break;
        case 3:
            SetDogState(dog, 0x313);
            break;
    }
    if (dog->mAction == 1) {
        ClearDogAction(dog);
    } else if (IsDogDoingTrick(dog, 1) != 0) {
        ClearDogAction(dog);
    }
    if (dog->mAction == 1) {
        ClearDogAction(dog);
        return;
    }
    if (IsDogDoingTrick(dog, 1) == 0) {
        return;
    }
    ClearDogAction(dog);
}

static inline void UpdateDogWalkToEdgeState_inline(struct DogObject *dog) {
    s32 distanceSq;

    SetDogFaceTargetAhead(dog);
    distanceSq = UpdateDogWalkToTarget(dog, 0x392);
    UpdateDogTarget(dog, TRUE);
    if (dog->mStateFrames > 0x28 && TryStartDogAction(dog, 0, TRUE) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE) != 0) {
        return;
    }
    if (distanceSq < GetDogBodySize(dog) << 6) {
        SetDogState599(dog);
        return;
    }
    if (dog->mStateFrames <= DOG_WALK_TO_EDGE_FRAME_LIMIT) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState778(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogState779(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogState780(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogState781(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogState782(struct DogObject *dog) {
    UpdateDogWalkToViewSpotState(dog);
}

void UpdateDogState783(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogState784(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogState785(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogState786(struct DogObject *dog) {
    UpdateDogWalkToEdgeState_inline(dog);
}

void UpdateDogState787(struct DogObject *dog) {
    s32 distanceSq;

    SetDogFaceTargetAhead(dog);
    distanceSq = UpdateDogWalkToTarget(dog, 0x392);
    UpdateDogTarget(dog, TRUE);
    if (dog->mStateFrames > 0x28 && TryStartDogAction(dog, 0, TRUE) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE) != 0) {
        return;
    }
    if (distanceSq < GetDogBodySize(dog) << 6) {
        SetDogState599(dog);
        return;
    }
    if (dog->mStateFrames <= DOG_WALK_TO_EDGE_FRAME_LIMIT) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogSubPoseWaitState(struct DogObject *dog, s32 subPose, s32 fallbackState) {
    struct ItemObject *heldItem;
    s32 commandCase;
    s32 longWaitKind;
    s32 waitFrames;
    s32 shortWaitKind;
    s32 condition;
    u16 roll;
    s32 stateFrames;

    heldItem = GetDogHeldItem(dog);
    commandCase = dog->mAction + 3;
    switch (commandCase) {
        case 0:
        case 1:
        case 2:
            RetryRefusedDogAction(dog);
        case 3:
            if (dog->mConditionKind != 2) {
                longWaitKind = dog->mCurrentKind;
                switch (longWaitKind) {
                    case 2:
                    case 3:
                    case 4:
                    default:
                        waitFrames = 0x12c;
                        break;
                    case 0:
                    case 1:
                    case 5:
                    case 6:
                        waitFrames = 0xc8;
                        break;
                }
            } else {
                waitFrames = 0x32;
            }
            break;
        case 4:
        case 5:
        case 6:
            if (dog->mConditionKind != 2) {
                shortWaitKind = dog->mCurrentKind;
                switch (shortWaitKind) {
                    case 1:
                    case 2:
                    case 5:
                    case 6:
                    default:
                        waitFrames = 0x14;
                        break;
                    case 0:
                    case 3:
                        waitFrames = 0x28;
                        break;
                    case 4:
                    case 7:
                    case 8:
                        waitFrames = 0x3c;
                        break;
                }
            } else {
                waitFrames = 0x28;
            }
            break;
        case 7:
            waitFrames = 0x30c;
            break;
        default:
            waitFrames = 0x50;
            break;
    }
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    SetDogSubPoseTwistAngle(dog, subPose);
    SetDogFollowUpAnims(dog);
    condition = dog->mConditionKind;
    switch (condition) {
        case 5:
            SetDogFaceForCondition5(dog);
            break;
        case 4:
            SetDogFaceForCondition4(dog);
            break;
        case 3:
            SetDogFaceForCondition3(dog);
            break;
        case 2:
            dog->mWinkKind = 1;
            SetDogNextAnim(dog, 2, 0x10);
            break;
        case 1:
            SetDogFaceForCondition1(dog);
            break;
        case 0:
            SetDogFaceForCondition0(dog);
            break;
    }
    if (heldItem != NULL) {
        SetDogNextAnim(dog, 2, 1);
    }
    if (dog->mAction == 4) {
        SetDogNextAnim(dog, 3, (s16) (data_0213aa1c[dog->mSaveData->mBreed].mUnk_11 + 8));
        SetDogNextAnim(dog, 2, 0);
    }
    if (dog->mCounters.mAfterCondition5Timer != 0 && (dog->mAction == 1 || IsDogDoingTrick(dog, 1) != 0)) {
        roll = PickRandomBelow_inline(3);
        switch (roll) {
            case 0:
                SetDogActionIfFree(dog, 0x3e, 2);
                break;
            case 1:
                SetDogActionIfFree(dog, 0x3f, 2);
                break;
            case 2:
                SetDogActionIfFree(dog, 0x40, 2);
                break;
        }
    }
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    stateFrames = dog->mStateFrames;
    if (stateFrames < waitFrames) {
        if (stateFrames <= waitFrames - 0x14) {
            return;
        }
        if (PickRandomBelow_inline(0x14) != 0) {
            return;
        }
    }
    if (SetDogActionState(dog, (s16) subPose, heldItem, TRUE) != 0) {
        return;
    }
    if (heldItem != NULL) {
        TryPickDogHeldItemState(dog, heldItem, subPose);
        return;
    }
    SetDogReturnState(dog, subPose, fallbackState);
}

static inline void UpdateDogLookTurnWaitState_inline(struct DogObject *dog) {
    s32 lookTurnStep;
    s32 animIdStep1;
    s32 animIdStep2;

    UpdateDogSubPoseWaitState(dog, 0, -1);
    lookTurnStep = dog->mLookTurnState;
    switch (lookTurnStep) {
        default:
            SetDogNextAnim(dog, 0, 0);
            return;
        case 1:
            animIdStep1 = dog->mNextAnimIds[0];
            if (animIdStep1 == 0x15e) {
                return;
            }
            if (animIdStep1 == 0x15f) {
                return;
            }
            SetDogNextAnim(dog, 0, 0x15e);
            return;
        case 2:
            animIdStep2 = dog->mNextAnimIds[0];
            if (animIdStep2 == 0x160) {
                return;
            }
            if (animIdStep2 == 0x161) {
                return;
            }
            SetDogNextAnim(dog, 0, 0x160);
            return;
    }
}

void UpdateDogState788(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x354);
}

void UpdateDogState789(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x354);
}

void UpdateDogState790(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x355);
}

void UpdateDogState791(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(bodySize, 0x5d));
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x355);
}

void UpdateDogState792(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0, -1);
}

void UpdateDogState793(struct DogObject *dog) {
    UpdateDogLookTurnWaitState_inline(dog);
}

void UpdateDogState794(struct DogObject *dog) {
    UpdateDogLookTurnWaitState_inline(dog);
}

void UpdateDogState796(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 1, 0x31f);
}

void UpdateDogState797(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 1, 0x31f);
}

void UpdateDogState798(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 1, 0x31f);
}

void UpdateDogState800(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 2, 0x323);
}

void UpdateDogState801(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 2, 0x323);
}

void UpdateDogState802(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 2, 0x323);
}

void UpdateDogState804(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 3, 0x327);
}

void UpdateDogState805(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 3, 0x327);
}

void UpdateDogState806(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 3, 0x327);
}

void UpdateDogState808(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 4, 0x32b);
}

void UpdateDogState809(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 4, 0x32b);
}

void UpdateDogState810(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 4, 0x32b);
}

void UpdateDogState812(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 5, 0x32f);
}

void UpdateDogState813(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 5, 0x32f);
}

void UpdateDogState814(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 5, 0x32f);
}

void UpdateDogState816(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 6, 0x333);
}

void UpdateDogState817(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 6, 0x333);
}

void UpdateDogState818(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 6, 0x333);
}

void UpdateDogState820(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 7, 0x337);
}

void UpdateDogState821(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 7, 0x337);
}

void UpdateDogState822(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 7, 0x337);
}

void UpdateDogState824(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 8, 0x33b);
}

void UpdateDogState825(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 8, 0x33b);
}

void UpdateDogState826(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 8, 0x33b);
}

void UpdateDogState828(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 9, 0x33f);
}

void UpdateDogState829(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 9, 0x33f);
}

void UpdateDogState830(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 9, 0x33f);
}

void UpdateDogState832(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xa, 0x343);
}

void UpdateDogState833(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xa, 0x343);
}

void UpdateDogState834(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xa, 0x343);
}

void UpdateDogState836(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xb, 0x347);
}

void UpdateDogState837(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xb, 0x347);
}

void UpdateDogState838(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xb, 0x347);
}

void UpdateDogState840(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xc, 0x34b);
}

void UpdateDogState841(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xc, 0x34b);
}

void UpdateDogState842(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xc, 0x34b);
}

void UpdateDogState844(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xd, 0x34f);
}

void UpdateDogState845(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xd, 0x34f);
}

void UpdateDogState846(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xd, 0x34f);
}

void UpdateDogState848(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xe, 0x353);
}

void UpdateDogState849(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xe, 0x353);
}

void UpdateDogState850(struct DogObject *dog) {
    UpdateDogSubPoseWaitState(dog, 0xe, 0x353);
}

static inline void UpdateDogAnimEndState_inline(struct DogObject *dog) {
    struct ItemObject *heldItem;

    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    heldItem = GetDogHeldItem(dog);
    if (SetDogActionState(dog, 0, heldItem, TRUE) != 0) {
        return;
    }
    if (heldItem) {
        TryPickDogHeldItemState(dog, heldItem, 0);
        return;
    }
    SetDogReturnState(dog, 0, 0);
}

void UpdateDogState795(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState799(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState803(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState807(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState811(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState815(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState819(struct DogObject *dog) {
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState823(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState827(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState831(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState835(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState839(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState843(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogAnimEndState_inline(dog);
}

void UpdateDogState847(struct DogObject *dog) {
    DriveDogSideForAomStB(dog, 1);
    UpdateDogAnimEndState_inline(dog);
}

static inline void PickDogWeightedState_inline(struct DogObject *dog) {
    s32 level;

    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, 0x30f);
            break;
        case 1:
            SetDogState(dog, 0x311);
            break;
        case 2:
            SetDogState(dog, 0x312);
            break;
        case 3:
            SetDogState(dog, 0x313);
            break;
    }
    if (dog->mAction == 1) {
        ClearDogAction(dog);
        return;
    }
    if (IsDogDoingTrick(dog, 1) == 0) {
        return;
    }
    ClearDogAction(dog);
}

void UpdateDogState851(struct DogObject *dog) {
    struct ItemObject *heldItem;

    DriveDogSideForAomStB(dog, -1);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (TryDogHeldItemEvent(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    heldItem = GetDogHeldItem(dog);
    if (SetDogActionState(dog, 0, heldItem, TRUE) != 0) {
        return;
    }
    if (heldItem) {
        TryPickDogHeldItemState(dog, heldItem, 0);
        return;
    }
    SetDogReturnState(dog, 0, 0);
}

void UpdateDogState852(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x1e) {
        return;
    }
    if (SetDogActionState(dog, 0, GetDogHeldItem(dog), TRUE) != 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState853(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x1e) {
        return;
    }
    if (SetDogActionState(dog, 0, GetDogHeldItem(dog), FALSE) != 0) {
        SetDogState(dog, 0x31f);
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState854(struct DogObject *dog) {
    s32 animId;
    s32 isDone;

    animId = dog->mNextAnimIds[0];
    isDone = 0;
    switch (animId) {
        case 0x90:
            dog->mMoveTargetPos = gFieldControl->mCamera->mCamera.mPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, 0x300);
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, isDone, 0x111);
                SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
                SetDogTurnMotion(dog);
                dog->mLookMode = 0xa;
            }
            break;
        case 0x111:
            if (IsDogAnimAtEnd(dog) != 0) {
                isDone = 1;
            }
            break;
    }
    if (isDone == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState855(struct DogObject *dog) {
    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    if (dog->mMoveState == 0 && dog->mTurnKind == 0) {
        SetDogNextAnim(dog, 0, 0x118);
    }
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    if (PickRandomBelow_inline(0x1e) != 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState856(struct DogObject *dog) {
    s32 bodySize;
    Vec3 *faceTarget;
    Vec3 *lookTarget;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(bodySize, 0x117));
    SetDogMoveTargetToPos(dog);
    faceTarget = &dog->mFaceTargetPos;
    lookTarget = &dog->mLookTargetPos;
    *faceTarget = gFieldControl->mCamera->mCamera.mPos;
    *lookTarget = *faceTarget;
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState857(struct DogObject *dog) {
    Vec3 *faceTarget;
    Vec3 *lookTarget;

    SetDogMoveTargetToPos(dog);
    faceTarget = &dog->mFaceTargetPos;
    lookTarget = &dog->mLookTargetPos;
    *faceTarget = gFieldControl->mCamera->mCamera.mPos;
    *lookTarget = *faceTarget;
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState892(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x380);
}

void UpdateDogState893(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x380);
}

void UpdateDogState894(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 6) == 0) {
        return;
    }
    SetDogState(dog, 0x380);
}

void UpdateDogState895(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 6) == 0) {
        return;
    }
    SetDogState(dog, 0x380);
}

void UpdateDogState896(struct DogObject *dog) {
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mStateFrames <= 0x50) {
        return;
    }
    PickDogWeightedState_inline(dog);
}

void UpdateDogState897(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x385);
}

void UpdateDogState898(struct DogObject *dog) {
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x385);
}

void UpdateDogState899(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 6) == 0) {
        return;
    }
    SetDogState(dog, 0x385);
}

void UpdateDogState900(struct DogObject *dog) {
    if (IsDogAnimFrameAtMost(dog, 6) == 0) {
        return;
    }
    SetDogState(dog, 0x385);
}

void UpdateDogState901(struct DogObject *dog) {
    BOOL isTimeUp;

    isTimeUp = FALSE;
    if (dog->mStateFrames > 0x50) {
        isTimeUp = TRUE;
        PickDogWeightedState_inline(dog);
    }
    UpdateDogAnimParticle(dog, isTimeUp);
}

void UpdateDogWatchFocusDogState(struct DogObject *dog, s32 watchMode) {
    void *focusDog;
    s32 distanceSq;
    s32 fieldRadius;
    s32 radiusSq;
    s32 targetRadius;
    s32 axisX;
    s32 axisZ;
    s32 conditionLevel;
    u16 roll;
    Vec3 focusPos;
    Vec3 focusFrontAxis;

    focusDog = GetDogObject(GetFocusDogIndex());
    if (focusDog != NULL) {
        switch (watchMode) {
            case DOG_WATCH_KEEP_AWAY:
                GetDogPos(focusDog, &focusPos);
                GetDogHeadPos(focusDog, &dog->mLookTargetPos);
                distanceSq = MeasureSquaredFloorDistance(&focusPos, &dog->mPos);
                fieldRadius = gField->mRadius;
                radiusSq = MUL_FIXED12_ROUNDED(fieldRadius, fieldRadius);
                if (dog->mStep != 0) {
                    SetDogMoveTargetToPos(dog);
                    GetDogHeadPos(focusDog, &dog->mFaceTargetPos);
                    UpdateDogWalkToTarget(dog, 0x300);
                    if (distanceSq < MUL_FIXED12_ROUNDED(radiusSq, 0x5c4)) {
                        dog->mStep = 0;
                    }
                } else {
                    GetDogFrontAxis(focusDog, &focusFrontAxis);
                    targetRadius = MUL_FIXED12_ROUNDED(fieldRadius, 0x99c);
                    axisX = focusFrontAxis.x;
                    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(axisX, targetRadius);
                    dog->mMoveTargetPos.y = 0;
                    axisZ = focusFrontAxis.z;
                    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(axisZ, targetRadius);
                    SetDogFaceTargetAhead(dog);
                    UpdateDogWalkToTarget(dog, 0x392);
                    if (distanceSq > MUL_FIXED12_ROUNDED(radiusSq, 0x7d9)) {
                        dog->mStep = 1;
                    }
                }
                break;
            case DOG_WATCH_FACE:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(focusDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                UpdateDogWalkToTarget(dog, 0x300);
                break;
        }
    }
    dog->mStateCounter++;
    if (TryStartDogAction(dog, 0, TRUE) != 0) {
        return;
    }
    if (ShouldDogStopAttending(dog) != 0 || IsDogStateTimeUp(dog) != 0) {
        PickDogWeightedState_inline(dog);
        return;
    }
    if (GetSelectedDogIndex() == -1) {
        conditionLevel = GetDogConditionLevel(dog);
        switch (conditionLevel) {
            case 0:
                SetDogState(dog, 0x30a);
                return;
            case 1:
                SetDogState(dog, 0x30c);
                return;
            case 2:
                SetDogState(dog, 0x30d);
                return;
            case 3:
                SetDogState(dog, 0x30e);
                return;
            default:
                break;
        }
    } else {
        if (dog->mStateValue3 != 0) {
            return;
        }
        if (PickRandomBelow_inline(0x28) != 0) {
            return;
        }
        roll = PickRandomBelow_inline(4);
        switch (roll) {
            case 0:
                SetDogState(dog, 0x35b);
                return;
            case 1:
                SetDogState(dog, 0x35c);
                return;
            case 2:
                SetDogState(dog, 0x35d);
                return;
            default:
                SetDogState(dog, 0x35a);
                return;
        }
    }
}

void UpdateDogState858(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_KEEP_AWAY);
}

void UpdateDogState859(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_FACE);
}

void UpdateDogState860(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_FACE);
}

void UpdateDogState861(struct DogObject *dog) {
    UpdateDogWatchFocusDogState(dog, DOG_WATCH_FACE);
}

void UpdateDogFaceCameraState(struct DogObject *dog, s32 timeStep) {
    BOOL canGoToViewSpot;
    s32 level;
    s32 conditionLevel;
    Vec3 viewSpot;

    canGoToViewSpot = FALSE;
    if (IsDogKindReplaced(dog) == 0 && IsDogCameraLow() != 0) {
        canGoToViewSpot = TRUE;
    }
    SetDogMoveTargetToPos(dog);
    GetDogFaceTargetPos(dog, &dog->mFaceTargetPos);
    GetDogViewSpot(dog, &viewSpot, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    dog->mStateCounter += timeStep;
    if (SetDogSubPoseActionState(dog, 0) != 0) {
        return;
    }
    if (TryFocusTouchedDog(dog, 0) != 0) {
        return;
    }
    if (ShouldDogStopAttending(dog) != 0 || IsDogStateTimeUp(dog) != 0) {
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, 0x30f);
                break;
            case 1:
                SetDogState(dog, 0x311);
                break;
            case 2:
                SetDogState(dog, 0x312);
                break;
            case 3:
                SetDogState(dog, 0x313);
                break;
        }
        if (dog->mAction == 1) {
            ClearDogAction(dog);
            return;
        }
        if (IsDogDoingTrick(dog, 1) == 0) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (IsAnotherDogFocused(dog) != 0) {
        dog->mStateCounter = 0;
        SetDogState(dog, 0x35a);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (canGoToViewSpot == 0) {
        return;
    }
    conditionLevel = GetDogConditionLevel(dog);
    switch (conditionLevel) {
        case 0:
            SetDogState(dog, 0x30a);
            return;
        case 1:
            SetDogState(dog, 0x30c);
            return;
        case 2:
            SetDogState(dog, 0x30d);
            return;
        case 3:
            SetDogState(dog, 0x30e);
            return;
        default:
            return;
    }
}

void UpdateDogState862(struct DogObject *dog) {
    UpdateDogSubAnimBySubPose(dog, 0);
    UpdateDogFaceCameraState(dog, 0xa);
}

void UpdateDogState863(struct DogObject *dog) {
    UpdateDogSubAnimBySubPose(dog, 0);
    UpdateDogFaceCameraState(dog, 1);
}

void UpdateDogFaceOrLungeState(struct DogObject *dog, s32 firstLungeFrame, s32 lastLungeFrame, s32 canLunge,
                               s32 canFocus, s32 canEnd, s32 touchLookMode, s32 idleLookMode) {
    s32 distanceSq;
    s32 deltaX;
    s32 deltaZ;
    s32 conditionKind;
    s32 bodySize;
    s32 lungeLength;
    s32 otherBodySize;
    s32 lungeSquared;
    s32 angle;
    const s16 *sinCosTable;
    s32 sine;
    s32 cosine;
    BOOL isSwappedAction;
    s32 randomLevel;
    s32 conditionLevel;
    Vec3 viewSpot;

    SetDogMoveTargetToPos(dog);
    GetDogFaceTargetPos(dog, &dog->mFaceTargetPos);
    GetDogViewSpot(dog, &viewSpot, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    deltaX = viewSpot.x - dog->mPos.x;
    deltaZ = viewSpot.z - dog->mPos.z;
    distanceSq = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
    if (canLunge != 0 && IsDogAnimFrameAtLeast(dog, firstLungeFrame) != 0 &&
        IsDogAnimFrameAtMost(dog, lastLungeFrame) != 0) {
        conditionKind = dog->mConditionKind;
        switch (conditionKind) {
            case 4:
            case 5:
                otherBodySize = GetDogBodySize(dog);
                lungeLength = MUL_FIXED12_ROUNDED(otherBodySize, 0x60);
                break;
            default:
                bodySize = GetDogBodySize(dog);
                lungeLength = MUL_FIXED12_ROUNDED(bodySize, 0x11c);
                break;
        }
        lungeSquared = MUL_FIXED12_ROUNDED(lungeLength, lungeLength);
        if (distanceSq < lungeSquared) {
            dog->mVelocity.x = deltaX;
            dog->mVelocity.z = deltaZ;
        } else {
            angle = FX_Atan2Idx(deltaX, deltaZ) >> 4 << 1;
            sinCosTable = FX_SinCosTable_;
            sine = sinCosTable[angle];
            dog->mVelocity.x = MUL_FIXED12_ROUNDED(sine, lungeLength);
            cosine = sinCosTable[angle + 1];
            dog->mVelocity.z = MUL_FIXED12_ROUNDED(cosine, lungeLength);
        }
    }
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (dog->mKind == 1) {
        dog->mLookMode = 0x17;
    } else if ((gFieldControl->mTouch.mFlags & 1) != 0) {
        dog->mLookMode = *(s8 *) &touchLookMode;
    } else {
        dog->mLookMode = *(s8 *) &idleLookMode;
    }
    isSwappedAction = FALSE;
    if (dog->mConditionKind == 3) {
        dog->mStateCounter += 2;
    } else {
        dog->mStateCounter++;
    }
    if (dog->mAction == 1) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            isSwappedAction = TRUE;
        }
        ClearDogAction(dog);
    }
    if (isSwappedAction != 0) {
        conditionLevel = GetDogConditionLevel(dog);
        switch (conditionLevel) {
            case 0:
                SetDogState(dog, 0x30a);
                return;
            case 1:
                SetDogState(dog, 0x30c);
                return;
            case 2:
                SetDogState(dog, 0x30d);
                return;
            case 3:
                SetDogState(dog, 0x30e);
                return;
        }
    } else {
        if (IsDogDoingTrick(dog, 1) != 0) {
            StartDogFocus(dog);
            return;
        }
        if (SetDogPoseActionState(dog, 1) != 0) {
            return;
        }
        if (canFocus != 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && TryFocusTouchedDog(dog, 1) != 0) {
            return;
        }
        if (ShouldDogStopAttending(dog) != 0 || IsDogStateTimeUp(dog) != 0) {
            randomLevel = PickDogRandomLevel(dog);
            switch (randomLevel) {
                case 0:
                    SetDogState(dog, 0x30f);
                    break;
                case 1:
                    SetDogState(dog, 0x311);
                    break;
                case 2:
                    SetDogState(dog, 0x312);
                    break;
                case 3:
                    SetDogState(dog, 0x313);
                    break;
            }
            if (dog->mAction == 1) {
                ClearDogAction(dog);
                return;
            }
            if (IsDogDoingTrick(dog, 1) == 0) {
                return;
            }
            ClearDogAction(dog);
            return;
        }
        if (IsAnotherDogFocused(dog) != 0) {
            dog->mStateCounter = 0;
            SetDogState(dog, 0x35a);
            RemoveDogFromFrontRow(dog);
            return;
        }
        if (IsDogCameraLow() == 0) {
            SetDogState(dog, 0x35e);
            return;
        }
        if (canLunge == 0 && distanceSq > 0x400) {
            SetDogStateByTouchSide(dog);
            return;
        }
        if (canEnd == 0) {
            return;
        }
        PickDogNextState(dog);
    }
}

void UpdateDogState864(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogState865(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogState866(struct DogObject *dog) {
    s32 bodySize;

    UpdateDogFaceOrLungeState(dog, 2, 0x26, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
    if (IsDogAnimFrame(dog, 1) == 0) {
        return;
    }
    bodySize = GetDogBodySize(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x1e);
    dog->mVelocity.y = dog->mGravity * -0x12;
}

void UpdateDogState867(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogState868(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogState869(struct DogObject *dog) {
    s32 bodySize;

    UpdateDogFaceOrLungeState(dog, 0x18, 0x38, TRUE, FALSE, IsDogAnimAtEnd(dog), 0x13, 0x13);
    if (IsDogAnimFrame(dog, 0x18) == 0) {
        return;
    }
    bodySize = GetDogBodySize(dog);
    dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
    dog->mVelocity.y = -(dog->mGravity << 4);
}

void UpdateDogState870(struct DogObject *dog) {
    BOOL canEnd;
    s32 animId;
    u16 roll;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
    animId = dog->mNextAnimIds[1];
    switch (animId) {
        default:
            return;
        case 0:
            roll = PickRandomBelow_inline(0x3c);
            switch (roll) {
                default:
                    return;
                case 0:
                    SetDogNextAnim(dog, 1, 0x28);
                    return;
                case 1:
                    SetDogNextAnim(dog, 1, 0x29);
                    return;
            }
            break;
        case 0x28:
            if (IsDogLayerAnimAtEnd(dog, 1) == 0) {
                return;
            }
            SetDogNextAnim(dog, 1, 0x2a);
            return;
        case 0x29:
            if (IsDogLayerAnimAtEnd(dog, 1) == 0) {
                return;
            }
            SetDogNextAnim(dog, 1, 0x2b);
            return;
    }
}

void UpdateDogState871(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x17);
}

void UpdateDogState872(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogState873(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogLayerAnimAtEnd(dog, 2), 0x13, 0x13);
}

void UpdateDogState874(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
}

void UpdateDogState875(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x17);
}

void UpdateDogState876(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogState877(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogState878(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x13, 0x13);
}

void UpdateDogState879(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogLayerAnimAtEnd(dog, 2), 0x13, 0x13);
}

void UpdateDogState880(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (IsDogAnimFrame(dog, 0x12) != 0 || IsDogAnimFrame(dog, 0x38) != 0 || IsDogAnimFrame(dog, 0x4b) != 0 ||
        IsDogAnimFrame(dog, 0x69) != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogState881(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogState882(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

void UpdateDogState883(struct DogObject *dog) {
    BOOL canEnd;
    s32 winkKind;
    u16 roll;
    Vec3 savedLookPos;

    savedLookPos = dog->mLookTargetPos;
    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
    winkKind = dog->mWinkKind;
    switch (winkKind) {
        default:
            if (PickRandomBelow_inline(0x14) == 0) {
                dog->mWinkKind = 5;
            }
            SetDogTurnMotionA0(dog);
            return;
        case 5:
            if ((gFieldControl->mTouch.mFlags & 1) != 0) {
                dog->mStep = 0;
            } else {
                dog->mStep++;
            }
            if (dog->mStep > 0x64) {
                if (PickRandomBelow_inline(0xc8) == 0) {
                    dog->mWinkKind = 4;
                }
            }
            SetDogTurnMotionA0(dog);
            return;
        case 4:
            if ((gFieldControl->mTouch.mFlags & 1) != 0) {
                roll = PickRandomBelow_inline(0xc8);
                if (roll != 0) {
                    if (roll == 1) {
                        dog->mWinkKind = 5;
                    }
                } else {
                    dog->mWinkKind = 0;
                }
            }
            dog->mLookTargetPos = savedLookPos;
            StopDogMotion(dog);
            return;
    }
}

void UpdateDogState884(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x14, 0x14);
}

void UpdateDogState885(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), 0x17, 0x17);
}

void UpdateDogState886(struct DogObject *dog) {
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, IsDogAnimAtEnd(dog), 0x13, 0x13);
}

void UpdateDogState887(struct DogObject *dog) {
    BOOL canEnd;

    canEnd = FALSE;
    if (dog->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogFaceOrLungeState(dog, -1, -1, FALSE, TRUE, canEnd, 0x17, 0x17);
}

static inline void UpdateDogState888And889_inline(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;

    conditionKind = dog->mConditionKind;
    lookMode = conditionKind == 4 || conditionKind == 5 ? 0x14 : 0x13;
    UpdateDogFaceOrLungeState(dog, 5, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), lookMode, lookMode);
    SetDogFaceByCondition(dog);
}

void UpdateDogState888(struct DogObject *dog) {
    UpdateDogState888And889_inline(dog);
}

void UpdateDogState889(struct DogObject *dog) {
    UpdateDogState888And889_inline(dog);
}

static inline void UpdateDogState890And891_inline(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;
    s32 bodySize;

    conditionKind = dog->mConditionKind;
    lookMode = conditionKind == 4 || conditionKind == 5 ? 0x14 : 0x13;
    UpdateDogFaceOrLungeState(dog, 7, 0x19, TRUE, TRUE, IsDogAnimAtEnd(dog), lookMode, lookMode);
    if (IsDogAnimFrame(dog, 7) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0xf);
        dog->mVelocity.y = dog->mGravity * -9;
    }
    SetDogFaceByCondition(dog);
}

void UpdateDogState890(struct DogObject *dog) {
    UpdateDogState890And891_inline(dog);
}

void UpdateDogState891(struct DogObject *dog) {
    UpdateDogState890And891_inline(dog);
}

static inline BOOL IsDogTouchMoving_inline(void) {
    struct FieldControl *control;
    s32 moveY;
    s32 moveX;

    control = gFieldControl;
    moveY = control->mTouchMoveY;
    moveX = control->mTouchMoveX;
    if (moveY <= 0) {
        moveY = -moveY;
    }
    if (moveX <= 0) {
        moveX = -moveX;
    }
    return moveX + moveY > 2;
}

void UpdateDogRubbableState(struct DogObject *dog, s32 pose, s32 touchMask, s32 checkPenPos, s32 setFace, s32 allowPose,
                            s32 allowRubAnim, s32 canEnd, s16 longRubAnimId, s16 rubAnimId, s8 longRubWinkKind,
                            s8 rubWinkKind) {
    s32 conditionKind;
    BOOL isPenInZone;
    s16 rubLimit;
    s32 topValueIndex;
    s32 touchedSpot;
    s32 rubFrames;
    struct FieldControl *control;
    s32 penX;
    s32 level;
    struct ItemObject *heldItem;
    s32 rubCount;
    s32 rubSpot;
    s32 conditionNow;
    s32 sceneMode;
    s32 endLevel;

    conditionKind = dog->mConditionKind;
    isPenInZone = FALSE;
    rubLimit = 0x3c;
    if (conditionKind != 1) {
        if (conditionKind == 2) {
            rubLimit += 0xf0;
        }
    } else {
        rubLimit += 0x3c;
    }
    topValueIndex = dog->mKind;
    switch (topValueIndex) {
        case 0:
        case 1:
            rubLimit += 0x78;
            break;
    }
    dog->mStep = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
        dog->mDogIndex == GetFocusDogIndex()) {
        if ((gFieldControl->mTouch.mFlags & 1) != 0) {
            AddDogStat(dog, 1, 5);
        } else {
            AddDogStat(dog, 1, -0x32);
        }
        if (setFace != 0) {
            SetDogFaceByCondition(dog);
        }
        touchedSpot = GetDogTouchedSpot(dog);
        UpdateDogTapCameraReset(dog, touchedSpot);
        if (touchedSpot != 0 && IsDogTouchMoving_inline() != 0) {
            dog->mCounters.mTouchMoveLevel++;
        } else {
            if (dog->mCounters.mTouchMoveLevel != 0) {
                dog->mCounters.mTouchMoveLevel--;
            }
        }
        if (allowRubAnim != 0) {
            dog->mStep = touchedSpot;
            rubFrames = dog->mCounters.mTouchMoveLevel;
            if ((u32) rubFrames > 0x14 && rubFrames > rubLimit - 0x14) {
                SetDogNextAnim(dog, 1, longRubAnimId);
                dog->mWinkKind = longRubWinkKind;
            } else {
                SetDogNextAnim(dog, 1, rubAnimId);
                dog->mWinkKind = rubWinkKind;
            }
            if (dog->mStep != 0) {
                dog->mCursorKind = 1;
            } else {
                dog->mCursorKind = 0;
            }
        }
        if (IsDogDoingTrick(dog, 0x25) != 0) {
            if (IsSelectedOrFocusDog(dog) != 0) {
                RequestCameraView(8, dog->mDogIndex);
                SetDogCameraHoldByFocus(dog);
            }
        } else if (checkPenPos != 0) {
            if (dog->mCounters.mNoTouchFrames > 0x64) {
                RequestDogPoseCamera(dog, 0);
            } else {
                control = gFieldControl;
                penX = control->mTouchOffsetX;
                if (penX > -0x46 && penX < 0x46 && control->mTouchOffsetY > 0x4b) {
                    if (IsSelectedOrFocusDog(dog) != 0) {
                        RequestCameraView(0xe, dog->mDogIndex);
                        SetDogCameraHoldByFocus(dog);
                    }
                    isPenInZone = (gFieldControl->mTouch.mFlags & 1) != 0;
                } else if (control->mTouchOffsetY < -0xa) {
                    RequestDogPoseCamera(dog, 0);
                }
            }
        }
    }
    if (dog->mConditionKind != 1 && IsDogDoingAnyTrick(dog) == 0) {
        dog->mStateCounter++;
    }
    if (dog->mAction == 1) {
        ClearDogAction(dog);
    }
    if (IsDogDoingTrick(dog, 1) != 0) {
        if (gFieldSetup->mMode != 0x11) {
            SetDogCommandedTrick(dog, FindDogTrickSlot(dog, (u16) (dog->mAction - 0xc), dog->mActionVariant));
            SetDogActionIfFree(dog, 0xe, (pose + 1) & 0xff);
        } else {
            ClearDogAction(dog);
        }
    }
    if (allowPose != 0 && IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) == 0 &&
        SetDogPoseActionState(dog, pose) != 0) {
        return;
    }
    if (TryStartDogTouchState(dog, pose, touchMask, 0) != 0) {
        return;
    }
    if (IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) == 0 &&
        (ShouldDogStopAttending(dog) != 0 || IsDogStateTimeUp(dog) != 0)) {
        if (ShouldDogStopAttending(dog) != 0) {
            heldItem = GetDogHeldItem(dog);
            if (heldItem) {
                TryPickDogHeldItemState(dog, heldItem, gDogPoseSubPoses[pose]);
                return;
            }
            PickDogConditionState(dog);
            return;
        }
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, 0x30f);
                break;
            case 1:
                SetDogState(dog, 0x311);
                break;
            case 2:
                SetDogState(dog, 0x312);
                break;
            case 3:
                SetDogState(dog, 0x313);
                break;
        }
        if (dog->mAction == 1) {
            ClearDogAction(dog);
            return;
        }
        if (IsDogDoingTrick(dog, 1) == 0) {
            return;
        }
        ClearDogAction(dog);
        return;
    }
    if (IsDogOutOfFocus(dog) != 0) {
        if (canEnd == 0) {
            return;
        }
        SetDogState(dog, 0x35a);
        RemoveDogFromFrontRow(dog);
        return;
    }
    rubCount = dog->mCounters.mTouchMoveLevel;
    if (rubCount > rubLimit) {
        rubSpot = dog->mStep;
        switch (rubSpot) {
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
        if (isPenInZone != 0 && gDogKindLevels[0][dog->mCurrentKind] > PickRandomBelow_inline(0x14)) {
            conditionNow = dog->mConditionKind;
            switch (conditionNow) {
                case 0:
                case 2:
                case 3:
                    SetDogState(dog, 0x38f);
                    break;
                case 1:
                    SetDogState(dog, 0x391);
                    break;
                case 4:
                case 5:
                    break;
            }
        } else {
            if (canEnd == 0) {
                return;
            }
            sceneMode = gFieldSetup->mMode;
            if (sceneMode == 1 || sceneMode == 4) {
                SetDogState(dog, 0x3ab);
                return;
            }
            endLevel = PickDogRandomLevel(dog);
            switch (endLevel) {
                case 0:
                    SetDogState(dog, 0x3ab);
                    return;
                case 1:
                    SetDogState(dog, 0x3ad);
                    return;
                case 2:
                    SetDogState(dog, 0x3ae);
                    return;
                case 3:
                    SetDogState(dog, 0x3af);
                    return;
                default:
                    return;
            }
        }
    }
}

static inline u16 PickDogState919Random_inline(s32 limit) {
    struct DogManager *manager = gDogManager;
    s32 seed = manager->mRandomSeed * 0x10dcd + 1;

    manager->mRandomSeed = seed;
    return (u32) (limit * (u16) seed) >> 0x10;
}

void UpdateDogState902(struct DogObject *dog) {
    Vec3 touchPos;

    SetDogMoveTargetToPos(dog);
    if (GetTouchTargetPos(gDogFieldControl, &touchPos) != 0) {
        dog->mFaceTargetPos = touchPos;
    }
    UpdateDogWalkToTarget(dog, 0x300);
    dog->mLookTargetPos = touchPos;
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, FALSE, TRUE, TRUE, IsDogLayerAnimAtEnd(dog, 1), 0x30, 7, 3, 0);
}

s32 UpdateDogLookAtTouch(struct DogObject *dog) {
    s32 isTouching;
    s32 zAxisY;
    s32 zAxisZ;
    s32 scale;
    Vec3 *zAxisPtr;
    s32 lookScale;
    Vec3 touchPos;
    Vec3 zAxis;

    SetDogMoveTargetToPos(dog);
    isTouching = GetTouchTargetPos(gDogFieldControl, &touchPos);
    if (isTouching != 0) {
        dog->mFaceTargetPos = touchPos;
        zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        zAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        scale = GetDogScale(dog);
        zAxisPtr = &zAxis;
        AddScaledVec3(MUL_FIXED12_ROUNDED(scale, 0x19a), zAxisPtr, &dog->mMouthPos, zAxisPtr);
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &zAxis);
        lookScale = GetDogScale(dog);
        dog->mLookTargetPos.y += MUL_FIXED12_ROUNDED(lookScale, 0x802);
        if ((gFieldControl->mTouch.mFlags & 2) != 0) {
            dog->mLookBlend = 0;
            dog->mTwistBlend = 0;
        }
    } else {
        dog->mLookTargetPos = touchPos;
    }
    UpdateDogWalkToTarget(dog, 0x300);
    return isTouching;
}

void UpdateDogState903(struct DogObject *dog) {
    BOOL isNear;
    s32 waitRange;
    BOOL canEnd;

    isNear = FALSE;
    waitRange = 0x3c;
    UpdateDogLookAtTouch(dog);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x19a)) != 0) {
        waitRange = 0x12c;
        isNear = TRUE;
        SetDogNextAnim(dog, 2, 0x15);
    } else if (dog->mNextAnimIds[2] == 0x15 && IsDogLayerAnimAtEnd(dog, 2) != 0) {
        SetDogNextAnim(dog, 2, 0x12);
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x28) {
        if (PickDogState919Random_inline(waitRange) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1f8, TRUE, FALSE, TRUE, isNear, canEnd, 0x30, 0, 3, 0);
    if (dog->mNextAnimIds[2] == 0x15) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
}

void UpdateDogState904(struct DogObject *dog) {
    BOOL isAnimDone;
    s32 isTouching;
    struct FieldControl *control;
    BOOL isPenDown;
    BOOL isPenYPositive;
    s32 animId;
    BOOL canEnd;

    isAnimDone = FALSE;
    isTouching = UpdateDogLookAtTouch(dog);
    control = gFieldControl;
    isPenDown = (control->mTouch.mFlags & 1) != 0;
    if (isPenDown != 0) {
        isPenYPositive = control->mTouchOffsetY > 0;
        dog->mStateValue = isPenYPositive;
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x166:
            if (IsDogAnimAtEnd(dog) != 0) {
                isAnimDone = TRUE;
                SetDogNextAnim(dog, 0, 0);
            }
            break;
        case 0x16a:
            if (IsDogAnimFrameAtLeast(dog, 0x12) != 0) {
                IsDogAnimFrameAtMost(dog, 0x57);
            }
            if (IsDogAnimAtEnd(dog) != 0) {
                isAnimDone = TRUE;
                SetDogNextAnim(dog, 0, 0);
            }
            break;
        default:
            if (dog->mStateValue != 0) {
                SetDogNextAnim(dog, 0, 0x149);
                if (IsDogAnimFrameAtLeast(dog, 0xd) != 0) {
                    IsDogAnimFrameAtMost(dog, 0x2e);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogNextAnim(dog, 0, 0x16a);
                    } else {
                        SetDogNextAnim(dog, 0, 0);
                    }
                    isAnimDone = TRUE;
                }
            } else {
                if (isTouching == 0) {
                    AddScaledVec3(GetDogScale(dog) << 2, &dog->mFrontAxis, &dog->mPos, &dog->mLookTargetPos);
                }
                SetDogNextAnim(dog, 0, 0x8d);
                if (PickRandomBelow_inline(0x96) == 0) {
                    SetDogNextAnim(dog, 0, 0x166);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    isAnimDone = TRUE;
                }
            }
            break;
    }
    if (isAnimDone != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            dog->mStateValue = 1 - dog->mStateValue;
        }
    }
    if (isAnimDone != 0 && isPenDown == 0) {
        SetDogRandomNearTargets(dog);
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState905(struct DogObject *dog) {

    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mMoveState == 0) {
        SetDogNextAnim(dog, 0, 0);
        SetDogMoveTargetToPos(dog);
        SetDogTurnMotionA0(dog);
    }
    UpdateDogWalkToTarget(dog, 0x300);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x64, 0x30, 3, 0, 0);
}

void NopUpdateDogState906(struct DogObject *dog) {}

void UpdateDogState907(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0xb4, 0x30, 0, 5, 5);
}

void UpdateDogState908(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x96, 0x30, 0, 5, 5);
}

void UpdateDogState909(struct DogObject *dog) {
    BOOL canEnd;

    SetDogMoveTargetToPos(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    if (dog->mMoveState == 0 && dog->mTurnKind == 0) {
        SetDogNextAnim(dog, 0, 0x118);
    }
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    canEnd = FALSE;
    if (dog->mStateFrames >= 0x96) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x180, TRUE, FALSE, TRUE, FALSE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState910And915(struct DogObject *dog, s32 useNearTarget) {
    s32 subState;
    s32 bodySize;
    s32 plusBodySize;
    s32 minusBodySize;
    u16 roll;

    subState = dog->mStateValue2;
    switch (subState) {
        case 0:
        case 4:
        default:
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, 0x100);
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (dog->mStateFrames != 0 && dog->mTurnKind == 0) {
                SetDogNextAnim(dog, 0, 0x17e);
                dog->mStateValue2 = 1;
            }
            break;
        case 1:
            if (IsDogAnimFrameAtMost(dog, 0xd) != 0) {
                SetDogMoveTargetToPos(dog);
                UpdateDogWalkToTarget(dog, 0x100);
            }
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17f);
                dog->mStateValue2 = 3;
            }
            break;
        case 2:
            if (IsDogAnimFrameAtLeast(dog, 0x14) != 0 && IsDogAnimFrameAtMost(dog, 0x28) != 0) {
                SetDogMoveTargetToPos(dog);
                UpdateDogWalkToTarget(dog, 0x100);
            }
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17f);
                SetDogTurnMotion1C0DecayCD0(dog);
                dog->mStateValue2 = 3;
            }
            break;
        case 5:
        case 6:
            if (IsDogAnimFrame(dog, 8) != 0) {
                bodySize = GetDogBodySize(dog);
                dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x31);
                dog->mVelocity.y = dog->mGravity * -5;
            }
            if (dog->mStateValue2 == 5) {
                plusBodySize = GetDogBodySize(dog);
                AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, MUL_FIXED12_ROUNDED(plusBodySize, 0x13e));
            } else {
                minusBodySize = GetDogBodySize(dog);
                AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, -MUL_FIXED12_ROUNDED(minusBodySize, 0x13e));
            }
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17f);
                dog->mStateValue2 = 3;
            }
            break;
        case 3:
            roll = PickRandomBelow_inline(0x64);
            GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
            if (roll == 0) {
                if (dog->mConditionKind == 1) {
                    SetDogNextAnim(dog, 0, 0x182);
                    SetDogTurnMotion200(dog);
                    if (useNearTarget != 0) {
                        SetDogRandomNearFaceTarget(dog);
                    } else {
                        SetDogRandomFarFaceTarget(dog);
                    }
                    dog->mStateValue2 = 2;
                }
            } else if (roll == 1) {
                if (dog->mConditionKind == 1) {
                    SetDogNextAnim(dog, 0, 0x183);
                    dog->mStateValue2 = 5;
                }
            } else if (roll == 2) {
                if (dog->mConditionKind == 1) {
                    SetDogNextAnim(dog, 0, 0x184);
                    dog->mStateValue2 = 6;
                }
            } else if (roll <= 0x14) {
                SetDogNextAnim(dog, 0, 0x180);
            }
            dog->mStateValue++;
            if (dog->mStateValue > 0x3c) {
                dog->mStateValue2 = 4;
            }
            break;
    }
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateValue2 == 4, 0x30, 0, 3, 0);
}

void UpdateDogState910(struct DogObject *dog) {
    UpdateDogState910And915(dog, 0);
}

void UpdateDogState911(struct DogObject *dog) {
    s32 bodySize;
    s32 canPose;
    Vec3 *moveTarget;
    Vec3 viewForward;

    if (IsDogAnimFrame(dog, 0x26) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    canPose = IsDogAnimFrameAtLeast(dog, 0x46);
    GetFlatViewDirection(&viewForward);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mMoveTargetPos, &dog->mHeadPos, &viewForward);
    moveTarget = &dog->mMoveTargetPos;
    dog->mFaceTargetPos = *moveTarget;
    dog->mLookTargetPos = *moveTarget;
    UpdateDogWalkToTarget(dog, 0x300);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, 0, 0, TRUE, TRUE, canPose, FALSE, IsDogAnimAtEnd(dog), 0x30, 0, 3, 0);
}

void UpdateDogState912(struct DogObject *dog) {
    s32 cameraRightY;
    s32 cameraRightZ;
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = cameraRightY;
    cameraRight.z = cameraRightZ;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    IncrementDogTrickHeldFrames(dog);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState913(struct DogObject *dog) {
    s32 bodySize;
    s32 canPose;
    Vec3 *moveTarget;
    Vec3 viewForward;

    if (IsDogAnimFrame(dog, 0x12) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x6d);
        dog->mVelocity.y = dog->mGravity * -0xf;
    }
    canPose = IsDogAnimFrameAtLeast(dog, 0x30);
    GetFlatViewDirection(&viewForward);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mMoveTargetPos, &dog->mHeadPos, &viewForward);
    moveTarget = &dog->mMoveTargetPos;
    dog->mFaceTargetPos = *moveTarget;
    dog->mLookTargetPos = *moveTarget;
    UpdateDogWalkToTarget(dog, 0x300);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogRubbableState(dog, 0, 0, TRUE, TRUE, canPose, FALSE, IsDogAnimAtEnd(dog), 0x30, 0, 3, 0);
}

void UpdateDogState914(struct DogObject *dog) {
    BOOL checkPenPos;
    s32 zAxisY;
    s32 zAxisZ;
    s32 scale;
    Vec3 *zAxisPtr;
    s32 lookScale;
    BOOL canEnd;
    Vec3 zAxis;

    checkPenPos = TRUE;
    SetDogMoveTargetToPos(dog);
    if (GetTouchTargetPos(gDogFieldControl, &dog->mFaceTargetPos) != 0) {
        zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        zAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        scale = GetDogScale(dog);
        zAxisPtr = &zAxis;
        AddScaledVec3(MUL_FIXED12_ROUNDED(scale, 0x19a), zAxisPtr, &dog->mMouthPos, zAxisPtr);
        GetTouchPointFacingCamera(gDogFieldControl, &dog->mLookTargetPos, &zAxis);
        lookScale = GetDogScale(dog);
        dog->mLookTargetPos.y += MUL_FIXED12_ROUNDED(lookScale, 0x802);
        if ((gFieldControl->mTouch.mFlags & 2) != 0) {
            dog->mLookBlend = 0;
            dog->mTwistBlend = 0;
        }
    } else {
        dog->mLookTargetPos = dog->mFaceTargetPos;
    }
    UpdateDogWalkToTarget(dog, 0x300);
    if (dog->mNextAnimIds[0] == 0x111) {
        if (dog->mStateFrames > 0x78 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                                MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x802)) != 0) {
                SetDogNextAnim(dog, 0, 0x166);
                SetDogNextAnim(dog, 3, 0);
                SetDogTurnMotion180DecayCD0(dog);
                dog->mLookMode = 8;
            }
        }
    } else if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrame(dog, 0x1b) != 0 &&
               IsTouchHeldNear(gDogFieldControl, &dog->mMouthPos,
                               MulFixedRoundedWide_inline(GetDogScaleSquared_inline(dog), 0x802)) != 0) {
        if (IsSelectedOrFocusDog(dog) != 0) {
            RequestCameraView(4, dog->mDogIndex);
            SetDogCameraHoldByFocus(dog);
        }
        dog->mStateCounter2 = 0;
        SetDogState(dog, 0x3a8);
        checkPenPos = FALSE;
    } else if (IsDogAnimAtEnd(dog) != 0) {
        SetDogNextAnim(dog, 0, 0x111);
        SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
        SetDogTurnMotion1C0DecayCD0(dog);
        dog->mLookMode = 5;
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64 && PickRandomBelow_inline(0x3c) == 0) {
        canEnd = TRUE;
    }
    UpdateDogRubbableState(dog, 0, 0x1f8, checkPenPos, FALSE, TRUE, FALSE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState915(struct DogObject *dog) {
    UpdateDogState910And915(dog, 1);
}

static inline BOOL IsDogState916OffsetLong_inline(s32 offsetX, s32 offsetZ, struct DogObject *dog) {
    s32 lengthSq;
    s32 scale;

    lengthSq = MUL_FIXED12_ROUNDED_S64(offsetX, offsetX);
    scale = GetDogScale(dog);
    lengthSq += MUL_FIXED12_ROUNDED_S64(offsetZ, offsetZ);
    return lengthSq > MUL_FIXED12_ROUNDED_S64(scale, 0x1004);
}

static inline s32 GetDogState548ScaleSquared_inline(struct DogObject *dog) {
    s32 scale;
    s32 scaleAgain;

    scale = GetDogScale(dog);
    scaleAgain = GetDogScale(dog);
    return MUL_FIXED12_ROUNDED_S64(scaleAgain, scale);
}

void UpdateDogState916(struct DogObject *dog) {
    s32 zAxisY;
    s32 zAxisZ;
    BOOL isNear;
    s32 waitRange;
    s32 scale;
    Vec3 *zAxisPtr;
    s32 lookScale;
    struct FieldControl *control;
    s32 penY;
    BOOL canEnd;
    Vec3 touchPos;
    Vec3 offset;

    zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    offset.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    offset.y = zAxisY;
    offset.z = zAxisZ;
    isNear = FALSE;
    waitRange = 0x3c;
    scale = GetDogScale(dog);
    zAxisPtr = &offset;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(scale, 0x1338), zAxisPtr, &dog->mHeadPos, zAxisPtr);
    GetTouchPointFacingCamera(gDogFieldControl, &touchPos, &offset);
    lookScale = GetDogScale(dog);
    touchPos.y += MUL_FIXED12_ROUNDED_S64(lookScale, 0x802);
    VEC_Subtract(&dog->mFaceTargetPos, &touchPos, &offset);
    if (dog->mTurnKind != 0 || IsDogState916OffsetLong_inline(offset.x, offset.z, dog)) {
        SetDogMoveTargetToPos(dog);
        dog->mFaceTargetPos = touchPos;
    }
    dog->mLookTargetPos = touchPos;
    control = gFieldControl;
    if ((control->mTouch.mFlags & 1) != 0) {
        penY = control->mTouchOffsetY;
        waitRange = 0x12c;
        if (penY > 0x14) {
            SetDogNextAnim(dog, 0, 0x85);
        } else if (penY > -0x28) {
            SetDogNextAnim(dog, 0, 0x86);
        } else {
            SetDogNextAnim(dog, 0, 0x87);
        }
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(gDogFieldControl, &dog->mHeadPos,
                            MUL_FIXED12_ROUNDED_S64(GetDogState548ScaleSquared_inline(dog), 0x1806)) != 0) {
            dog->mLookMode = 0x10;
            isNear = TRUE;
        } else {
            dog->mLookMode = 7;
        }
    } else {
        SetDogNextAnim(dog, 0, 0);
        dog->mLookMode = 3;
    }
    UpdateDogWalkToTarget(dog, 0x300);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x28) {
        if (PickDogState919Random_inline(waitRange) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1f8, TRUE, FALSE, TRUE, isNear, canEnd, 0, 0, 3, 0);
    if (dog->mLookMode == 0x10) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
}

void UpdateDogState917(struct DogObject *dog) {
    s32 animId;
    BOOL canEnd;
    s32 rubAnimId;

    animId = dog->mNextAnimIds[1];
    switch (animId) {
        case 0:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogNextAnim(dog, 1, 0x49);
                    break;
                case 1:
                    SetDogNextAnim(dog, 1, 0x4a);
                    break;
            }
            break;
        case 0x49:
            if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
                SetDogNextAnim(dog, 1, 0x4b);
            }
            break;
        case 0x4a:
            if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
                SetDogNextAnim(dog, 1, 0x4c);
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

void UpdateDogState918(struct DogObject *dog) {
    BOOL checkPenPos;
    s32 animId;
    Vec3 cameraRight;

    checkPenPos = TRUE;
    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    animId = dog->mNextAnimIds[0];
    if (animId != 0x1e3 && animId != 0x1e4) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && dog->mDogIndex == GetSelectedDogIndex() &&
            dog->mDogIndex == GetFocusDogIndex() && GetDogTouchedSpot(dog) != 0) {
            if (GetDogSideToCamera(dog) == 1) {
                SetDogNextAnim(dog, 0, 0x1e3);
            } else {
                SetDogNextAnim(dog, 0, 0x1e4);
            }
            dog->mLookMode = 0;
        }
    } else if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrameAtLeast(dog, 0x1e) != 0) {
        if (IsSelectedOrFocusDog(dog) != 0) {
            RequestCameraView(4, dog->mDogIndex);
            SetDogCameraHoldByFocus(dog);
        }
        dog->mStateCounter2 = 0;
        SetDogState(dog, 0x3a8);
        checkPenPos = FALSE;
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, checkPenPos, TRUE, TRUE, FALSE, dog->mStateFrames > 0xb4, 0x30, 0, 1, 1);
}

void UpdateDogState919(struct DogObject *dog) {
    BOOL isAnimDone;
    s32 animId;
    s32 plusBodySize;
    s32 minusBodySize;
    BOOL canEnd;

    isAnimDone = FALSE;
    UpdateDogLookAtTouch(dog);
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x168:
            plusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(plusBodySize, 0x1eb));
            break;
        case 0x169:
            minusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(minusBodySize, 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(dog) != 0) {
        isAnimDone = TRUE;
        switch (PickRandomBelow_inline(5)) {
            case 0:
                SetDogNextAnim(dog, 0, 0x168);
                SetDogNextAnim(dog, 3, 0);
                break;
            case 1:
                SetDogNextAnim(dog, 0, 0x169);
                SetDogNextAnim(dog, 3, 0);
                break;
            case 2:
                SetDogNextAnim(dog, 0, 0x165);
                SetDogNextAnim(dog, 3, 0);
                break;
            default:
                SetDogNextAnim(dog, 0, 0x111);
                SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
                break;
        }
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState920(struct DogObject *dog) {
    BOOL isAnimDone;
    s32 animId;
    s32 plusBodySize;
    s32 minusBodySize;
    BOOL canEnd;

    isAnimDone = FALSE;
    UpdateDogLookAtTouch(dog);
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x168:
            plusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED_S64(plusBodySize, 0x1eb));
            break;
        case 0x169:
            minusBodySize = GetDogBodySize(dog);
            AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED_S64(minusBodySize, 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(dog) != 0) {
        isAnimDone = TRUE;
        switch (PickRandomBelow_inline(3)) {
            case 0:
                SetDogNextAnim(dog, 0, 0x168);
                break;
            case 1:
                SetDogNextAnim(dog, 0, 0x169);
                break;
            case 2:
                SetDogNextAnim(dog, 0, 0x165);
                break;
        }
    }
    canEnd = FALSE;
    if (dog->mStateFrames > 0x3c && isAnimDone != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState921(struct DogObject *dog) {
    s32 cameraRightY;
    s32 cameraRightZ;
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = cameraRightY;
    cameraRight.z = cameraRightZ;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    canEnd = FALSE;
    if (dog->mStateFrames > 0xc8) {
        if (PickRandomBelow_inline(0x64) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, 0, 1, 1);
}

void UpdateDogState922(struct DogObject *dog) {
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, dog->mStateFrames > 0x96, 0x30, 0, 1, 1);
}

void UpdateDogState923(struct DogObject *dog) {
    s32 cameraRightY;
    s32 cameraRightZ;
    BOOL canEnd;
    Vec3 cameraRight;

    SetDogMoveTargetToPos(dog);
    GetTouchTargetPos(gDogFieldControl, &dog->mLookTargetPos);
    cameraRightY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRightZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = cameraRightY;
    cameraRight.z = cameraRightZ;
    AddScaledVec3(0x1000, &cameraRight, &dog->mLookTargetPos, &dog->mFaceTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    IncrementDogTrickHeldFrames(dog);
    canEnd = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            canEnd = TRUE;
        }
    }
    UpdateDogRubbableState(dog, 0, 0x1ff, TRUE, TRUE, TRUE, TRUE, canEnd, 0x30, 0, 3, 0);
}

void UpdateDogState548(struct DogObject *dog) {
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogState548ScaleSquared_inline(dog), 0x1004)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogState548ScaleSquared_inline(dog), 0x14d2)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                        MUL_FIXED12_ROUNDED_S64(GetDogState548ScaleSquared_inline(dog), 0x14d2)) != 0) {
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 1;
    } else {
        dog->mCounters.mOffPointFrames = 1;
        dog->mCounters.mTouchMoveLevel = 0;
    }
    if (dog->mCounters.mOffPointFrames == 0) {
        dog->mCursorKind = 1;
    } else {
        dog->mCursorKind = 0;
    }
    UpdateDogPoseFace(dog, GetDogAnimPose(dog));
    TurnDogToCamera(dog);
    if (dog->mTurnKind == 0) {
        SetDogState(dog, 0xec);
        return;
    }
    if (IsDogTargetingCamera(dog) != 0) {
        return;
    }
    SetDogState(dog, 0xec);
}

void UpdateDogState932To935(struct DogObject *dog) {
    s32 isDoingTrick;
    s32 variant;
    s32 waitFrames;
    s32 frames;
    s32 sceneMode;
    s32 level;
    s32 idleSceneMode;
    s32 idleLevel;
    s32 holdFrames;
    s32 heldFrames;
    s32 heldSceneMode;
    s32 heldLevel;

    isDoingTrick = IsDogDoingTrick(dog, 0x23);
    dog->mLookTargetPos = dog->mTailTipPos;
    if (dog->mSwingKind == 7) {
        dog->mMoveTargetPos.x = dog->mPos.x + (dog->mSideAxis.x - (dog->mFrontAxis.x << 1));
        dog->mMoveTargetPos.y = dog->mPos.y;
        dog->mMoveTargetPos.z = dog->mPos.z + (dog->mSideAxis.z - (dog->mFrontAxis.z << 1));
    } else {
        dog->mMoveTargetPos.x = dog->mPos.x - (dog->mSideAxis.x + (dog->mFrontAxis.x << 1));
        dog->mMoveTargetPos.y = dog->mPos.y;
        dog->mMoveTargetPos.z = dog->mPos.z - (dog->mSideAxis.z + (dog->mFrontAxis.z << 1));
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    StartDogBaseAnim(dog);
    if (dog->mAction == 1) {
        ClearDogAction(dog);
    }
    if (isDoingTrick == 0 && SetDogPoseActionState(dog, 0) != 0) {
        return;
    }
    if (dog->mIsTrickCommanded != 0 && isDoingTrick != 0) {
        (dog->mTrickHeldFrames)++;
        holdFrames = GetDogTrickHoldFrames(dog);
        heldFrames = dog->mStateFrames;
        if (heldFrames <= holdFrames) {
            return;
        }
        heldSceneMode = gFieldSetup->mMode;
        if (heldSceneMode == 1 || heldSceneMode == 4) {
            SetDogState(dog, 0x3ab);
            return;
        }
        heldLevel = PickDogRandomLevel(dog);
        switch (heldLevel) {
            case 0:
                SetDogState(dog, 0x3ab);
                return;
            case 1:
                SetDogState(dog, 0x3ad);
                return;
            case 2:
                SetDogState(dog, 0x3ae);
                return;
            case 3:
                SetDogState(dog, 0x3af);
                return;
            default:
                break;
        }
    } else if (isDoingTrick != 0) {
        variant = dog->mActionVariant;
        waitFrames = 0x32;
        switch (variant) {
            case 1:
            case 2:
                waitFrames = 0x32;
                break;
            case 3:
            case 4:
                waitFrames = 0x26;
                break;
            case 5:
            case 6:
                waitFrames = 0x14;
                break;
            case 7:
            case 8:
                waitFrames = 0xf;
                break;
        }
        frames = dog->mStateFrames;
        if (frames <= waitFrames) {
            return;
        }
        sceneMode = gFieldSetup->mMode;
        if (sceneMode == 1 || sceneMode == 4) {
            SetDogState(dog, 0x3ab);
            return;
        }
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, 0x3ab);
                return;
            case 1:
                SetDogState(dog, 0x3ad);
                return;
            case 2:
                SetDogState(dog, 0x3ae);
                return;
            case 3:
                SetDogState(dog, 0x3af);
                return;
            default:
                break;
        }
    } else {
        if ((u32) dog->mStateFrames <= 0xc8) {
            return;
        }
        idleSceneMode = gFieldSetup->mMode;
        if (idleSceneMode == 1 || idleSceneMode == 4) {
            SetDogState(dog, 0x3ab);
            return;
        }
        idleLevel = PickDogRandomLevel(dog);
        switch (idleLevel) {
            case 0:
                SetDogState(dog, 0x3ab);
                return;
            case 1:
                SetDogState(dog, 0x3ad);
                return;
            case 2:
                SetDogState(dog, 0x3ae);
                return;
            case 3:
                SetDogState(dog, 0x3af);
                return;
            default:
                break;
        }
    }
}

void UpdateDogState924(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a4);
}

void UpdateDogState925(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a4);
}

void UpdateDogState926(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a5);
}

void UpdateDogState927(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a5);
}

void UpdateDogState928(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a6);
}

void UpdateDogState929(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a6);
}

void UpdateDogState930(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x23c);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a7);
}

void UpdateDogState931(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfdc4);
    if (IsDogAnimFrameAtLeast(dog, 0x1e) == 0) {
        return;
    }
    SetDogState(dog, 0x3a7);
}

void UpdateDogState932(struct DogObject *dog) {
    UpdateDogState932To935(dog);
}

void UpdateDogState933(struct DogObject *dog) {
    UpdateDogState932To935(dog);
}

void UpdateDogState934(struct DogObject *dog) {
    UpdateDogState932To935(dog);
}

void UpdateDogState935(struct DogObject *dog) {
    UpdateDogState932To935(dog);
}

enum func_ov003_021747b4_enum { func_ov003_021747b4_enum_0 };

static inline void EndDogState936To938_inline(struct DogObject *dog) {
    Vec3 cameraRight;

    RequestDogPoseCamera(dog, 0);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (VEC_DotProduct(&cameraRight, &dog->mUpAxis) < 0) {
        dog->mStateCounter = 0;
        SetDogState(dog, 0x20b);
    } else {
        dog->mStateCounter = 0;
        SetDogState(dog, 0x20c);
    }
}

BOOL UpdateDogState936To938(struct DogObject *dog) {
    Vec3 anchorPos;
    Vec3 viewForward;
    Vec3 cameraUp;
    Vec3 cameraZAxis;
    Vec3 cameraPoint;
    Vec3 anchorPlanePos;
    Vec3 lookPlanePos;
    Vec3 planeNormal;
    Vec3 offset;
    Vec3 pointOffset;
    BOOL isSidePositive;
    BOOL isSideNegative;
    s32 radius;
    s32 pullScale;
    s32 reachSq;
    s32 reach;
    s32 flatLength;
    Vec3 *pullDir;
    s32 pull;
    enum func_ov003_021747b4_enum offsetZ;
    enum func_ov003_021747b4_enum offsetSq;

    isSidePositive = FALSE;
    isSideNegative = FALSE;
    radius = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x2ca6);
    GetFlatViewDirection(&viewForward);
    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraZAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraZAxis.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraZAxis.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    cameraPoint = gFieldControl->mCamera->mCamera.mTarget;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x5000), &cameraZAxis, &cameraPoint, &anchorPlanePos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), -0x2000), &cameraZAxis, &cameraPoint, &lookPlanePos);
    planeNormal.x = 0;
    planeNormal.y = 0x10000;
    planeNormal.z = 0;
    AddScaledVec3(-0x1000, &viewForward, &planeNormal, &planeNormal);
    GetTouchPointOnPlane(gDogFieldControl, &anchorPos, &anchorPlanePos, &planeNormal);
    GetTouchPointOnPlane(gDogFieldControl, &dog->mLookTargetPos, &lookPlanePos, &planeNormal);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), -0x3800), &cameraZAxis, &anchorPos, &anchorPos);
    AddScaledVec3(((1 - (s64) GetDogScale(dog)) * 0x800) >> 12, &viewForward, &anchorPos, &anchorPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0xf000), &cameraZAxis, &dog->mLookTargetPos,
                  &dog->mLookTargetPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x1000), &cameraUp, &dog->mLookTargetPos,
                  &dog->mLookTargetPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), -0x1800), &viewForward, &anchorPos, &dog->mMoveTargetPos);
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x200);
    dog->mOrientTarget = anchorPos;
    pullScale = dog->mStateCounter2 < 8 ? dog->mStateCounter2 << 9 : 0x1000;
    VEC_Subtract(&anchorPos, &dog->mPos, &offset);
    reachSq = MUL_FIXED12_ROUNDED_S64(radius, radius) - MUL_FIXED12_ROUNDED_S64(offset.y, offset.y);
    reach = 0;
    if (reachSq > 0) {
        reach = FX_Sqrt(reachSq);
    }
    flatLength = MUL_FIXED12_ROUNDED_S64(offset.x, offset.x) + MUL_FIXED12_ROUNDED_S64(offset.z, offset.z);
    if (flatLength != 0) {
        flatLength = FX_Sqrt(flatLength);
        if (flatLength < reach) {
            pull = flatLength - reach;
            pull = -MUL_FIXED12_ROUNDED_S64(pull, pullScale);
            pullDir = &viewForward;
        } else {
            pull = DivideUnlessZero(flatLength - reach, flatLength);
            pull = MUL_FIXED12_ROUNDED_S64(pull, pullScale);
            pullDir = &offset;
        }
        if (dog->mPos.y > 0) {
            pull = MUL_FIXED12_ROUNDED_S64(pull, 0xe0);
            dog->mVelocity.x =
                MUL_FIXED12_ROUNDED_S64(dog->mVelocity.x, 0xf00) + MUL_FIXED12_ROUNDED_S64(pullDir->x, pull);
            dog->mVelocity.z =
                MUL_FIXED12_ROUNDED_S64(dog->mVelocity.z, 0xf00) + MUL_FIXED12_ROUNDED_S64(pullDir->z, pull);
        } else {
            pull = MUL_FIXED12_ROUNDED_S64(pull, 0x80);
            dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(pullDir->x, pull);
            dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(pullDir->z, pull);
        }
    }
    if (dog->mState == 0x3a8) {
        VEC_Subtract(&anchorPos, &dog->mChestPos, &pointOffset);
        offsetZ = pointOffset.z;
        offsetSq = MUL_FIXED12_ROUNDED_S64(pointOffset.x, pointOffset.x) +
                   MUL_FIXED12_ROUNDED_S64(pointOffset.y, pointOffset.y) + MUL_FIXED12_ROUNDED_S64(offsetZ, offsetZ);
        if (offsetSq > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x200)) {
            if (VEC_DotProduct(&dog->mSideAxis, &pointOffset) > 0) {
                isSidePositive = TRUE;
            } else {
                isSideNegative = TRUE;
            }
        }
    }
    switch (dog->mNextAnimIds[0]) {
        case 0x120:
            if (PickRandomBelow_inline(0x28) == 0) {
                break;
            }
        case 0:
            SetDogNextAnim(dog, 0, 0x121);
            break;
        case 1:
            SetDogNextAnim(dog, 0, 0x122);
            break;
        case 0x121:
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x122);
            }
            break;
        case 0x122:
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x121);
            }
            break;
    }
    dog->mStateCounter2++;
    PlayDogSoundLoop(&dog->mSound, 0x26);
    dog->mCursorKind = 2;
    if (ShouldDogStopAttending(dog) != 0) {
        PickDogConditionState(dog);
        return TRUE;
    }
    if (dog->mStateCounter2 > 300) {
        EndDogState936To938_inline(dog);
        return TRUE;
    }
    if ((gFieldControl->mTouch.mFlags & 1) == 0) {
        EndDogState936To938_inline(dog);
        return TRUE;
    }
    if (isSidePositive != 0) {
        SetDogState(dog, 0x3a9);
        return TRUE;
    }
    if (isSideNegative != 0) {
        SetDogState(dog, 0x3aa);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState936(struct DogObject *dog) {
    UpdateDogState936To938(dog);
}

void UpdateDogState937(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 3) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    if (UpdateDogState936To938(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x3a8);
}

void UpdateDogState938(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 3) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x20);
        dog->mVelocity.y = -(dog->mGravity << 3);
    }
    if (UpdateDogState936To938(dog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x3a8);
}

static inline s32 GetDogTouchMoveSum_inline(struct FieldControl *control) {
    s32 moveY;
    s32 moveX;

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

void UpdateDogState939To943(struct DogObject *dog) {
    s32 touchedSpot;
    s32 conditionKind;
    s32 distanceSq;
    s32 level;

    touchedSpot = 0;
    if (gFieldControl->mTouchTimer == 0) {
        dog->mLookMode = 7;
    } else {
        dog->mLookMode = touchedSpot;
    }
    SetDogFaceTargetAhead(dog);
    distanceSq = UpdateDogWalkToTarget(dog, 0x300);
    conditionKind = dog->mConditionKind;
    if (conditionKind != 2 && conditionKind != 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        touchedSpot = GetDogTouchedSpot(dog);
    }
    if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        RequestEventForTouchingDogs(dog);
    }
    UpdateDogLookTarget(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    if (touchedSpot != 0 && GetDogTouchMoveSum_inline(gFieldControl) > 2) {
        dog->mCounters.mTouchMoveLevel++;
    } else if (dog->mCounters.mTouchMoveLevel != 0) {
        dog->mCounters.mTouchMoveLevel--;
    }
    SetDogFaceByCondition(dog);
    if (dog->mConditionKind != 1) {
        dog->mStateCounter++;
    }
    if (IsDogDoingTrickVariant(dog, 0x40, 1) == 0 && SetDogPoseActionState(dog, 0) != 0) {
        return;
    }
    if (ShouldDogStopAttending(dog) != 0 || IsDogStateTimeUp(dog) != 0) {
        level = PickDogRandomLevel(dog);
        switch (level) {
            case 0:
                SetDogState(dog, 0x30f);
                break;
            case 1:
                SetDogState(dog, 0x311);
                break;
            case 2:
                SetDogState(dog, 0x312);
                break;
            case 3:
                SetDogState(dog, 0x313);
                break;
        }
        if (dog->mAction == 1) {
            ClearDogAction(dog);
        } else if (IsDogDoingTrick(dog, 1) != 0) {
            ClearDogAction(dog);
        }
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (IsDogOutOfFocus(dog) != 0) {
        SetDogState(dog, 0x35a);
        RemoveDogFromFrontRow(dog);
        return;
    }
    if (touchedSpot != 0) {
        switch (touchedSpot) {
            case 1:
                SetDogState(dog, 0xf5);
                break;
            case 2:
                SetDogState(dog, 0xfe);
                break;
            case 3:
                SetDogState(dog, 0x107);
                break;
        }
        return;
    }
    if (distanceSq >= GetDogBodySize(dog) << 3) {
        return;
    }
    if (dog->mDogIndex == GetSelectedDogIndex() && dog->mDogIndex == GetFocusDogIndex()) {
        PickDogRandomState(dog);
        return;
    }
    PickDogNextState(dog);
}

void UpdateDogState939(struct DogObject *dog) {
    UpdateDogState939To943(dog);
}

void UpdateDogState940(struct DogObject *dog) {
    UpdateDogState939To943(dog);
}

void UpdateDogState941(struct DogObject *dog) {
    UpdateDogState939To943(dog);
}

void UpdateDogState942(struct DogObject *dog) {
    UpdateDogState939To943(dog);
}

void UpdateDogState943(struct DogObject *dog) {
    UpdateDogState939To943(dog);
}

static inline BOOL IsDogItemUnusable_inline(struct ItemObject *item) {
    if (item->mStatus.mState == 0 || item->mStatus.mState == 2) {
        return TRUE;
    }
    if (item->mStatus.mKind == 0x35 && GetBowlServings(item) == 0) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetDogFollowHeightLevel_inline(struct DogObject *dog, Vec3 *point) {
    if (point->y - dog->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x54e2)) {
        return 2;
    }
    if (point->y - dog->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x34da)) {
        return 1;
    }
    return 0;
}

static inline s32 GetDogFollowLengthSquared_inline(Vec3 *vec) {
    return MUL_FIXED12_ROUNDED_S64(vec->x, vec->x) + MUL_FIXED12_ROUNDED_S64(vec->y, vec->y) +
           MUL_FIXED12_ROUNDED_S64(vec->z, vec->z);
}

BOOL UpdateDogFollowItem(struct DogObject *dog, s32 stateBase, s32 heightLevel, s32 walkFlags, s32 useSubAnim,
                         s32 canRandomState, s32 setPointTargets, s32 pullHard, s32 checkSide) {
    BOOL isSidePositive;
    BOOL isSideNegative;
    BOOL shouldStop;
    s32 itemHeightLevel;
    struct ItemObject *item;
    s32 value;
    s32 reach;
    s32 moveX;
    s32 moveY;
    s16 i;
    s32 segmentLengths[2];
    Vec3 followPos;
    Vec3 viewForward;
    Vec3 delta;
    Vec3 *points[3];
    Vec3 oldPoints[2];
    Vec3 offset;
    Vec3 sideOffset;

    item = GetDogTargetItem(dog);
    isSidePositive = FALSE;
    isSideNegative = FALSE;
    shouldStop = FALSE;
    if (item != NULL && !IsDogItemUnusable_inline(item)) {
        s32 cameraUpY = NNS_G3dGlb.mCameraMtx.mRows[1].y;

        GetFlatViewDirection(&viewForward);
        if (item->mStatus.mCategory == 6) {
            GetStringToyPlayerEndPos(item, &followPos);
        } else {
            followPos = gFieldControl->mTouchPos;
        }
        AddScaledVec3(GetDogScale(dog) * -3, &viewForward, &followPos, &dog->mMoveTargetPos);
        dog->mLookTargetPos.x = followPos.x;
        dog->mLookTargetPos.y =
            MUL_FIXED12_ROUNDED_S64(dog->mMoveTargetPos.y, 0x3000) + MUL_FIXED12_ROUNDED_S64(cameraUpY, -0x8000);
        dog->mLookTargetPos.z = followPos.z;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, walkFlags);
        if (heightLevel == 2) {
            dog->mVelocity.x = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.x, 0xf80);
            dog->mVelocity.y = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.y, 0xf80);
            dog->mVelocity.z = MUL_FIXED12_ROUNDED_S64(dog->mVelocity.z, 0xf80);
            dog->mEventVector.x = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.x, 0xf80);
            dog->mEventVector.y = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.y, 0xf80);
            dog->mEventVector.z = MUL_FIXED12_ROUNDED_S64(dog->mEventVector.z, 0xf80);
            dog->mEventVector.y += dog->mGravity;
            VEC_Add(&dog->mOrientTarget, &dog->mEventVector, &dog->mOrientTarget);
            {
                s32 pullFactors[2] = {0x800, 0x1000};

                points[0] = &followPos;
                points[1] = &dog->mOrientTarget;
                points[2] = &dog->mPos;
                oldPoints[0] = *points[1];
                oldPoints[1] = *points[2];
                if (dog->mStateValue2 < 0x1000) {
                    dog->mStateValue2 += 0x100;
                    if (dog->mStateValue2 > 0x1000) {
                        dog->mStateValue2 = 0x1000;
                    }
                }
                dog->mStep += MUL_FIXED12_ROUNDED_S64(dog->mStateValue2, (dog->mEventValue - dog->mStep));
                segmentLengths[0] = dog->mStep;
                segmentLengths[1] = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x4cbc);
                for (i = 1; i < 3; i++) {
                    Vec3 *point = points[i];
                    Vec3 *prevPoint = points[i - 1];

                    VEC_Subtract(point, prevPoint, &delta);
                    value = SquareFixed_inline(delta.z) +
                            (MUL_FIXED12_ROUNDED_S64(delta.x, delta.x) + SquareFixed_inline(delta.y));
                    if (value != 0) {
                        value = FX_Div(segmentLengths[i - 1], FX_Sqrt(value));
                        delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, value);
                        delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, value);
                        delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, value);
                        VEC_Add(prevPoint, &delta, point);
                    }
                }
                VEC_Subtract(&dog->mOrientTarget, &oldPoints[0], &delta);
                delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, pullFactors[0]);
                delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, pullFactors[0]);
                delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, pullFactors[0]);
                VEC_Add(&dog->mEventVector, &delta, &dog->mEventVector);
                VEC_Subtract(&dog->mPos, &oldPoints[1], &delta);
                delta.x = MUL_FIXED12_ROUNDED_S64(delta.x, pullFactors[1]);
                delta.y = MUL_FIXED12_ROUNDED_S64(delta.y, pullFactors[1]);
                delta.z = MUL_FIXED12_ROUNDED_S64(delta.z, pullFactors[1]);
                VEC_Add(&dog->mVelocity, &delta, &dog->mVelocity);
                value = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0x280a);
                if ((dog->mVelocity.x > 0 ? dog->mVelocity.x : -dog->mVelocity.x) +
                        (dog->mVelocity.z > 0 ? dog->mVelocity.z : -dog->mVelocity.z) >
                    value) {
                    shouldStop = TRUE;
                }
            }
        } else {
            VEC_Subtract(&followPos, &dog->mMouthPos, &offset);
            value = SquareFixed_inline(dog->mEventValue) - MUL_FIXED12_ROUNDED_S64(offset.y, offset.y);
            reach = 0;
            if (value > 0) {
                reach = FX_Sqrt(value);
            }
            value = SquareFixed_inline(offset.x) + SquareFixed_inline(offset.z);
            if (value > SquareFixed_inline(reach)) {
                value = FX_Sqrt(value);
                value = DivideUnlessZero(value - reach, value);
                if (pullHard == 0) {
                    dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 5));
                    dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 5));
                } else if (dog->mPos.y > 0) {
                    dog->mVelocity.x = MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 2));
                    dog->mVelocity.z = MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 2));
                } else {
                    dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(offset.x, (value >> 4));
                    dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(offset.z, (value >> 4));
                }
            }
        }
        if (checkSide != 0) {
            VEC_Subtract(&followPos, &dog->mMouthPos, &sideOffset);
            if (GetDogFollowLengthSquared_inline(&sideOffset) > SquareFixed_inline(dog->mEventValue)) {
                if (VEC_DotProduct(&dog->mSideAxis, &sideOffset) > 0) {
                    isSidePositive = TRUE;
                } else {
                    isSideNegative = TRUE;
                }
            }
        }
        if (dog->mOrientMode == 2) {
            dog->mOrientTarget = followPos;
            dog->mOrientTarget.y *= 2;
        }
        moveX = gFieldControl->mTouchMoveX;
        moveY = gFieldControl->mTouchMoveY;
        if (moveX * moveX + moveY * moveY < 0x32) {
            dog->mStateValue = 0x64;
        } else if (dog->mStateValue > 10) {
            dog->mStateValue -= 10;
        }
        if (setPointTargets != 0) {
            UpdateDogRandomAim(dog, &followPos);
        }
    }
    SetRandomDogSubAnimOrAngle(dog, useSubAnim);
    itemHeightLevel = GetDogFollowHeightLevel_inline(dog, &followPos);
    dog->mStateCounter2++;
    if (shouldStop == 0) {
        shouldStop = dog->mStateCounter2 > gDogKindLevels[2][dog->mCurrentKind] * 0x12c;
    }
    if (heightLevel == 2 && dog->mStateValue != 0x64) {
        PlayDogSoundLoopValue(&dog->mSound, 0x25, 1);
    } else {
        PlayDogSoundLoopValue(&dog->mSound, 0x25, 0);
    }
    if (item == NULL || IsDogItemUnusable_inline(item)) {
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return TRUE;
    }
    if (TryProcessDogPendingEvent(dog) != 0) {
        return TRUE;
    }
    if (item->mStatus.mState == 4) {
        SetDogKeepAwayState(dog);
        return TRUE;
    }
    if (shouldStop != 0) {
        dog->mNextSignal = 4;
        SetDogState(dog, 0x3da);
        return TRUE;
    }
    if (item != NULL && GetDogItemReaction(dog, item) != 2) {
        PickDogConditionState(dog);
        return TRUE;
    }
    if (heightLevel == 2 && dog->mStateValue2 == 0x1000 && dog->mPos.y <= 0 && dog->mVelocity.y <= 0) {
        SetDogState(dog, (s16) (stateBase + 2));
    } else if (heightLevel != 2 && itemHeightLevel == 2) {
        SetDogState(dog, (s16) (stateBase + 5));
        return TRUE;
    } else if (heightLevel != 2 && heightLevel != 1 && itemHeightLevel == 1) {
        SetDogState(dog, (s16) (stateBase + 2));
        return TRUE;
    } else if (heightLevel != 2 && heightLevel != 0 && itemHeightLevel == 0) {
        SetDogState(dog, stateBase);
        return TRUE;
    } else if (isSidePositive != 0) {
        SetDogState(dog, (s16) (stateBase + 3));
        return TRUE;
    } else if (isSideNegative != 0) {
        SetDogState(dog, (s16) (stateBase + 4));
        return TRUE;
    } else if (canRandomState != 0 && PickRandomBelow_inline(dog->mStateValue) == 0) {
        if (PickRandomBelow_inline(3) != 0) {
            SetDogState(dog, (s16) (stateBase + 1));
            return TRUE;
        }
        if (MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[0].x, dog->mPos.x - followPos.x) +
                MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[2].x, dog->mPos.z - followPos.z) >
            0) {
            SetDogState(dog, (s16) (stateBase + 6));
            return TRUE;
        }
        SetDogState(dog, (s16) (stateBase + 7));
        return TRUE;
    }
    return FALSE;
}
