#include "Dog/State/dog_state_chase_approach.h"
#include "Dog/State/dog_state_gesture_updates.h"
#include "Dog/Choice/dog_circle_reply_choice.h"
#include "vector_add_subtract_dot.h"
#include "Dog/State/dog_state_smell_dog.h"
#include "Item/item_object_init.h"

void UpdateDogChaseWalk(struct DogObject *dog) {
    UpdateDogChase(dog, 0);
}

void UpdateDogChaseTrot(struct DogObject *dog) {
    UpdateDogChase(dog, 1);
}

void UpdateDogChaseRun(struct DogObject *dog) {
    UpdateDogChase(dog, 2);
}

void UpdateDogChaseRunForSize(struct DogObject *dog) {
    if (TryStartDogRunSlip(dog)) {
        return;
    }
    UpdateDogChase(dog, 3);
}

void UpdateDogFlee(struct DogObject *dog, BOOL picksOwnLook, BOOL canRunStraight) {
    s32 aheadIndex;
    s32 otherIndex;
    struct DogObject *other;
    s32 posX;
    s32 posZ;
    s32 radius;
    s32 radiusSquared;
    s32 xOffset;
    s32 zOffset;
    struct DogObject *aheadDog;
    Vec3 otherPos;
    Vec3 aheadPos;

    aheadIndex = -1;
    otherIndex = -1;
    other = GetDogTargetDog(dog);
    if (other != NULL) {
        GetDogPos(other, &otherPos);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        posX = dog->mPos.x;
        posZ = dog->mPos.z;
        radius = gField->mRadius;
        radiusSquared = MUL_FIXED12_ROUNDED(radius, radius);
        xOffset = otherPos.x - posX;
        zOffset = otherPos.z - posZ;
        if (MUL_FIXED12_ROUNDED(posX, posX) + MUL_FIXED12_ROUNDED(posZ, posZ) <
            MUL_FIXED12_ROUNDED(radiusSquared, 0x334)) {
            dog->mStep = 0;
        } else {
            if (PickRandomBelow_inline(0x96) == 0) {
                if (canRunStraight) {
                    dog->mStep = PickRandomBelow_inline(3);
                } else if (dog->mStep == 0) {
                    dog->mStep = PickRandomBelow_inline(2) + 1;
                }
            }
        }
        switch (dog->mStep) {
            case 0:
                dog->mMoveTargetPos.x = dog->mPos.x - (xOffset << 1);
                dog->mMoveTargetPos.y = 0;
                dog->mMoveTargetPos.z = dog->mPos.z - (zOffset << 1);
                break;
            case 1:
                dog->mMoveTargetPos.x = otherPos.z;
                dog->mMoveTargetPos.y = 0;
                dog->mMoveTargetPos.z = -otherPos.x;
                break;
            case 2:
                dog->mMoveTargetPos.x = -otherPos.z;
                dog->mMoveTargetPos.y = 0;
                dog->mMoveTargetPos.z = otherPos.x;
                break;
        }
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
        aheadIndex = FindCollidingDogAhead(dog);
        otherIndex = GetDogIndex(other);
    }
    UpdateDogItemTarget(dog);
    if (!picksOwnLook) {
        dog->mLookTargetPos = dog->mFaceTargetPos;
    } else {
        UpdateDogLookTarget(dog);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL)) {
        if (other == NULL) {
            return;
        }
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, DOG_STATE_WALK_AWAY_FROM_DOG);
        return;
    }
    if (TryStartDogTargetState(dog, FALSE)) {
        return;
    }
    if (other == NULL) {
        SetDogRoamState(dog);
        return;
    }
    if (!IsDogChasing_inline(other, dog->mDogIndex)) {
        if (other == NULL) {
            return;
        }
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, DOG_STATE_WALK_AWAY_FROM_DOG);
        return;
    }
    if (aheadIndex == -1) {
        return;
    }
    if (aheadIndex == otherIndex) {
        return;
    }
    aheadDog = GetDogObject(aheadIndex);
    if (aheadDog == NULL) {
        return;
    }
    GetDogPos(aheadDog, &aheadPos);
    SetDogDodgeState(dog, &aheadPos, aheadIndex);
}

