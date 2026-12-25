#include "code_020541ac.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

BOOL PickDogState632To633At250(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 extraChoices;
    BOOL isState633Stepped;
    s32 reaction;
    s32 reaction638;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            extraChoices = 0;
            if (dog->mState == 0x279 && dog->mStep != 0) {
                isState633Stepped = TRUE;
            } else {
                isState633Stepped = FALSE;
            }
            if (isState633Stepped != 0 && otherState == 0x27c) {
                extraChoices = 5;
            }
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(extraChoices + 2)) {
                        case 0:
                            return FALSE;
                        case 1:
                            SetDogState(dog, 0x301);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 3);
                            return TRUE;
                        default:
                            SetDogState(dog, 0x301);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x1b);
                            return TRUE;
                    }
                    break;
                case -1:
                case 0:
                    switch (PickRandomBelow_inline(extraChoices + 2)) {
                        case 0:
                            FinishDogTarget(dog);
                            return SetDogState599(dog);
                        case 1:
                            SetDogState(dog, 0x301);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 3);
                            return TRUE;
                        default:
                            SetDogState(dog, 0x301);
                            SetDogTarget(otherDog, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(otherDog, 0x1b);
                            return TRUE;
                    }
                    break;
            }
            break;
        case 0x27d:
            return FALSE;
        case 0x27e:
        case 0x27f:
            reaction638 = PickDogPairReaction(dog, otherDog);
            switch (reaction638) {
                case 1:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            return TryStartDogPairState642_inline(dog);
                        case 1:
                            return TryStartDogPairState649_inline(dog);
                        case 2:
                            return TryStartDogPairState655_inline(dog);
                        case 3:
                            return TryStartDogPairState661_inline(dog);
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return SetDogState599(dog);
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
        case 0x280:
            return FALSE;
        case 0x281:
            FinishDogTarget(dog);
            return SetDogState599(dog);
    }
    return FALSE;
}

BOOL PickDogState632To633At800(struct DogObject *dog, struct DogObject *otherDog) {
    s32 otherState;
    s32 reaction;

    otherState = otherDog->mState;
    switch (otherState) {
        default:
            if (IsDogKindReplaced(otherDog) != 0) {
                FinishDogTarget(dog);
                return SetDogState599(dog);
            }
            reaction = PickDogPairReaction(dog, otherDog);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(5)) {
                        case 0:
                            return TryStartDogPairState642_inline(dog);
                        case 1:
                            return TryStartDogPairState649_inline(dog);
                        case 2:
                            return TryStartDogPairState655_inline(dog);
                        case 3:
                            return TryStartDogPairState661_inline(dog);
                        case 4:
                            return PickState656State717Or718(dog);
                    }
                    break;
                case 0:
                    FinishDogTarget(dog);
                    return SetDogState599(dog);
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
        case 0x27e:
        case 0x27f:
        case 0x280:
        case 0x281:
            return FALSE;
    }
    return FALSE;
}
