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
    struct Unk020b89fc *camera;
    s32 bodySize;
    Vec3 cameraAxis;

    touchedSpot = 0;
    isDoingVariant1 = IsDogDoingTrickVariant(dog, 1, 1);
    isDoingVariant3 = IsDogDoingTrickVariant(dog, 1, 3);
    hasArrived = FALSE;
    isKindReplaced = func_0202dfe4(dog);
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
        if (data_02159e94->mUnk_b8 == 0) {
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
        camera->mUnk_6c = 1;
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
    if (func_02026de0(dog) != 0) {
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
                func_ov003_02189adc(dog);
            } else {
                dog->mUnk_488 = 0;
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
    dog->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
    SetDogSubPoseTwistAngle(dog, subPose);
    func_ov003_0218414c(dog);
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
    if (dog->mCounters.mUnk_04 != 0 && (dog->mAction == 1 || IsDogDoingTrick(dog, 1) != 0)) {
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
        func_ov003_021964c0(dog, heldItem, subPose);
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

    dog->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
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
        func_ov003_021964c0(dog, heldItem, 0);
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
    dog->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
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
        func_ov003_021964c0(dog, heldItem, 0);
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
            dog->mMoveTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, 0x300);
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, isDone, 0x111);
                SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
                func_02026b9c(dog);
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
    *faceTarget = data_02159e94->mUnk_1c->mCamera.mPos;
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
    *faceTarget = data_02159e94->mUnk_1c->mCamera.mPos;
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
    dog->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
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
                fieldRadius = gField->mUnk_0c;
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
    dog->mUnk_488++;
    if (TryStartDogAction(dog, 0, TRUE) != 0) {
        return;
    }
    if (func_02026de0(dog) != 0 || IsDogStateTimeUp(dog) != 0) {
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
    if (func_0202dfe4(dog) == 0 && IsDogCameraLow() != 0) {
        canGoToViewSpot = TRUE;
    }
    SetDogMoveTargetToPos(dog);
    GetDogFaceTargetPos(dog, &dog->mFaceTargetPos);
    GetDogViewSpot(dog, &viewSpot, &dog->mLookTargetPos);
    UpdateDogWalkToTarget(dog, 0x300);
    dog->mUnk_488 += timeStep;
    if (SetDogSubPoseActionState(dog, 0) != 0) {
        return;
    }
    if (TryFocusTouchedDog(dog, 0) != 0) {
        return;
    }
    if (func_02026de0(dog) != 0 || IsDogStateTimeUp(dog) != 0) {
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
        dog->mUnk_488 = 0;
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

void func_ov003_02179a34(struct DogObject *a0) {
    UpdateDogSubAnimBySubPose(a0, 0);
    UpdateDogFaceCameraState(a0, 0xa);
}

void func_ov003_02179a10(struct DogObject *a0) {
    UpdateDogSubAnimBySubPose(a0, 0);
    UpdateDogFaceCameraState(a0, 1);
}

void func_ov003_021794dc(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v3;
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    const s16 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    Vec3 b0;

    SetDogMoveTargetToPos(a0);
    GetDogFaceTargetPos(a0, &a0->mFaceTargetPos);
    GetDogViewSpot(a0, &b0, &a0->mLookTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    v1 = b0.x - a0->mPos.x;
    v2 = b0.z - a0->mPos.z;
    v3 = MUL_FIXED12_ROUNDED(v1, v1) + MUL_FIXED12_ROUNDED(v2, v2);
    if (a3 != 0 && IsDogAnimFrameAtLeast(a0, a1) != 0 && IsDogAnimFrameAtMost(a0, a2) != 0) {
        v4 = a0->mConditionKind;
        switch (v4) {
            case 4:
            case 5:
                v7 = GetDogBodySize(a0);
                v6 = MUL_FIXED12_ROUNDED(v7, 0x60);
                break;
            default:
                v5 = GetDogBodySize(a0);
                v6 = MUL_FIXED12_ROUNDED(v5, 0x11c);
                break;
        }
        v8 = MUL_FIXED12_ROUNDED(v6, v6);
        if (v3 < v8) {
            a0->mVelocity.x = v1;
            a0->mVelocity.z = v2;
        } else {
            v9 = FX_Atan2Idx(v1, v2) >> 4 << 1;
            v10 = FX_SinCosTable_;
            v11 = v10[v9];
            a0->mVelocity.x = MUL_FIXED12_ROUNDED(v11, v6);
            v12 = v10[v9 + 1];
            a0->mVelocity.z = MUL_FIXED12_ROUNDED(v12, v6);
        }
    }
    a0->mCounters.mUnk_1c = 1;
    a0->mCounters.mUnk_1e = 0;
    if (a0->mKind == 1) {
        a0->mLookMode = 0x17;
    } else if ((data_02159e94->mUnk_82.mFlags & 1) != 0) {
        a0->mLookMode = *(s8 *) &a6;
    } else {
        a0->mLookMode = *(s8 *) &a7;
    }
    v13 = 0;
    if (a0->mConditionKind == 3) {
        a0->mUnk_488 += 2;
    } else {
        a0->mUnk_488++;
    }
    if (a0->mAction == 1) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            v13 = 1;
        }
        ClearDogAction(a0);
    }
    if (v13 != 0) {
        v15 = GetDogConditionLevel(a0);
        switch (v15) {
            case 0:
                SetDogState(a0, 0x30a);
                return;
            case 1:
                SetDogState(a0, 0x30c);
                return;
            case 2:
                SetDogState(a0, 0x30d);
                return;
            case 3:
                SetDogState(a0, 0x30e);
                return;
        }
    } else {
        if (IsDogDoingTrick(a0, 1) != 0) {
            func_ov003_02189adc(a0);
            return;
        }
        if (SetDogPoseActionState(a0, 1) != 0) {
            return;
        }
        if (a4 != 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && TryFocusTouchedDog(a0, 1) != 0) {
            return;
        }
        if (func_02026de0(a0) != 0 || IsDogStateTimeUp(a0) != 0) {
            v14 = PickDogRandomLevel(a0);
            switch (v14) {
                case 0:
                    SetDogState(a0, 0x30f);
                    break;
                case 1:
                    SetDogState(a0, 0x311);
                    break;
                case 2:
                    SetDogState(a0, 0x312);
                    break;
                case 3:
                    SetDogState(a0, 0x313);
                    break;
            }
            if (a0->mAction == 1) {
                ClearDogAction(a0);
                return;
            }
            if (IsDogDoingTrick(a0, 1) == 0) {
                return;
            }
            ClearDogAction(a0);
            return;
        }
        if (IsAnotherDogFocused(a0) != 0) {
            a0->mUnk_488 = 0;
            SetDogState(a0, 0x35a);
            RemoveDogFromFrontRow(a0);
            return;
        }
        if (IsDogCameraLow() == 0) {
            SetDogState(a0, 0x35e);
            return;
        }
        if (a3 == 0 && v3 > 0x400) {
            SetDogStateByTouchSide(a0);
            return;
        }
        if (a5 == 0) {
            return;
        }
        PickDogNextState(a0);
    }
}

void func_ov003_02179494(struct DogObject *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, IsDogAnimAtEnd(a0), 0x13, 0x13);
}

void func_ov003_02179404(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_0217935c(struct DogObject *a0) {
    s32 v1;

    func_ov003_021794dc(a0, 2, 0x26, 1, 1, IsDogAnimAtEnd(a0), 0x13, 0x13);
    if (IsDogAnimFrame(a0, 1) == 0) {
        return;
    }
    v1 = GetDogBodySize(a0);
    a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x1e);
    a0->mVelocity.y = a0->mGravity * -0x12;
}

void func_ov003_02179318(struct DogObject *a0) {
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, IsDogAnimAtEnd(a0), 0x13, 0x13);
}

void func_ov003_021792d0(struct DogObject *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, IsDogAnimAtEnd(a0), 0x13, 0x13);
}

void func_ov003_02179224(struct DogObject *a0) {
    s32 v1;

    func_ov003_021794dc(a0, 0x18, 0x38, 1, 0, IsDogAnimAtEnd(a0), 0x13, 0x13);
    if (IsDogAnimFrame(a0, 0x18) == 0) {
        return;
    }
    v1 = GetDogBodySize(a0);
    a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x40);
    a0->mVelocity.y = -(a0->mGravity << 4);
}

