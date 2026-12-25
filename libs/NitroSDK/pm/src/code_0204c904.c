#include "code_0204c904.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0204e4c4.h"
#include "code_02056404.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020554bc.h"

void SetDogRandomGesture(struct DogObject *dog) {
    u16 roll;
    roll = PickRandomBelow_inline(8);
    switch (roll) {
        case 0:
            SetDogNextAnim(dog, 0, 0x17f);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 1;
            return;
        case 1:
            SetDogNextAnim(dog, 0, 0x180);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 2;
            return;
        case 2:
            SetDogNextAnim(dog, 0, 0x182);
            SetDogTurnMotion200(dog);
            dog->mStateValue2 = 3;
            return;
        case 3:
            SetDogNextAnim(dog, 0, 0x183);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 4;
            return;
        case 4:
            SetDogNextAnim(dog, 0, 0x184);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 5;
            return;
        case 5:
            SetDogNextAnim(dog, 0, 0x165);
            SetDogTurnMotion200(dog);
            dog->mStateValue2 = 6;
            return;
        case 6:
            SetDogNextAnim(dog, 0, 0x168);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 7;
            return;
        case 7:
            SetDogNextAnim(dog, 0, 0x169);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 8;
            return;
        case 8:
            SetDogNextAnim(dog, 0, 0x181);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 9;
            return;
        default:
            return;
    }
}

s32 UpdateDogRandomGesture(struct DogObject *dog, struct DogObject *other) {
    s32 gesture;
    s32 gravitySize;
    s32 plusRangeSize;
    s32 minusRangeSize;
    s32 plusStartSize;
    s32 minusStartSize;

    if (other != NULL) {
        gesture = dog->mStateValue2;
        switch (gesture) {
            default:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtMost(dog, 0xd) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogRandomGesture(dog);
                }
                return 0;
            case 1:
            case 2:
            case 9:
                GetDogHeadPos(other, &dog->mLookTargetPos);
                if (PickRandomBelow_inline(0x50) == 0) {
                    SetDogRandomGesture(dog);
                }
                return 1;
            case 3:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 0x14) != 0 && IsDogAnimFrameAtMost(dog, 0x28) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogRandomGesture(dog);
                }
                return 0;
            case 4:
            case 5:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                UpdateDogWalkToTarget(dog, 0x300);
                if (IsDogAnimFrame(dog, 8) != 0) {
                    gravitySize = GetDogBodySize(dog);
                    dog->mGravity = MUL_FIXED12_ROUNDED(gravitySize, -0x31);
                    dog->mVelocity.y = dog->mGravity * -5;
                }
                if (dog->mStateValue2 == 4) {
                    plusRangeSize = GetDogBodySize(dog);
                    AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, MUL_FIXED12_ROUNDED(plusRangeSize, 0x13e));
                } else {
                    minusRangeSize = GetDogBodySize(dog);
                    AddDogSideVelocityBetweenFrames(dog, 8, 0x1a, -MUL_FIXED12_ROUNDED(minusRangeSize, 0x13e));
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogRandomGesture(dog);
                }
                return 0;
            case 6:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogRandomGesture(dog);
                }
                return 0;
            case 7:
            case 8:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(other, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (dog->mStateValue2 == 7) {
                    plusStartSize = GetDogBodySize(dog);
                    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(plusStartSize, 0x1eb));
                } else {
                    minusStartSize = GetDogBodySize(dog);
                    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(minusStartSize, 0x1eb));
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogRandomGesture(dog);
                }
                return 0;
        }
    }
    return 0;
}

