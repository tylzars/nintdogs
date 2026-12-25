#include "main/code_02050044.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02048360.h"
#include "code_020142a4.h"

BOOL PickDogState673To716Next(struct DogObject *dog, struct DogObject *otherDog, s32 kind) {
    BOOL isHighReaction;
    u16 highRoll0;
    s32 highOffsetX4;
    s32 highAxisX4;
    s32 highOffsetZ4;
    s32 highAxisZ4;
    s32 isHighMinusSide4;
    u16 highRoll1;
    s32 highOffsetX1;
    s32 highAxisX1;
    s32 highOffsetZ1;
    s32 highAxisZ1;
    s32 isHighMinusSide1;
    u16 lowRoll0;
    u16 lowRoll4;
    s32 lowOffsetX4;
    s32 lowAxisX4;
    s32 lowOffsetZ4;
    s32 lowAxisZ4;
    s32 isLowMinusSide4;
    u16 lowRoll7;
    u16 lowRoll8;
    u16 lowRoll1;
    s32 lowOffsetX1;
    s32 lowAxisX1;
    s32 lowOffsetZ1;
    s32 lowAxisZ1;
    s32 isLowMinusSide1;
    Vec3 highOtherPos1;
    Vec3 highOtherPos4;
    Vec3 lowOtherPos1;
    Vec3 lowOtherPos4;

    if (PickDogReaction(dog, otherDog) >= 1 && IsDogKindReplaced(dog) == 0) {
        isHighReaction = TRUE;
    } else {
        isHighReaction = FALSE;
    }
    if (isHighReaction != 0) {
        switch (kind) {
            case 0:
                highRoll0 = PickRandomBelow_inline(8);
                switch (highRoll0) {
                    case 0:
                        SetDogState(dog, 0x2a7);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2a8);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x2a9);
                        return TRUE;
                    case 3:
                        SetDogState(dog, 0x2aa);
                        return TRUE;
                    default:
                        SetDogState(dog, 0x2ac);
                        return TRUE;
                }
                break;
            case 1:
            case 2:
            case 3:
                highRoll1 = PickRandomBelow_inline(0xa);
                switch (highRoll1) {
                    default:
                        SetDogState(dog, 0x2ae);
                        return TRUE;
                    case 0:
                        SetDogState(dog, 0x2b6);
                        return TRUE;
                    case 1:
                        GetDogPos(otherDog, &highOtherPos1);
                        highOffsetX1 = highOtherPos1.x - dog->mPos.x;
                        highAxisX1 = dog->mSideAxis.x;
                        highOffsetZ1 = highOtherPos1.z - dog->mPos.z;
                        highAxisZ1 = dog->mSideAxis.z;
                        isHighMinusSide1 = 0;
                        if (MUL_FIXED12_ROUNDED(highOffsetX1, highAxisX1) +
                                MUL_FIXED12_ROUNDED(highOffsetZ1, highAxisZ1) <=
                            0) {
                            isHighMinusSide1 = 1;
                        }
                        if ((s16) isHighMinusSide1 == 0) {
                            SetDogState(dog, 0x2b7);
                        } else {
                            SetDogState(dog, 0x2b8);
                        }
                        return TRUE;
                }
            case 4:
                if (PickRandomBelow_inline(0x64) != 0) {
                    SetDogState(dog, 0x2ba);
                    return TRUE;
                }
                GetDogPos(otherDog, &highOtherPos4);
                highOffsetX4 = highOtherPos4.x - dog->mPos.x;
                highAxisX4 = dog->mSideAxis.x;
                highOffsetZ4 = highOtherPos4.z - dog->mPos.z;
                highAxisZ4 = dog->mSideAxis.z;
                isHighMinusSide4 = 0;
                if (MUL_FIXED12_ROUNDED(highOffsetX4, highAxisX4) + MUL_FIXED12_ROUNDED(highOffsetZ4, highAxisZ4) <=
                    0) {
                    isHighMinusSide4 = 1;
                }
                if ((s16) isHighMinusSide4 == 0) {
                    SetDogState(dog, 0x2c1);
                } else {
                    SetDogState(dog, 0x2c2);
                }
                return TRUE;
            case 7:
                if (PickRandomBelow_inline(0x64) != 0) {
                    SetDogState(dog, 0x2c3);
                    return TRUE;
                }
                SetDogState(dog, 0x2c7);
                return TRUE;
            case 8:
                if (PickRandomBelow_inline(0x64) != 0) {
                    SetDogState(dog, 0x2c8);
                    return TRUE;
                }
                SetDogState(dog, 0x2cc);
                return TRUE;
        }
    } else {
        switch (kind) {
            case 0:
                lowRoll0 = PickRandomBelow_inline(6);
                switch (lowRoll0) {
                    case 0:
                        SetDogState(dog, 0x2a7);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2a8);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x2a9);
                        return TRUE;
                    case 3:
                        SetDogState(dog, 0x2aa);
                        return TRUE;
                    case 4:
                        SetDogState(dog, 0x2ac);
                        return TRUE;
                    case 5:
                        SetDogState(dog, 0x2ab);
                        return TRUE;
                }
                break;
            case 1:
            case 2:
            case 3:
                lowRoll1 = PickRandomBelow_inline(6);
                switch (lowRoll1) {
                    case 0:
                        SetDogState(dog, 0x2b1);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2b2);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x2b3);
                        return TRUE;
                    case 3:
                        SetDogState(dog, 0x2b4);
                        return TRUE;
                    case 4:
                        GetDogPos(otherDog, &lowOtherPos1);
                        lowOffsetX1 = lowOtherPos1.x - dog->mPos.x;
                        lowAxisX1 = dog->mSideAxis.x;
                        lowOffsetZ1 = lowOtherPos1.z - dog->mPos.z;
                        lowAxisZ1 = dog->mSideAxis.z;
                        isLowMinusSide1 = 0;
                        if (MUL_FIXED12_ROUNDED(lowOffsetX1, lowAxisX1) + MUL_FIXED12_ROUNDED(lowOffsetZ1, lowAxisZ1) <=
                            0) {
                            isLowMinusSide1 = 1;
                        }
                        if ((s16) isLowMinusSide1 == 0) {
                            SetDogState(dog, 0x2b7);
                        } else {
                            SetDogState(dog, 0x2b8);
                        }
                        return TRUE;
                    case 5:
                        SetDogState(dog, 0x2b5);
                        return TRUE;
                }
                break;
            case 4:
                lowRoll4 = PickRandomBelow_inline(7);
                switch (lowRoll4) {
                    case 0:
                        SetDogState(dog, 0x2bb);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2bc);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x2bd);
                        return TRUE;
                    case 3:
                        SetDogState(dog, 0x2be);
                        return TRUE;
                    case 4:
                        SetDogState(dog, 0x2c0);
                        return TRUE;
                    case 5:
                        GetDogPos(otherDog, &lowOtherPos4);
                        lowOffsetX4 = lowOtherPos4.x - dog->mPos.x;
                        lowAxisX4 = dog->mSideAxis.x;
                        lowOffsetZ4 = lowOtherPos4.z - dog->mPos.z;
                        lowAxisZ4 = dog->mSideAxis.z;
                        isLowMinusSide4 = 0;
                        if (MUL_FIXED12_ROUNDED(lowOffsetX4, lowAxisX4) + MUL_FIXED12_ROUNDED(lowOffsetZ4, lowAxisZ4) <=
                            0) {
                            isLowMinusSide4 = 1;
                        }
                        if ((s16) isLowMinusSide4 == 0) {
                            SetDogState(dog, 0x2c1);
                        } else {
                            SetDogState(dog, 0x2c2);
                        }
                        return TRUE;
                    case 6:
                        SetDogState(dog, 0x2bf);
                        return TRUE;
                }
                break;
            case 7:
                lowRoll7 = PickRandomBelow_inline(3);
                switch (lowRoll7) {
                    case 0:
                        SetDogState(dog, 0x2c4);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2c6);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x2c7);
                        return TRUE;
                }
                break;
            case 8:
                lowRoll8 = PickRandomBelow_inline(3);
                switch (lowRoll8) {
                    case 0:
                        SetDogState(dog, 0x2c9);
                        return TRUE;
                    case 1:
                        SetDogState(dog, 0x2cb);
                        return TRUE;
                    case 2:
                        SetDogState(dog, 0x2cc);
                        return TRUE;
                }
                break;
        }
    }
    return FALSE;
}