void func_ov003_02179074(struct DogObject *a0) {
    s32 v1;
    s32 v4;
    u16 v7;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
    v4 = a0->mNextAnimIds[1];
    switch (v4) {
        default:
            return;
        case 0:
            v7 = PickRandomBelow_inline(0x3c);
            switch (v7) {
                default:
                    return;
                case 0:
                    SetDogNextAnim(a0, 1, 0x28);
                    return;
                case 1:
                    SetDogNextAnim(a0, 1, 0x29);
                    return;
            }
            break;
        case 0x28:
            if (IsDogLayerAnimAtEnd(a0, 1) == 0) {
                return;
            }
            SetDogNextAnim(a0, 1, 0x2a);
            return;
        case 0x29:
            if (IsDogLayerAnimAtEnd(a0, 1) == 0) {
                return;
            }
            SetDogNextAnim(a0, 1, 0x2b);
            return;
    }
}

void func_ov003_02178fe0(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x17);
}

void func_ov003_02178f50(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178f04(struct DogObject *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, IsDogLayerAnimAtEnd(a0, 2), 0x13, 0x13);
}

void func_ov003_02178e74(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x14, 0x14);
}

void func_ov003_02178de0(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x17);
}

void func_ov003_02178d50(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178cc0(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178c30(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178be4(struct DogObject *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, IsDogLayerAnimAtEnd(a0, 2), 0x13, 0x13);
}

void func_ov003_02178b18(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (IsDogAnimFrame(a0, 0x12) != 0 || IsDogAnimFrame(a0, 0x38) != 0 || IsDogAnimFrame(a0, 0x4b) != 0 ||
        IsDogAnimFrame(a0, 0x69) != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_02178a88(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_021789f8(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_021787d0(struct DogObject *a0) {
    s32 v1;
    s32 v4;
    u16 v11;
    Vec3 b16;

    b16 = a0->mLookTargetPos;
    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x14, 0x14);
    v4 = a0->mWinkKind;
    switch (v4) {
        default:
            if (PickRandomBelow_inline(0x14) == 0) {
                a0->mWinkKind = 5;
            }
            func_02025d60(a0);
            return;
        case 5:
            if ((data_02159e94->mUnk_82.mFlags & 1) != 0) {
                a0->mStep = 0;
            } else {
                a0->mStep++;
            }
            if (a0->mStep > 0x64) {
                if (PickRandomBelow_inline(0xc8) == 0) {
                    a0->mWinkKind = 4;
                }
            }
            func_02025d60(a0);
            return;
        case 4:
            if ((data_02159e94->mUnk_82.mFlags & 1) != 0) {
                v11 = PickRandomBelow_inline(0xc8);
                if (v11 != 0) {
                    if (v11 == 1) {
                        a0->mWinkKind = 5;
                    }
                } else {
                    a0->mWinkKind = 0;
                }
            }
            a0->mLookTargetPos = b16;
            StopDogMotion(a0);
            return;
    }
}

void func_ov003_02178740(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x3c) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x14, 0x14);
}

void func_ov003_021786fc(struct DogObject *a0) {
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, IsDogAnimAtEnd(a0), 0x17, 0x17);
}

void func_ov003_021786b4(struct DogObject *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, IsDogAnimAtEnd(a0), 0x13, 0x13);
}

void func_ov003_02178624(struct DogObject *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mStateFrames >= 0x1e) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

static inline void func_ov003_021783bc_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mConditionKind;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, IsDogAnimAtEnd(a0), v2, v2);
    SetDogFaceByCondition(a0);
}

void func_ov003_021785b8(struct DogObject *a0) {
    func_ov003_021783bc_inline(a0);
}

void func_ov003_0217854c(struct DogObject *a0) {
    func_ov003_021783bc_inline(a0);
}

static inline void func_ov003_021783bc_inline2(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mConditionKind;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc(a0, 7, 0x19, 1, 1, IsDogAnimAtEnd(a0), v2, v2);
    if (IsDogAnimFrame(a0, 7) != 0) {
        v3 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v3, -0xf);
        a0->mVelocity.y = a0->mGravity * -9;
    }
    SetDogFaceByCondition(a0);
}

void func_ov003_02178484(struct DogObject *a0) {
    func_ov003_021783bc_inline2(a0);
}

void func_ov003_021783bc(struct DogObject *a0) {
    func_ov003_021783bc_inline2(a0);
}

static inline s32 func_ov003_02177c58_inline(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e94;
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    return v3 + v2 > 2;
}

void func_ov003_02177c58(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s16 a8, s16 a9,
                         s8 a10, s8 a11) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v11;
    struct Unk0203b934_108 *v12;
    s32 v13;
    s32 v14;
    struct ItemObject *v15;
    s32 v16;
    s32 v17;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a0->mConditionKind;
    v2 = 0;
    v3 = 0x3c;
    if (v1 != 1) {
        if (v1 == 2) {
            v3 += 0xf0;
        }
    } else {
        v3 += 0x3c;
    }
    v4 = a0->mKind;
    switch (v4) {
        case 0:
        case 1:
            v3 += 0x78;
            break;
    }
    a0->mStep = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mDogIndex == GetSelectedDogIndex() &&
        a0->mDogIndex == GetFocusDogIndex()) {
        if ((data_02159e94->mUnk_82.mFlags & 1) != 0) {
            AddDogStat(a0, 1, 5);
        } else {
            AddDogStat(a0, 1, -0x32);
        }
        if (a4 != 0) {
            SetDogFaceByCondition(a0);
        }
        v5 = GetDogTouchedSpot(a0);
        func_ov003_0218a0f0(a0, v5);
        if (v5 != 0 && func_ov003_02177c58_inline() != 0) {
            a0->mCounters.mUnk_1e++;
        } else {
            if (a0->mCounters.mUnk_1e != 0) {
                a0->mCounters.mUnk_1e--;
            }
        }
        if (a6 != 0) {
            a0->mStep = v5;
            v11 = a0->mCounters.mUnk_1e;
            if ((u32) v11 > 0x14 && v11 > v3 - 0x14) {
                SetDogNextAnim(a0, 1, a8);
                a0->mWinkKind = a10;
            } else {
                SetDogNextAnim(a0, 1, a9);
                a0->mWinkKind = a11;
            }
            if (a0->mStep != 0) {
                a0->mUnk_b9 = 1;
            } else {
                a0->mUnk_b9 = 0;
            }
        }
        if (IsDogDoingTrick(a0, 0x25) != 0) {
            if (IsSelectedOrFocusDog(a0) != 0) {
                RequestCameraView(8, a0->mDogIndex);
                func_02039948(a0);
            }
        } else if (a3 != 0) {
            if (a0->mCounters.mUnk_1a > 0x64) {
                RequestDogPoseCamera(a0, 0);
            } else {
                v12 = data_02159e94;
                v13 = v12->mUnk_86;
                if (v13 > -0x46 && v13 < 0x46 && v12->mUnk_88 > 0x4b) {
                    if (IsSelectedOrFocusDog(a0) != 0) {
                        RequestCameraView(0xe, a0->mDogIndex);
                        func_02039948(a0);
                    }
                    v2 = (data_02159e94->mUnk_82.mFlags & 1) != 0;
                } else if (v12->mUnk_88 < -0xa) {
                    RequestDogPoseCamera(a0, 0);
                }
            }
        }
    }
    if (a0->mConditionKind != 1 && IsDogDoingAnyTrick(a0) == 0) {
        a0->mUnk_488++;
    }
    if (a0->mAction == 1) {
        ClearDogAction(a0);
    }
    if (IsDogDoingTrick(a0, 1) != 0) {
        if (gFieldSetup->mUnk_00 != 0x11) {
            SetDogCommandedTrick(a0, FindDogTrickSlot(a0, (u16) (a0->mAction - 0xc), a0->mActionVariant));
            SetDogActionIfFree(a0, 0xe, (a1 + 1) & 0xff);
        } else {
            ClearDogAction(a0);
        }
    }
    if (a5 != 0 && IsDogDoingTrickVariant(a0, a0->mCandidateTrickId, a0->mCandidateVariant) == 0 &&
        SetDogPoseActionState(a0, a1) != 0) {
        return;
    }
    if (TryStartDogTouchState(a0, a1, a2, 0) != 0) {
        return;
    }
    if (IsDogDoingTrickVariant(a0, a0->mCandidateTrickId, a0->mCandidateVariant) == 0 &&
        (func_02026de0(a0) != 0 || IsDogStateTimeUp(a0) != 0)) {
        if (func_02026de0(a0) != 0) {
            v15 = GetDogHeldItem(a0);
            if (v15) {
                func_ov003_021964c0(a0, v15, data_02139d70[a1]);
                return;
            }
            PickDogConditionState(a0);
            return;
        }
        v14 = PickDogRandomLevel(a0);
        switch (v14) {
            case 0:
                SetDogState(a0, 0x30f);
                break;
            case 1:
                SetDogState(a0, 0x311);
                break;
            case 2:
                SetDogState(a0, 0x312);
                break;
            case 3:
                SetDogState(a0, 0x313);
                break;
        }
        if (a0->mAction == 1) {
            ClearDogAction(a0);
            return;
        }
        if (IsDogDoingTrick(a0, 1) == 0) {
            return;
        }
        ClearDogAction(a0);
        return;
    }
    if (IsDogOutOfFocus(a0) != 0) {
        if (a7 == 0) {
            return;
        }
        SetDogState(a0, 0x35a);
        RemoveDogFromFrontRow(a0);
        return;
    }
    v16 = a0->mCounters.mUnk_1e;
    if (v16 > v3) {
        v17 = a0->mStep;
        switch (v17) {
            default:
                return;
            case 1:
                SetDogState(a0, (s16) (a1 + 0xf5));
                return;
            case 2:
                SetDogState(a0, (s16) (a1 + 0xfe));
                return;
            case 3:
                SetDogState(a0, (s16) (a1 + 0x107));
                return;
        }
    } else {
        if (v2 != 0 && data_02139e0c[0][a0->mCurrentKind] > PickRandomBelow_inline(0x14)) {
            v22 = a0->mConditionKind;
            switch (v22) {
                case 0:
                case 2:
                case 3:
                    SetDogState(a0, 0x38f);
                    break;
                case 1:
                    SetDogState(a0, 0x391);
                    break;
                case 4:
                case 5:
                    break;
            }
        } else {
            if (a7 == 0) {
                return;
            }
            v23 = gFieldSetup->mUnk_00;
            if (v23 == 1 || v23 == 4) {
                SetDogState(a0, 0x3ab);
                return;
            }
            v24 = PickDogRandomLevel(a0);
            switch (v24) {
                case 0:
                    SetDogState(a0, 0x3ab);
                    return;
                case 1:
                    SetDogState(a0, 0x3ad);
                    return;
                case 2:
                    SetDogState(a0, 0x3ae);
                    return;
                case 3:
                    SetDogState(a0, 0x3af);
                    return;
                default:
                    return;
            }
        }
    }
}

