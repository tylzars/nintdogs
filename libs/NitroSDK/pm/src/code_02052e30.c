#include "code_02052e30.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL PickDogState643Next(struct DogObject *dog) {
    struct DogObject *target;
    s32 reaction;

    target = GetDogTargetDog(dog);
    if (dog->mStateFrames > 0xc8) {
        FinishDogTarget(dog);
        return PickDogConditionState(dog);
    }
    if (!target) {
        FinishDogTarget(dog);
        return SetDogState599(dog);
    }
    if (IsDogAnimAtEnd(target) != 0) {
        reaction = PickDogPairReaction(dog, target);
        switch (reaction) {
            case 1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        return PickState656State717Or718(dog);
                    case 1:
                        return TryStartDogPairState623_inline(dog, target);
                }
                break;
            case 0:
                FinishDogTarget(dog);
                return PickDogConditionState(dog);
            case -1:
                switch (PickRandomBelow_inline(2)) {
                    case 0:
                        SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                        RequestDogEvent(target, 0x11);
                        return TRUE;
                    case 1:
                        return TryStartDogPairState627_inline(dog, target);
                }
                break;
        }
    }
    return FALSE;
}

BOOL SetDogEvent11State(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 4) == 0) {
        return PickDogConditionState(dog);
    }
    if (!target) {
        return FALSE;
    }
    SetDogState(dog, 0x289);
    return TRUE;
}

BOOL PickDogEvent12State(struct DogObject *dog) {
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
        SetDogState(dog, 0x28c);
        return TRUE;
    }
    reaction = PickDogReaction(dog, target);
    switch (reaction) {
        case 2:
            roll = PickRandomBelow_inline(2);
            switch (roll) {
                case 0:
                    SetDogState(dog, 0x28d);
                    return TRUE;
                case 1:
                    return TryStartDogPairState655_inline(dog);
            }
            break;
        case 1:
            targetIndex = GetDogIndex(target);
            if (IsDogChasing_inline(dog, targetIndex) != 0) {
                SetDogState(dog, 0x28b);
                return TRUE;
            }
            if (PickRandomBelow_inline(2) == 0) {
                return FALSE;
            }
            SetDogState(dog, 0x28c);
            return TRUE;
        case 0:
            SetDogState(dog, 0x28e);
            return TRUE;
    }
    return FALSE;
}
