#include "main/code_020526c4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL PickDogState649Next(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;
    struct DogObject *target655;
    struct DogObject *target717;
    s32 reaction653;
    s32 reaction654;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            target655 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 8) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target655) {
                                return FALSE;
                            }
                            SetDogState(dog, 0x28f);
                            return TRUE;
                        case 1:
                            return TryStartDogPairState661_inline(dog);
                        case 2:
                            target717 = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 0x20) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target717) {
                                return FALSE;
                            }
                            switch (PickRandomBelow_inline(2)) {
                                case 0:
                                    SetDogState(dog, 0x2cd);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, 0x2ce);
                                    return TRUE;
                            }
                            return FALSE;
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(otherDog, 0x11);
                    return TRUE;
            }
            break;
        case 0x28c:
            return FALSE;
        case 0x28d:
            reaction653 = PickDogPairReaction(dog, otherDog);
            switch (reaction653) {
                case 1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogPairState661_inline(dog);
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, 0x26e, 0x17);
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0xf);
                            return TRUE;
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, 0x272, 0x15);
                    }
            }
            break;
        case 0x28e:
            reaction654 = PickDogPairReaction(dog, otherDog);
            switch (reaction654) {
                case 1:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, 0x26f, 0x18);
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x11);
                            return TRUE;
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x100, 0x273, 0x16);
                    }
            }
            break;
    }
    return FALSE;
}
