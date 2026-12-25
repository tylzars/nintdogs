#include "Dog/State/dog_state_approached_reply.h"
#include "Dog/State/dog_state_chase_approach.h"
#include "Dog/State/dog_state_circle_watch.h"
#include "Dog/Choice/dog_call_reply_choice.h"
#include "Dog/Choice/dog_circle_reply_choice.h"
#include "vector_add_subtract_dot.h"
#include "Dog/State/dog_state_smell_dog.h"

static inline BOOL IsDogInSmellInviteState_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    return state >= DOG_STATE_APPROACH_DOG && state <= DOG_STATE_APPROACH_DOG_RUN_AWAY;
}

BOOL TryEndDogSmellReply(struct DogObject *dog, struct DogObject *other, BOOL needsInviteState) {
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return TRUE;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return TRUE;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return TRUE;
    }
    if (dog->mPendingEventKind == DOG_EVENT_OTE) {
        SetDogState(dog, DOG_STATE_APPROACHED_CHASE_TAIL);
        dog->mPendingEventKind = DOG_EVENT_NONE;
    } else if (other == NULL || (needsInviteState && IsDogInSmellInviteState_inline(other) == FALSE)) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    return FALSE;
}

void UpdateDogApproachedWait(struct DogObject *dog) {
    struct DogObject *other;
    BOOL isOtherInviting;
    u16 roll;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        if (other->mState == DOG_STATE_APPROACH_DOG_SECOND_POINT && other->mStep != 0) {
            isOtherInviting = TRUE;
        } else {
            isOtherInviting = FALSE;
        }
        if (isOtherInviting) {
            roll = PickRandomBelow_inline(0x78);
            switch (roll) {
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                    break;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1a8);
                    break;
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x1a9);
                    break;
            }
        }
    }
    UpdateDogLookAroundDog(dog, other);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogApproachedRunAway(struct DogObject *dog) {
    struct DogObject *other;
    Vec3 otherPos;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogPos(other, &otherPos);
        VEC_Subtract(&dog->mPos, &otherPos, &dog->mMoveTargetPos);
        GetDogHeadPos(other, &dog->mLookTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    if (TryEndDogSmellReply(dog, other, TRUE)) {
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogApproachedApproach(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogSmellAtDog(dog, other, FALSE, DOG_OTE_WALK, FALSE);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogApproachedApproachSecondPoint(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogSmellAtDog(dog, other, TRUE, DOG_OTE_BESIDE, TRUE);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogApproachedBite(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x117));
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogApproachedChaseTail(struct DogObject *dog) {
    s32 animId;
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    animId = dog->mNextAnimIds[0];
    if (animId != DOG_ANIM_RUN_B_COPY) {
        if (animId == DOG_ANIM_WAIT_ALA_OTHER_SOUND && IsDogAnimFrameAtLeast(dog, 0x1e)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, DOG_ANIM_RUN_B_COPY);
            dog->mLookMode = DOG_LOOK_AT_POINT;
            dog->mSwingKind = DOG_SWING_HELD_MINUS;
            SetDogSlowRunBMotion(dog);
            SetDogWideCollisionPriority1(dog);
        }
    } else {
        dog->mLookTargetPos = dog->mTailTipPos;
        if (dog->mSwingKind == DOG_SWING_HELD_MINUS) {
            dog->mMoveTargetPos.x = dog->mPos.x + (dog->mSideAxis.x - (dog->mFrontAxis.x << 1));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z + (dog->mSideAxis.z - (dog->mFrontAxis.z << 1));
        } else {
            dog->mMoveTargetPos.x = dog->mPos.x - (dog->mSideAxis.x + (dog->mFrontAxis.x << 1));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z - (dog->mSideAxis.z + (dog->mFrontAxis.z << 1));
        }
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        StartDogBaseAnim(dog);
    }
    if (TryEndDogSmellReply(dog, other, FALSE)) {
        return;
    }
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogCircle(struct DogObject *dog) {
    struct DogObject *other;
    u32 frames;
    struct DogObject *otherDog;
    BOOL isDone;
    s32 eventKind;

    other = GetDogTargetDog(dog);
    UpdateDogCircleDog(dog, other, TRUE);
    if (other != NULL && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xa);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    otherDog = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0x1f4) {
        FinishDogTarget(dog);
        isDone = PickDogConditionState(dog);
    } else if (otherDog == NULL) {
        FinishDogTarget(dog);
        isDone = SetDogRoamState(dog);
    } else {
        isDone = frames != 0x1f4 ? FALSE : PickDogCircleNext(dog, otherDog);
    }
    if (isDone) {
        return;
    }
    eventKind = dog->mPendingEventKind;
    if (eventKind == 0x1c) {
        SetDogState(dog, DOG_STATE_CIRCLE_HOP_BACK);
        dog->mPendingEventKind = DOG_EVENT_NONE;
    } else if (eventKind == 0x1d) {
        SetDogState(dog, DOG_STATE_CIRCLE_RUN_AWAY);
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
}

void UpdateDogCircleHopBack(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogHopBackFrom_inline(dog, other);
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    PickDogCircleHopBackNext(dog);
}

void UpdateDogCircleRunAway(struct DogObject *dog) {
    struct DogObject *other;
    struct DogObject *otherDog;
    s32 reaction;
    Vec3 otherPos;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogPos(other, &otherPos);
        VEC_Subtract(&dog->mPos, &otherPos, &dog->mMoveTargetPos);
        GetDogHeadPos(other, &dog->mLookTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    otherDog = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0xc8) {
        FinishDogTarget(dog);
        PickDogConditionState(dog);
        return;
    }
    if (otherDog == NULL) {
        FinishDogTarget(dog);
        SetDogRoamState(dog);
        return;
    }
    if (!IsDogAnimAtEnd(otherDog)) {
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
            SetDogState(dog, DOG_STATE_FLEE_RUN_FOR_SIZE);
            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
            RequestDogEvent(otherDog, DOG_EVENT_CHASE_OWN_GAIT);
            return;
    }
}