static inline u16 func_ov003_02175d98_inline3(s32 a0) {
    struct DogManager *v1 = gDogManager;
    s32 v2 = v1->mRandomSeed * 0x10dcd + 1;

    v1->mRandomSeed = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_02177ba8(struct DogObject *a0) {
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    if (GetTouchTargetPos(gDogFieldControl, &b32) != 0) {
        a0->mFaceTargetPos = b32;
    }
    UpdateDogWalkToTarget(a0, 0x300);
    a0->mLookTargetPos = b32;
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 0, 1, 1, IsDogLayerAnimAtEnd(a0, 1), 0x30, 7, 3, 0);
}

s32 func_ov003_02177a60(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;

    SetDogMoveTargetToPos(a0);
    v1 = GetTouchTargetPos(gDogFieldControl, &b0);
    if (v1 != 0) {
        a0->mFaceTargetPos = b0;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b12.y = v2;
        b12.z = v3;
        v4 = GetDogScale(a0);
        v5 = &b12;
        AddScaledVec3(MUL_FIXED12_ROUNDED(v4, 0x19a), v5, &a0->mUnk_2e8, v5);
        GetTouchPointFacingCamera(gDogFieldControl, &a0->mLookTargetPos, &b12);
        v6 = GetDogScale(a0);
        a0->mLookTargetPos.y += MUL_FIXED12_ROUNDED(v6, 0x802);
        if ((data_02159e94->mUnk_82.mFlags & 2) != 0) {
            a0->mLookBlend = 0;
            a0->mTwistBlend = 0;
        }
    } else {
        a0->mLookTargetPos = b0;
    }
    UpdateDogWalkToTarget(a0, 0x300);
    return v1;
}

void func_ov003_021778b0(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v6;

    v1 = 0;
    v2 = 0x3c;
    func_ov003_02177a60(a0);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        IsTouchHeldNear(gDogFieldControl, &a0->mUnk_2e8,
                        MulFixedRoundedWide_inline(GetDogScaleSquared_inline(a0), 0x19a)) != 0) {
        v2 = 0x12c;
        v1 = 1;
        SetDogNextAnim(a0, 2, 0x15);
    } else if (a0->mNextAnimIds[2] == 0x15 && IsDogLayerAnimAtEnd(a0, 2) != 0) {
        SetDogNextAnim(a0, 2, 0x12);
    }
    v6 = 0;
    if (a0->mStateFrames > 0x28) {
        if (func_ov003_02175d98_inline3(v2) == 0) {
            v6 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, 1, 0, 1, v1, v6, 0x30, 0, 3, 0);
    if (a0->mNextAnimIds[2] == 0x15) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

void func_ov003_0217758c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v13;

    v1 = 0;
    v2 = func_ov003_02177a60(a0);
    v3 = data_02159e94;
    v4 = (v3->mUnk_82.mFlags & 1) != 0;
    if (v4 != 0) {
        v5 = v3->mUnk_88 > 0;
        a0->mStateValue = v5;
    }
    v6 = a0->mNextAnimIds[0];
    switch (v6) {
        case 0x166:
            if (IsDogAnimAtEnd(a0) != 0) {
                v1 = 1;
                SetDogNextAnim(a0, 0, 0);
            }
            break;
        case 0x16a:
            if (IsDogAnimFrameAtLeast(a0, 0x12) != 0) {
                IsDogAnimFrameAtMost(a0, 0x57);
            }
            if (IsDogAnimAtEnd(a0) != 0) {
                v1 = 1;
                SetDogNextAnim(a0, 0, 0);
            }
            break;
        default:
            if (a0->mStateValue != 0) {
                SetDogNextAnim(a0, 0, 0x149);
                if (IsDogAnimFrameAtLeast(a0, 0xd) != 0) {
                    IsDogAnimFrameAtMost(a0, 0x2e);
                }
                if (IsDogAnimAtEnd(a0) != 0) {
                    if (PickRandomBelow_inline(3) == 0) {
                        SetDogNextAnim(a0, 0, 0x16a);
                    } else {
                        SetDogNextAnim(a0, 0, 0);
                    }
                    v1 = 1;
                }
            } else {
                if (v2 == 0) {
                    AddScaledVec3(GetDogScale(a0) << 2, &a0->mFrontAxis, &a0->mPos, &a0->mLookTargetPos);
                }
                SetDogNextAnim(a0, 0, 0x8d);
                if (PickRandomBelow_inline(0x96) == 0) {
                    SetDogNextAnim(a0, 0, 0x166);
                }
                if (IsDogAnimAtEnd(a0) != 0) {
                    v1 = 1;
                }
            }
            break;
    }
    if (v1 != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            a0->mStateValue = 1 - a0->mStateValue;
        }
    }
    if (v1 != 0 && v4 == 0) {
        SetDogRandomNearTargets(a0);
    }
    v13 = 0;
    if (a0->mStateFrames > 0x3c && v1 != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            v13 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v13, 0x30, 0, 3, 0);
}

void func_ov003_021774cc(struct DogObject *a0) {

    a0->mLookTargetPos = data_02159e94->mUnk_1c->mCamera.mPos;
    if (a0->mMoveState == 0) {
        SetDogNextAnim(a0, 0, 0);
        SetDogMoveTargetToPos(a0);
        func_02025d60(a0);
    }
    UpdateDogWalkToTarget(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mStateFrames > 0x64, 0x30, 3, 0, 0);
}

void func_ov003_021774c8(struct DogObject *a0) {}

void func_ov003_02177408(struct DogObject *a0) {
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x5000, &b32, &a0->mPos, &a0->mFaceTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mStateFrames > 0xb4, 0x30, 0, 5, 5);
}

void func_ov003_02177348(struct DogObject *a0) {
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x1000, &b32, &a0->mLookTargetPos, &a0->mFaceTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mStateFrames > 0x96, 0x30, 0, 5, 5);
}

