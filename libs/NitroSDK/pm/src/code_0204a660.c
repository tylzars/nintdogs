#include "code_0204a660.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02045414.h"
#include "code_0204c904.h"
#include "code_0204d5d4.h"
#include "code_020523b4.h"
#include "code_020681f8.h"
#include "main/code_020526c4.h"

static inline s32 IsDogState642To644_inline(s32 state) {
    if (state >= 0x282 && state <= 0x284) {
        return 1;
    }
    return 0;
}

static inline s32 IsDogInCircleState_inline(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (IsDogState642To644_inline(state)) {
        return 1;
    }
    if (IsDogState601To607_inline(state)) {
        if (IsDogState642To644_inline(dog->mPrevState)) {
            return 1;
        }
    }
    return 0;
}

void UpdateDogState645(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogLookAroundDog(dog, other);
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
    if (other) {
        if (IsDogInCircleState_inline(other) != 0) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

static inline s32 TryEndDogCircleReply_inline(struct DogObject *dog, struct DogObject *other) {
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return 1;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return 1;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
        return 1;
    }
    if (!other || IsDogInCircleState_inline(other) == 0) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    return 0;
}

void UpdateDogState646(struct DogObject *dog) {
    struct DogObject *other;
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
    if (TryEndDogCircleReply_inline(dog, other) != 0) {
        return;
    }
    if (dog->mStateFrames <= 0x78) {
        return;
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState647(struct DogObject *dog) {
    struct DogObject *other;

    other = GetDogTargetDog(dog);
    UpdateDogCircleDog(dog, other, TRUE);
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
    if (other) {
        if (IsDogInCircleState_inline(other) != 0) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState648(struct DogObject *dog) {
    struct DogObject *other;
    s32 size;

    other = GetDogTargetDog(dog);
    size = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0x10, 0x26, MUL_FIXED12_ROUNDED(size, 0x117));
    if (other) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, 0x300);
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
    if (other) {
        if (IsDogInCircleState_inline(other) != 0) {
            return;
        }
    }
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState649(struct DogObject *dog) {
    struct DogObject *other;
    u32 frames;

    other = GetDogTargetDog(dog);
    UpdateDogRandomGesture(dog, other);
    if (other && dog->mStateFrames == 0x1e) {
        SetDogTarget(other, (s16) (s32) dog->mDogIndex);
        RequestDogEvent(other, 0xc);
    }
    UpdateDogItemTarget(dog);
    if (TryEndDogPairState_inline(dog, other) != 0) {
        return;
    }
    other = GetDogTargetDog(dog);
    frames = dog->mStateFrames;
    if (frames > 0xc8) {
        FinishDogTarget(dog);
        PickDogConditionState(dog);
        return;
    }
    if (!other) {
        FinishDogTarget(dog);
        SetDogState599(dog);
        return;
    }
    if (frames == 0x3c) {
        if (other->mState == 0x28c) {
            SetDogState(dog, 0x28a);
        }
        return;
    }
    if (frames == 0xc8) {
        PickDogState649Next(dog, other);
    }
}

void UpdateDogState650(struct DogObject *dog) {
    struct DogObject *other;
    s32 isDone;

    other = GetDogTargetDog(dog);
    if (other) {
        GetDogHeadPos(other, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x302);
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
    PickDogState650Next(dog);
}

void UpdateDogState651(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    s32 isInState649Or650;

    other = GetDogTargetDog(dog);
    UpdateDogLookAroundDog(dog, other);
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
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState652(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    s32 isInState649Or650;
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
    if (TryStartDogAction(dog, 0, 1) != 0) {
        return;
    }
    if (TrySetDogConditionState(dog, NULL) != 0) {
        return;
    }
    if (TryStartDogTargetState(dog, 0) != 0) {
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
    FinishDogTarget(dog);
    SetDogState599(dog);
}

void UpdateDogState653(struct DogObject *dog) {
    struct DogObject *other;
    s32 otherState;
    s32 isInState649Or650;

    other = GetDogTargetDog(dog);
    UpdateDogRandomGesture(dog, other);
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
    FinishDogTarget(dog);
    SetDogState599(dog);
}
