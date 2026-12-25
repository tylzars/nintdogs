#include "main/code_0204e900.h"
#include "main/code_020208f4.h"
#include "ov003/code_02172200.h"

static inline BOOL TryStartDogPairState_inline(struct DogObject *dog, struct DogObject *other, s32 state,
                                               s32 eventKind) {
    if ((GetDogPairActionMask() & 0x100) == 0) {
        return PickDogConditionState(dog);
    }
    if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1 || (u32) ((s8) (other->mConditionKind - 4) & 0xff) <= 1) {
        return FALSE;
    }
    SetDogTarget(dog, (s16) (s32) other->mDogIndex);
    SetDogState(dog, state);
    SetDogTarget(other, (s16) (s32) dog->mDogIndex);
    RequestDogEvent(other, eventKind);
    return TRUE;
}

static inline BOOL SetDogWalkAwayFromDogState_inline(struct DogObject *dog, struct DogObject *other) {
    FinishDogTarget(dog);
    if (!other) {
        return FALSE;
    }
    dog->mOtherDogIndex = GetDogIndex(other);
    SetDogState(dog, DOG_STATE_WALK_AWAY_FROM_DOG);
    return TRUE;
}

BOOL TryStartDogPairPlayAt100(struct DogObject *dog, struct DogObject *other) {
    s32 otherState;
    s32 reaction;
    s32 reaction2;

    otherState = other->mState;
    switch (otherState) {
        case DOG_STATE_PAIR_PLAY_WAIT_LOOK_AROUND:
            reaction = PickDogPairReaction(dog, other);
            switch (reaction) {
                case 1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return TryStartDogPairCircle_inline(dog);
                        case 1:
                            return TryStartDogStepPlay_inline(dog);
                        case 2:
                            return TryStartDogPairState_inline(dog, other, 0x26f, 0x18);
                    }
                    break;
                case 0:
                case -1:
                    switch (PickRandomBelow_inline(3)) {
                        case 0:
                            return TryStartDogPairCircle_inline(dog);
                        case 1:
                            return TryStartDogStepPlay_inline(dog);
                        case 2:
                            return TryStartDogPairState_inline(dog, other, 0x26f, 0x18);
                    }
                    break;
            }
            break;
        case DOG_STATE_PAIR_PLAY_WAIT_WATCH:
            return SetDogWalkAwayFromDogState_inline(dog, other);
        case DOG_STATE_PAIR_PLAY_WAIT_BACK_OFF_CALL:
            reaction2 = PickDogPairReaction(dog, other);
            switch (reaction2) {
                case 1:
                    switch (PickRandomBelow_inline(2)) {
                        case 0:
                            return TryStartDogStepPlay_inline(dog);
                        case 1:
                            return TryStartDogPairState_inline(dog, other, 0x26f, 0x18);
                    }
                    break;
                case 0:
                    return SetDogWalkAwayFromDogState_inline(dog, other);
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
