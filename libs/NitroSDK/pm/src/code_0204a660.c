#include "code_0204a660.h"
#include "main/code_020208f4.h"
#include "code_0204c904.h"
#include "code_0204d5d4.h"
#include "code_020523b4.h"
#include "code_020681f8.h"
#include "main/code_020526c4.h"
#include "ov003/code_02172200.h"

static inline BOOL IsDogCircleState_inline(s32 state) {
    if (state >= 0x282 && state <= 0x284) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogInCircleState_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (IsDogCircleState_inline(state)) {
        return TRUE;
    }
    if (IsDogHopStepOrSlipState_inline(state)) {
        if (IsDogCircleState_inline(dog->mPrevState)) {
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogCircleReplyWait(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogLookAroundDog(dog, other);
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
    if (other != NULL) {
        if (IsDogInCircleState_inline(other)) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

static inline BOOL TryEndDogCircleReply_inline(struct DogObject *dog, struct DogObject *other) {
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return TRUE;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return TRUE;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return TRUE;
    }
    if (other == NULL || !IsDogInCircleState_inline(other)) {
        FinishDogTarget(dog);
        return SetDogRoamState(dog);
    }
    return FALSE;
}

void UpdateDogCircleReplyKeepAway(struct DogObject *dog) {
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
    UpdateDogItemTarget(dog);
    if (TryEndDogCircleReply_inline(dog, other)) {
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogCircleReplyCircle(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogCircleDog(dog, other, TRUE);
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
    if (other != NULL) {
        if (IsDogInCircleState_inline(other)) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogCircleReplyBite(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;

    other = GetDogTargetDog(dog);
    size = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(size, 0x117));
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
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
    if (other != NULL) {
        if (IsDogInCircleState_inline(other)) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogCallDog(struct DogObject *dog) {
    struct DogObject *other;
    u32 frames;

    other = GetDogTargetDog(dog);
    UpdateDogRandomGesture(dog, other);
    if (other != NULL && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xc);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    other = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0xc8) {
        FinishDogTarget(dog);
        PickDogConditionState(dog);
        return;
    }
    if (other == NULL) {
        FinishDogTarget(dog);
        SetDogRoamState(dog);
        return;
    }
    if (frames == 0x3c) {
        if (other->mState == DOG_STATE_CALL_REPLY_KEEP_AWAY) {
            SetDogState(dog, DOG_STATE_CALL_DOG_FOLLOW);
        }
        return;
    }
    if (frames == 0xc8) {
        PickDogCallDogNext(dog, other);
    }
}

void UpdateDogCallDogFollow(struct DogObject *dog) {
    struct DogObject *other;
    BOOL isDone;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogHeadPos(other, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    UpdateDogItemTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        isDone = TRUE;
    } else if (TrySetDogConditionState(dog, NULL)) {
        isDone = TRUE;
    } else if (TryStartDogTargetState(dog, FALSE)) {
        isDone = TRUE;
    } else if (other != NULL) {
        isDone = FALSE;
    } else {
        SetDogRoamState(dog);
        FinishDogTarget(dog);
        isDone = TRUE;
    }
    if (isDone) {
        return;
    }
    PickDogCallDogFollowNext(dog);
}

void UpdateDogCallReplyWait(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    BOOL isInState649Or650;

    other = GetDogTargetDog(dog);
    UpdateDogLookAroundDog(dog, other);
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
    if (other != NULL) {
        otherState = other->mState;
        if (otherState >= DOG_STATE_CALL_DOG && otherState <= DOG_STATE_CALL_DOG_FOLLOW) {
            isInState649Or650 = TRUE;
        } else {
            isInState649Or650 = FALSE;
        }
        if (isInState649Or650) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogCallReplyKeepAway(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    BOOL isInState649Or650;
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
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (other != NULL) {
        otherState = other->mState;
        if (otherState >= DOG_STATE_CALL_DOG && otherState <= DOG_STATE_CALL_DOG_FOLLOW) {
            isInState649Or650 = TRUE;
        } else {
            isInState649Or650 = FALSE;
        }
        if (isInState649Or650) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogCallReplyCall(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    BOOL isInState649Or650;

    other = GetDogTargetDog(dog);
    UpdateDogRandomGesture(dog, other);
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
    if (other != NULL) {
        otherState = other->mState;
        if (otherState >= DOG_STATE_CALL_DOG && otherState <= DOG_STATE_CALL_DOG_FOLLOW) {
            isInState649Or650 = TRUE;
        } else {
            isInState649Or650 = FALSE;
        }
        if (isInState649Or650) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}
