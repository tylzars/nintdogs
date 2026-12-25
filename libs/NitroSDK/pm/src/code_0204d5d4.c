#include "code_0204d5d4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02006fd8.h"

void UpdateDogCircleDog(struct DogObject *dog, void *other, BOOL canSendEvent) {
    s32 step;
    s32 posX;
    s32 xOffset;
    s32 zOffset;
    s32 sideX;
    s32 sideZ;
    s32 *stopSeed;
    s32 stopRoll;
    s32 *condition2Seed;
    s32 condition2Next;
    u16 condition2Roll;
    s32 *elseSeed;
    s32 elseNext;
    u16 elseRoll;
    s32 size;
    s32 *eventSeed;
    s32 eventRoll;
    Vec3 otherPos;

    if (other == NULL) {
        return;
    }
    step = dog->mStep;
    switch (step) {
        default:
            return;
        case 0:
            GetDogPos(other, &otherPos);
            GetDogHeadPos(other, &dog->mLookTargetPos);
            posX = dog->mPos.x;
            xOffset = otherPos.x - posX;
            zOffset = otherPos.z - dog->mPos.z;
            sideX = dog->mSideAxis.x;
            sideZ = dog->mSideAxis.z;
            if (MUL_FIXED12_ROUNDED(xOffset, sideX) + MUL_FIXED12_ROUNDED(zOffset, sideZ) > 0) {
                dog->mMoveTargetPos.x = posX + (xOffset << 1) - zOffset;
                dog->mMoveTargetPos.y = dog->mPos.y;
                dog->mMoveTargetPos.z = xOffset + (dog->mPos.z + (zOffset << 1));
            } else {
                dog->mMoveTargetPos.x = zOffset + (posX + (xOffset << 1));
                dog->mMoveTargetPos.y = dog->mPos.y;
                dog->mMoveTargetPos.z = dog->mPos.z + (zOffset << 1) - xOffset;
            }
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS_LIGHT);
            StartDogBaseAnim(dog);
            stopSeed = &gDogManager->mRandomSeed;
            stopRoll = *stopSeed * 0x10dcd + 1;
            *stopSeed = stopRoll;
            if ((u16) ((u32) ((u16) stopRoll * 0x64) >> 0x10) != 0 && !IsDogAgainstObstacle(dog)) {
                return;
            }
            if (MUL_FIXED12_ROUNDED(xOffset, xOffset) + MUL_FIXED12_ROUNDED(zOffset, zOffset) >
                GetDogBodySize(dog) * 0x19) {
                dog->mStep = 1;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11f);
            } else {
                dog->mStep = 2;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11e);
            }
            dog->mLookMode = DOG_LOOK_AHEAD;
            SetDogTurnMotion200DecayCD0(dog);
            SetDogWideCollisionPriority2(dog);
            if (dog->mConditionKind == 2) {
                condition2Seed = &gDogManager->mRandomSeed;
                condition2Next = *condition2Seed * 0x10dcd + 1;
                condition2Roll = (u32) ((u16) condition2Next * 6) >> 0x10;
                *condition2Seed = condition2Next;
                switch (condition2Roll) {
                    case 0:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3a);
                        return;
                    case 1:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3b);
                        return;
                    case 2:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3c);
                        return;
                    case 3:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3d);
                        return;
                    case 4:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3e);
                        return;
                    case 5:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3f);
                        return;
                    default:
                        break;
                }
            } else {
                elseSeed = &gDogManager->mRandomSeed;
                elseNext = *elseSeed * 0x10dcd + 1;
                elseRoll = (u32) ((u16) elseNext * 6) >> 0x10;
                *elseSeed = elseNext;
                switch (elseRoll) {
                    case 0:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3a);
                        return;
                    case 1:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3d);
                        return;
                    case 2:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3e);
                        return;
                    case 3:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3f);
                        return;
                    case 4:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x40);
                        return;
                    case 5:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x41);
                        return;
                    default:
                        break;
                }
            }
            break;
        case 1:
            size = GetDogBodySize(dog);
            AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(size, 0x117));
        case 2:
            GetDogPos(other, &dog->mMoveTargetPos);
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x13);
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                SetDogRunAMotion(dog);
                SetDogWideCollisionPriority1(dog);
                dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
                dog->mStep = 0;
            }
            if (!canSendEvent) {
                return;
            }
            if (!IsDogAnimFrameAtLeast(dog, 0xa)) {
                return;
            }
            if (!IsDogCollidingWithDog(dog, GetDogIndex(other))) {
                return;
            }
            eventSeed = &gDogManager->mRandomSeed;
            eventRoll = *eventSeed * 0x10dcd + 1;
            *eventSeed = eventRoll;
            if ((u16) ((u32) ((u16) eventRoll * 0xa) >> 0x10) != 0) {
                return;
            }
            RequestDogEvent(other, DOG_EVENT_STEP_AWAY);
            SetDogEventPos2(other, &dog->mPos);
            break;
    }
}

void UpdateDogLookAroundDog(struct DogObject *dog, struct DogObject *other) {
    s32 step;
    Vec3 *sideTarget;
    Vec3 *oppositeTarget;
    Vec3 *lowTarget;
    Vec3 *lowSideTarget;
    Vec3 *lowTarget2;
    Vec3 *lowOppositeTarget;

    if (other == NULL) {
        return;
    }
    step = dog->mStep;
    switch (step) {
        case 0:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            sideTarget = &dog->mLookTargetPos;
            AddScaledVec3(0x6000, &dog->mSideAxis, sideTarget, sideTarget);
            break;
        case 1:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            oppositeTarget = &dog->mLookTargetPos;
            AddScaledVec3(-0x6000, &dog->mSideAxis, oppositeTarget, oppositeTarget);
            break;
        case 2:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            lowTarget = &dog->mLookTargetPos;
            AddScaledVec3(-0x3000, &dog->mUpAxis, lowTarget, lowTarget);
            lowSideTarget = &dog->mLookTargetPos;
            AddScaledVec3(0x6000, &dog->mSideAxis, lowSideTarget, lowSideTarget);
            break;
        case 3:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            lowTarget2 = &dog->mLookTargetPos;
            AddScaledVec3(-0x3000, &dog->mUpAxis, lowTarget2, lowTarget2);
            lowOppositeTarget = &dog->mLookTargetPos;
            AddScaledVec3(-0x6000, &dog->mSideAxis, lowOppositeTarget, lowOppositeTarget);
            break;
    }
    if (PickRandomBelow_inline(0x3c) != 0) {
        return;
    }
    dog->mStep = PickRandomBelow_inline(4);
}
