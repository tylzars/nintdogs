#include "code_0204b164.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045414.h"
#include "code_0204d5d4.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "main/code_0204dd00.h"
#include "code_020142a4.h"

static inline s32 IsDogInSmellInviteState_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    return state >= 0x278 && state <= 0x27b;
}

BOOL TryEndDogSmellReply(struct DogObject *dog, struct DogObject *other, s32 needsInviteState) {
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return TRUE;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return TRUE;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return TRUE;
    }
    if (dog->mPendingEventKind == 0x1b) {
        SetDogState(dog, 0x281);
        dog->mPendingEventKind = 0;
    } else if (!other || (needsInviteState != 0 && IsDogInSmellInviteState_inline(other) == 0)) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    return FALSE;
}

void UpdateDogState636(struct DogObject *dog) {
    struct DogObject *other;
    s32 isOtherInviting;
    u16 roll;

    other = GetDogTargetDog(dog);
    if (other) {
        if (other->mState == 0x279 && other->mStep != 0) {
            isOtherInviting = 1;
        } else {
            isOtherInviting = 0;
        }
        if (isOtherInviting != 0) {
            roll = PickRandomBelow_inline(0x78);
            switch (roll) {
                case 0:
                    SetDogNextAnim(dog, 0, 0);
                    break;
                case 1:
                    SetDogNextAnim(dog, 0, 0x1a8);
                    break;
                case 2:
                    SetDogNextAnim(dog, 0, 0x1a9);
                    break;
            }
        }
    }
    UpdateDogLookAroundDog(dog, other);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState637(struct DogObject *dog) {
    struct DogObject *other;
    Vec3 otherPos;

    other = GetDogTargetDog(dog);
    if (other) {
        GetDogPos(other, &otherPos);
        VEC_Subtract(&dog->mPos, &otherPos, &dog->mMoveTargetPos);
        GetDogHeadPos(other, &dog->mLookTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x302);
    }
    if (TryEndDogSmellReply(dog, other, TRUE) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState638(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogSmellAtDog(dog, other, FALSE, DOG_OTE_WALK, FALSE);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState639(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogSmellAtDog(dog, other, TRUE, DOG_OTE_BESIDE, TRUE);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState640(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;

    other = GetDogTargetDog(dog);
    size = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(size, 0x117));
    if (other) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState641(struct DogObject *dog) {
    s32 animId;
    void *other;

    other = GetDogTargetDog(dog);
    animId = dog->mNextAnimIds[0];
    if (animId != 0x17) {
        if (animId == 0x1e3 && IsDogAnimFrameAtLeast(dog, 0x1e) != 0) {
            SetDogNextAnim(dog, 0, 0x17);
            dog->mLookMode = 5;
            dog->mSwingKind = 7;
            SetDogSlowRunBMotion(dog);
            SetDogWideCollisionPriority1(dog);
        }
    } else {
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
    }
    if (TryEndDogSmellReply(dog, other, FALSE) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState642(struct DogObject *dog) {
    struct DogObject *other;
    u32 frames;
    struct DogObject *otherDog;
    s32 isDone;
    s32 eventKind;

    other = GetDogTargetDog(dog);
    UpdateDogCircleDog(dog, other, TRUE);
    if (other && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xa);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    otherDog = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0x1f4) {
        FinishDogTarget(dog);
        isDone = PickDogConditionState(dog);
    } else if (!otherDog) {
        FinishDogTarget(dog);
        isDone = SetDogState599(dog);
    } else {
        isDone = frames != 0x1f4 ? 0 : PickDogState642Next(dog, otherDog);
    }
    if (isDone != 0) {
        return;
    }
    eventKind = dog->mPendingEventKind;
    if (eventKind == 0x1c) {
        SetDogState(dog, 0x283);
        dog->mPendingEventKind = 0;
    } else if (eventKind == 0x1d) {
        SetDogState(dog, 0x284);
        dog->mPendingEventKind = 0;
    }
}

void UpdateDogState643(struct DogObject *dog) {
    struct DogObject *other;
    s32 animId;
    s32 size;
    s32 isDone;

    other = GetDogTargetDog(dog);
    if (other) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, 0x302);
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x167:
            size = GetDogBodySize(dog);
            AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17e);
                SetDogTurnMotion(dog);
            }
            break;
        case 0x17e:
            if (IsDogAnimAtEnd(dog) != 0) {
                SetDogNextAnim(dog, 0, 0x17f);
                StopDogMotion(dog);
            }
            break;
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, 0, 1) != 0) {
        isDone = 1;
    } else if (TrySetDogConditionState(dog, NULL) != 0) {
        isDone = 1;
    } else if (TryStartDogTargetState(dog, 0) != 0) {
        isDone = 1;
    } else if (other) {
        isDone = 0;
    } else {
        SetDogState599(dog);
        FinishDogTarget(dog);
        isDone = 1;
    }
    if (isDone != 0) {
        return;
    }
    PickDogState643Next(dog);
}

void UpdateDogState644(struct DogObject *dog) {
    struct DogObject *other;
    struct DogObject *otherDog;
    s32 reaction;
    Vec3 otherPos;

    other = GetDogTargetDog(dog);
    if (other) {
        GetDogPos(other, &otherPos);
        VEC_Subtract(&dog->mPos, &otherPos, &dog->mMoveTargetPos);
        GetDogHeadPos(other, &dog->mLookTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x302);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    otherDog = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0xc8) {
        FinishDogTarget(dog);
        PickDogConditionState(dog);
        return;
    }
    if (!otherDog) {
        FinishDogTarget(dog);
        SetDogState599(dog);
        return;
    }
    if (IsDogAnimAtEnd(otherDog) == 0) {
        return;
    }
    reaction = PickDogPairReaction(dog, otherDog);
    switch (reaction) {
        default:
            return;
        case 1:
            FinishDogTarget(dog);
            PickDogConditionState(dog);
            return;
        case 0:
            FinishDogTarget(dog);
            PickDogConditionState(dog);
            return;
        case -1:
            if ((GetDogPairActionMask() & 0x100) == 0) {
                PickDogConditionState(dog);
                return;
            }
            if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1) {
                return;
            }
            if ((u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
                return;
            }
            SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
            SetDogState(dog, 0x273);
            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
            RequestDogEvent(otherDog, 0x16);
            return;
    }
}