void func_ov003_02177254(struct DogObject *a0) {
    s32 v1;

    SetDogMoveTargetToPos(a0);
    UpdateDogWalkToTarget(a0, 0x300);
    if (a0->mMoveState == 0 && a0->mTurnKind == 0) {
        SetDogNextAnim(a0, 0, 0x118);
    }
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    v1 = 0;
    if (a0->mStateFrames >= 0x96) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x180, 1, 0, 1, 0, v1, 0x30, 0, 3, 0);
}

void func_ov003_02176e10(struct DogObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v7;

    v1 = a0->mStateValue2;
    switch (v1) {
        case 0:
        case 4:
        default:
            SetDogMoveTargetToPos(a0);
            UpdateDogWalkToTarget(a0, 0x100);
            GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
            if (a0->mStateFrames != 0 && a0->mTurnKind == 0) {
                SetDogNextAnim(a0, 0, 0x17e);
                a0->mStateValue2 = 1;
            }
            break;
        case 1:
            if (IsDogAnimFrameAtMost(a0, 0xd) != 0) {
                SetDogMoveTargetToPos(a0);
                UpdateDogWalkToTarget(a0, 0x100);
            }
            GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x17f);
                a0->mStateValue2 = 3;
            }
            break;
        case 2:
            if (IsDogAnimFrameAtLeast(a0, 0x14) != 0 && IsDogAnimFrameAtMost(a0, 0x28) != 0) {
                SetDogMoveTargetToPos(a0);
                UpdateDogWalkToTarget(a0, 0x100);
            }
            GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x17f);
                func_02026484(a0);
                a0->mStateValue2 = 3;
            }
            break;
        case 5:
        case 6:
            if (IsDogAnimFrame(a0, 8) != 0) {
                v2 = GetDogBodySize(a0);
                a0->mGravity = MUL_FIXED12_ROUNDED(v2, -0x31);
                a0->mVelocity.y = a0->mGravity * -5;
            }
            if (a0->mStateValue2 == 5) {
                v3 = GetDogBodySize(a0);
                AddDogSideVelocityBetweenFrames(a0, 8, 0x1a, MUL_FIXED12_ROUNDED(v3, 0x13e));
            } else {
                v4 = GetDogBodySize(a0);
                AddDogSideVelocityBetweenFrames(a0, 8, 0x1a, -MUL_FIXED12_ROUNDED(v4, 0x13e));
            }
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x17f);
                a0->mStateValue2 = 3;
            }
            break;
        case 3:
            v7 = PickRandomBelow_inline(0x64);
            GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
            if (v7 == 0) {
                if (a0->mConditionKind == 1) {
                    SetDogNextAnim(a0, 0, 0x182);
                    func_02025e44(a0);
                    if (a1 != 0) {
                        SetDogRandomNearFaceTarget(a0);
                    } else {
                        SetDogRandomFarFaceTarget(a0);
                    }
                    a0->mStateValue2 = 2;
                }
            } else if (v7 == 1) {
                if (a0->mConditionKind == 1) {
                    SetDogNextAnim(a0, 0, 0x183);
                    a0->mStateValue2 = 5;
                }
            } else if (v7 == 2) {
                if (a0->mConditionKind == 1) {
                    SetDogNextAnim(a0, 0, 0x184);
                    a0->mStateValue2 = 6;
                }
            } else if (v7 <= 0x14) {
                SetDogNextAnim(a0, 0, 0x180);
            }
            a0->mStateValue++;
            if (a0->mStateValue > 0x3c) {
                a0->mStateValue2 = 4;
            }
            break;
    }
    IncrementDogTrickHeldFrames(a0);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mStateValue2 == 4, 0x30, 0, 3, 0);
}

void func_ov003_02176e00(struct DogObject *a0) {
    func_ov003_02176e10(a0, 0);
}

void func_ov003_02176ce8(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
    Vec3 b32;

    if (IsDogAnimFrame(a0, 0x26) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x40);
        a0->mVelocity.y = -(a0->mGravity << 4);
    }
    v2 = IsDogAnimFrameAtLeast(a0, 0x46);
    GetFlatViewDirection(&b32);
    GetTouchPointOnPlane(gDogFieldControl, &a0->mMoveTargetPos, &a0->mHeadPos, &b32);
    v3 = &a0->mMoveTargetPos;
    a0->mFaceTargetPos = *v3;
    a0->mLookTargetPos = *v3;
    UpdateDogWalkToTarget(a0, 0x300);
    IncrementDogTrickHeldFrames(a0);
    func_ov003_02177c58(a0, 0, 0, 1, 1, v2, 0, IsDogAnimAtEnd(a0), 0x30, 0, 3, 0);
}

void func_ov003_02176bdc(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = v1;
    b32.z = v2;
    AddScaledVec3(0x1000, &b32, &a0->mLookTargetPos, &a0->mFaceTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    IncrementDogTrickHeldFrames(a0);
    v3 = 0;
    if (a0->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 3, 0);
}

void func_ov003_02176ac4(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
    Vec3 b32;

    if (IsDogAnimFrame(a0, 0x12) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x6d);
        a0->mVelocity.y = a0->mGravity * -0xf;
    }
    v2 = IsDogAnimFrameAtLeast(a0, 0x30);
    GetFlatViewDirection(&b32);
    GetTouchPointOnPlane(gDogFieldControl, &a0->mMoveTargetPos, &a0->mHeadPos, &b32);
    v3 = &a0->mMoveTargetPos;
    a0->mFaceTargetPos = *v3;
    a0->mLookTargetPos = *v3;
    UpdateDogWalkToTarget(a0, 0x300);
    IncrementDogTrickHeldFrames(a0);
    func_ov003_02177c58(a0, 0, 0, 1, 1, v2, 0, IsDogAnimAtEnd(a0), 0x30, 0, 3, 0);
}

void func_ov003_021766e8(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    s32 v6;
    s32 v13;
    Vec3 b32;

    v1 = 1;
    SetDogMoveTargetToPos(a0);
    if (GetTouchTargetPos(gDogFieldControl, &a0->mFaceTargetPos) != 0) {
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b32.y = v2;
        b32.z = v3;
        v4 = GetDogScale(a0);
        v5 = &b32;
        AddScaledVec3(MUL_FIXED12_ROUNDED(v4, 0x19a), v5, &a0->mUnk_2e8, v5);
        GetTouchPointFacingCamera(gDogFieldControl, &a0->mLookTargetPos, &b32);
        v6 = GetDogScale(a0);
        a0->mLookTargetPos.y += MUL_FIXED12_ROUNDED(v6, 0x802);
        if ((data_02159e94->mUnk_82.mFlags & 2) != 0) {
            a0->mLookBlend = 0;
            a0->mTwistBlend = 0;
        }
    } else {
        a0->mLookTargetPos = a0->mFaceTargetPos;
    }
    UpdateDogWalkToTarget(a0, 0x300);
    if (a0->mNextAnimIds[0] == 0x111) {
        if (a0->mStateFrames > 0x78 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (IsTouchHeldNear(gDogFieldControl, &a0->mUnk_2e8,
                                MulFixedRoundedWide_inline(GetDogScaleSquared_inline(a0), 0x802)) != 0) {
                SetDogNextAnim(a0, 0, 0x166);
                SetDogNextAnim(a0, 3, 0);
                func_02026468(a0);
                a0->mLookMode = 8;
            }
        }
    } else if (a0->mDogIndex == GetSelectedDogIndex() && a0->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrame(a0, 0x1b) != 0 &&
               IsTouchHeldNear(gDogFieldControl, &a0->mUnk_2e8,
                               MulFixedRoundedWide_inline(GetDogScaleSquared_inline(a0), 0x802)) != 0) {
        if (IsSelectedOrFocusDog(a0) != 0) {
            RequestCameraView(4, a0->mDogIndex);
            func_02039948(a0);
        }
        a0->mUnk_48c = 0;
        SetDogState(a0, 0x3a8);
        v1 = 0;
    } else if (IsDogAnimAtEnd(a0) != 0) {
        SetDogNextAnim(a0, 0, 0x111);
        SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
        func_02026484(a0);
        a0->mLookMode = 5;
    }
    v13 = 0;
    if (a0->mStateFrames > 0x64 && PickRandomBelow_inline(0x3c) == 0) {
        v13 = 1;
    }
    func_ov003_02177c58(a0, 0, 0x1f8, v1, 0, 1, 0, v13, 0x30, 0, 3, 0);
}

void func_ov003_021766d8(struct DogObject *a0) {
    func_ov003_02176e10(a0, 1);
}

