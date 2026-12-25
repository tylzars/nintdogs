#include "code_02049a18.h"
#include "main/code_020208f4.h"
#include "code_0204c904.h"
#include "code_0204d5d4.h"
#include "code_02050fb8.h"
#include "code_02051f4c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020517c0.h"
#include "ov003/code_02172200.h"
#include "code_02006fd8.h"

void UpdateDogCallReplyHopBack(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;
    s32 otherState;
    BOOL isInState649Or650;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    if (dog->mNextAnimIds[0] == DOG_ANIM_HOPB_A) {
        size = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
        if (IsDogAnimAtEnd(dog)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
            SetDogTurnMotion(dog);
        }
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
            PickDogFacingHopNextAtValue1(dog, otherDog);
        } else if (gestureCount >= 3) {
            PickDogFacingHopNextFromValue3(dog, otherDog);
        }
    }
}

void UpdateDogFacingHopFollow(struct DogObject *dog) {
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
    PickDogFacingHopFollowNext(dog);
}

void UpdateDogFacingReplyWait(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    BOOL isInState655Or656;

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
        if (otherState >= DOG_STATE_FACING_HOP && otherState <= DOG_STATE_FACING_HOP_FOLLOW) {
            isInState655Or656 = TRUE;
        } else {
            isInState655Or656 = FALSE;
        }
        if (isInState655Or656) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogFacingReplyKeepAway(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    BOOL isInState655Or656;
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
        if (otherState >= DOG_STATE_FACING_HOP && otherState <= DOG_STATE_FACING_HOP_FOLLOW) {
            isInState655Or656 = TRUE;
        } else {
            isInState655Or656 = FALSE;
        }
        if (isInState655Or656) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogFacingReplyHop(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    BOOL isInState655Or656;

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
    if (other != NULL) {
        otherState = other->mState;
        if (otherState >= DOG_STATE_FACING_HOP && otherState <= DOG_STATE_FACING_HOP_FOLLOW) {
            isInState655Or656 = TRUE;
        } else {
            isInState655Or656 = FALSE;
        }
        if (isInState655Or656) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

void UpdateDogFacingReplyHopBack(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;
    s32 otherState;
    BOOL isInState655Or656;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    if (dog->mNextAnimIds[0] == DOG_ANIM_HOPB_A) {
        size = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
        if (IsDogAnimAtEnd(dog)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
            SetDogTurnMotion(dog);
        }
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
        if (otherState >= DOG_STATE_FACING_HOP && otherState <= DOG_STATE_FACING_HOP_FOLLOW) {
            isInState655Or656 = TRUE;
        } else {
            isInState655Or656 = FALSE;
        }
        if (isInState655Or656) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogRoamState(dog);
}

static inline BOOL IsDogBesideReplyState_inline(s32 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return FALSE;
    }
    if (state >= 0x2a1 && state <= 0x2cc) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogBesideApproach(struct DogObject *dog) {
    void *other;
    Vec3 *sideTarget;
    BOOL side;
    Vec3 *oppositeTarget;
    s32 frontOffset;
    s32 sideOffset;
    struct DogObject *otherDog;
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
            sideTarget = &dog->mFaceTargetPos;
            AddScaledVec3(0x4000, &sideAxis, sideTarget, sideTarget);
            side = TRUE;
        } else {
            oppositeTarget = &dog->mFaceTargetPos;
            AddScaledVec3(-0x4000, &sideAxis, oppositeTarget, oppositeTarget);
            side = FALSE;
        }
        frontOffset = MUL_FIXED12_ROUNDED(GetDogScale(other), -0xc00);
        sideOffset = MUL_FIXED12_ROUNDED(GetDogScale(other), 0x3c00);
        if (!side) {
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
    otherDog = other;
    if (other == NULL || IsDogBesideReplyState_inline(otherDog->mState) ||
        (IsDogBesideAUState_inline(otherDog->mState) && GetDogTargetDog(other) == dog) || dog->mStateFrames > 0xc8) {
        SetDogRoamState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (!IsDogCollidingWithDog(dog, GetDogIndex(other))) {
        return;
    }
    if (!IsDogBesideAUState_inline(otherDog->mState)) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0x10);
    }
    SetDogState(dog, DOG_STATE_BESIDE_AU_START);
}
