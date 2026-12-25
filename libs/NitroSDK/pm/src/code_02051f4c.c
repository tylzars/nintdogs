#include "code_02051f4c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL SetDogEvent13State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 8) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    SetDogState(dog, 0x28f);
    return TRUE;
}

BOOL PickDogEvent14State(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;
    u16 roll;
    s32 targetIndex;

    target = GetDogTargetDog(dog);
    if (!target) {
        return FALSE;
    }
    if (GetDogAnimSubPose(dog) >= 0xd) {
        return FALSE;
    }
    if (IsDogKindReplaced(dog) != 0) {
        SetDogState(dog, 0x292);
        return TRUE;
    }
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
            roll = PickRandomBelow_inline(2);
            switch (roll) {
                case 0:
                    SetDogState(dog, 0x293);
                    return TRUE;
                case 1:
                    return TryStartDogPairState649_inline(dog);
            }
            break;
        case 1:
            targetIndex = GetDogIndex(target);
            if (IsDogChasing_inline(dog, targetIndex) != 0) {
                SetDogState(dog, 0x291);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, 0x292);
            return TRUE;
        case 0:
            SetDogState(dog, 0x294);
            return TRUE;
    }
    return FALSE;
}

BOOL PickDogState655NextAtValue1(struct DogObject *dog, struct DogObject *otherDog) {
    switch (otherDog->mState) {
        default:
            switch (PickDogPairReaction(dog, otherDog)) {
                case -1:
                case 1:
                    return FALSE;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
            break;
        case 0x292:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    SetDogState(dog, 0x290);
                    return TRUE;
                case -1:
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
            break;
        case 0x293:
            switch (PickDogPairReaction(dog, otherDog)) {
                case -1:
                case 0:
                case 1:
                    return FALSE;
            }
            break;
        case 0x294:
            switch (PickDogPairReaction(dog, otherDog)) {
                case -1:
                case 1:
                    return FALSE;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
            }
            break;
    }
    return FALSE;
}