static inline s32 func_ov003_02175d98_inline4(s32 a0, s32 a1, struct DogObject *a2) {
    s32 v1;
    s32 v2;

    v1 = MUL_FIXED12_ROUNDED_S64(a0, a0);
    v2 = GetDogScale(a2);
    v1 += MUL_FIXED12_ROUNDED_S64(a1, a1);
    return v1 > MUL_FIXED12_ROUNDED_S64(v2, 0x1004);
}

static inline s32 func_ov003_021756c4_inline(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    v1 = GetDogScale(a0);
    v2 = GetDogScale(a0);
    return MUL_FIXED12_ROUNDED_S64(v2, v1);
}

void func_ov003_02176358(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    s32 v7;
    struct Unk0203b934_108 *v11;
    s32 v12;
    s32 v16;
    Vec3 b32;
    Vec3 b44;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b44.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b44.y = v1;
    b44.z = v2;
    v3 = 0;
    v4 = 0x3c;
    v5 = GetDogScale(a0);
    v6 = &b44;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(v5, 0x1338), v6, &a0->mHeadPos, v6);
    GetTouchPointFacingCamera(gDogFieldControl, &b32, &b44);
    v7 = GetDogScale(a0);
    b32.y += MUL_FIXED12_ROUNDED_S64(v7, 0x802);
    VEC_Subtract(&a0->mFaceTargetPos, &b32, &b44);
    if (a0->mTurnKind != 0 || func_ov003_02175d98_inline4(b44.x, b44.z, a0)) {
        SetDogMoveTargetToPos(a0);
        a0->mFaceTargetPos = b32;
    }
    a0->mLookTargetPos = b32;
    v11 = data_02159e94;
    if ((v11->mUnk_82.mFlags & 1) != 0) {
        v12 = v11->mUnk_88;
        v4 = 0x12c;
        if (v12 > 0x14) {
            SetDogNextAnim(a0, 0, 0x85);
        } else if (v12 > -0x28) {
            SetDogNextAnim(a0, 0, 0x86);
        } else {
            SetDogNextAnim(a0, 0, 0x87);
        }
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            IsTouchHeldNear(gDogFieldControl, &a0->mHeadPos,
                            MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x1806)) != 0) {
            a0->mLookMode = 0x10;
            v3 = 1;
        } else {
            a0->mLookMode = 7;
        }
    } else {
        SetDogNextAnim(a0, 0, 0);
        a0->mLookMode = 3;
    }
    UpdateDogWalkToTarget(a0, 0x300);
    v16 = 0;
    if (a0->mStateFrames > 0x28) {
        if (func_ov003_02175d98_inline3(v4) == 0) {
            v16 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, 1, 0, 1, v3, v16, 0, 0, 3, 0);
    if (a0->mLookMode == 0x10) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

void func_ov003_021761d8(struct DogObject *a0) {
    s32 v1;
    s32 v5;
    s32 v8;

    v1 = a0->mNextAnimIds[1];
    switch (v1) {
        case 0:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogNextAnim(a0, 1, 0x49);
                    break;
                case 1:
                    SetDogNextAnim(a0, 1, 0x4a);
                    break;
            }
            break;
        case 0x49:
            if (IsDogLayerAnimAtEnd(a0, 1) != 0) {
                SetDogNextAnim(a0, 1, 0x4b);
            }
            break;
        case 0x4a:
            if (IsDogLayerAnimAtEnd(a0, 1) != 0) {
                SetDogNextAnim(a0, 1, 0x4c);
            }
            break;
    }
    v5 = 0;
    if (a0->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v5 = 1;
        }
    }
    v8 = a0->mNextAnimIds[1];
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v5, v8, v8, 3, 0);
}

void func_ov003_02175ff8(struct DogObject *a0) {
    s32 v1;
    s32 v4;
    Vec3 b32;

    v1 = 1;
    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x5000, &b32, &a0->mPos, &a0->mFaceTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    v4 = a0->mNextAnimIds[0];
    if (v4 != 0x1e3 && v4 != 0x1e4) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mDogIndex == GetSelectedDogIndex() &&
            a0->mDogIndex == GetFocusDogIndex() && GetDogTouchedSpot(a0) != 0) {
            if (GetDogSideToCamera(a0) == 1) {
                SetDogNextAnim(a0, 0, 0x1e3);
            } else {
                SetDogNextAnim(a0, 0, 0x1e4);
            }
            a0->mLookMode = 0;
        }
    } else if (a0->mDogIndex == GetSelectedDogIndex() && a0->mDogIndex == GetFocusDogIndex() &&
               IsDogAnimFrameAtLeast(a0, 0x1e) != 0) {
        if (IsSelectedOrFocusDog(a0) != 0) {
            RequestCameraView(4, a0->mDogIndex);
            func_02039948(a0);
        }
        a0->mUnk_48c = 0;
        SetDogState(a0, 0x3a8);
        v1 = 0;
    }
    func_ov003_02177c58(a0, 0, 0x1ff, v1, 1, 1, 0, a0->mStateFrames > 0xb4, 0x30, 0, 1, 1);
}

