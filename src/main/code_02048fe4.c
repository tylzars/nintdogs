#include "main/code_02048fe4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02050aa4.h"
#include "code_02050fb8.h"
#include "itcm/code_01ff8058.h"
#include "code_020142a4.h"

static inline BOOL IsBesideState661To665_inline(s16 state) {
    if (state >= 0x295 && state <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsBesideState673To716_inline(s16 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return FALSE;
    }
    return state >= 0x2a1 && state <= 0x2cc;
}

static inline s32 TryEndDogBesideState_inline(struct DogObject *dog, s32 nextState) {
    struct DogObject *other = GetDogTargetDog(dog);
    u32 frames = dog->mStateFrames;

    if (frames > 0x1c20) {
        SetDogState(dog, nextState);
        return 1;
    }
    if (other == NULL) {
        SetDogState(dog, nextState);
        return 1;
    }
    if (frames == 250) {
        return PickDogState662To665At250(dog, other, nextState);
    }
    if (frames == 1000) {
        switch (PickDogPairReaction(dog, other)) {
            case 1:
                return 0;
            case -1:
            case 0:
                SetDogState(dog, nextState);
                return 1;
            default:
                return 0;
        }
    }
    return 0;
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

s32 UpdateDogBesideTarget(struct DogObject *dog, s32 *lookHeight, s32 skipsRange, s32 stillAnim, s16 movingAnim,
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
                dog->mLookMode = 22;
                amount = 10;
                break;
            case 3:
                dog->mPushPriority = 4;
                lookPoint = side + 11;
                aimPoint = side + 13;
                dog->mLookMode = 21;
                amount = 1;
                break;
            case 1:
                dog->mPushPriority = 4;
                lookPoint = side + 2;
                aimPoint = side + 4;
                dog->mLookMode = 21;
                amount = 0;
                break;
            case 2:
                dog->mPushPriority = 4;
                lookPoint = side + 6;
                aimPoint = side + 8;
                dog->mLookMode = 21;
                amount = 0;
                break;
            case 0:
                dog->mPushPriority = 3;
                lookPoint = side + 11;
                aimPoint = side + 13;
                dog->mLookMode = 21;
                amount = 0;
                break;
        }
        dog->mAimModes[side] = 4;
        dog->mAimModes[1 - side] = 0;
        GetDogBodyPoint(other, &dog->mAimPoints[side], aimPoint);
        GetDogBodyPoint(other, &dog->mLookTargetPos, lookPoint);
        *lookHeight = (&dog->mLookTargetPos)->y;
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
        if (skipsRange == 0) {
            distanceSquared = MulFixedRounded_inline(x, x) + MulFixedRounded_inline(z, z);
        }
        SetDogMoveTargetToPos(dog);
        UpdateDogWalkToTarget(dog, 0x300);
        switch (dog->mNextAnimIds[1]) {
            case 34:
            case 35:
            case 36:
                if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
                    SetDogNextAnim(dog, 1, 0);
                }
                break;
            case 0:
                if (PickRandomBelow_inline(100) == 0) {
                    SetDogNextAnim(dog, 1, (s16) (PickRandomBelow_inline(2) + 34));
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
            SetDogNextAnim(dog, 0, movingAnim);
        } else {
            SetDogNextAnim(dog, 0, stillAnim);
        }
    }
    dog->mWinkKind = PickDogBesideWinkKind_inline(other, dog->mStateFrames);
    if (TryStartDogAction(dog, 15, 0) != 0) {
        SetDogState(dog, nextState);
        return 1;
    }
    if (other == NULL ||
        (!IsBesideState661To665_inline(other->mState) && !IsBesideState673To716_inline(other->mState))) {
        SetDogState(dog, nextState);
        return 1;
    }
    if (distanceSquared > MulFixedRounded_inline(GetDogBodySize(dog), 0x2008)) {
        SetDogState(dog, nextState);
        return 1;
    }
    if (other->mState == 0x2a9) {
        if (PickRandomBelow_inline(100) == 0) {
            SetDogState(dog, 0x29d);
            return 1;
        }
    }
    return TryEndDogBesideState_inline(dog, nextState) != 0;
}
