#include "code_02056404.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02057764.h"
#include "code_020142a4.h"

BOOL PickDogCondition1PairState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 reaction;
    struct DogObject *target;

    reaction = PickDogReactionAndAdjust(dog, otherDog);
    switch (reaction) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairState642_inline(dog);
                case 1:
                    target = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target) {
                        return FALSE;
                    }
                    SetDogState(dog, 0x289);
                    return TRUE;
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x80, 0x26e, 0x17);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, 0);
        case 0:
            return TryStartDogPairState642_inline(dog);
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
                    return TryStartDogPairState642_inline(dog);
                case 1:
                    return TryStartDogState717Or718_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, 0x26f, 0x18);
                default:
                    break;
            }
            break;
        case 1:
            return PickDogCondition1Or2OtherDogState(dog, otherDog, 0);
        case 0:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairState642_inline(dog);
                case 1:
                    return TryStartDogState717Or718_inline(dog);
                case 2:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, 0x26f, 0x18);
                default:
                    break;
            }
            break;
    }
    return FALSE;
}
