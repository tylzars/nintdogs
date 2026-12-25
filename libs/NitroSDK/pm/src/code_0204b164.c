#include "code_0204b164.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045414.h"
#include "code_0204d5d4.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_020681f8.h"
#include "main/code_0204dd00.h"
#include "code_020142a4.h"

static inline s32 IsDogInSmellInviteState_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    return state >= 0x278 && state <= 0x27b;
}

BOOL TryEndDogSmellReply(struct DogObject *dog, struct DogObject *other, s32 needsInviteState) {
    func_020358c8(dog);
    if (func_02028714(dog, 0, 1) != 0) {
        return TRUE;
    }
    if (func_0203560c(dog, NULL) != 0) {
        return TRUE;
    }
    if (func_020354a8(dog, 0) != 0) {
        return TRUE;
    }
    if (dog->mPendingEventKind == 0x1b) {
        func_0203e5e8(dog, 0x281);
        dog->mPendingEventKind = 0;
    } else if (!other || (needsInviteState != 0 && IsDogInSmellInviteState_inline(other) == 0)) {
        func_02035fd8(dog);
        return func_0202f9a0(dog);
    }
    return FALSE;
}

void UpdateDogState636(struct DogObject *dog) {
    struct DogObject *other;
    s32 isOtherInviting;
    u16 roll;

    other = func_02036258(dog);
    if (other) {
        if (other->mState == 0x279 && other->mStep != 0) {
            isOtherInviting = 1;
        } else {
            isOtherInviting = 0;
        }
        if (isOtherInviting != 0) {
            roll = PickRandomBelow_inline(0x78);
            switch (roll) {
                case 0:
                    func_0203e5ac(dog, 0, 0);
                    break;
                case 1:
                    func_0203e5ac(dog, 0, 0x1a8);
                    break;
                case 2:
                    func_0203e5ac(dog, 0, 0x1a9);
                    break;
            }
        }
    }
    UpdateDogLookAroundDog(dog, other);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState637(struct DogObject *dog) {
    struct DogObject *other;
    Vec3 otherPos;

    other = func_02036258(dog);
    if (other) {
        func_02027658(other, &otherPos);
        VEC_Subtract(&dog->mPos, &otherPos, &dog->mMoveTargetPos);
        func_02027644(other, &dog->mLookTargetPos);
        func_0203910c(dog);
        func_02037130(dog, 0x302);
    }
    if (TryEndDogSmellReply(dog, other, TRUE) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

void UpdateDogState638(struct DogObject *dog) {
    struct DogObject *other;

    other = func_02036258(dog);
    UpdateDogSmellAtDog(dog, other, FALSE, DOG_OTE_WALK, FALSE);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState639(struct DogObject *dog) {
    struct DogObject *other;

    other = func_02036258(dog);
    UpdateDogSmellAtDog(dog, other, TRUE, DOG_OTE_BESIDE, TRUE);
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState640(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;

    other = func_02036258(dog);
    size = func_02028114(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(size, 0x117));
    if (other) {
        func_02039128(dog);
        func_02027644(other, &dog->mFaceTargetPos);
        func_02037130(dog, 0x300);
    }
    TryEndDogSmellReply(dog, other, TRUE);
}

void UpdateDogState641(struct DogObject *dog) {
    s32 animId;
    void *other;

    other = func_02036258(dog);
    animId = dog->mNextAnimIds[0];
    if (animId != 0x17) {
        if (animId == 0x1e3 && func_02035450(dog, 0x1e) != 0) {
            func_0203e5ac(dog, 0, 0x17);
            dog->mLookMode = 5;
            dog->mSwingKind = 7;
            SetDogSlowRunBMotion(dog);
            func_02025ba0(dog);
        }
    } else {
        dog->mLookTargetPos = dog->mUnk_360;
        if (dog->mSwingKind == 7) {
            dog->mMoveTargetPos.x = dog->mPos.x + (dog->mSideAxis.x - (dog->mFrontAxis.x << 1));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z + (dog->mSideAxis.z - (dog->mFrontAxis.z << 1));
        } else {
            dog->mMoveTargetPos.x = dog->mPos.x - (dog->mSideAxis.x + (dog->mFrontAxis.x << 1));
            dog->mMoveTargetPos.y = dog->mPos.y;
            dog->mMoveTargetPos.z = dog->mPos.z - (dog->mSideAxis.z + (dog->mFrontAxis.z << 1));
        }
        func_0203910c(dog);
        func_02037130(dog, 0x300);
        func_02037ed0(dog);
    }
    if (TryEndDogSmellReply(dog, other, FALSE) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    func_02035fd8(dog);
    func_0202f9a0(dog);
}

void UpdateDogState642(struct DogObject *dog) {
    struct DogObject *other;
    u32 frames;
    struct DogObject *otherDog;
    s32 isDone;
    s32 eventKind;

    other = func_02036258(dog);
    UpdateDogCircleDog(dog, other, TRUE);
    if (other && dog->mStateFrames == 0x1e) {
        func_02035fcc(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xa);
    }
    func_020358c8(dog);
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    otherDog = func_02036258(dog);
    frames = dog->mStateFrames;
    if (frames > 0x1f4) {
        func_02035fd8(dog);
        isDone = func_0202fa5c(dog);
    } else if (!otherDog) {
        func_02035fd8(dog);
        isDone = func_0202f9a0(dog);
    } else {
        isDone = frames != 0x1f4 ? 0 : func_02053508(dog, otherDog);
    }
    if (isDone != 0) {
        return;
    }
    eventKind = dog->mPendingEventKind;
    if (eventKind == 0x1c) {
        func_0203e5e8(dog, 0x283);
        dog->mPendingEventKind = 0;
    } else if (eventKind == 0x1d) {
        func_0203e5e8(dog, 0x284);
        dog->mPendingEventKind = 0;
    }
}

void UpdateDogState643(struct DogObject *dog) {
    struct DogObject *other;
    s32 animId;
    s32 size;
    s32 isDone;

    other = func_02036258(dog);
    if (other) {
        func_02039128(dog);
        func_02027644(other, &dog->mFaceTargetPos);
        func_02037130(dog, 0x302);
    }
    animId = dog->mNextAnimIds[0];
    switch (animId) {
        case 0x167:
            size = func_02028114(dog);
            AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(size, -0x276));
            if (func_0203535c(dog) != 0) {
                func_0203e5ac(dog, 0, 0x17e);
                func_02026b9c(dog);
            }
            break;
        case 0x17e:
            if (func_0203535c(dog) != 0) {
                func_0203e5ac(dog, 0, 0x17f);
                StopDogMotion(dog);
            }
            break;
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
    func_02053154(dog);
}

void UpdateDogState644(struct DogObject *dog) {
    struct DogObject *other;
    struct DogObject *otherDog;
    s32 reaction;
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
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    otherDog = func_02036258(dog);
    if (dog->mStateFrames > 0xc8) {
        func_02035fd8(dog);
        func_0202fa5c(dog);
        return;
    }
    if (!otherDog) {
        func_02035fd8(dog);
        func_0202f9a0(dog);
        return;
    }
    if (func_0203535c(otherDog) == 0) {
        return;
    }
    reaction = func_02027700(dog, otherDog);
    switch (reaction) {
        default:
            return;
        case 1:
            func_02035fd8(dog);
            func_0202fa5c(dog);
            return;
        case 0:
            func_02035fd8(dog);
            func_0202fa5c(dog);
            return;
        case -1:
            if ((GetDogPairActionMask() & 0x100) == 0) {
                func_0202fa5c(dog);
                return;
            }
            if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1) {
                return;
            }
            if ((u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
                return;
            }
            func_02035fcc(dog, (s16) (s32) otherDog->mDogIndex);
            func_0203e5e8(dog, 0x273);
            func_02035fcc(otherDog, (s16) (s32) dog->mDogIndex);
            RequestDogEvent(otherDog, 0x16);
            return;
    }
}
