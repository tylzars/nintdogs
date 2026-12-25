#include "main/code_020517c0.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline BOOL StartState655PairState(struct DogObject *dog, struct DogObject *otherDog, s32 state, s32 eventKind) {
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

static inline BOOL RequestState655PartnerEvent(struct DogObject *dog, struct DogObject *otherDog, s32 eventKind) {
    SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(otherDog, eventKind);
    return TRUE;
}

BOOL PickDogState655NextFromValue3(struct DogObject *dog, struct DogObject *otherDog) {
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
                    return PickState656State717Or718(dog);
                case 0:
                    FinishDogTarget(dog);
                    return PickDogConditionState(dog);
                case -1:
                    return RequestState655PartnerEvent(dog, otherDog, 0x11);
            }
            break;
        case 0x293:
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
                            SetDogState(dog, 0x295);
                            return TRUE;
                        case 1:
                            return PickState656State717Or718(dog);
                        case 2:
                            return StartState655PairState(dog, otherDog, 0x26e, 0x17);
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return RequestState655PartnerEvent(dog, otherDog, 0xf);
                        case 1:
                            return RequestState655PartnerEvent(dog, otherDog, 0x11);
                        case 2:
                            return StartState655PairState(dog, otherDog, 0x272, 0x15);
                    }
            }
            break;
        case 0x294:
            reaction660 = PickDogPairReaction(dog, otherDog);
            switch (reaction660) {
                case 1:
                    return PickState656State717Or718(dog);
                case 0:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return PickState656State717Or718(dog);
                        case 1:
                            return RequestState655PartnerEvent(dog, otherDog, 0x11);
                    }
                case -1:
                    return RequestState655PartnerEvent(dog, otherDog, 0x11);
            }
            break;
    }
    return FALSE;
}
