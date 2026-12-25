#include "Dog/State/dog_state_gesture_updates.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/dog_chase_start_end.h"
#include "Dog/Choice/dog_pair_low_choice.h"
#include "Dog/Choice/dog_partner_state_choice.h"
#include "System/clock_and_touch.h"

void SetDogRandomGesture(struct DogObject *dog) {
    switch (PickRandomBelow_inline(8)) {
        case 0:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 1;
            return;
        case 1:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x180);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 2;
            return;
        case 2:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x182);
            SetDogTurnMotion200(dog);
            dog->mStateValue2 = 3;
            return;
        case 3:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x183);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 4;
            return;
        case 4:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x184);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 5;
            return;
        case 5:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x165);
            SetDogTurnMotion200(dog);
            dog->mStateValue2 = 6;
            return;
        case 6:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x168);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 7;
            return;
        case 7:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x169);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 8;
            return;
        case 8:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x181);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 9;
            return;
        default:
            return;
    }
}

BOOL UpdateDogRandomGesture(struct DogObject *dog, struct DogObject *other) {

    if (other != NULL) {
        switch (dog->mStateValue2) {
            default:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtMost(dog, 0xd)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogRandomGesture(dog);
                }
                return FALSE;
            case 1:
            case 2:
            case 9:
                GetDogHeadPos(other, &dog->mLookTargetPos);
                if (PickRandomBelow_inline(0x50) == 0) {
                    SetDogRandomGesture(dog);
                }
                return TRUE;
            case 3:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 0x14) && IsDogAnimFrameAtMost(dog, 0x28)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogRandomGesture(dog);
                }
                return FALSE;
            case 4:
            case 5:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                if (IsDogAnimFrame(dog, 8)) {
                    dog->mGravity = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x31);
                    dog->mVelocity.y = dog->mGravity * -5;
                }
                if (dog->mStateValue2 == 4) {
                    AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x13e));
                } else {
                    AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x13e));
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogRandomGesture(dog);
                }
                return FALSE;
            case 6:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogRandomGesture(dog);
                }
                return FALSE;
            case 7:
            case 8:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (dog->mStateValue2 == 7) {
                    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1eb));
                } else {
                    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x1eb));
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogRandomGesture(dog);
                }
                return FALSE;
        }
    }
    return FALSE;
}

void UpdateDogFacingGesture(struct DogObject *dog, struct DogObject *other) {

    if (other == NULL) {
        return;
    }
    switch (dog->mStep) {
        default:
            SetDogMoveTargetToPos(dog);
            GetDogHeadPos(other, &dog->mFaceTargetPos);
            dog->mLookTargetPos = dog->mFaceTargetPos;
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            switch (PickRandomBelow_inline(0xa)) {
                default:
                    return;
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0xa7);
                    dog->mStep = 1;
                    return;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0xa8);
                    dog->mStep = 2;
                    return;
            }
            break;
        case 1:
            SetDogMoveTargetToPos(dog);
            GetDogHeadPos(other, &dog->mFaceTargetPos);
            dog->mLookTargetPos = dog->mFaceTargetPos;
            if (IsDogAnimFrameAtMost(dog, 0x1a)) {
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            }
            if (!IsDogAnimAtEnd(dog)) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 8);
            dog->mStep = 0;
            dog->mStateValue++;
            return;
        case 2:
            SetDogMoveTargetToPos(dog);
            GetDogHeadPos(other, &dog->mFaceTargetPos);
            dog->mLookTargetPos = dog->mFaceTargetPos;
            if (IsDogAnimFrameAtMost(dog, 0x12)) {
                UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            }
            if (!IsDogAnimAtEnd(dog)) {
                return;
            }
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 8);
            dog->mStep = 0;
            dog->mStateValue++;
            return;
    }
}

BOOL TryStartDogRunSlip(struct DogObject *dog) {
    u32 frames;

    frames = dog->mStateFrames;
    if (frames > 0xa && frames < 0x1e && dog->mNextAnimIds[0] >= DOG_ANIM_RUN_D &&
        dog->mNextAnimIds[0] <= DOG_ANIM_RUN_C &&
        (dog->mPrevState < DOG_STATE_RUN_SLIP_A || dog->mPrevState > DOG_STATE_RUN_SLIP_C)) {
        if (PickRandomBelow_inline(0x78) == 0) {
            SetDogState(dog, DOG_STATE_RUN_SLIP_A);
            return TRUE;
        }
    }
    if (dog->mStateFrames > 0x64 && dog->mNextAnimIds[0] >= DOG_ANIM_RUN_D && dog->mNextAnimIds[0] <= DOG_ANIM_RUN_C &&
        dog->mTurnKind >= DOG_TURN_PLUS_SIDE && dog->mTurnKind <= DOG_TURN_MINUS_SIDE && dog->mStateValue >= 3 &&
        dog->mStateValue <= 4) {
        if (PickRandomBelow_inline(6) == 0) {
            SetDogState(dog, DOG_STATE_RUN_SLIP_C);
            return TRUE;
        }
    }
    dog->mStateValue = dog->mTurnKind;
    return FALSE;
}

static inline BOOL IsDogFleeState_inline(s32 state) {
    if (state >= 0x270 && state <= 0x273) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogFleeing_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (IsDogFleeState_inline(state)) {
        return TRUE;
    }
    if (IsDogHopStepOrSlipState_inline(state)) {
        if (IsDogFleeState_inline(dog->mPrevState)) {
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogChase(struct DogObject *dog, s32 chaseKind) {
    s32 aheadIndex;
    s32 otherIndex;
    struct DogObject *other;
    s32 distance;
    struct DogObject *aheadDog;
    Vec3 aheadPos;

    aheadIndex = -1;
    otherIndex = -1;
    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogHeadPos(other, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        distance = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
        aheadIndex = FindCollidingDogAhead(dog);
        otherIndex = GetDogIndex(other);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (other == NULL) {
        PickDogSubPoseConditionState(dog, 0);
        return;
    }
    if (aheadIndex != -1 && aheadIndex != otherIndex) {
        aheadDog = GetDogObject(aheadIndex);
        if (aheadDog == NULL) {
            return;
        }
        GetDogPos(aheadDog, &aheadPos);
        SetDogDodgeState(dog, &aheadPos, aheadIndex);
        return;
    }
    if (TryEndDogChase(dog, chaseKind)) {
        return;
    }
    if (!IsDogFleeing_inline(other) || dog->mStateFrames <= 0x12c ||
        (distance >= GetDogBodySize(dog) && !IsDogCollidingWithDog(dog, GetDogIndex(other)))) {
        if (IsDogFleeing_inline(other)) {
            return;
        }
        if (distance >= GetDogBodySize(dog) && !IsDogCollidingWithDog(dog, GetDogIndex(other))) {
            return;
        }
    }
    if (chaseKind == 3) {
        PickDogCondition2PairState(dog, other);
        return;
    }
    PickDogStateWithDog(dog, other);
}
