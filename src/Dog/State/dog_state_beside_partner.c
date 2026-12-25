#include "Dog/State/dog_state_beside_partner.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Dog/Choice/dog_beside_low_choice.h"
#include "Dog/Choice/dog_beside_high_choice.h"
#include "System/vector_matrix_math.h"
#include "System/clock_and_touch.h"

static inline BOOL IsBesideAUState_inline(s16 state) {
    if (state >= 0x295 && state <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsBesideReplyState_inline(s16 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return FALSE;
    }
    return state >= 0x2a1 && state <= 0x2cc;
}

static inline BOOL TryEndDogBesideState_inline(struct DogObject *dog, s32 nextState) {
    struct DogObject *other = GetDogTargetDog(dog);
    u32 frames = dog->mStateFrames;

    if (frames > 0x1c20) {
        SetDogState(dog, nextState);
        return TRUE;
    }
    if (other == NULL) {
        SetDogState(dog, nextState);
        return TRUE;
    }
    if (frames == 250) {
        return PickDogBesideAUNextAt250(dog, other, nextState);
    }
    if (frames == 1000) {
        switch (PickDogPairReaction(dog, other)) {
            case 1:
                return FALSE;
            case -1:
            case 0:
                SetDogState(dog, nextState);
                return TRUE;
            default:
                return FALSE;
        }
    }
    return FALSE;
}

static inline s32 PickDogBesideWinkKind_inline(struct DogObject *other, u16 frames) {
    if (other != NULL) {
        switch ((s8) other->mEventValue) {
            case 2:
                return frames < 100 ? 3 : 4;
            case 1:
                return frames < 500 ? 5 : 6;
            case 0:
                return 1;
        }
    }
    return 1;
}

BOOL UpdateDogBesideTarget(struct DogObject *dog, s32 *lookHeight, BOOL skipsRange, s32 stillAnim, s16 movingAnim,
                           s32 nextState) {
    struct DogObject *other = GetDogTargetDog(dog);
    s32 distanceSquared = 0;

    if (other != NULL) {
        Vec3 frontAxis;
        Vec3 sideAxis;
        Vec3 otherPos;
        Vec3 otherPoint;
        s32 side;
        s16 lookPoint;
        s16 aimPoint;
        s32 amount;
        s32 x;
        s32 z;
        s32 sideOffset;
        s32 bodyPointKind;

        GetDogFrontAxis(other, &frontAxis);
        GetDogSideAxis(other, &sideAxis);
        GetDogPos(other, &otherPos);
        AddScaledVec3(0x5000, &frontAxis, &dog->mPos, &dog->mFaceTargetPos);
        if (sideAxis.x * (otherPos.x - dog->mPos.x) + sideAxis.z * (otherPos.z - dog->mPos.z) > 0) {
            AddScaledVec3(0x4000, &sideAxis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
            side = 1;
        } else {
            AddScaledVec3(-0x4000, &sideAxis, &dog->mFaceTargetPos, &dog->mFaceTargetPos);
            side = 0;
        }
        bodyPointKind = GetDogBodyPointKind(other, dog);
        if (bodyPointKind != 4) {
            if (PickRandomBelow_inline(2) != 0) {
                nextState = 0x29d;
            }
        }
        switch (bodyPointKind) {
            case 4:
                dog->mPushPriority = 4;
                lookPoint = side + 15;
                aimPoint = side + 17;
                dog->mLookMode = DOG_LOOK_KEEP_POINTS_SLOW;
                amount = 10;
                break;
            case 3:
                dog->mPushPriority = 4;
                lookPoint = side + 11;
                aimPoint = side + 13;
                dog->mLookMode = DOG_LOOK_KEEP_POINTS;
                amount = 1;
                break;
            case 1:
                dog->mPushPriority = 4;
                lookPoint = side + 2;
                aimPoint = side + 4;
                dog->mLookMode = DOG_LOOK_KEEP_POINTS;
                amount = 0;
                break;
            case 2:
                dog->mPushPriority = 4;
                lookPoint = side + 6;
                aimPoint = side + 8;
                dog->mLookMode = DOG_LOOK_KEEP_POINTS;
                amount = 0;
                break;
            case 0:
                dog->mPushPriority = 3;
                lookPoint = side + 11;
                aimPoint = side + 13;
                dog->mLookMode = DOG_LOOK_KEEP_POINTS;
                amount = 0;
                break;
        }
        dog->mAimModes[side] = DOG_AIM_SLOW;
        dog->mAimModes[1 - side] = DOG_AIM_NONE;
        GetDogBodyPoint(other, &dog->mAimPoints[side], aimPoint);
        GetDogBodyPoint(other, &dog->mLookTargetPos, lookPoint);
        *lookHeight = dog->mLookTargetPos.y;
        SetDogLookTargetPair(dog);
        GetDogBodyPoint(other, &dog->mLookTargetPos, amount);
        GetDogChestPos(other, &otherPoint);
        x = otherPoint.x - dog->mChestPos.x;
        z = otherPoint.z - dog->mChestPos.z;
        if (amount == 1) {
            amount = MulFixedRounded_inline(GetDogScale(other), -0x600);
        } else {
            amount = MulFixedRounded_inline(GetDogScale(other), -0x200);
        }
        sideOffset = MulFixedRounded_inline(GetDogScale(other), 0xa00);
        if (side == 0) {
            x += MulFixedRounded_inline(frontAxis.x, amount);
            z += MulFixedRounded_inline(frontAxis.z, amount);
            x += MulFixedRounded_inline(sideAxis.x, sideOffset);
            z += MulFixedRounded_inline(sideAxis.z, sideOffset);
        } else {
            x += MulFixedRounded_inline(frontAxis.x, amount);
            z += MulFixedRounded_inline(frontAxis.z, amount);
            x -= MulFixedRounded_inline(sideAxis.x, sideOffset);
            z -= MulFixedRounded_inline(sideAxis.z, sideOffset);
        }
        dog->mVelocity.x += MulFixedRounded_inline(x, 0xcd);
        dog->mVelocity.z += MulFixedRounded_inline(z, 0xcd);
        if (!skipsRange) {
            distanceSquared = MulFixedRounded_inline(x, x) + MulFixedRounded_inline(z, z);
        }
        SetDogMoveTargetToPos(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        switch (dog->mNextAnimIds[1]) {
            case DOG_SUB_ANIM_A_U_BITER:
            case DOG_SUB_ANIM_A_U_BITEL:
            case DOG_SUB_ANIM_BOW_A_COPY:
                if (IsDogLayerAnimAtEnd(dog, 1)) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
                }
                break;
            case DOG_SUB_ANIM_NONE:
                if (PickRandomBelow_inline(100) == 0) {
                    SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, (s16) (PickRandomBelow_inline(2) + DOG_SUB_ANIM_A_U_BITER));
                }
                break;
        }
        if (PickRandomBelow_inline(80) == 0) {
            if (side == 1) {
                dog->mHeadTwistAngle = 0xf000;
            } else {
                dog->mHeadTwistAngle = 0x1000;
            }
            dog->mHeadTwistAngle += (u16) ((PickRandomBelow_inline(7) << 11) + 0xe800);
        }
        amount = MulFixedRounded_inline(GetDogBodySize(dog), 0x10);
        if ((dog->mPosChange.x > 0 ? dog->mPosChange.x : -dog->mPosChange.x) +
                (dog->mPosChange.z > 0 ? dog->mPosChange.z : -dog->mPosChange.z) >
            amount) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, movingAnim);
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, stillAnim);
        }
    }
    dog->mWinkKind = PickDogBesideWinkKind_inline(other, dog->mStateFrames);
    if (TryStartDogAction(dog, DOG_SUB_POSE_CHECK_ONLY, FALSE)) {
        SetDogState(dog, nextState);
        return TRUE;
    }
    if (other == NULL || (!IsBesideAUState_inline(other->mState) && !IsBesideReplyState_inline(other->mState))) {
        SetDogState(dog, nextState);
        return TRUE;
    }
    if (distanceSquared > MulFixedRounded_inline(GetDogBodySize(dog), 0x2008)) {
        SetDogState(dog, nextState);
        return TRUE;
    }
    if (other->mState == DOG_STATE_BESIDE_REPLY_WAIT_E) {
        if (PickRandomBelow_inline(100) == 0) {
            SetDogState(dog, DOG_STATE_BESIDE_HOP_THEN_ROAM);
            return TRUE;
        }
    }
    return TryEndDogBesideState_inline(dog, nextState) != FALSE;
}
