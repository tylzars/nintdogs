#include "Dog/State/dog_state_smell_dog.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "fixed_arctangent.h"
#include "System/vector_matrix_math.h"
#include "sin_cos_table.h"
#include "System/clock_and_touch.h"

static inline s16 IsOtherDogOnMinusSide_inline(struct DogObject *dog, void *other) {
    Vec3 otherPos;

    GetDogPos(other, &otherPos);
    return MulFixedRounded_inline((otherPos.x - dog->mPos.x), dog->mSideAxis.x) +
               MulFixedRounded_inline((otherPos.z - dog->mPos.z), dog->mSideAxis.z) <=
           0;
}

static inline s32 GetDogSmellHeightLevel_inline(struct DogObject *dog) {
    if (dog->mLookTargetPos.y > MulFixedRounded_inline(GetDogScale(dog), 0x300c)) {
        return 2;
    }
    if (dog->mLookTargetPos.y > MulFixedRounded_inline(GetDogScale(dog), 0x2008)) {
        return 1;
    }
    return 0;
}

void UpdateDogSmellAtDog(struct DogObject *dog, void *other, BOOL smellsTail, s32 moveKind, BOOL picksSmellBySide) {
    Vec3 otherPos;
    Vec3 otherSide;
    Vec3 otherFront;
    s32 xOffset;
    s32 zOffset;
    s32 distanceSquared;
    s32 sideOffset;
    s32 nearSquared;
    u16 angle;
    s32 targetDistanceSquared;
    s32 heightLevel;

    if (!other) {
        return;
    }
    if (smellsTail) {
        GetDogTailOffsetPos(other, &dog->mLookTargetPos);
    } else {
        GetDogHeadFrontPos(other, &dog->mLookTargetPos);
    }
    switch (moveKind) {
        case DOG_OTE_WALK:
            dog->mMoveTargetPos = dog->mLookTargetPos;
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS_LIGHT);
            break;
        case DOG_OTE_BESIDE:
            GetDogPos(other, &otherPos);
            GetDogSideAxis(other, &otherSide);
            GetDogFrontAxis(other, &otherFront);
            xOffset = otherPos.x - dog->mPos.x;
            zOffset = otherPos.z - dog->mPos.z;
            distanceSquared = MulFixedRounded_inline(xOffset, xOffset) + MulFixedRounded_inline(zOffset, zOffset);
            sideOffset = MulFixedRounded_inline(GetDogScale(other), 0x2000);
            if (!IsOtherDogOnMinusSide_inline(dog, other)) {
                xOffset += MulFixedRounded_inline(otherSide.x, sideOffset);
                zOffset += MulFixedRounded_inline(otherSide.z, sideOffset);
            } else {
                xOffset -= MulFixedRounded_inline(otherSide.x, sideOffset);
                zOffset -= MulFixedRounded_inline(otherSide.z, sideOffset);
            }
            nearSquared = GetDogBodySize(dog) * 9;
            if (distanceSquared > nearSquared) {
                angle = FX_Atan2Idx(xOffset, zOffset);
                dog->mVelocity.x += MulFixedRounded_inline(
                    MulFixedRounded_inline((SIN_OF_ANGLE(angle) * 3), GetDogBodySize(dog)), 0x29);
                dog->mVelocity.z += MulFixedRounded_inline(
                    MulFixedRounded_inline((COS_OF_ANGLE(angle) * 3), GetDogBodySize(dog)), 0x29);
            } else {
                dog->mVelocity.x += MulFixedRounded_inline(xOffset, 0x29);
                dog->mVelocity.z += MulFixedRounded_inline(zOffset, 0x29);
            }
            SetDogMoveTargetToPos(dog);
            AddScaledVec3(-0x4000, &otherFront, &dog->mPos, &dog->mFaceTargetPos);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            if (distanceSquared > GetDogBodySize(dog) * 25) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
                dog->mStep = 0;
            } else if (distanceSquared <= nearSquared) {
                dog->mStep = 1;
            } else {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x11);
                dog->mStep = 0;
            }
            break;
        case DOG_OTE_STAY:
            SetDogMoveTargetToPos(dog);
            SetDogFaceTargetAhead(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
            dog->mStep = 1;
            break;
    }
    targetDistanceSquared = GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos);
    if (dog->mStep) {
        heightLevel = GetDogSmellHeightLevel_inline(dog);
        if (!dog->mTurnKind) {
            if (picksSmellBySide) {
                if (!IsOtherDogOnMinusSide_inline(dog, other)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x88);
                } else {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x89);
                }
                switch (heightLevel) {
                    case 2:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x1f);
                        break;
                    case 1:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x20);
                        break;
                    case 0:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x21);
                        break;
                }
            } else {
                switch (heightLevel) {
                    case 2:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x85);
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                        break;
                    case 1:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x86);
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                        break;
                    case 0:
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x87);
                        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                        break;
                }
            }
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8a);
            switch (heightLevel) {
                case 2:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x1f);
                    break;
                case 1:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x20);
                    break;
                case 0:
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x21);
                    break;
            }
        }
        if (targetDistanceSquared < MulFixedRounded_inline(GetDogScale(dog), 0x300c)) {
            dog->mLookMode = DOG_LOOK_NO_TWIST_FAST;
        } else {
            dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
        }
        if (moveKind) {
            return;
        }
        if (targetDistanceSquared <= 0x6000) {
            return;
        }
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
        SetDogTrotMotion(dog);
        dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
        dog->mStep = 0;
    } else {
        if (targetDistanceSquared >= 0x3000) {
            return;
        }
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
        SetDogTurnMotion(dog);
        dog->mStep = 1;
    }
}
