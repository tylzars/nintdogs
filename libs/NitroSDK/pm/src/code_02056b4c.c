#include "code_02056b4c.h"
#include "main/code_020208f4.h"
#include "main/code_02057d5c.h"
#include "ov003/code_02172200.h"

static inline BOOL TryStartDogApproachDog(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 1) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    switch (PickRandomBelow_inline(2)) {
        case 0:
            SetDogState(dog, DOG_STATE_APPROACH_DOG);
            return TRUE;
        case 1:
            SetDogState(dog, DOG_STATE_APPROACH_DOG_SECOND_POINT);
            return TRUE;
        default:
            return FALSE;
    }
}

static inline BOOL SetCondition0State765(struct DogObject *dog) {
    struct DogObject *target;

    target = GetDogTargetDog(dog);
    if ((GetDogPairActionMask() & 0x40) == 0) {
        return PickDogConditionState(dog);
    }
    if (target == NULL) {
        return FALSE;
    }
    SetDogState(dog, DOG_STATE_PAIR_PLAY_OFFER);
    return TRUE;
}

BOOL PickDogCondition0PairState(struct DogObject *dog, struct DogObject *other) {
    s32 reaction;
    struct DogObject *target;

    reaction = PickDogReactionAndAdjust(dog, other);
    switch (reaction) {
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    return TryStartDogApproachDog(dog);
                case 1:
                    target = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (target == NULL) {
                        return FALSE;
                    }
                    SetDogState(dog, DOG_STATE_FACING_HOP);
                    return TRUE;
                case 2:
                    return TryStartDogPairBeside_inline(dog);
                case 3:
                    return SetCondition0State765(dog);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogApproachDog(dog);
                case 1:
                    return TryStartDogPairBeside_inline(dog);
                case 2:
                    return PickDogCondition0OtherDogState(dog, other, 0);
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogApproachDog(dog);
                case 1:
                    return TryStartDogPairBeside_inline(dog);
                case 2:
                    return SetCondition0State765(dog);
            }
            break;
    }
    return FALSE;
}
