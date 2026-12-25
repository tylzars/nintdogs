#include "code_02056404.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "ov003/code_02172200.h"

BOOL PickDogCondition1PairState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 reaction;
    struct DogObject *target;

    reaction = PickDogReactionAndAdjust(dog, otherDog);
    switch (reaction) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    target = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (target == NULL) {
                        return FALSE;
                    }
                    SetDogState(dog, DOG_STATE_CALL_DOG);
                    return TRUE;
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_CHASE_RUN, DOG_EVENT_FLEE);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, 0);
        case 0:
            return TryStartDogPairCircle_inline(dog);
    }
    return FALSE;
}

BOOL PickDogCondition2PairState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 reaction;

    reaction = PickDogReactionAndAdjust(dog, otherDog);
    switch (reaction) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    return TryStartDogStepPlay_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_CHASE_RUN_FOR_SIZE,
                                                             DOG_EVENT_FLEE_OWN_GAIT);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, 0);
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCircle_inline(dog);
                case 1:
                    return TryStartDogStepPlay_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_CHASE_RUN_FOR_SIZE,
                                                             DOG_EVENT_FLEE_OWN_GAIT);
                default:
                    break;
            }
            break;
    }
    return FALSE;
}
