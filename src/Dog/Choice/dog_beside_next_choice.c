#include "Dog/Choice/dog_beside_next_choice.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"

BOOL PickDogBesideReplyNext(struct DogObject *dog, struct DogObject *otherDog, s32 kind) {
    BOOL isHighReaction;
    u16 highRoll0;
    s32 highOffsetX4;
    s32 highAxisX4;
    s32 highOffsetZ4;
    s32 highAxisZ4;
    BOOL isHighMinusSide4;
    u16 highRoll1;
    s32 highOffsetX1;
    s32 highAxisX1;
    s32 highOffsetZ1;
    s32 highAxisZ1;
    BOOL isHighMinusSide1;
    u16 lowRoll0;
    u16 lowRoll4;
    s32 lowOffsetX4;
    s32 lowAxisX4;
    s32 lowOffsetZ4;
    s32 lowAxisZ4;
    BOOL isLowMinusSide4;
    u16 lowRoll7;
    u16 lowRoll8;
    u16 lowRoll1;
    s32 lowOffsetX1;
    s32 lowAxisX1;
    s32 lowOffsetZ1;
    s32 lowAxisZ1;
    BOOL isLowMinusSide1;
    Vec3 highOtherPos1;
    Vec3 highOtherPos4;
    Vec3 lowOtherPos1;
    Vec3 lowOtherPos4;

    if (PickDogReaction(dog, otherDog) >= 1 && !IsDogKindReplaced(dog)) {
        isHighReaction = TRUE;
    } else {
        isHighReaction = FALSE;
    }
    if (isHighReaction) {
        switch (kind) {
            case 0:
                highRoll0 = PickRandomBelow_inline(8);
                switch (highRoll0) {
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_LEFT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_RIGHT);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_WAIT_E);
                        return TRUE;
                    case 3:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_DOWN);
                        return TRUE;
                    default:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_SIT_START);
                        return TRUE;
                }
                break;
            case 1:
            case 2:
            case 3:
                highRoll1 = PickRandomBelow_inline(0xa);
                switch (highRoll1) {
                    default:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT);
                        return TRUE;
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_C_REVERSE);
                        return TRUE;
                    case 1:
                        GetDogPos(otherDog, &highOtherPos1);
                        highOffsetX1 = highOtherPos1.x - dog->mPos.x;
                        highAxisX1 = dog->mSideAxis.x;
                        highOffsetZ1 = highOtherPos1.z - dog->mPos.z;
                        highAxisZ1 = dog->mSideAxis.z;
                        isHighMinusSide1 = FALSE;
                        if (MUL_FIXED12_ROUNDED(highOffsetX1, highAxisX1) +
                                MUL_FIXED12_ROUNDED(highOffsetZ1, highAxisZ1) <=
                            0) {
                            isHighMinusSide1 = TRUE;
                        }
                        if ((s16) isHighMinusSide1 == FALSE) {
                            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_A_LEFT);
                        } else {
                            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_A_RIGHT);
                        }
                        return TRUE;
                }
            case 4:
                if (PickRandomBelow_inline(0x64) != 0) {
                    SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN);
                    return TRUE;
                }
                GetDogPos(otherDog, &highOtherPos4);
                highOffsetX4 = highOtherPos4.x - dog->mPos.x;
                highAxisX4 = dog->mSideAxis.x;
                highOffsetZ4 = highOtherPos4.z - dog->mPos.z;
                highAxisZ4 = dog->mSideAxis.z;
                isHighMinusSide4 = FALSE;
                if (MUL_FIXED12_ROUNDED(highOffsetX4, highAxisX4) + MUL_FIXED12_ROUNDED(highOffsetZ4, highAxisZ4) <=
                    0) {
                    isHighMinusSide4 = TRUE;
                }
                if ((s16) isHighMinusSide4 == FALSE) {
                    SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_LEFT_B_REVERSE);
                } else {
                    SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_RIGHT_B_REVERSE);
                }
                return TRUE;
            case 7:
                if (PickRandomBelow_inline(0x64) != 0) {
                    SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_LEFT_A);
                    return TRUE;
                }
                SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_LEFT_D);
                return TRUE;
            case 8:
                if (PickRandomBelow_inline(0x64) != 0) {
                    SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_RIGHT_A);
                    return TRUE;
                }
                SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_RIGHT_D);
                return TRUE;
        }
    } else {
        switch (kind) {
            case 0:
                lowRoll0 = PickRandomBelow_inline(6);
                switch (lowRoll0) {
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_LEFT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_RIGHT);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_WAIT_E);
                        return TRUE;
                    case 3:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_REFUSE_DOWN);
                        return TRUE;
                    case 4:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_SIT_START);
                        return TRUE;
                    case 5:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_TROT_THEN_ROAM);
                        return TRUE;
                }
                break;
            case 1:
            case 2:
            case 3:
                lowRoll1 = PickRandomBelow_inline(6);
                switch (lowRoll1) {
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_B_LEFT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_B_RIGHT);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_C);
                        return TRUE;
                    case 3:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_C_DOUBLE_SPEED);
                        return TRUE;
                    case 4:
                        GetDogPos(otherDog, &lowOtherPos1);
                        lowOffsetX1 = lowOtherPos1.x - dog->mPos.x;
                        lowAxisX1 = dog->mSideAxis.x;
                        lowOffsetZ1 = lowOtherPos1.z - dog->mPos.z;
                        lowAxisZ1 = dog->mSideAxis.z;
                        isLowMinusSide1 = FALSE;
                        if (MUL_FIXED12_ROUNDED(lowOffsetX1, lowAxisX1) + MUL_FIXED12_ROUNDED(lowOffsetZ1, lowAxisZ1) <=
                            0) {
                            isLowMinusSide1 = TRUE;
                        }
                        if ((s16) isLowMinusSide1 == FALSE) {
                            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_A_LEFT);
                        } else {
                            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_A_RIGHT);
                        }
                        return TRUE;
                    case 5:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SIT_END);
                        return TRUE;
                }
                break;
            case 4:
                lowRoll4 = PickRandomBelow_inline(7);
                switch (lowRoll4) {
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_B_LEFT);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_B_RIGHT);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_C);
                        return TRUE;
                    case 3:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_C_DOUBLE_SPEED);
                        return TRUE;
                    case 4:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_C);
                        return TRUE;
                    case 5:
                        GetDogPos(otherDog, &lowOtherPos4);
                        lowOffsetX4 = lowOtherPos4.x - dog->mPos.x;
                        lowAxisX4 = dog->mSideAxis.x;
                        lowOffsetZ4 = lowOtherPos4.z - dog->mPos.z;
                        lowAxisZ4 = dog->mSideAxis.z;
                        isLowMinusSide4 = FALSE;
                        if (MUL_FIXED12_ROUNDED(lowOffsetX4, lowAxisX4) + MUL_FIXED12_ROUNDED(lowOffsetZ4, lowAxisZ4) <=
                            0) {
                            isLowMinusSide4 = TRUE;
                        }
                        if ((s16) isLowMinusSide4 == FALSE) {
                            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_LEFT_B_REVERSE);
                        } else {
                            SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_RIGHT_B_REVERSE);
                        }
                        return TRUE;
                    case 6:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_DOWN_END);
                        return TRUE;
                }
                break;
            case 7:
                lowRoll7 = PickRandomBelow_inline(3);
                switch (lowRoll7) {
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_LEFT_B);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_LEFT_B);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_LEFT_D);
                        return TRUE;
                }
                break;
            case 8:
                lowRoll8 = PickRandomBelow_inline(3);
                switch (lowRoll8) {
                    case 0:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_LIE_RIGHT_B);
                        return TRUE;
                    case 1:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_RIGHT_B);
                        return TRUE;
                    case 2:
                        SetDogState(dog, DOG_STATE_BESIDE_REPLY_AL_SWITCH_RIGHT_D);
                        return TRUE;
                }
                break;
        }
    }
    return FALSE;
}
