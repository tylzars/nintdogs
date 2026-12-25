#include "main/code_020517c0.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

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

BOOL PickDogFacingHopNextFromValue3(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;
    s32 reaction659;
    struct DogObject *target;
    s32 reaction660;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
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
            reaction659 = PickDogPairReaction(dog, otherDog);
            switch (reaction659) {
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
            reaction660 = PickDogPairReaction(dog, otherDog);
            switch (reaction660) {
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
