#include "Dog/State/dog_state_facing_hop.h"
#include "Dog/State/dog_state_circle_call.h"
#include "Dog/State/dog_state_gesture_updates.h"
#include "Dog/State/dog_state_circle_watch.h"
#include "Dog/Choice/dog_beside_high_choice.h"
#include "Dog/Choice/dog_facing_event_choice.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "Dog/Choice/dog_facing_next_choice.h"
#include "System/clock_and_touch.h"

static inline BOOL IsDogFacingHopState_inline(s32 state) {
    if (state >= 0x28f && state <= 0x290) {
        return TRUE;
    }
    return FALSE;
}

// Roams again once the other dog has left those states.
static inline void EndDogFacingReply_inline(struct DogObject *dog, struct DogObject *other) {
    if (other != NULL) {
        if (IsDogFacingHopState_inline(other->mState)) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

static inline void UpdateDogHopBackAndThreaten_inline(struct DogObject *dog, struct DogObject *other) {
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    if (dog->mNextAnimIds[0] == DOG_ANIM_HOPB_A) {
        AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x276));
        if (IsDogAnimAtEnd(dog)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
            SetDogTurnMotion(dog);
        }
    }
}

void UpdateDogCallReplyHopBack(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogHopBackAndThreaten_inline(dog, other);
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

void UpdateDogFacingHop(struct DogObject *dog) {
    struct DogObject *other;
    struct DogObject *otherDog;
    s32 gestureCount;

    other = GetDogTargetDog(dog);
    UpdateDogFacingGesture(dog, other);
    if (other != NULL && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xe);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    otherDog = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0x190) {
        FinishDogTarget(dog);
        PickDogConditionState(dog);
    } else if (otherDog == NULL) {
        FinishDogTarget(dog);
        SetDogRoamState(dog);
    } else {
        gestureCount = dog->mStateValue;
        if (gestureCount == 1) {
            PickDogFacingHopNextAfterOneGesture(dog, otherDog);
        } else if (gestureCount >= 3) {
            PickDogFacingHopNextAfterThreeGestures(dog, otherDog);
        }
    }
}

void UpdateDogFacingHopFollow(struct DogObject *dog) {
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
    PickDogFacingHopFollowNext(dog);
}

void UpdateDogFacingReplyWait(struct DogObject *dog) {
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
    EndDogFacingReply_inline(dog, other);
}

void UpdateDogFacingReplyKeepAway(struct DogObject *dog) {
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
    EndDogFacingReply_inline(dog, other);
}

void UpdateDogFacingReplyHop(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogFacingGesture(dog, other);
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
    EndDogFacingReply_inline(dog, other);
}

void UpdateDogFacingReplyHopBack(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogHopBackAndThreaten_inline(dog, other);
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
    EndDogFacingReply_inline(dog, other);
}

void UpdateDogBesideApproach(struct DogObject *dog) {
    struct DogObject *other;
    BOOL isOnPlusSide;
    s32 frontOffset;
    s32 sideOffset;
    Vec3 frontAxis;
    Vec3 sideAxis;
    Vec3 otherPos;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogFrontAxis(other, &frontAxis);
        GetDogSideAxis(other, &sideAxis);
        GetDogPos(other, &otherPos);
        GetDogChestPos(other, &dog->mMoveTargetPos);
        GetDogHeadPos(other, &dog->mLookTargetPos);
        AddScaledVec3(0x5000, &frontAxis, &dog->mPos, &dog->mFaceTargetPos);
        if (sideAxis.x * (otherPos.x - dog->mPos.x) + sideAxis.z * (otherPos.z - dog->mPos.z) > 0) {
            AddScaledVec3(0x4000, &sideAxis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
            isOnPlusSide = TRUE;
        } else {
            AddScaledVec3(-0x4000, &sideAxis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
            isOnPlusSide = FALSE;
        }
        frontOffset = MUL_FIXED12_ROUNDED(GetDogScale(other), -0xc00);
        sideOffset = MUL_FIXED12_ROUNDED(GetDogScale(other), 0x3c00);
        if (!isOnPlusSide) {
            dog->mMoveTargetPos.x +=
                MUL_FIXED12_ROUNDED(frontAxis.x, frontOffset) + MUL_FIXED12_ROUNDED(sideAxis.x, sideOffset);
            dog->mMoveTargetPos.z +=
                MUL_FIXED12_ROUNDED(frontAxis.z, frontOffset) + MUL_FIXED12_ROUNDED(sideAxis.z, sideOffset);
        } else {
            dog->mMoveTargetPos.x +=
                MUL_FIXED12_ROUNDED(frontAxis.x, frontOffset) - MUL_FIXED12_ROUNDED(sideAxis.x, sideOffset);
            dog->mMoveTargetPos.z +=
                MUL_FIXED12_ROUNDED(frontAxis.z, frontOffset) - MUL_FIXED12_ROUNDED(sideAxis.z, sideOffset);
        }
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
    if (other == NULL || IsDogBesideReplyState_inline(other->mState) ||
        (IsDogBesideAUState_inline(other->mState) && GetDogTargetDog(other) == dog) || dog->mStateFrames > 0xc8) {
        SetDogRoamState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (!IsDogCollidingWithDog(dog, GetDogIndex(other))) {
        return;
    }
    if (!IsDogBesideAUState_inline(other->mState)) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0x10);
    }
    SetDogState(dog, DOG_STATE_BESIDE_AU_START);
}
