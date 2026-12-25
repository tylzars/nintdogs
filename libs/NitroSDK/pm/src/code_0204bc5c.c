#include "code_0204bc5c.h"
#include "main/code_020208f4.h"
#include "code_0204c904.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "main/code_0204dd00.h"
#include "code_020a7924.h"
#include "ov003/code_02172200.h"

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
    s32 *rollSeed;
    s32 roll;
    s32 *turnSeed;
    s32 turn;
    s32 *pickSeed;
    s32 pick;
    s32 step;
    s32 dogIndex;
    void *aheadDog;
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
            rollSeed = &gDogManager->mRandomSeed;
            roll = *rollSeed * 0x10dcd + 1;
            *rollSeed = roll;
            if ((u16) ((u32) ((u16) roll * 0x96) >> 0x10) == 0) {
                if (canRunStraight) {
                    pickSeed = &gDogManager->mRandomSeed;
                    pick = *pickSeed * 0x10dcd + 1;
                    *pickSeed = pick;
                    dog->mStep = (u16) ((u32) ((u16) pick * 3) >> 0x10);
                } else if (dog->mStep == 0) {
                    turnSeed = &gDogManager->mRandomSeed;
                    turn = *turnSeed * 0x10dcd + 1;
                    *turnSeed = turn;
                    dog->mStep = (u16) ((u32) (turn << 0x10) >> 0x1f) + 1;
                }
            }
        }
        step = dog->mStep;
        switch (step) {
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
    dogIndex = dog->mDogIndex;
    if (!IsDogChasing_inline(other, dogIndex)) {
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
    void *partner;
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
    s32 animId;
    s32 size;
    BOOL isDone;

    other = GetDogTargetDog(dog);
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case DOG_ANIM_HOPB_A:
            size = GetDogBodySize(dog);
            AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17e);
                SetDogTurnMotion(dog);
            }
            break;
        case DOG_ANIM_CALL_ST:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                StopDogMotion(dog);
            }
            break;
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
