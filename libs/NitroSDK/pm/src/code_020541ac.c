#include "code_020541ac.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

BOOL PickDogApproachDogNextAt250(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 extraChoices;
    BOOL isState633Stepped;
    s32 reaction;
    s32 reaction638;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            extraChoices = 0;
            if (dog->mState == DOG_STATE_APPROACH_DOG_SECOND_POINT && dog->mStep != 0) {
                isState633Stepped = TRUE;
            } else {
                isState633Stepped = FALSE;
            }
            if (isState633Stepped && otherState == DOG_STATE_APPROACHED_WAIT) {
                extraChoices = 5;
            }
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(extraChoices + 2)) {
                        case 0:
                            return FALSE;
                        case 1:
                            SetDogState(dog, DOG_STATE_BACK_OFF_FROM_DOG);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_IKAKU);
                            return TRUE;
                        default:
                            SetDogState(dog, DOG_STATE_BACK_OFF_FROM_DOG);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_OTE);
                            return TRUE;
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(extraChoices + 2)) {
                        case 0:
                            FinishDogTarget(dog);
                            return SetDogRoamState(dog);
                        case 1:
                            SetDogState(dog, DOG_STATE_BACK_OFF_FROM_DOG);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_IKAKU);
                            return TRUE;
                        default:
                            SetDogState(dog, DOG_STATE_BACK_OFF_FROM_DOG);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, DOG_EVENT_OTE);
                            return TRUE;
                    }
                    break;
            }
            break;
        case DOG_STATE_APPROACHED_RUN_AWAY:
            return FALSE;
        case DOG_STATE_APPROACHED_APPROACH:
        case DOG_STATE_APPROACHED_APPROACH_SECOND_POINT:
            reaction638 = PickDogPairReaction(dog, otherDog);
            switch (reaction638) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairCircle_inline(dog);
                        case 1:
                            return TryStartDogPairCall_inline(dog);
                        case 2:
                            return TryStartDogPairFacingHop_inline(dog);
                        case 3:
                            return TryStartDogPairBeside_inline(dog);
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return SetDogRoamState(dog);
                case -1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 9);
                            return TRUE;
                        case 1:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0xb);
                            return TRUE;
                        case 2:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0xd);
                            return TRUE;
                        case 3:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0xf);
                            return TRUE;
                    }
                    break;
            }
            break;
        case DOG_STATE_APPROACHED_BITE:
            return FALSE;
        case DOG_STATE_APPROACHED_CHASE_TAIL:
            FinishDogTarget(dog);
            return SetDogRoamState(dog);
    }
    return FALSE;
}

BOOL PickDogApproachDogNextAt800(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            if (IsDogKindReplaced(otherDog)) {
                FinishDogTarget(dog);
                return SetDogRoamState(dog);
            }
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(5)) {
                        case 0:
                            return TryStartDogPairCircle_inline(dog);
                        case 1:
                            return TryStartDogPairCall_inline(dog);
                        case 2:
                            return TryStartDogPairFacingHop_inline(dog);
                        case 3:
                            return TryStartDogPairBeside_inline(dog);
                        case 4:
                            return TryStartDogStepCallOrHop(dog);
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return SetDogRoamState(dog);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 9);
                            return TRUE;
                        case 1:
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x11);
                            return TRUE;
                    }
                    break;
            }
            break;
        case DOG_STATE_APPROACHED_APPROACH:
        case DOG_STATE_APPROACHED_APPROACH_SECOND_POINT:
        case DOG_STATE_APPROACHED_BITE:
        case DOG_STATE_APPROACHED_CHASE_TAIL:
            return FALSE;
    }
    return FALSE;
}
