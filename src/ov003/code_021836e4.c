#include "ov003/code_021836e4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02187720.h"
#include "ov003/code_02189794.h"
#include "registers.h"

static inline void UpdateDogState451Common_inline(struct DogObject *dog, s32 nextState) {
    BOOL isAnimAtEnd;
    s32 touchedSpot;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = TRUE;
    } else {
        dog->mCursorKind = FALSE;
    }
    if (isAnimAtEnd == FALSE) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState451(struct DogObject *dog) {
    UpdateDogState451Common_inline(dog, 0xf2);
}

void UpdateDogState452(struct DogObject *dog) {
    UpdateDogState451Common_inline(dog, 0xf3);
}

void UpdateDogState453(struct DogObject *dog) {
    UpdateDogState451Common_inline(dog, 0xf4);
}

void SetDogFollowUpAnims(struct DogObject *dog) {
    s32 animId;
    s32 layerAnimId;

    if (IsDogAnimAtEnd(dog) != 0) {
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case 0x15c:
                SetDogNextAnim(dog, 0, 0x15d);
                break;
            case 0x15e:
                SetDogNextAnim(dog, 0, 0x15f);
                break;
            case 0x160:
                SetDogNextAnim(dog, 0, 0x161);
                break;
        }
    }
    if (IsDogLayerAnimAtEnd(dog, 1) == 0) {
        return;
    }
    layerAnimId = dog->mNextAnimIds[1];
    switch (layerAnimId) {
        default:
            return;
        case 0x18:
            SetDogNextAnim(dog, 1, 0x19);
            return;
        case 0x1a:
            SetDogNextAnim(dog, 1, 0x1b);
            return;
        case 0x1c:
            SetDogNextAnim(dog, 1, 0x1d);
            return;
    }
}

static inline s32 IsTouchHeldNearDogPoint_inline(struct DogObject *dog) {
    s32 firstScale;
    s32 secondScale;
    s32 scaleSquared;

    firstScale = GetDogScale(dog);
    secondScale = GetDogScale(dog);
    scaleSquared = MUL_FIXED12_ROUNDED(secondScale, firstScale);
    return IsTouchHeldNear(gDogFieldControl, &dog->mTailTipPos, MUL_FIXED12_ROUNDED(scaleSquared, 0x802));
}

static inline s32 PickDogSideByLookTurn_inline(struct DogObject *dog) {
    s32 side;
    u16 roll;

    side = 0;
    switch (dog->mLookTurnState) {
        case 0:
        case 3:
        case 4:
        default:
            roll = PickRandomBelow_inline(2);
            if (roll != 0) {
                if (roll == 1) {
                    side = 1;
                }
            } else {
                side = 0;
            }
            break;
        case 1:
        case 5:
            side = 0;
            break;
        case 2:
        case 6:
            side = 1;
            break;
    }
    return side;
}

static inline s32 GetDogConditionIndex_inline(s32 conditionKind) {
    switch (conditionKind) {
        case 5:
            return 0;
        case 4:
            return 1;
        default:
            return 2;
        case 1:
            return 3;
    }
}

void UpdateDogState454(struct DogObject *dog) {
    s32 offsetZ;
    s32 offsetX;
    s32 offsetY;
    s32 distanceSquared;
    s32 scale;
    s32 minDistance;
    s32 lookTurnState;
    s32 animId;
    s32 otherAnimId;
    s32 absMoveX;
    s32 absMoveY;
    struct FieldControl *fieldControl;
    s32 moveY;
    s32 moveX;
    s32 timer;
    s32 conditionKind;
    s32 side;
    s32 conditionIndex;
    u16 roll;
    struct TailAimOffset offset;

    GetTouchPointFacingCamera(gDogFieldControl, &dog->mTailAimPoint, &dog->mTailTipPos);
    VEC_Subtract(&dog->mTailAimPoint, dog->mWaistTailOffsetPos, &offset.mOffset);
    offsetZ = offset.mOffset.z;
    offsetX = offset.mOffset.x;
    offsetY = offset.mOffset.y;
    distanceSquared = MUL_FIXED12_ROUNDED(offsetZ, offsetZ) +
                      (MUL_FIXED12_ROUNDED(offsetX, offsetX) + MUL_FIXED12_ROUNDED(offsetY, offsetY));
    scale = GetDogScale(dog);
    minDistance = MUL_FIXED12_ROUNDED(scale, 0x19a0);
    if (distanceSquared < MUL_FIXED12_ROUNDED(minDistance, minDistance)) {
        AddScaledVec3(FX_Div(minDistance, FX_Sqrt(distanceSquared)), &offset.mOffset, dog->mWaistTailOffsetPos,
                      &dog->mTailAimPoint);
    }
    dog->mLookTargetPos = dog->mTailAimPoint;
    SetDogFollowUpAnims(dog);
    lookTurnState = dog->mLookTurnState;
    switch (lookTurnState) {
        default:
            SetDogNextAnim(dog, 0, 0);
            break;
        case 1:
            animId = dog->mNextAnimIds[0];
            if (animId != 0x15e && animId != 0x15f) {
                SetDogNextAnim(dog, 0, 0x15e);
            }
            break;
        case 2:
            otherAnimId = dog->mNextAnimIds[0];
            if (otherAnimId != 0x160 && otherAnimId != 0x161) {
                SetDogNextAnim(dog, 0, 0x160);
            }
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && IsTouchHeldNearDogPoint_inline(dog) != 0) {
        dog->mStateValue4 = 0;
        dog->mStateValue5++;
        absMoveX = gFieldControl->mTouchMoveX;
        if (absMoveX <= 0) {
            absMoveX = -absMoveX;
        }
        dog->mStateValue6 += absMoveX;
        absMoveY = gFieldControl->mTouchMoveY;
        if (absMoveY <= 0) {
            absMoveY = -absMoveY;
        }
        dog->mStateValue6 += absMoveY;
    } else {
        dog->mStateValue4++;
    }
    AddDogStat(dog, 5, 0xa);
    UpdateDogTapCameraReset(dog, 1);
    dog->mCounters.mOffPointFrames = 0;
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
        dog->mCounters.mTouchMoveLevel = 0xc;
    } else {
        timer = dog->mCounters.mTouchMoveLevel;
        if (timer != 0) {
            dog->mCounters.mTouchMoveLevel = timer - 1;
        }
    }
    dog->mCursorKind = TRUE;
    if (dog->mStateValue4 > 5) {
        SetDogState(dog, 0xec);
        return;
    }
    if (IsMode11Settle4Dog(dog) != 0) {
        return;
    }
    if (TryStartDogCondition2State(dog, 0) != 0) {
        return;
    }
    conditionKind = dog->mConditionKind;
    if (conditionKind == 1 && dog->mStateValue5 > 0x3c) {
        SetDogState(dog, (s16) (PickDogSideByLookTurn_inline(dog) + 0x3a2));
        return;
    }
    if (dog->mStateValue5 <= 0xc8) {
        return;
    }
    conditionIndex = GetDogConditionIndex_inline(conditionKind);
    side = 0;
    switch (dog->mLookTurnState) {
        case 0:
        case 3:
        case 4:
        default:
            roll = PickRandomBelow_inline(2);
            if (roll != 0) {
                if (roll == 1) {
                    side = 1;
                }
            } else {
                side = 0;
            }
            break;
        case 1:
        case 5:
            side = 0;
            break;
        case 2:
        case 6:
            side = 1;
            break;
    }
    SetDogState(dog, (s16) (side + ((conditionIndex << 1) + 0x39c)));
}

