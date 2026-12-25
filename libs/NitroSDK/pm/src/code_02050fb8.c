#include "code_02050fb8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02050aa4.h"
#include "code_020142a4.h"

BOOL PickDogState656Next(struct DogObject *dog) {
    struct DogObject *target;
    s32 highKindReaction;
    s32 reaction;

    target = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0x78) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (!target) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    if (IsDogCollidingWithDog(dog, GetDogIndex(target)) != 0) {
        if (IsDogKindReplaced(target) != 0) {
            highKindReaction = PickDogPairReaction(dog, target);
            switch (highKindReaction) {
                case 1:
                    return PickState656State717Or718(dog);
                case -1:
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
        } else {
            reaction = PickDogPairReaction(dog, target);
            switch (reaction) {
                case 1:
                    return PickState656State717Or718(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(target, 9);
                            return TRUE;
                        case 1:
                            SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(target, 0x11);
                            return TRUE;
                    }
                    break;
            }
        }
    }
    return FALSE;
}

BOOL IsDogState673To696(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (state >= 0x2a1 && state <= 0x2b8) {
        return TRUE;
    }
    return FALSE;
}

s32 GetDogBodyPointKind(struct DogObject *dog, struct DogObject *otherDog) {
    s32 state;
    BOOL isInRange;
    s32 result;

    state = dog->mState;
    if (state >= 0x2a1 && state <= 0x2ac) {
        return 1;
    }
    if ((s8) dog->mEventValue >= 1) {
        return 4;
    }
    if ((u16) (s16) (state - 0x2b1) <= 1) {
        if (IsDogAnimFrameAtLeast(dog, 0x10) != 0 && IsDogAnimFrameAtMost(dog, 0x36) != 0) {
            return 3;
        }
        return 1;
    }
    if ((u16) (s16) (state + 0xfffffd45) <= 1) {
        if (IsDogAnimFrameAtLeast(dog, 0xc) != 0 && IsDogAnimFrameAtMost(dog, 0x3a) != 0) {
            return 3;
        }
        return 1;
    }
    if (state == 0x2c4 || state == 0x2c9) {
        if (IsDogAnimFrameAtLeast(dog, 8) != 0 && IsDogAnimFrameAtMost(dog, 0x30) != 0) {
            return 3;
        }
        return 1;
    }
    if ((u16) (s16) (state - 0x2bd) <= 1) {
        return 1;
    }
    if (state == 0x2ba || state == 0x2c3 || state == 0x2c8) {
        return 1;
    }
    if (state == 0x2ab || state == 0x2b5 || state == 0x2bf) {
        isInRange = FALSE;
    } else if (state >= 0x2a1 && state <= 0x2cc) {
        isInRange = TRUE;
    } else {
        isInRange = FALSE;
    }
    if (isInRange != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return (s16) result;
}

BOOL SetDogEvent15State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x10) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    dog->mEventValue = PickDogReaction(dog, target);
    SetDogState(dog, 0x295);
    return TRUE;
}

BOOL PickDogEvent16HighState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 subPose;
    u16 roll;
    s32 offsetX;
    s32 axisX;
    s32 offsetZ;
    s32 axisZ;
    s32 isMinusSide;
    Vec3 otherPos;

    subPose = GetDogAnimSubPose(dog);
    switch (subPose) {
        case 1:
        case 2:
        case 3:
            SetDogState(dog, 0x2ad);
            return TRUE;
        case 4:
        case 5:
        case 6:
            SetDogState(dog, 0x2b9);
            return TRUE;
        case 7:
        case 9:
        case 0xb:
        case 0xd:
            SetDogState(dog, 0x2c3);
            return TRUE;
        case 8:
        case 0xa:
        case 0xc:
        case 0xe:
            SetDogState(dog, 0x2c8);
            return TRUE;
        case 0:
            roll = PickRandomBelow_inline(2);
            switch (roll) {
                case 0:
                    GetDogPos(otherDog, &otherPos);
                    offsetX = otherPos.x - dog->mPos.x;
                    axisX = dog->mSideAxis.x;
                    offsetZ = otherPos.z - dog->mPos.z;
                    axisZ = dog->mSideAxis.z;
                    isMinusSide = 0;
                    if (MUL_FIXED12_ROUNDED(offsetX, axisX) + MUL_FIXED12_ROUNDED(offsetZ, axisZ) <= 0) {
                        isMinusSide = 1;
                    }
                    if ((s16) isMinusSide == 0) {
                        SetDogState(dog, 0x2a4);
                    } else {
                        SetDogState(dog, 0x2a3);
                    }
                    return TRUE;
                case 1:
                    SetDogState(dog, 0x2a1);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