void func_ov003_02175d98(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;

    v1 = 0;
    func_ov003_02177a60(a0);
    v2 = a0->mNextAnimIds[0];
    switch (v2) {
        case 0x168:
            v3 = GetDogBodySize(a0);
            AddDogSideVelocityFromFrame(a0, 1, MUL_FIXED12_ROUNDED_S64(v3, 0x1eb));
            break;
        case 0x169:
            v4 = GetDogBodySize(a0);
            AddDogSideVelocityFromFrame(a0, 1, -MUL_FIXED12_ROUNDED_S64(v4, 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(a0) != 0) {
        v1 = 1;
        switch (PickRandomBelow_inline(5)) {
            case 0:
                SetDogNextAnim(a0, 0, 0x168);
                SetDogNextAnim(a0, 3, 0);
                break;
            case 1:
                SetDogNextAnim(a0, 0, 0x169);
                SetDogNextAnim(a0, 3, 0);
                break;
            case 2:
                SetDogNextAnim(a0, 0, 0x165);
                SetDogNextAnim(a0, 3, 0);
                break;
            default:
                SetDogNextAnim(a0, 0, 0x111);
                SetDogNextAnim(a0, 3, GetDogBreedEarAnimId(a0));
                break;
        }
    }
    v8 = 0;
    if (a0->mStateFrames > 0x3c && v1 != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            v8 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v8, 0x30, 0, 3, 0);
}

void func_ov003_02175b98(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;

    v1 = 0;
    func_ov003_02177a60(a0);
    v2 = a0->mNextAnimIds[0];
    switch (v2) {
        case 0x168:
            v3 = GetDogBodySize(a0);
            AddDogSideVelocityFromFrame(a0, 1, MUL_FIXED12_ROUNDED_S64(v3, 0x1eb));
            break;
        case 0x169:
            v4 = GetDogBodySize(a0);
            AddDogSideVelocityFromFrame(a0, 1, -MUL_FIXED12_ROUNDED_S64(v4, 0x1eb));
            break;
    }
    if (IsDogAnimAtEnd(a0) != 0) {
        v1 = 1;
        switch (PickRandomBelow_inline(3)) {
            case 0:
                SetDogNextAnim(a0, 0, 0x168);
                break;
            case 1:
                SetDogNextAnim(a0, 0, 0x169);
                break;
            case 2:
                SetDogNextAnim(a0, 0, 0x165);
                break;
        }
    }
    v8 = 0;
    if (a0->mStateFrames > 0x3c && v1 != 0) {
        if (PickRandomBelow_inline(2) == 0) {
            v8 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v8, 0x30, 0, 3, 0);
}

void func_ov003_02175aa4(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = v1;
    b32.z = v2;
    AddScaledVec3(0x1000, &b32, &a0->mLookTargetPos, &a0->mFaceTargetPos);
    v3 = 0;
    if (a0->mStateFrames > 0xc8) {
        if (PickRandomBelow_inline(0x64) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 1, 1);
}

void func_ov003_021759e8(struct DogObject *a0) {
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    AddScaledVec3(0x1000, &b32, &a0->mLookTargetPos, &a0->mFaceTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mStateFrames > 0x96, 0x30, 0, 1, 1);
}

void func_ov003_021758dc(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b32;

    SetDogMoveTargetToPos(a0);
    GetTouchTargetPos(gDogFieldControl, &a0->mLookTargetPos);
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = v1;
    b32.z = v2;
    AddScaledVec3(0x1000, &b32, &a0->mLookTargetPos, &a0->mFaceTargetPos);
    UpdateDogWalkToTarget(a0, 0x300);
    IncrementDogTrickHeldFrames(a0);
    v3 = 0;
    if (a0->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x3c) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 3, 0);
}

void func_ov003_021756c4(struct DogObject *a0) {
    if (IsTouchHeldNear(gDogFieldControl, &a0->mUnk_378,
                        MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x1004)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, &a0->mUnk_384,
                        MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x14d2)) != 0 ||
        IsTouchHeldNear(gDogFieldControl, a0->mUnk_348,
                        MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x14d2)) != 0) {
        a0->mCounters.mUnk_1c = 0;
        a0->mCounters.mUnk_1e = 1;
    } else {
        a0->mCounters.mUnk_1c = 1;
        a0->mCounters.mUnk_1e = 0;
    }
    if (a0->mCounters.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8(a0, GetDogAnimPose(a0));
    TurnDogToCamera(a0);
    if (a0->mTurnKind == 0) {
        SetDogState(a0, 0xec);
        return;
    }
    if (IsDogTargetingCamera(a0) != 0) {
        return;
    }
    SetDogState(a0, 0xec);
}

void func_ov003_021752cc(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = IsDogDoingTrick(a0, 0x23);
    a0->mLookTargetPos = a0->mUnk_360;
    if (a0->mSwingKind == 7) {
        a0->mMoveTargetPos.x = a0->mPos.x + (a0->mSideAxis.x - (a0->mFrontAxis.x << 1));
        a0->mMoveTargetPos.y = a0->mPos.y;
        a0->mMoveTargetPos.z = a0->mPos.z + (a0->mSideAxis.z - (a0->mFrontAxis.z << 1));
    } else {
        a0->mMoveTargetPos.x = a0->mPos.x - (a0->mSideAxis.x + (a0->mFrontAxis.x << 1));
        a0->mMoveTargetPos.y = a0->mPos.y;
        a0->mMoveTargetPos.z = a0->mPos.z - (a0->mSideAxis.z + (a0->mFrontAxis.z << 1));
    }
    SetDogFaceTargetAhead(a0);
    UpdateDogWalkToTarget(a0, 0x300);
    StartDogBaseAnim(a0);
    if (a0->mAction == 1) {
        ClearDogAction(a0);
    }
    if (v1 == 0 && SetDogPoseActionState(a0, 0) != 0) {
        return;
    }
    if (a0->mIsTrickCommanded != 0 && v1 != 0) {
        (a0->mTrickHeldFrames)++;
        v9 = GetDogTrickHoldFrames(a0);
        v10 = a0->mStateFrames;
        if (v10 <= v9) {
            return;
        }
        v11 = gFieldSetup->mUnk_00;
        if (v11 == 1 || v11 == 4) {
            SetDogState(a0, 0x3ab);
            return;
        }
        v12 = PickDogRandomLevel(a0);
        switch (v12) {
            case 0:
                SetDogState(a0, 0x3ab);
                return;
            case 1:
                SetDogState(a0, 0x3ad);
                return;
            case 2:
                SetDogState(a0, 0x3ae);
                return;
            case 3:
                SetDogState(a0, 0x3af);
                return;
            default:
                break;
        }
    } else if (v1 != 0) {
        v2 = a0->mActionVariant;
        v3 = 0x32;
        switch (v2) {
            case 1:
            case 2:
                v3 = 0x32;
                break;
            case 3:
            case 4:
                v3 = 0x26;
                break;
            case 5:
            case 6:
                v3 = 0x14;
                break;
            case 7:
            case 8:
                v3 = 0xf;
                break;
        }
        v4 = a0->mStateFrames;
        if (v4 <= v3) {
            return;
        }
        v5 = gFieldSetup->mUnk_00;
        if (v5 == 1 || v5 == 4) {
            SetDogState(a0, 0x3ab);
            return;
        }
        v6 = PickDogRandomLevel(a0);
        switch (v6) {
            case 0:
                SetDogState(a0, 0x3ab);
                return;
            case 1:
                SetDogState(a0, 0x3ad);
                return;
            case 2:
                SetDogState(a0, 0x3ae);
                return;
            case 3:
                SetDogState(a0, 0x3af);
                return;
            default:
                break;
        }
    } else {
        if ((u32) a0->mStateFrames <= 0xc8) {
            return;
        }
        v7 = gFieldSetup->mUnk_00;
        if (v7 == 1 || v7 == 4) {
            SetDogState(a0, 0x3ab);
            return;
        }
        v8 = PickDogRandomLevel(a0);
        switch (v8) {
            case 0:
                SetDogState(a0, 0x3ab);
                return;
            case 1:
                SetDogState(a0, 0x3ad);
                return;
            case 2:
                SetDogState(a0, 0x3ae);
                return;
            case 3:
                SetDogState(a0, 0x3af);
                return;
            default:
                break;
        }
    }
}

void func_ov003_02175290(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0x23c);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a4);
}

void func_ov003_02175250(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0xfdc4);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a4);
}

void func_ov003_02175210(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0x23c);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a5);
}

void func_ov003_021751cc(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0xfdc4);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a5);
}

void func_ov003_0217518c(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0x23c);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a6);
}

void func_ov003_02175148(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0xfdc4);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a6);
}

void func_ov003_02175108(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0x23c);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a7);
}

void func_ov003_021750c4(struct DogObject *a0) {
    TurnDogFrontAxis(a0, 0xfdc4);
    if (IsDogAnimFrameAtLeast(a0, 0x1e) == 0) {
        return;
    }
    SetDogState(a0, 0x3a7);
}

void func_ov003_021750b8(struct DogObject *a0) {
    func_ov003_021752cc(a0);
}

void func_ov003_021750ac(struct DogObject *a0) {
    func_ov003_021752cc(a0);
}

void func_ov003_021750a0(struct DogObject *a0) {
    func_ov003_021752cc(a0);
}

void func_ov003_02175094(struct DogObject *a0) {
    func_ov003_021752cc(a0);
}

enum func_ov003_021747b4_enum { func_ov003_021747b4_enum_0 };

static inline void func_ov003_021747b4_inline(struct DogObject *a0) {
    Vec3 v1;

    RequestDogPoseCamera(a0, 0);
    v1.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v1.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v1.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (VEC_DotProduct(&v1, &a0->mUpAxis) < 0) {
        a0->mUnk_488 = 0;
        SetDogState(a0, 0x20b);
    } else {
        a0->mUnk_488 = 0;
        SetDogState(a0, 0x20c);
    }
}