void UpdateDogState455(struct DogObject *dog) {
    s32 animId;
    s32 isAnimAtEnd;

    if (IsDogAnimFrameAtMost(dog, 6) != 0) {
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case 0x1e3:
                TurnDogFrontAxis(dog, 0x23c);
                break;
            case 0x1e4:
                TurnDogFrontAxis(dog, 0xfdc4);
                break;
        }
    }
    isAnimAtEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, 0, 0x1ff, isAnimAtEnd);
}

void UpdateDogState456(struct DogObject *dog) {
    if (ClearDogOtherAction(dog, 1) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x1c9);
}

void UpdateDogState457(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, 1) != 0) {
        return;
    }
    if (IsDogDoingAnyTrick(dog) != 0 && IsDogDoingTrick(dog, 0x1c) == 0) {
        SetDogState(dog, 0x1ca);
        return;
    }
    if (dog->mStateFrames <= 0x12c) {
        return;
    }
    SetDogState(dog, 0x1ca);
}

void UpdateDogState458(struct DogObject *dog) {
    s32 fieldMode;
    s32 level;

    if (ClearDogOtherAction(dog, 1) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    fieldMode = gFieldSetup->mMode;
    if (fieldMode == 1 || fieldMode == 4) {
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
            return;
    }
}

void UpdateDogState459(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x178);
    IncrementDogTrickHeldFrames(dog);
    if (SetDogPoseActionState(dog, 1) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(dog, 0x230);
}

void UpdateDogState460(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfe88);
    IncrementDogTrickHeldFrames(dog);
    if (SetDogPoseActionState(dog, 1) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(dog, 0x231);
}

void UpdateDogState461(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (SetDogPoseActionState(dog, 2) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(dog, 0x233);
}

void UpdateDogState462And463(struct DogObject *dog, s32 side) {
    s32 sign;
    s16 signShort;
    s32 firstSize;
    s32 secondSize;
    s32 thirdSize;

    sign = side == 1 ? -1 : 1;
    signShort = sign;
    if (side == 0) {
        TurnDogWideRightOfCamera(dog);
    } else {
        TurnDogWideLeftOfCamera(dog);
    }
    firstSize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 8, 0x23, signShort * MUL_FIXED12_ROUNDED(firstSize, 0x97)) == 0) {
        secondSize = GetDogBodySize(dog);
        if (AddDogSideVelocityBetweenFrames(dog, 0x23, 0x3b, signShort * MUL_FIXED12_ROUNDED(secondSize, 0x36)) == 0) {
            thirdSize = GetDogBodySize(dog);
            AddDogSideVelocityBetweenFrames(dog, 0x3b, 0x56, signShort * MUL_FIXED12_ROUNDED(thirdSize, 0x97));
        }
    }
    if (dog->mIsTrickCommanded != 0 && IsDogDoingTrick(dog, dog->mCandidateTrickId) != 0) {
        dog->mTrickHeldFrames++;
    }
    if (SetDogPoseActionState(dog, (s16) (side + 7)) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (PickRandomBelow_inline(3) == 0) {
        SetDogState(dog, (s16) (side + 0xf3));
        return;
    }
    SetDogState(dog, (s16) (side + 0x1ce));
}
