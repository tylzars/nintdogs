#include "code_02054b30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "main/code_02057148.h"
#include "main/code_02057d5c.h"
#include "code_020142a4.h"

BOOL PickDogOtherDogStateByCondition(struct DogObject *dog, struct DogObject *otherDog, s32 extraRollRange) {
    s32 conditionKind;

    if (!otherDog) {
        return FALSE;
    }
    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case 0:
            return PickDogCondition0OtherDogState(dog, otherDog, extraRollRange);
        case 1:
        case 2:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, extraRollRange);
        case 3:
            return PickDogCondition3To5OtherDogState(dog, otherDog, extraRollRange);
        default:
            return FALSE;
    }
}

BOOL PickDogEvent7State(struct DogObject *dog) {
    struct DogObject *target;
    u16 roll;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 1) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x278);
            return TRUE;
        case 1:
            SetDogState(dog, 0x279);
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL PickEvent8State636Or637(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherIndex;
    u16 roll;

    otherIndex = GetDogIndex(otherDog);
    if (IsDogChasing_inline(dog, otherIndex) != 0) {
        SetDogState(dog, 0x27c);
        return TRUE;
    }
    if (otherDog->mState != 0x279) {
        SetDogState(dog, 0x27c);
        return TRUE;
    }
    roll = PickRandomBelow_inline(3);
    switch (roll) {
        case 0:
            SetDogState(dog, 0x27c);
            return TRUE;
        case 1:
            SetDogState(dog, 0x27d);
            return TRUE;
        case 2:
            return FALSE;
        default:
            return FALSE;
    }
}

BOOL PickDogEvent8State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;
    s32 secondReaction;

    target = GetDogTargetDog(dog);
    if (!target) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog) != 0) {
        return PickEvent8State636Or637(dog, target);
    } else {
        reaction = PickDogReaction(dog, target);
        switch (reaction) {
            case 2:
                if (target->mState == 0x279) {
                    SetDogState(dog, 0x27f);
                    return TRUE;
                }
                SetDogState(dog, 0x27e);
                return TRUE;
            case 1:
                return PickEvent8State636Or637(dog, target);
            case 0:
                secondReaction = PickDogReaction(dog, target);
                switch (secondReaction) {
                    case 1:
                    case 2:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x19);
                        break;
                    case 0:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x1a);
                        break;
                }
                SetDogState(dog, 0x280);
                return TRUE;
        }
    }
    return FALSE;
}

BOOL PickDogState632To633At180(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;
    struct DogObject *target642;
    struct DogObject *target649;
    struct DogObject *target655;
    struct DogObject *target661;

    otherState = otherDog->mState;
    if (otherState != 0x27e) {
        if (otherState != 0x27f) {
            return FALSE;
        }
    }
    reaction = PickDogPairReaction(dog, otherDog);
    switch (reaction) {
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    target642 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 2) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target642) {
                        return FALSE;
                    }
                    SetDogState(dog, 0x282);
                    return TRUE;
                case 1:
                    target649 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target649) {
                        return FALSE;
                    }
                    SetDogState(dog, 0x289);
                    return TRUE;
                case 2:
                    target655 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target655) {
                        return FALSE;
                    }
                    SetDogState(dog, 0x28f);
                    return TRUE;
                case 3:
                    target661 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 0x10) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target661) {
                        return FALSE;
                    }
                    dog->mEventValue = PickDogReaction(dog, target661);
                    SetDogState(dog, 0x295);
                    return TRUE;
            }
            break;
        case 0:
            FinishDogTarget(dog);
            return SetDogState599(dog);
        case -1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 9);
                    return TRUE;
                case 1:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0xb);
                    return TRUE;
                case 2:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0xd);
                    return TRUE;
                case 3:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0xf);
                    return TRUE;
            }
            break;
    }
    return FALSE;
}