void UpdateDogFacingGesture(struct DogObject *dog, void *other) {
    s32 step;
    s32 *seed;
    s32 nextSeed;
    u16 roll;

    if (other == NULL) {
        return;
    }
    step = dog->mStep;
    switch (step) {
        default:
            SetDogMoveTargetToPos(dog);
            GetDogHeadPos(other, &dog->mFaceTargetPos);
            dog->mLookTargetPos = dog->mFaceTargetPos;
            UpdateDogWalkToTarget(dog, 0x300);
            seed = &gDogManager->mRandomSeed;
            nextSeed = *seed * 0x10dcd + 1;
            *seed = nextSeed;
            roll = (u32) ((u16) nextSeed * 0xa) >> 0x10;
            switch (roll) {
                default:
                    return;
                case 0:
                    SetDogNextAnim(dog, 0, 0xa7);
                    dog->mStep = 1;
                    return;
                case 1:
                    SetDogNextAnim(dog, 0, 0xa8);
                    dog->mStep = 2;
                    return;
            }
            break;
        case 1:
            SetDogMoveTargetToPos(dog);
            GetDogHeadPos(other, &dog->mFaceTargetPos);
            dog->mLookTargetPos = dog->mFaceTargetPos;
            if (IsDogAnimFrameAtMost(dog, 0x1a) != 0) {
                UpdateDogWalkToTarget(dog, 0x300);
            }
            if (IsDogAnimAtEnd(dog) == 0) {
                return;
            }
            SetDogNextAnim(dog, 0, 8);
            dog->mStep = 0;
            dog->mStateValue++;
            return;
        case 2:
            SetDogMoveTargetToPos(dog);
            GetDogHeadPos(other, &dog->mFaceTargetPos);
            dog->mLookTargetPos = dog->mFaceTargetPos;
            if (IsDogAnimFrameAtMost(dog, 0x12) != 0) {
                UpdateDogWalkToTarget(dog, 0x300);
            }
            if (IsDogAnimAtEnd(dog) == 0) {
                return;
            }
            SetDogNextAnim(dog, 0, 8);
            dog->mStep = 0;
            dog->mStateValue++;
            return;
    }
}

BOOL TryStartDogState606Or607(struct DogObject *dog) {
    u32 frames;
    s32 animId;
    s32 prevState;
    s32 animId2;
    s32 turnKind;
    s32 lastTurnKind;

    frames = dog->mStateFrames;
    if (frames > 0xa && frames < 0x1e && (animId = dog->mNextAnimIds[0]) >= 0x14 && animId <= 0x16 &&
        ((prevState = dog->mPrevState) < 0x25e || prevState > 0x25f)) {
        if (PickRandomBelow_inline(0x78) == 0) {
            SetDogState(dog, 0x25e);
            return TRUE;
        }
    }
    if (dog->mStateFrames > 0x64 && (animId2 = dog->mNextAnimIds[0]) >= 0x14 && animId2 <= 0x16 &&
        (turnKind = dog->mTurnKind) >= 1 && turnKind <= 2 && (lastTurnKind = dog->mStateValue) >= 3 &&
        lastTurnKind <= 4) {
        if (PickRandomBelow_inline(6) == 0) {
            SetDogState(dog, 0x25f);
            return TRUE;
        }
    }
    dog->mStateValue = dog->mTurnKind;
    return FALSE;
}

static inline s32 IsDogFleeState_inline(s32 state) {
    if (state >= 0x270 && state <= 0x273) {
        return 1;
    }
    return 0;
}

static inline s32 IsDogFleeing_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (IsDogFleeState_inline(state)) {
        return 1;
    }
    if (IsDogState601To607_inline(state)) {
        if (IsDogFleeState_inline(dog->mPrevState)) {
            return 1;
        }
    }
    return 0;
}

void UpdateDogChase(struct DogObject *dog, s32 chaseKind) {
    s32 aheadIndex;
    s32 otherIndex;
    struct DogObject *other;
    s32 distance;
    void *aheadDog;
    Vec3 aheadPos;

    aheadIndex = -1;
    otherIndex = -1;
    other = GetDogTargetDog(dog);
    if (other) {
        GetDogHeadPos(other, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        distance = UpdateDogWalkToTarget(dog, 0x302);
        aheadIndex = FindCollidingDogAhead(dog);
        otherIndex = GetDogIndex(other);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return;
    }
    if (!other) {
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
    if (TryEndDogChase(dog, chaseKind) != 0) {
        return;
    }
    if (IsDogFleeing_inline(other) == 0 || dog->mStateFrames <= 0x12c ||
        (distance >= GetDogBodySize(dog) && IsDogCollidingWithDog(dog, GetDogIndex(other)) == 0)) {
        if (IsDogFleeing_inline(other) != 0) {
            return;
        }
        if (distance >= GetDogBodySize(dog) && IsDogCollidingWithDog(dog, GetDogIndex(other)) == 0) {
            return;
        }
    }
    if (chaseKind == 3) {
        PickDogCondition2PairState(dog, other);
        return;
    }
    PickDogStateWithDog(dog, other);
    return;
}
