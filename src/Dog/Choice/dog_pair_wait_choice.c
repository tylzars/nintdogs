#include "Dog/Choice/dog_pair_wait_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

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
    switch (other->mState) {
        case DOG_STATE_PAIR_PLAY_WAIT_LOOK_AROUND:
            switch (PickDogPairReaction(dog, other)) {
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
            switch (PickDogPairReaction(dog, other)) {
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
