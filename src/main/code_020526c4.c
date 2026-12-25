#include "main/code_020526c4.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

BOOL PickDogCallDogNext(struct DogObject *dog, struct DogObject *otherDog) {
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
                            SetDogState(dog, DOG_STATE_FACING_HOP);
                            return TRUE;
                        case 1:
                            return TryStartDogPairBeside_inline(dog);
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
                                    SetDogState(dog, DOG_STATE_STEP_CALL_START);
                                    return TRUE;
                                case 1:
                                    SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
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
        case DOG_STATE_CALL_REPLY_KEEP_AWAY:
            return FALSE;
        case DOG_STATE_CALL_REPLY_CALL:
            reaction653 = PickDogPairReaction(dog, otherDog);
            switch (reaction653) {
                case 1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogPairBeside_inline(dog);
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_CHASE_RUN,
                                                                     DOG_EVENT_FLEE);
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
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x80, DOG_STATE_FLEE_RUN,
                                                                     DOG_EVENT_CHASE);
                    }
            }
            break;
        case DOG_STATE_CALL_REPLY_HOP_BACK:
            reaction654 = PickDogPairReaction(dog, otherDog);
            switch (reaction654) {
                case 1:
                    return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_CHASE_RUN_FOR_SIZE,
                                                             DOG_EVENT_FLEE_OWN_GAIT);
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x11);
                            return TRUE;
                        case 1:
                            return TryStartDogPairActionState_inline(dog, otherDog, 0x100, DOG_STATE_FLEE_RUN_FOR_SIZE,
                                                                     DOG_EVENT_CHASE_OWN_GAIT);
                    }
            }
            break;
    }
    return FALSE;
}
