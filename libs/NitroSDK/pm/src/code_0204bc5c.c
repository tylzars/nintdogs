#include "code_0204bc5c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0204c904.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "itcm/code_01ffab98.h"
#include "main/code_0204dd00.h"
#include "code_020142a4.h"

void UpdateDogState620(struct DogObject *dog) {
    UpdateDogChase(dog, 0);
}

void UpdateDogState621(struct DogObject *dog) {
    UpdateDogChase(dog, 1);
}

void UpdateDogState622(struct DogObject *dog) {
    UpdateDogChase(dog, 2);
}

void UpdateDogState623(struct DogObject *dog) {
    if (TryStartDogState606Or607(dog) != 0) {
        return;
    }
    UpdateDogChase(dog, 3);
}

void UpdateDogFlee(struct DogObject *dog, s32 picksOwnLook, s32 canRunStraight) {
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
    if (other) {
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
                if (canRunStraight != 0) {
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
        UpdateDogWalkToTarget(dog, 0x302);
        aheadIndex = FindCollidingDogAhead(dog);
        otherIndex = GetDogIndex(other);
    }
    UpdateDogItemTarget(dog);
    if (picksOwnLook == 0) {
        dog->mLookTargetPos = dog->mFaceTargetPos;
    } else {
        UpdateDogLookTarget(dog);
    }
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        if (!other) {
            return;
        }
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, 0x302);
        return;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return;
    }
    if (!other) {
        SetDogState599(dog);
        return;
    }
    dogIndex = dog->mDogIndex;
    if (IsDogChasing_inline(other, dogIndex) == 0) {
        if (!other) {
            return;
        }
        dog->mOtherDogIndex = GetDogIndex(other);
        SetDogState(dog, 0x302);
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

void UpdateDogState624(struct DogObject *dog) {
    UpdateDogFlee(dog, FALSE, FALSE);
}

void UpdateDogState625(struct DogObject *dog) {
    UpdateDogFlee(dog, FALSE, FALSE);
}

void UpdateDogState626(struct DogObject *dog) {
    UpdateDogFlee(dog, FALSE, FALSE);
}

void UpdateDogState627(struct DogObject *dog) {
    if (TryStartDogState606Or607(dog) != 0) {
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
        UpdateDogWalkToTarget(dog, 0x302);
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
    if (partner != NULL && dog->mStateFrames <= 0x3c) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogState628(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogState629(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogState630(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogState631(struct DogObject *dog) {
    UpdateDogSidestep(dog);
}

void UpdateDogSmellInvite(struct DogObject *dog, struct DogObject *other, s32 usesSecondPoint) {
    s32 moveKind;
    s32 picksSmellBySide;
    s32 eventKind;

    if (other && other->mState == 0x27f) {
        SetDogCollision100Priority2(dog);
        moveKind = DOG_OTE_STAY;
        picksSmellBySide = TRUE;
    } else {
        moveKind = DOG_OTE_WALK;
        picksSmellBySide = FALSE;
    }
    UpdateDogSmellAtDog(dog, other, usesSecondPoint, moveKind, picksSmellBySide);
    if (other && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 8);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    if (PickDogState632To633Next(dog) != 0) {
        return;
    }
    eventKind = dog->mPendingEventKind;
    if (eventKind == 0x19) {
        SetDogState(dog, 0x27a);
        dog->mPendingEventKind = 0;
    } else if (eventKind == 0x1a) {
        SetDogState(dog, 0x27b);
        dog->mPendingEventKind = 0;
    }
}

void UpdateDogState632(struct DogObject *dog) {
    UpdateDogSmellInvite(dog, GetDogTargetDog(dog), FALSE);
}

void UpdateDogState633(struct DogObject *dog) {
    UpdateDogSmellInvite(dog, GetDogTargetDog(dog), TRUE);
}

void UpdateDogState634(struct DogObject *dog) {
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
    PickDogState634Next(dog);
}

void UpdateDogState635(struct DogObject *dog) {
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
