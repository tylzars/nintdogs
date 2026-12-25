#include "code_02049a18.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045414.h"
#include "code_0204c904.h"
#include "code_0204d5d4.h"
#include "code_02050fb8.h"
#include "code_02051f4c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020517c0.h"

void UpdateDogState654(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;
    s32 otherState;
    s32 isInState649Or650;

    other = func_02036258(dog);
    if (other) {
        func_02039128(dog);
        func_02027644(other, &dog->mFaceTargetPos);
        func_02037130(dog, 0x302);
    }
    if (dog->mNextAnimIds[0] == 0x167) {
        size = func_02028114(dog);
        AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
        if (func_0203535c(dog) != 0) {
            SetDogNextAnim(dog, 0, 0x111);
            SetDogNextAnim(dog, 3, func_02034e44(dog));
            func_02026b9c(dog);
        }
    }
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    if (other) {
        otherState = other->mState;
        if (otherState >= 0x289 && otherState <= 0x28a) {
            isInState649Or650 = 1;
        } else {
            isInState649Or650 = 0;
        }
        if (isInState649Or650 != 0) {
            return;
        }
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

void UpdateDogState655(struct DogObject *dog) {
    struct DogObject *other;
    struct DogObject *otherDog;
    s32 gestureCount;

    other = func_02036258(dog);
    UpdateDogFacingGesture(dog, other);
    if (other && dog->mStateFrames == 0x1e) {
        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xe);
    }
    func_020358c8(dog);
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    otherDog = func_02036258(dog);
    if (dog->mStateFrames > 0x190) {
        func_02035fd8(dog);
        func_0202fa5c(dog);
    } else if (!otherDog) {
        func_02035fd8(dog);
        func_0202f9a0(dog);
    } else {
        gestureCount = dog->mStateValue;
        if (gestureCount == 1) {
            func_02051f4c(dog, otherDog);
        } else if (gestureCount >= 3) {
            func_020517c0(dog, otherDog);
        }
    }
}

void UpdateDogState656(struct DogObject *dog) {
    struct DogObject *other;
    s32 isDone;

    other = func_02036258(dog);
    if (other) {
        func_02027644(other, &dog->mMoveTargetPos);
        func_0203910c(dog);
        func_02037130(dog, 0x302);
    }
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        isDone = 1;
    } else if (func_0203560c(dog, NULL) != 0) {
        isDone = 1;
    } else if (func_020354a8(dog, 0) != 0) {
        isDone = 1;
    } else if (other) {
        isDone = 0;
    } else {
        func_0202f9a0(dog);
        func_02035fd8(dog);
        isDone = 1;
    }
    if (isDone != 0) {
        return;
    }
    func_0205146c(dog);
}

void UpdateDogState657(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    s32 isInState655Or656;

    other = func_02036258(dog);
    UpdateDogLookAroundDog(dog, other);
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    if (other) {
        otherState = other->mState;
        if (otherState >= 0x28f && otherState <= 0x290) {
            isInState655Or656 = 1;
        } else {
            isInState655Or656 = 0;
        }
        if (isInState655Or656 != 0) {
            return;
        }
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

void UpdateDogState658(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    s32 isInState655Or656;
    Vec3 otherPos;

    other = func_02036258(dog);
    if (other) {
        func_02027658(other, &otherPos);
        VEC_Subtract(&dog->mPos, &otherPos, &dog->mMoveTargetPos);
        func_02027644(other, &dog->mLookTargetPos);
        func_0203910c(dog);
        func_02037130(dog, 0x302);
    }
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    if (other) {
        otherState = other->mState;
        if (otherState >= 0x28f && otherState <= 0x290) {
            isInState655Or656 = 1;
        } else {
            isInState655Or656 = 0;
        }
        if (isInState655Or656 != 0) {
            return;
        }
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

void UpdateDogState659(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    s32 isInState655Or656;

    other = func_02036258(dog);
    UpdateDogFacingGesture(dog, other);
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    if (other) {
        otherState = other->mState;
        if (otherState >= 0x28f && otherState <= 0x290) {
            isInState655Or656 = 1;
        } else {
            isInState655Or656 = 0;
        }
        if (isInState655Or656 != 0) {
            return;
        }
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

void UpdateDogState660(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;
    s32 otherState;
    s32 isInState655Or656;

    other = func_02036258(dog);
    if (other) {
        func_02039128(dog);
        func_02027644(other, &dog->mFaceTargetPos);
        func_02037130(dog, 0x302);
    }
    if (dog->mNextAnimIds[0] == 0x167) {
        size = func_02028114(dog);
        AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
        if (func_0203535c(dog) != 0) {
            SetDogNextAnim(dog, 0, 0x111);
            SetDogNextAnim(dog, 3, func_02034e44(dog));
            func_02026b9c(dog);
        }
    }
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    if (other) {
        otherState = other->mState;
        if (otherState >= 0x28f && otherState <= 0x290) {
            isInState655Or656 = 1;
        } else {
            isInState655Or656 = 0;
        }
        if (isInState655Or656 != 0) {
            return;
        }
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

static inline s32 IsWalkState673To716_inline(s32 state) {
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        return 0;
    }
    if (state >= 0x2a1 && state <= 0x2cc) {
        return 1;
    }
    return 0;
}

void UpdateDogState661(struct DogObject *dog) {
    void *other;
    Vec3 *sideTarget;
    s32 side;
    Vec3 *oppositeTarget;
    s32 frontOffset;
    s32 sideOffset;
    struct DogObject *otherDog;
    Vec3 frontAxis;
    Vec3 sideAxis;
    Vec3 otherPos;

    other = func_02036258(dog);
    if (other != NULL) {
        func_02027680(other, &frontAxis);
        func_0202766c(other, &sideAxis);
        func_02027658(other, &otherPos);
        func_02027608(other, &dog->mMoveTargetPos);
        func_02027644(other, &dog->mLookTargetPos);
        AddScaledVec3(0x5000, &frontAxis, &dog->mPos, &dog->mFaceTargetPos);
        if (sideAxis.x * (otherPos.x - dog->mPos.x) + sideAxis.z * (otherPos.z - dog->mPos.z) > 0) {
            sideTarget = &dog->mFaceTargetPos;
            AddScaledVec3(0x4000, &sideAxis, sideTarget, sideTarget);
            side = 1;
        } else {
            oppositeTarget = &dog->mFaceTargetPos;
            AddScaledVec3(-0x4000, &sideAxis, oppositeTarget, oppositeTarget);
            side = 0;
        }
        frontOffset = MUL_FIXED12_ROUNDED(func_02028120(other), -0xc00);
        sideOffset = MUL_FIXED12_ROUNDED(func_02028120(other), 0x3c00);
        if (side == 0) {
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
        func_02037130(dog, 0x300);
    }
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return;
    }
    if (func_020354a8(dog, 0) != 0) {
        return;
    }
    otherDog = other;
    if (other == NULL || IsWalkState673To716_inline(otherDog->mState) != 0 ||
        (IsDogState661To665_inline(otherDog->mState) != 0 && func_02036258(other) == dog) || dog->mStateFrames > 0xc8) {
        func_0202f9a0(dog);
        func_02035fd8(dog);
        return;
    }
    if (func_0203278c(dog, func_020276f8(other)) == 0) {
        return;
    }
    if (IsDogState661To665_inline(otherDog->mState) == 0) {
        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0x10);
    }
    SetDogState(dog, 0x296);
}
