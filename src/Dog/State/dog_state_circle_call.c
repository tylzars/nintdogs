#include "Dog/State/dog_state_circle_call.h"
#include "Dog/State/dog_state_gesture_updates.h"
#include "Dog/State/dog_state_circle_watch.h"
#include "Dog/Choice/dog_follow_next_choice.h"
#include "vector_add_subtract_dot.h"
#include "Dog/Choice/dog_call_next_choice.h"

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

static inline void EndDogCircleReply_inline(struct DogObject *dog, struct DogObject *other) {
    if (other != NULL) {
        if (IsDogInCircleState_inline(other)) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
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
    EndDogCircleReply_inline(dog, other);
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
    EndDogCircleReply_inline(dog, other);
}

void UpdateDogCircleReplyBite(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x117));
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
    EndDogCircleReply_inline(dog, other);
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

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogHeadPos(other, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    PickDogCallDogFollowNext(dog);
}

void UpdateDogCallReplyWait(struct DogObject *dog) {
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
    EndDogCallReply_inline(dog, other);
}

void UpdateDogCallReplyKeepAway(struct DogObject *dog) {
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
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    EndDogCallReply_inline(dog, other);
}

void UpdateDogCallReplyCall(struct DogObject *dog) {
    struct DogObject *other;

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
    EndDogCallReply_inline(dog, other);
}
