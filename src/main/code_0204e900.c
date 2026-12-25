#include "main/code_0204e900.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"

static inline s32 TryStartDogPairState_inline(struct DogObject *dog, struct DogObject *other, s32 state,
                                              s32 eventKind) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (other->mConditionKind - 4) & 0xff) <= 1) {
        return 0;
    }
    SetDogTarget(dog, (s16) (s32) other->mDogIndex);
    SetDogState(dog, state);
    SetDogTarget(other, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(other, eventKind);
    return 1;
}

static inline s32 SetDogState770_inline(struct DogObject *dog, struct DogObject *other) {
    FinishDogTarget(dog);
    if (!other) {
        return 0;
    }
    dog->mOtherDogIndex = GetDogIndex(other);
    SetDogState(dog, 0x302);
    return 1;
}

BOOL TryStartDogPairPlayAt100(struct DogObject *dog, struct DogObject *other) {
    s32 otherState;
    s32 reaction;
    s32 reaction2;

    otherState = other->mState;
    switch (otherState) {
        case 0x2fe:
            reaction = PickDogPairReaction(dog, other);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return TryStartDogPairState642_inline(dog);
                        case 1:
                            return TryStartDogState717Or718_inline(dog);
                        case 2:
                            return TryStartDogPairState_inline(dog, other, 0x26f, 0x18);
                    }
                    break;
                case 0:
                case -1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return TryStartDogPairState642_inline(dog);
                        case 1:
                            return TryStartDogState717Or718_inline(dog);
                        case 2:
                            return TryStartDogPairState_inline(dog, other, 0x26f, 0x18);
                    }
                    break;
            }
            break;
        case 0x2ff:
            return SetDogState770_inline(dog, other);
        case 0x300:
            reaction2 = PickDogPairReaction(dog, other);
            switch (reaction2) {
                case 1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogState717Or718_inline(dog);
                        case 1:
                            return TryStartDogPairState_inline(dog, other, 0x26f, 0x18);
                    }
                    break;
                case 0:
                    return SetDogState770_inline(dog, other);
                case -1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            SetDogTarget(other, (s16) (s32) dog->mDogIndex);
                            RequestDogEvent(other, 0x11);
                            return TRUE;
                        case 1:
                            return TryStartDogPairState_inline(dog, other, 0x273, 0x16);
                    }
                    break;
            }
            break;
    }
    return FALSE;
}
