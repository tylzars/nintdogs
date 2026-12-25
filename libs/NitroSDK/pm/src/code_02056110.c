#include "code_02056110.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_02057148.h"
#include "code_020142a4.h"

BOOL PickDogCondition3To5PairState(struct DogObject *dog, struct DogObject *otherDog) {
    s32 reaction;
    u16 roll;
    struct DogObject *target649;
    struct DogObject *target655;
    u16 midRoll;

    reaction = PickDogReactionAndAdjust(dog, otherDog);
    switch (reaction) {
        case 2:
            roll = PickRandomBelow_inline(3);
            switch (roll) {
                case 0:
                    target649 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 4) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target649) {
                        return FALSE;
                    }
                    SetDogState(dog, 0x289);
                    return TRUE;
                case 1:
                    target655 = GetDogTargetDog(dog);
                    if ((GetDogPairActionMask() & 8) == 0) {
                        return PickDogConditionState(dog);
                    }
                    if (!target655) {
                        return FALSE;
                    }
                    SetDogState(dog, 0x28f);
                    return TRUE;
                case 2:
                    return TryStartDogPairState661_inline(dog);
            }
            break;
        case 1:
            midRoll = PickRandomBelow_inline(2);
            switch (midRoll) {
                case 0:
                    return TryStartDogPairState661_inline(dog);
                case 1:
                    return PickDogCondition3To5OtherDogState(dog, otherDog, 0);
            }
            break;
        case 0:
            return TryStartDogPairState661_inline(dog);
    }
    return FALSE;
}
