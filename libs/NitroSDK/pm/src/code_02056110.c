#include "code_02056110.h"
#include "main/code_020208f4.h"
#include "main/code_02057148.h"
#include "ov003/code_02172200.h"

BOOL PickDogCondition3To5PairState(struct DogObject *dog, struct DogObject *otherDog) {
    switch (PickDogReactionAndAdjust(dog, otherDog)) {
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    return TryStartDogPairCall_inline(dog);
                case 1:
                    return TryStartDogPairFacingHop_inline(dog);
                case 2:
                    return TryStartDogPairBeside_inline(dog);
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    return TryStartDogPairBeside_inline(dog);
                case 1:
                    return PickDogCondition3To5OtherDogState(dog, otherDog, 0);
            }
            break;
        case 0:
            return TryStartDogPairBeside_inline(dog);
    }
    return FALSE;
}
