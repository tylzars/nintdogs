#include "ov003/code_021836e4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"
#include "registers.h"
#include "main/code_020dc7dc.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c834.h"
#include "code_02006fd8.h"

static inline void UpdateDogSettleBow_inline(struct DogObject *dog, s32 nextState) {
    BOOL isAnimAtEnd;
    s32 touchedSpot;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    touchedSpot = GetDogTouchedSpot(dog);
    UpdateDogTapCameraReset(dog, touchedSpot);
    dog->mCounters.mOffPointFrames = 1;
    dog->mCounters.mTouchMoveLevel = 0;
    if (touchedSpot != 0) {
        dog->mCursorKind = DOG_CURSOR_TOUCH;
    } else {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (!isAnimAtEnd) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogSettleBowLieRight(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, 0xf2);
}

void UpdateDogSettleBowBellyUpLeft(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, 0xf3);
}

void UpdateDogSettleBowBellyUpRight(struct DogObject *dog) {
    UpdateDogSettleBow_inline(dog, 0xf4);
}

void SetDogFollowUpAnims(struct DogObject *dog) {
    s32 animId;
    s32 layerAnimId;

    if (IsDogAnimAtEnd(dog)) {
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case DOG_ANIM_RES_ST_A:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15d);
                break;
            case DOG_ANIM_LOOKL_ST_A:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15f);
                break;
            case DOG_ANIM_LOOKR_ST_A:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x161);
                break;
        }
    }
    if (!IsDogLayerAnimAtEnd(dog, 1)) {
        return;
    }
    layerAnimId = dog->mNextAnimIds[1];
    switch (layerAnimId) {
        default:
            return;
        case DOG_SUB_ANIM_RES_A:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, DOG_SUB_ANIM_RES_A_COPY);
            return;
        case DOG_SUB_ANIM_LOOKL_A:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, DOG_SUB_ANIM_LOOKL_A_COPY);
            return;
        case DOG_SUB_ANIM_LOOKR_A:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, DOG_SUB_ANIM_LOOKR_A_COPY);
            return;
    }
}

static inline BOOL IsTouchHeldNearDogPoint_inline(struct DogObject *dog) {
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
        case DOG_LOOK_TURN_FRONT:
        case 3:
        case DOG_LOOK_TURN_THROUGH_FRONT:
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
        case DOG_LOOK_TURN_PLUS_SIDE:
        case DOG_LOOK_TURN_LEAVE_PLUS:
            side = 0;
            break;
        case DOG_LOOK_TURN_MINUS_SIDE:
        case DOG_LOOK_TURN_LEAVE_MINUS:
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

void UpdateDogTouchTail(struct DogObject *dog) {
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
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
            break;
        case DOG_LOOK_TURN_PLUS_SIDE:
            animId = dog->mNextAnimIds[0];
            if (animId != DOG_ANIM_LOOKL_ST_A && animId != DOG_ANIM_LOOKL_A) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x15e);
            }
            break;
        case DOG_LOOK_TURN_MINUS_SIDE:
            otherAnimId = dog->mNextAnimIds[0];
            if (otherAnimId != DOG_ANIM_LOOKR_ST_A && otherAnimId != DOG_ANIM_LOOKR_A) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x160);
            }
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && IsTouchHeldNearDogPoint_inline(dog)) {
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
    UpdateDogTapCameraReset(dog, TRUE);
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
    dog->mCursorKind = DOG_CURSOR_TOUCH;
    if (dog->mStateValue4 > 5) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
        return;
    }
    if (IsMode11Settle4Dog(dog)) {
        return;
    }
    if (TryStartDogCondition2State(dog, 0)) {
        return;
    }
    conditionKind = dog->mConditionKind;
    if (conditionKind == DOG_CONDITION_HAPPY && dog->mStateValue5 > 0x3c) {
        SetDogState(dog, (s16) (PickDogSideByLookTurn_inline(dog) + 0x3a2));
        return;
    }
    if (dog->mStateValue5 <= 0xc8) {
        return;
    }
    conditionIndex = GetDogConditionIndex_inline(conditionKind);
    side = 0;
    switch (dog->mLookTurnState) {
        case DOG_LOOK_TURN_FRONT:
        case 3:
        case DOG_LOOK_TURN_THROUGH_FRONT:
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
        case DOG_LOOK_TURN_PLUS_SIDE:
        case DOG_LOOK_TURN_LEAVE_PLUS:
            side = 0;
            break;
        case DOG_LOOK_TURN_MINUS_SIDE:
        case DOG_LOOK_TURN_LEAVE_MINUS:
            side = 1;
            break;
    }
    SetDogState(dog, (s16) (side + ((conditionIndex << 1) + 0x39c)));
}

