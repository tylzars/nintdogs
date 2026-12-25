#include "Dog/State/dog_state_circle_watch.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/vector_matrix_math.h"
#include "System/clock_and_touch.h"

void UpdateDogCircleDog(struct DogObject *dog, struct DogObject *other, BOOL canSendEvent) {
    s32 posX;
    s32 xOffset;
    s32 zOffset;
    s32 sideX;
    s32 sideZ;
    Vec3 otherPos;

    if (other == NULL) {
        return;
    }
    switch (dog->mStep) {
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
            if (PickRandomBelow_inline(0x64) != 0 && !IsDogAgainstObstacle(dog)) {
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
                switch (PickRandomBelow_inline(6)) {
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
                switch (PickRandomBelow_inline(6)) {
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
            AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x117));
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
            if (PickRandomBelow_inline(0xa) != 0) {
                return;
            }
            RequestDogEvent(other, DOG_EVENT_STEP_AWAY);
            SetDogEventPos2(other, &dog->mPos);
            break;
    }
}

void UpdateDogLookAroundDog(struct DogObject *dog, struct DogObject *other) {

    if (other == NULL) {
        return;
    }
    switch (dog->mStep) {
        case 0:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            AddScaledVec3(0x6000, &dog->mSideAxis, &dog->mLookTargetPos, &dog->mLookTargetPos);
            break;
        case 1:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            AddScaledVec3(-0x6000, &dog->mSideAxis, &dog->mLookTargetPos, &dog->mLookTargetPos);
            break;
        case 2:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            AddScaledVec3(-0x3000, &dog->mUpAxis, &dog->mLookTargetPos, &dog->mLookTargetPos);
            AddScaledVec3(0x6000, &dog->mSideAxis, &dog->mLookTargetPos, &dog->mLookTargetPos);
            break;
        case 3:
            GetDogHeadPos(other, &dog->mLookTargetPos);
            AddScaledVec3(-0x3000, &dog->mUpAxis, &dog->mLookTargetPos, &dog->mLookTargetPos);
            AddScaledVec3(-0x6000, &dog->mSideAxis, &dog->mLookTargetPos, &dog->mLookTargetPos);
            break;
    }
    if (PickRandomBelow_inline(0x3c) != 0) {
        return;
    }
    dog->mStep = PickRandomBelow_inline(4);
}