void UpdateDogFleeWalk(struct DogObject *dog) {
    UpdateDogFlee(dog, FALSE, FALSE);
}

void UpdateDogFleeTrot(struct DogObject *dog) {
    UpdateDogFlee(dog, FALSE, FALSE);
}

void UpdateDogFleeRun(struct DogObject *dog) {
    UpdateDogFlee(dog, FALSE, FALSE);
}

void UpdateDogFleeRunForSize(struct DogObject *dog) {
    if (TryStartDogRunSlip(dog)) {
        return;
    }
    UpdateDogFlee(dog, TRUE, TRUE);
}

void UpdateDogSidestep(struct DogObject *dog) {
    struct DogObject *partner;
    s32 posX;
    s32 xOffset;
    s32 zOffset;
    s32 sideX;
    s32 sideZ;
    Vec3 partnerPos;

    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        GetDogPos(partner, &partnerPos);
        GetDogHeadPos(partner, &dog->mLookTargetPos);
        posX = dog->mPos.x;
        xOffset = partnerPos.x - posX;
        zOffset = partnerPos.z - dog->mPos.z;
        sideX = dog->mSideAxis.x;
        sideZ = dog->mSideAxis.z;
        if (MUL_FIXED12_ROUNDED(xOffset, sideX) + MUL_FIXED12_ROUNDED(zOffset, sideZ) > 0) {
            dog->mMoveTargetPos.x = posX + (xOffset >> 2) - zOffset;
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = xOffset + (dog->mPos.z + (zOffset >> 2));
        } else {
            dog->mMoveTargetPos.x = zOffset + (posX + (xOffset >> 2));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z + (zOffset >> 2) - xOffset;
        }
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
    if (partner != NULL && dog->mStateFrames <= 0x3c) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogSidestepWalk(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogSidestepTrot(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogSidestepRun(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogSidestepRunForSize(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogSmellInvite(struct DogObject *dog, struct DogObject *other, BOOL usesSecondPoint) {
    s32 moveKind;
    BOOL picksSmellBySide;
    s32 eventKind;

    if (other != NULL && other->mState == DOG_STATE_APPROACHED_APPROACH_SECOND_POINT) {
        SetDogCollision100Priority2(dog);
        moveKind = DOG_OTE_STAY;
        picksSmellBySide = TRUE;
    } else {
        moveKind = DOG_OTE_WALK;
        picksSmellBySide = FALSE;
    }
    UpdateDogSmellAtDog(dog, other, usesSecondPoint, moveKind, picksSmellBySide);
    if (other != NULL && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, DOG_EVENT_OTE_INVITE);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    if (PickDogApproachDogNext(dog)) {
        return;
    }
    eventKind = dog->mPendingEventKind;
    if (eventKind == 0x19) {
        SetDogState(dog, DOG_STATE_APPROACH_DOG_HOP_BACK);
        dog->mPendingEventKind = DOG_EVENT_NONE;
    } else if (eventKind == 0x1a) {
        SetDogState(dog, DOG_STATE_APPROACH_DOG_RUN_AWAY);
        dog->mPendingEventKind = DOG_EVENT_NONE;
    }
}

void UpdateDogApproachDog(struct DogObject *dog) {
    UpdateDogSmellInvite(dog, GetDogTargetDog(dog), FALSE);
}

void UpdateDogApproachDogSecondPoint(struct DogObject *dog) {
    UpdateDogSmellInvite(dog, GetDogTargetDog(dog), TRUE);
}

void UpdateDogApproachDogHopBack(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogHopBackFrom_inline(dog, other);
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other)) {
        return;
    }
    PickDogApproachDogHopBackNext(dog);
}

void UpdateDogApproachDogRunAway(struct DogObject *dog) {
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
