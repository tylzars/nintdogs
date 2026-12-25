#include "Dog/Choice/dog_facing_next_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

static inline BOOL StartDogPairState(struct DogObject *dog, struct DogObject *otherDog, s32 state, s32 eventKind) {
    if ((GetDogPairActionMask() & 0x80) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (otherDog->mConditionKind - 4) & 0xff) <= 1) {
        return FALSE;
    }
    SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
    SetDogState(dog, state);
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, eventKind);
    return TRUE;
}

static inline BOOL RequestPartnerDogEvent(struct DogObject *dog, struct DogObject *otherDog, s32 eventKind) {
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, eventKind);
    return TRUE;
}

BOOL PickDogFacingHopNextAfterThreeGestures(struct DogObject *dog, struct DogObject *otherDog) {
    struct DogObject *target;

    switch (otherDog->mState) {
        default:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    return TryStartDogStepCallOrHop(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    return RequestPartnerDogEvent(dog, otherDog, 0x11);
            }
            break;
        case DOG_STATE_FACING_REPLY_HOP:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            target = GetDogTargetDog(dog);
                            if ((GetDogPairActionMask() & 0x10) == 0) {
                                return PickDogConditionState(dog);
                            }
                            if (!target) {
                                return FALSE;
                            }
                            dog->mEventValue = PickDogReaction(dog, target);
                            SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
                            return TRUE;
                        case 1:
                            return TryStartDogStepCallOrHop(dog);
                        case 2:
                            return StartDogPairState(dog, otherDog, 0x26e, 0x17);
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return RequestPartnerDogEvent(dog, otherDog, 0xf);
                        case 1:
                            return RequestPartnerDogEvent(dog, otherDog, 0x11);
                        case 2:
                            return StartDogPairState(dog, otherDog, 0x272, 0x15);
                    }
            }
            break;
        case DOG_STATE_FACING_REPLY_HOP_BACK:
            switch (PickDogPairReaction(dog, otherDog)) {
                case 1:
                    return TryStartDogStepCallOrHop(dog);
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogStepCallOrHop(dog);
                        case 1:
                            return RequestPartnerDogEvent(dog, otherDog, 0x11);
                    }
                case -1:
                    return RequestPartnerDogEvent(dog, otherDog, 0x11);
            }
            break;
    }
    return FALSE;
}
