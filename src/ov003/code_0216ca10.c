#include "ov003/code_0216ca10.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0216bda8.h"
#include "code_02099660.h"
#include "code_02099c68.h"

void EnterDogState1008(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 8;
    dog->mSwingKind = 9;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1009(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1010(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14d;
    dog->mLookMode = 8;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1011(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14e;
    dog->mLookMode = 8;
    dog->mSwingKind = 1;
    dog->mIsDecayForced = TRUE;
    SetDogRunAMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1012(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x14f;
    dog->mLookMode = 8;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState1013(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x150;
    dog->mLookMode = 0xa;
    SetDogHohukAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1014(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x151;
    dog->mLookMode = 0xa;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1015(struct DogObject *dog) {
    BOOL shouldLowerStat;
    s32 itemKind;

    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 0xd;
    SetDogTurnMotion(dog);
    SetDogCollision200Priority2(dog);
    shouldLowerStat = TRUE;
    if (GetDogStat(dog, 3) > 0x7d0) {
        SetDogStat(dog, 3, 0x7d0);
        shouldLowerStat = FALSE;
    }
    itemKind = GetDogEventValue(dog);
    switch (itemKind) {
        default:
            return;
        case 0x3a:
            CreateDogSizedEmitter(dog, 0x6a, 3, NULL, TRUE);
            SetDogSavePending(dog);
            dog->mSaveData->mLastItemId = 0x3a;
            AddDogStat(dog, 5, 0xfffff448);
            if (shouldLowerStat != FALSE) {
                AddDogStat(dog, 3, -0xc8);
            }
            AddDogDriftStat(dog, 0, 5);
            AddDogDriftStat(dog, 1, -5);
            AddDogDriftStat(dog, 2, 5);
            AddDogDriftStat(dog, 3, 5);
            AddDogDriftStat(dog, 4, -5);
            AddDogCondition2Level(dog, -0x12c);
            return;
        case 0x3b:
            CreateDogSizedEmitter(dog, 0x6b, 3, NULL, TRUE);
            SetDogSavePending(dog);
            dog->mSaveData->mLastItemId = 0x3b;
            SetDogStat(dog, 5, 0);
            if (shouldLowerStat != FALSE) {
                AddDogStat(dog, 3, -0x190);
            }
            AddDogDriftStat(dog, 0, 0xa);
            AddDogDriftStat(dog, 1, -0xa);
            AddDogDriftStat(dog, 2, 0xa);
            AddDogDriftStat(dog, 3, 0xa);
            AddDogDriftStat(dog, 4, -0xa);
            AddDogCondition2Level(dog, -0x258);
            return;
    }
}

void EnterDogState1016(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x164;
    dog->mLookMode = 5;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1017(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x165;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1018(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x166;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1019(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1020(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x168;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1021(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x169;
    dog->mLookMode = 2;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1022(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 0x10;
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1023(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x111;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 1;
    SetDogTurnMotion180(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1024(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x162;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogTurnMotion180(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1025(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x10;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1026(struct DogObject *dog) {
    s32 bodySize;

    dog->mNextAnimIds[0] = 0x8e;
    dog->mSwingKind = 1;
    bodySize = GetDogBodySize(dog);
    dog->mSpeed = MUL_FIXED12_ROUNDED_S64(bodySize, -0x4c);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0xb36;
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1027(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[1] = 0x1e;
    dog->mLookMode = 0xe;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1028(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1029(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1030(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1031(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1032(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1033(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1043(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogSpeed56Motion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState1044(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 2;
    ReserveFocusDogIfNone(dog->mDogIndex);
}

void EnterDogState1045(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa6;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
}

void EnterDogState1046(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[1] = 0x15;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 8;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1047(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa4;
    dog->mNextAnimIds[1] = 0x15;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 8;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1048(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa5;
    dog->mNextAnimIds[1] = 0x15;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 8;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1049(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1050(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x158;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1051(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa4;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1052(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa5;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 0xc;
    dog->mWinkKind = 1;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogCollision100Priority3(dog);
    dog->mItemGripFlags |= 0x10;
}

void EnterDogState1053(struct DogObject *dog) {
    struct ItemObject *item;
    s32 itemKind;

    dog->mNextAnimIds[0] = 0x152;
    SetDogTurnMotion200Decay668(dog);
    SetDogCurrentSpeeds(dog);
    SetDogCollisionRadius190(dog);
    item = GetDogTargetItem(dog);
    if (item && item->mStatus.mCategory == 0) {
        itemKind = item->mStatus.mKind;
        SetDogSavePending(dog);
        dog->mSaveData->mLastItemId = itemKind;
        if (GetDogStat(dog, 3) <= 0x7d0) {
            return;
        }
        SetDogStat(dog, 3, 0x7d0);
    } else {
        if (GetDogStat(dog, 4) <= 0x3e8) {
            return;
        }
        SetDogStat(dog, 4, 0x3e8);
    }
}