s32 func_ov003_021747b4(struct DogObject *a0) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;
    Vec3 v7;
    Vec3 v8;
    Vec3 v9;
    Vec3 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    enum func_ov003_021747b4_enum v20;
    enum func_ov003_021747b4_enum v21;

    v11 = 0;
    v12 = 0;
    v13 = MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x2ca6);
    GetFlatViewDirection(&v2);
    v3.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    v3.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    v3.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    v4.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    v4.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v4.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v5 = data_02159e94->mUnk_1c->mCamera.mTarget;
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x5000), &v4, &v5, &v6);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), -0x2000), &v4, &v5, &v7);
    v8.x = 0;
    v8.y = 0x10000;
    v8.z = 0;
    AddScaledVec3(-0x1000, &v2, &v8, &v8);
    GetTouchPointOnPlane(gDogFieldControl, &v1, &v6, &v8);
    GetTouchPointOnPlane(gDogFieldControl, &a0->mLookTargetPos, &v7, &v8);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), -0x3800), &v4, &v1, &v1);
    AddScaledVec3(((1 - (s64) GetDogScale(a0)) * 0x800) >> 12, &v2, &v1, &v1);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0xf000), &v4, &a0->mLookTargetPos, &a0->mLookTargetPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x1000), &v3, &a0->mLookTargetPos, &a0->mLookTargetPos);
    AddScaledVec3(MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), -0x1800), &v2, &v1, &a0->mMoveTargetPos);
    SetDogFaceTargetAhead(a0);
    UpdateDogWalkToTarget(a0, 0x200);
    a0->mOrientTarget = v1;
    v14 = a0->mUnk_48c < 8 ? a0->mUnk_48c << 9 : 0x1000;
    VEC_Subtract(&v1, &a0->mPos, &v9);
    v15 = MUL_FIXED12_ROUNDED_S64(v13, v13) - MUL_FIXED12_ROUNDED_S64(v9.y, v9.y);
    v16 = 0;
    if (v15 > 0) {
        v16 = FX_Sqrt(v15);
    }
    v17 = MUL_FIXED12_ROUNDED_S64(v9.x, v9.x) + MUL_FIXED12_ROUNDED_S64(v9.z, v9.z);
    if (v17 != 0) {
        v17 = FX_Sqrt(v17);
        if (v17 < v16) {
            v19 = v17 - v16;
            v19 = -MUL_FIXED12_ROUNDED_S64(v19, v14);
            v18 = &v2;
        } else {
            v19 = DivideUnlessZero(v17 - v16, v17);
            v19 = MUL_FIXED12_ROUNDED_S64(v19, v14);
            v18 = &v9;
        }
        if (a0->mPos.y > 0) {
            v19 = MUL_FIXED12_ROUNDED_S64(v19, 0xe0);
            a0->mVelocity.x = MUL_FIXED12_ROUNDED_S64(a0->mVelocity.x, 0xf00) + MUL_FIXED12_ROUNDED_S64(v18->x, v19);
            a0->mVelocity.z = MUL_FIXED12_ROUNDED_S64(a0->mVelocity.z, 0xf00) + MUL_FIXED12_ROUNDED_S64(v18->z, v19);
        } else {
            v19 = MUL_FIXED12_ROUNDED_S64(v19, 0x80);
            a0->mVelocity.x += MUL_FIXED12_ROUNDED_S64(v18->x, v19);
            a0->mVelocity.z += MUL_FIXED12_ROUNDED_S64(v18->z, v19);
        }
    }
    if (a0->mState == 0x3a8) {
        VEC_Subtract(&v1, &a0->mUnk_2c4, &v10);
        v20 = v10.z;
        v21 = MUL_FIXED12_ROUNDED_S64(v10.x, v10.x) + MUL_FIXED12_ROUNDED_S64(v10.y, v10.y) +
              MUL_FIXED12_ROUNDED_S64(v20, v20);
        if (v21 > MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x200)) {
            if (VEC_DotProduct(&a0->mSideAxis, &v10) > 0) {
                v11 = 1;
            } else {
                v12 = 1;
            }
        }
    }
    switch (a0->mNextAnimIds[0]) {
        case 0x120:
            if (PickRandomBelow_inline(0x28) == 0) {
                break;
            }
        case 0:
            SetDogNextAnim(a0, 0, 0x121);
            break;
        case 1:
            SetDogNextAnim(a0, 0, 0x122);
            break;
        case 0x121:
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x122);
            }
            break;
        case 0x122:
            if (IsDogAnimAtEnd(a0) != 0) {
                SetDogNextAnim(a0, 0, 0x121);
            }
            break;
    }
    a0->mUnk_48c++;
    PlayDogSoundLoop(&a0->mSound, 0x26);
    a0->mUnk_b9 = 2;
    if (func_02026de0(a0) != 0) {
        PickDogConditionState(a0);
        return 1;
    }
    if (a0->mUnk_48c > 300) {
        func_ov003_021747b4_inline(a0);
        return 1;
    }
    if ((data_02159e94->mUnk_82.mFlags & 1) == 0) {
        func_ov003_021747b4_inline(a0);
        return 1;
    }
    if (v11 != 0) {
        SetDogState(a0, 0x3a9);
        return 1;
    }
    if (v12 != 0) {
        SetDogState(a0, 0x3aa);
        return 1;
    }
    return 0;
}

void func_ov003_021747a8(struct DogObject *a0) {
    func_ov003_021747b4(a0);
}

void func_ov003_0217470c(struct DogObject *a0) {
    s32 v1;

    if (IsDogAnimFrame(a0, 3) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x20);
        a0->mVelocity.y = -(a0->mGravity << 3);
    }
    if (func_ov003_021747b4(a0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0x3a8);
}

void func_ov003_02174670(struct DogObject *a0) {
    s32 v1;

    if (IsDogAnimFrame(a0, 3) != 0) {
        v1 = GetDogBodySize(a0);
        a0->mGravity = MUL_FIXED12_ROUNDED(v1, -0x20);
        a0->mVelocity.y = -(a0->mGravity << 3);
    }
    if (func_ov003_021747b4(a0) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(a0) == 0) {
        return;
    }
    SetDogState(a0, 0x3a8);
}

static inline s32 func_ov003_0217432c_inline(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_98;
    v2 = a0->mUnk_94;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    return v2 + v1;
}

void func_ov003_0217432c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v9;

    v1 = 0;
    if (data_02159e94->mUnk_b8 == 0) {
        a0->mLookMode = 7;
    } else {
        a0->mLookMode = v1;
    }
    SetDogFaceTargetAhead(a0);
    v3 = UpdateDogWalkToTarget(a0, 0x300);
    v2 = a0->mConditionKind;
    if (v2 != 2 && v2 != 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mDogIndex == GetSelectedDogIndex() &&
        a0->mDogIndex == GetFocusDogIndex()) {
        v1 = GetDogTouchedSpot(a0);
    }
    if (a0->mDogIndex == GetSelectedDogIndex() && a0->mDogIndex == GetFocusDogIndex()) {
        RequestEventForTouchingDogs(a0);
    }
    UpdateDogLookTarget(a0);
    func_ov003_0218a0f0(a0, v1);
    if (v1 != 0 && func_ov003_0217432c_inline(data_02159e94) > 2) {
        a0->mCounters.mUnk_1e++;
    } else if (a0->mCounters.mUnk_1e != 0) {
        a0->mCounters.mUnk_1e--;
    }
    SetDogFaceByCondition(a0);
    if (a0->mConditionKind != 1) {
        a0->mUnk_488++;
    }
    if (IsDogDoingTrickVariant(a0, 0x40, 1) == 0 && SetDogPoseActionState(a0, 0) != 0) {
        return;
    }
    if (func_02026de0(a0) != 0 || IsDogStateTimeUp(a0) != 0) {
        v9 = PickDogRandomLevel(a0);
        switch (v9) {
            case 0:
                SetDogState(a0, 0x30f);
                break;
            case 1:
                SetDogState(a0, 0x311);
                break;
            case 2:
                SetDogState(a0, 0x312);
                break;
            case 3:
                SetDogState(a0, 0x313);
                break;
        }
        if (a0->mAction == 1) {
            ClearDogAction(a0);
        } else if (IsDogDoingTrick(a0, 1) != 0) {
            ClearDogAction(a0);
        }
        RemoveDogFromFrontRow(a0);
        return;
    }
    if (IsDogOutOfFocus(a0) != 0) {
        SetDogState(a0, 0x35a);
        RemoveDogFromFrontRow(a0);
        return;
    }
    if (v1 != 0) {
        switch (v1) {
            case 1:
                SetDogState(a0, 0xf5);
                break;
            case 2:
                SetDogState(a0, 0xfe);
                break;
            case 3:
                SetDogState(a0, 0x107);
                break;
        }
        return;
    }
    if (v3 >= GetDogBodySize(a0) << 3) {
        return;
    }
    if (a0->mDogIndex == GetSelectedDogIndex() && a0->mDogIndex == GetFocusDogIndex()) {
        PickDogRandomState(a0);
        return;
    }
    PickDogNextState(a0);
}