void UpdateDogCameraSideWait(struct DogObject *dog) {
    s32 animId;
    BOOL isAnimAtEnd;

    if (IsDogAnimFrameAtMost(dog, 6)) {
        animId = dog->mNextAnimIds[0];
        switch (animId) {
            case DOG_ANIM_WAIT_ALA_OTHER_SOUND:
                TurnDogFrontAxis(dog, 0x23c);
                break;
            case DOG_ANIM_WAIT_ARA_OTHER_SOUND:
                TurnDogFrontAxis(dog, 0xfdc4);
                break;
        }
    }
    isAnimAtEnd = IsDogAnimAtEnd(dog);
    IncrementDogTrickHeldFrames(dog);
    UpdateDogPoseState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, isAnimAtEnd);
}

void UpdateDogTrickHandstandStart(struct DogObject *dog) {
    if (ClearDogOtherAction(dog, DOG_POSE_STAND_A)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_TRICK_HANDSTAND);
}

void UpdateDogTrickHandstand(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (ClearDogOtherAction(dog, DOG_POSE_STAND_A)) {
        return;
    }
    if (IsDogDoingAnyTrick(dog) && !IsDogDoingTrick(dog, DOG_TRICK_SAKA)) {
        SetDogState(dog, DOG_STATE_TRICK_HANDSTAND_END);
        return;
    }
    if (dog->mStateFrames <= 0x12c) {
        return;
    }
    SetDogState(dog, DOG_STATE_TRICK_HANDSTAND_END);
}

void UpdateDogTrickHandstandEnd(struct DogObject *dog) {
    s32 fieldMode;
    s32 level;

    if (ClearDogOtherAction(dog, DOG_POSE_STAND_A)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    fieldMode = gFieldSetup->mMode;
    if (fieldMode == FIELD_MODE_DISC_DOG_COMPE || fieldMode == FIELD_MODE_DOG_SHOW) {
        SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
        return;
    }
    level = PickDogRandomLevel(dog);
    switch (level) {
        case 0:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_WALK);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_TROT);
            return;
        case 2:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_A);
            return;
        case 3:
            SetDogState(dog, DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE);
            return;
        default:
            return;
    }
}

void UpdateDogTrickStandTurnLeft(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0x178);
    IncrementDogTrickHeldFrames(dog);
    if (SetDogPoseActionState(dog, DOG_POSE_STAND_A)) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(dog, DOG_STATE_STAND_LEFT_TO_UNTOUCHED_STAND);
}

void UpdateDogTrickStandTurnRight(struct DogObject *dog) {
    TurnDogFrontAxis(dog, 0xfe88);
    IncrementDogTrickHeldFrames(dog);
    if (SetDogPoseActionState(dog, DOG_POSE_STAND_A)) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(dog, DOG_STATE_STAND_RIGHT_TO_UNTOUCHED_STAND);
}

void UpdateDogTrickStandD(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (SetDogPoseActionState(dog, DOG_POSE_STAND_B)) {
        return;
    }
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    SetDogState(dog, DOG_STATE_STAND_B_TO_UNTOUCHED_STAND);
}

void UpdateDogTrickBellyUpM(struct DogObject *dog, s32 side) {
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
    if (!AddDogSideVelocityBetweenFrames(dog, 8, 0x23, signShort * MUL_FIXED12_ROUNDED(firstSize, 0x97))) {
        secondSize = GetDogBodySize(dog);
        if (!AddDogSideVelocityBetweenFrames(dog, 0x23, 0x3b, signShort * MUL_FIXED12_ROUNDED(secondSize, 0x36))) {
            thirdSize = GetDogBodySize(dog);
            AddDogSideVelocityBetweenFrames(dog, 0x3b, 0x56, signShort * MUL_FIXED12_ROUNDED(thirdSize, 0x97));
        }
    }
    if (dog->mIsTrickCommanded && IsDogDoingTrick(dog, dog->mCandidateTrickId)) {
        dog->mTrickHeldFrames++;
    }
    if (SetDogPoseActionState(dog, (s16) (side + 7))) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (PickRandomBelow_inline(3) == 0) {
        SetDogState(dog, (s16) (side + 0xf3));
        return;
    }
    SetDogState(dog, (s16) (side + 0x1ce));
}
