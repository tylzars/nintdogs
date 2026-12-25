#include "Dog/Choice/dog_pair_zero_choice.h"
#include "Dog/Choice/dog_sidestep_zero_choice.h"
#include "Dog/Choice/dog_approach_reply_choice.h"

static inline BOOL TryStartDogPairPlayOffer_inline(struct DogObject *dog) {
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
    switch (PickDogReactionAndAdjust(dog, other)) {
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    return TryStartDogApproachDog_inline(dog);
                case 1:
                    return TryStartDogPairFacingHop_inline(dog);
                case 2:
                    return TryStartDogPairBeside_inline(dog);
                case 3:
                    return TryStartDogPairPlayOffer_inline(dog);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogApproachDog_inline(dog);
                case 1:
                    return TryStartDogPairBeside_inline(dog);
                case 2:
                    return PickDogCondition0OtherDogState(dog, other, 0);
            }
            break;
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogApproachDog_inline(dog);
                case 1:
                    return TryStartDogPairBeside_inline(dog);
                case 2:
                    return TryStartDogPairPlayOffer_inline(dog);
            }
            break;
    }
    return FALSE;
}