void func_ov003_02174320(struct DogObject *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_02174314(struct DogObject *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_02174308(struct DogObject *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_021742fc(struct DogObject *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_021742f0(struct DogObject *a0) {
    func_ov003_0217432c(a0);
}

static inline s32 func_ov003_021734f8_inline(struct ItemObject *a0) {
    if (a0->mStatus.mState == 0 || a0->mStatus.mState == 2) {
        return 1;
    }
    if (a0->mStatus.mKind == 0x35 && GetBowlServings(a0) == 0) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_021734f8_inline3(struct DogObject *a0, Vec3 *a1) {
    if (a1->y - a0->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x54e2)) {
        return 2;
    }
    if (a1->y - a0->mEventValue > MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x34da)) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_021734f8_inline5(Vec3 *a0) {
    return MUL_FIXED12_ROUNDED_S64(a0->x, a0->x) + MUL_FIXED12_ROUNDED_S64(a0->y, a0->y) +
           MUL_FIXED12_ROUNDED_S64(a0->z, a0->z);
}

s32 func_ov003_021734f8(struct DogObject *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct ItemObject *v5;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 i;
    s32 b24[2];
    Vec3 b40;
    Vec3 b52;
    Vec3 b64;
    Vec3 *b76[3];
    Vec3 b88[2];
    Vec3 b112;
    Vec3 b124;

    v5 = GetDogTargetItem(a0);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (v5 != 0 && !func_ov003_021734f8_inline(v5)) {
        s32 v6 = NNS_G3dGlb.mCameraMtx.mRows[1].y;

        GetFlatViewDirection(&b52);
        if (v5->mStatus.mCategory == 6) {
            GetStringToyPlayerEndPos(v5, &b40);
        } else {
            b40 = data_02159e94->mUnk_9c;
        }
        AddScaledVec3(GetDogScale(a0) * -3, &b52, &b40, &a0->mMoveTargetPos);
        a0->mLookTargetPos.x = b40.x;
        a0->mLookTargetPos.y =
            MUL_FIXED12_ROUNDED_S64(a0->mMoveTargetPos.y, 0x3000) + MUL_FIXED12_ROUNDED_S64(v6, -0x8000);
        a0->mLookTargetPos.z = b40.z;
        SetDogFaceTargetAhead(a0);
        UpdateDogWalkToTarget(a0, a3);
        if (a2 == 2) {
            a0->mVelocity.x = MUL_FIXED12_ROUNDED_S64(a0->mVelocity.x, 0xf80);
            a0->mVelocity.y = MUL_FIXED12_ROUNDED_S64(a0->mVelocity.y, 0xf80);
            a0->mVelocity.z = MUL_FIXED12_ROUNDED_S64(a0->mVelocity.z, 0xf80);
            a0->mEventVector.x = MUL_FIXED12_ROUNDED_S64(a0->mEventVector.x, 0xf80);
            a0->mEventVector.y = MUL_FIXED12_ROUNDED_S64(a0->mEventVector.y, 0xf80);
            a0->mEventVector.z = MUL_FIXED12_ROUNDED_S64(a0->mEventVector.z, 0xf80);
            a0->mEventVector.y += a0->mGravity;
            VEC_Add(&a0->mOrientTarget, &a0->mEventVector, &a0->mOrientTarget);
            {
                s32 b32[2] = {0x800, 0x1000};

                b76[0] = &b40;
                b76[1] = &a0->mOrientTarget;
                b76[2] = &a0->mPos;
                b88[0] = *b76[1];
                b88[1] = *b76[2];
                if (a0->mStateValue2 < 0x1000) {
                    a0->mStateValue2 += 0x100;
                    if (a0->mStateValue2 > 0x1000) {
                        a0->mStateValue2 = 0x1000;
                    }
                }
                a0->mStep += MUL_FIXED12_ROUNDED_S64(a0->mStateValue2, (a0->mEventValue - a0->mStep));
                b24[0] = a0->mStep;
                b24[1] = MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x4cbc);
                for (i = 1; i < 3; i++) {
                    Vec3 *v8 = b76[i];
                    Vec3 *v7 = b76[i - 1];

                    VEC_Subtract(v8, v7, &b64);
                    v9 =
                        SquareFixed_inline(b64.z) + (MUL_FIXED12_ROUNDED_S64(b64.x, b64.x) + SquareFixed_inline(b64.y));
                    if (v9 != 0) {
                        v9 = FX_Div(b24[i - 1], FX_Sqrt(v9));
                        b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, v9);
                        b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, v9);
                        b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, v9);
                        VEC_Add(v7, &b64, v8);
                    }
                }
                VEC_Subtract(&a0->mOrientTarget, &b88[0], &b64);
                b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, b32[0]);
                b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, b32[0]);
                b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, b32[0]);
                VEC_Add(&a0->mEventVector, &b64, &a0->mEventVector);
                VEC_Subtract(&a0->mPos, &b88[1], &b64);
                b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, b32[1]);
                b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, b32[1]);
                b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, b32[1]);
                VEC_Add(&a0->mVelocity, &b64, &a0->mVelocity);
                v9 = MUL_FIXED12_ROUNDED_S64(GetDogScale(a0), 0x280a);
                if ((a0->mVelocity.x > 0 ? a0->mVelocity.x : -a0->mVelocity.x) +
                        (a0->mVelocity.z > 0 ? a0->mVelocity.z : -a0->mVelocity.z) >
                    v9) {
                    v3 = 1;
                }
            }
        } else {
            VEC_Subtract(&b40, &a0->mUnk_2e8, &b112);
            v9 = SquareFixed_inline(a0->mEventValue) - MUL_FIXED12_ROUNDED_S64(b112.y, b112.y);
            v10 = 0;
            if (v9 > 0) {
                v10 = FX_Sqrt(v9);
            }
            v9 = SquareFixed_inline(b112.x) + SquareFixed_inline(b112.z);
            if (v9 > SquareFixed_inline(v10)) {
                v9 = FX_Sqrt(v9);
                v9 = DivideUnlessZero(v9 - v10, v9);
                if (a7 == 0) {
                    a0->mVelocity.x += MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 5));
                    a0->mVelocity.z += MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 5));
                } else if (a0->mPos.y > 0) {
                    a0->mVelocity.x = MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 2));
                    a0->mVelocity.z = MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 2));
                } else {
                    a0->mVelocity.x += MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 4));
                    a0->mVelocity.z += MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 4));
                }
            }
        }
        if (a8 != 0) {
            VEC_Subtract(&b40, &a0->mUnk_2e8, &b124);
            if (func_ov003_021734f8_inline5(&b124) > SquareFixed_inline(a0->mEventValue)) {
                if (VEC_DotProduct(&a0->mSideAxis, &b124) > 0) {
                    v1 = 1;
                } else {
                    v2 = 1;
                }
            }
        }
        if (a0->mOrientMode == 2) {
            a0->mOrientTarget = b40;
            a0->mOrientTarget.y *= 2;
        }
        v11 = data_02159e94->mUnk_94;
        v12 = data_02159e94->mUnk_98;
        if (v11 * v11 + v12 * v12 < 0x32) {
            a0->mStateValue = 0x64;
        } else if (a0->mStateValue > 10) {
            a0->mStateValue -= 10;
        }
        if (a6 != 0) {
            func_0200c564(a0, &b40);
        }
    }
    SetRandomDogSubAnimOrAngle(a0, a4);
    v4 = func_ov003_021734f8_inline3(a0, &b40);
    a0->mUnk_48c++;
    if (v3 == 0) {
        v3 = a0->mUnk_48c > data_02139e0c[2][a0->mCurrentKind] * 0x12c;
    }
    if (a2 == 2 && a0->mStateValue != 0x64) {
        PlayDogSoundLoopValue(&a0->mSound, 0x25, 1);
    } else {
        PlayDogSoundLoopValue(&a0->mSound, 0x25, 0);
    }
    if (v5 == 0 || func_ov003_021734f8_inline(v5)) {
        PickDogConditionState(a0);
        FinishDogTarget(a0);
        return 1;
    }
    if (func_ov003_02196338(a0) != 0) {
        return 1;
    }
    if (v5->mStatus.mState == 4) {
        func_ov003_021986f8(a0);
        return 1;
    }
    if (v3 != 0) {
        a0->mNextSignal = 4;
        SetDogState(a0, 0x3da);
        return 1;
    }
    if (v5 != 0 && GetDogItemReaction(a0, v5) != 2) {
        PickDogConditionState(a0);
        return 1;
    }
    if (a2 == 2 && a0->mStateValue2 == 0x1000 && a0->mPos.y <= 0 && a0->mVelocity.y <= 0) {
        SetDogState(a0, (s16) (a1 + 2));
    } else if (a2 != 2 && v4 == 2) {
        SetDogState(a0, (s16) (a1 + 5));
        return 1;
    } else if (a2 != 2 && a2 != 1 && v4 == 1) {
        SetDogState(a0, (s16) (a1 + 2));
        return 1;
    } else if (a2 != 2 && a2 != 0 && v4 == 0) {
        SetDogState(a0, a1);
        return 1;
    } else if (v1 != 0) {
        SetDogState(a0, (s16) (a1 + 3));
        return 1;
    } else if (v2 != 0) {
        SetDogState(a0, (s16) (a1 + 4));
        return 1;
    } else if (a5 != 0 && PickRandomBelow_inline(a0->mStateValue) == 0) {
        if (PickRandomBelow_inline(3) != 0) {
            SetDogState(a0, (s16) (a1 + 1));
            return 1;
        }
        if (MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[0].x, a0->mPos.x - b40.x) +
                MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[2].x, a0->mPos.z - b40.z) >
            0) {
            SetDogState(a0, (s16) (a1 + 6));
            return 1;
        }
        SetDogState(a0, (s16) (a1 + 7));
        return 1;
    }
    return 0;
}
