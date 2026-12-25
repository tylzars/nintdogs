#include "code_020142a4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/data_0213aa1c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "itcm/code_01ff8058.h"
#include "code_02002e40.h"
#include "main/code_020a2428.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "ov003/code_0218c834.h"
#include "ov004/code_021643d4.h"
#include "code_02074848.h"
#include "itcm/code_01ff8aa0.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa218.h"
#include "code_02066d64.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"
#include "sin_cos_table.h"

s32 PickDogIyaiyaOrWaitSubAnim(struct DogObject *dog) {
    s32 subAnim;

    subAnim = dog->mAnimIds[1];
    switch (subAnim) {
        case 0x11:
            return 0x12;
        case 0x12:
            return 0x11;
        default:
            return (s16) (PickRandomBelow_inline(2) + 0x11);
    }
}

s32 PickDogFungOrUpSubAnim(struct DogObject *dog) {
    s32 subAnim;

    subAnim = dog->mAnimIds[1];
    switch (subAnim) {
        case 0xb:
            return 0xc;
        case 0xc:
            return 0xb;
        default:
            return (s16) (PickRandomBelow_inline(2) + 0xb);
    }
}

s32 GetDogBreedEarDragMode(struct DogObject *dog) {
    s32 earType;

    earType = gDogBreedParams[dog->mSaveData->mBreed].mEarType;
    switch (earType) {
        case 0:
            return 3;
        case 1:
            return 1;
        case 2:
        case 3:
            return 2;
        default:
            return 1;
    }
}

void SetDogMouthAForHeldItem(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = 1;
    }
}

void EnterDogState0(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState2(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState3(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState4(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState5(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState6(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState7(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState8(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState9(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState10(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState11(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState12(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mLookMode = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState13(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState14(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState76(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState77(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState78(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState79(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState80(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState81(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x230;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState82(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x231;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState83(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState84(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState85(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState86(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState87(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x256;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState88(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x257;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState89(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState90(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState156(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x212;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState157(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x213;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState158(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState159(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState91(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState92(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState93(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 5;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState94(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x119;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x32, 1);
}

void EnterDogState95(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11a;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 7;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x33, 1);
}

void EnterDogState96(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x34, 1);
}

void EnterDogState97(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x119;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState98(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11a;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mWinkKind = 7;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState99(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState100(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x59;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState101(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState102(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState103(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState104(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState105(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState106(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState107(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3a;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState108(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3b;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState109(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3e;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState110(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3f;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState111(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState112(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState113(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x60;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState114(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x61;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState115(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x196;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState116(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x197;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState117(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2c, 1);
}

void EnterDogState118(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2c, 2);
}

void EnterDogState119(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3c;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2d, 1);
}

void EnterDogState120(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3d;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2d, 2);
}

void EnterDogState121(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5e;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2e, 1);
}

void EnterDogState122(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5f;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2e, 2);
}

void EnterDogState123(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x194;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2f, 1);
}

void EnterDogState124(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x195;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2f, 2);
}

void EnterDogState125(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x198;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2a, 1);
}

void EnterDogState126(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x199;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2a, 2);
}

void EnterDogState127(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState128(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState129(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2b, 1);
}

void EnterDogState130(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x2b, 2);
}

void EnterDogState131(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x44;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState132(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x45;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState133(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x46;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState134(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x47;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState135(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x48;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState136(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x49;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState137(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4a;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState138(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4b;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState139(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x62;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState140(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x63;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState141(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x66;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState142(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x67;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState143(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x40;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x30, 1);
}

void EnterDogState144(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x41;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x30, 2);
}

void EnterDogState145(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x42;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x30, 3);
}

void EnterDogState146(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x43;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x30, 4);
}

void EnterDogState147(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x64;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x31, 1);
}

void EnterDogState148(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x65;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x31, 2);
}

void EnterDogState149(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11b;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void PickDogCondition3Step(struct DogObject *dog) {
    u32 chance;
    s32 highKind;
    s32 veryHighKind;
    u16 roll;

    chance = 0;
    if (IsDogCondition3VeryHigh(dog) != 0) {
        veryHighKind = dog->mCurrentKind;
        switch (veryHighKind) {
            case 1:
                break;
            case 2:
                chance = 0x50;
                break;
            case 0:
                chance = 0x32;
                break;
            default:
                chance = 0x64;
                break;
        }
    } else if (IsDogCondition3High(dog) != 0) {
        highKind = dog->mCurrentKind;
        switch (highKind) {
            case 1:
                break;
            case 2:
                chance = 0x3c;
                break;
            case 0:
                chance = 0x1e;
                break;
            default:
                chance = 0x64;
                break;
        }
    }
    roll = PickRandomBelow_inline(0x64);
    if (roll < chance) {
        dog->mStep = 1;
    }
}

void EnterDogState150(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState151(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState152(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState153(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState154(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState155(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11c;
    dog->mWinkKind = 4;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    SetSettledDogTrickCandidate(dog, 0x35, 1);
}

void EnterDogState160(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState161(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState162(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20a;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState163(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState164(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState165(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState166(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState167(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState168(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x210;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState169(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x211;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState170(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x212;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState171(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x213;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState172(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState173(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21b;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState174(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21c;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState175(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState176(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState177(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x220;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState178(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState179(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState180(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x223;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState181(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x225;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
}

void EnterDogState182(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x226;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState183(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x227;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState184(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x228;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState185(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x229;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState186(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState187(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState188(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState189(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState190(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState191(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState192(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x230;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState193(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x231;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState194(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x232;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState195(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x233;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState196(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x234;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState197(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x235;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState198(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x236;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState199(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x237;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState200(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x238;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState201(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x239;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState202(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState203(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState204(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState205(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState206(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x240;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState207(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x241;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState208(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x242;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState209(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x243;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState210(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x244;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState211(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x245;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState212(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x246;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState213(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x247;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState214(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x248;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState215(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x249;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState216(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState217(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState218(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState219(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState220(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x250;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState221(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x251;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState222(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x252;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState223(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x253;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState224(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x258;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState225(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x259;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState226(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25a;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState227(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25b;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState228(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25e;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState229(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25f;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState230(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25c;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState231(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState597(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x162;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    StopDogMotion(dog);
    SetDogCollision160Priority2(dog);
    dog->mStep = 1;
}

void EnterDogState598(struct DogObject *dog) {
    struct DogManager *manager;
    s32 seed;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;

    dog->mNextAnimIds[0] = 0x10;
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    SetDogSpeed39Motion(dog);
    SetDogWideCollisionPriority1(dog);
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    xRoll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(xRoll, 0x14000) - 0xa000;
    zManager = gDogManager;
    zSeed = zManager->mRandomSeed * 0x10dcd + 1;
    zRoll = (u16) (zSeed & 0xfff);
    zManager->mRandomSeed = zSeed;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(zRoll, 0x14000) - 0xa000;
}

void EnterDogState599(struct DogObject *dogArg) {
    s32 mode;
    s16 entryIndex;
    struct MapToolEntry *entry;
    struct DogManager *manager;
    s32 seed;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;

    dogArg->mNextAnimIds[0] = 0x11;
    dogArg->mLookMode = 5;
    dogArg->mSwingKind = 9;
    SetDogWalkMotion(dogArg);
    SetDogWideCollisionPriority1(dogArg);
    mode = gFieldSetup->mMode;
    if (mode == 0xc || mode == 0x8003) {
        entryIndex = PickRandomBelow_inline(gMapToolData->mEntryGroups[0xb].mCount);
        entry = GetMapToolEntry(0xb, entryIndex);
        if (entry != NULL) {
            dogArg->mMoveTargetPos = entry->mPos;
        }
        return;
    }
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    xRoll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dogArg->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(xRoll, 0x14000) - 0xa000;
    zManager = gDogManager;
    zSeed = zManager->mRandomSeed * 0x10dcd + 1;
    zRoll = (u16) (zSeed & 0xfff);
    zManager->mRandomSeed = zSeed;
    dogArg->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(zRoll, 0x14000) - 0xa000;
}

void EnterDogState600(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x165;
    dog->mLookMode = 5;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState601(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 5;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState602(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x168;
    dog->mLookMode = 5;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState603(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x169;
    dog->mLookMode = 5;
    SetDogTurnMotion111DecayCD0(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState604(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16b;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState605(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16c;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState606(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16d;
    dog->mWinkKind = 4;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState607(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16e;
    dog->mWinkKind = 4;
    SetDogWalkMotion(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState608(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0x16f;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = 1;
    }
}

void EnterDogState609(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 2;
    dog->mWinkKind = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState610(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 0x12;
    dog->mLookMode = 2;
    dog->mWinkKind = 2;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState611(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 2;
    dog->mWinkKind = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState612(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x165;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState613(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState614(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb0;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState615(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb1;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState616(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc3;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState617(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc4;
    StopDogMotion2(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState618(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcd;
    StopDogMotion2(dog);
    SetDogCollision160Priority1(dog);
}

void EnterDogState619(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xce;
    StopDogMotion2(dog);
    SetDogCollision160Priority1(dog);
}

void EnterDogState1034(struct DogObject *dog) {
    s32 subAnimId;
    s16 nextSubAnimId;

    dog->mNextAnimIds[0] = 0x111;
    subAnimId = dog->mAnimIds[1];
    switch (subAnimId) {
        case 0x11:
            nextSubAnimId = 0x12;
            break;
        case 0x12:
            nextSubAnimId = 0x11;
            break;
        default:
            nextSubAnimId = PickRandomBelow_inline(2) + 0x11;
            break;
    }
    dog->mNextAnimIds[1] = nextSubAnimId;
    dog->mWinkKind = 4;
    dog->mSwingKind = 6;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
}

void EnterDogState1035(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x124;
    dog->mWinkKind = 4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
    ResetDogLook(dog);
    SetSettledDogTrickCandidate(dog, 0x27, 1);
}

void EnterDogState1036(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0xc3;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = 1;
    }
}

void EnterDogState1037(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0xc4;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = 1;
    }
}

void EnterDogState1038(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0xcd;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = 1;
    }
}

void EnterDogState1039(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0xce;
    SetDogTurnMotion(dog);
    SetDogCollision160Priority2(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    if (dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mNextAnimIds[2] = 1;
    }
}

void EnterDogState1040(struct DogObject *dog) {
    s32 inverseScale;

    dog->mNextAnimIds[0] = 0x177;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority1(dog);
    inverseScale = InvertUnlessZero(GetDogScale(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
    ResetDogLook(dog);
    SetSettledDogTrickCandidate(dog, 0x26, 1);
    if (dog->mIsTrickCommanded == 0) {
        return;
    }
    if (IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) == 0) {
        return;
    }
    dog->mVelocity.x = dog->mSideAxis.x >> 3;
    dog->mVelocity.y = 0x668;
    dog->mVelocity.z = dog->mSideAxis.z >> 3;
}

void EnterDogState1041(struct DogObject *dog) {
    s32 inverseScale;

    dog->mNextAnimIds[0] = 0x178;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority1(dog);
    inverseScale = InvertUnlessZero(GetDogScale(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
    ResetDogLook(dog);
    SetSettledDogTrickCandidate(dog, 0x26, 2);
    if (dog->mIsTrickCommanded == 0) {
        return;
    }
    if (IsDogDoingTrickVariant(dog, dog->mCandidateTrickId, dog->mCandidateVariant) == 0) {
        return;
    }
    dog->mVelocity.x = -(dog->mSideAxis.x >> 3);
    dog->mVelocity.y = 0x668;
    dog->mVelocity.z = -(dog->mSideAxis.z >> 3);
}

void EnterDogState1042(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x179;
    dog->mWinkKind = 4;
    StopDogMotionSlow(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1131(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1132(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1133(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1134(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1135(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    dog->mLookMode = 5;
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1136(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x84;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x29, 1);
}

void EnterDogState1137(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1138(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8b;
    SetDogTurnMotion111DecayB36(dog);
    SetDogWideCollisionPriority1(dog);
    SetSettledDogTrickCandidate(dog, 0x29, 1);
}

void EnterDogState1139(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    SetSettledDogTrickCandidate(dog, 0x28, 1);
}

void EnterDogState1140(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 9;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1141(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 6;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1142(struct DogObject *dog) {
    struct MapToolEntry *spot;

    dog->mNextAnimIds[0] = 0x90;
    dog->mLookMode = 2;
    SetDogBackRunMotion(dog);
    SetDogWideCollisionPriority1(dog);
    spot = GetDogTargetSpot(dog);
    if (spot) {
        dog->mMoveTargetPos = spot->mPos;
    }
}

void EnterDogState1143(struct DogObject *dog) {
    struct DogManager *manager;
    s32 seed;
    s16 roll;
    struct DogManager *manager2;
    s32 seed2;
    s16 roll2;

    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    dog->mSwingKind = 9;
    SetDogWalkMotion(dog);
    SetDogWideCollisionPriority1(dog);
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    roll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(roll, 0x14000) - 0xa000;
    manager2 = gDogManager;
    seed2 = manager2->mRandomSeed * 0x10dcd + 1;
    roll2 = (u16) (seed2 & 0xfff);
    manager2->mRandomSeed = seed2;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(roll2, 0x14000) - 0xa000;
    ClearDogAction(dog);
}

void EnterDogState1144(struct DogObject *dog) {
    u8 *flags;

    dog->mNextAnimIds[0] = 0x13;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority1(dog);
    flags = &dog->mAbsentFlags;
    *flags = dog->mAbsentFlags | 2;
    *flags = dog->mAbsentFlags | 4;
}

void EnterDogState1145(struct DogObject *object) {
    struct MapToolEntry *entry;

    object->mNextAnimIds[0] = 0x13;
    SetDogRunAMotion(object);
    SetDogWideCollisionPriority1(object);
    entry = GetMapToolEntry(0xc, 0);
    if (entry != NULL) {
        object->mPos = entry->mPos;
        object->mFrontAxis.x = FX_SinCosTable_[entry->mRotY >> 4 << 1];
        object->mFrontAxis.y = 0;
        object->mFrontAxis.z = FX_SinCosTable_[(entry->mRotY >> 4 << 1) + 1];
    }
    object->mModelObject.mModelFlags &= ~1;
    ShowWornAccessories(object->mDogIndex);
    object->mAbsentFlags |= 7;
}

void EnterDogState1146(struct DogObject *dog) {
    u8 *flags;

    dog->mNextAnimIds[0] = 0;
    StopDogMotion(dog);
    SetDogCollision90Priority5(dog);
    dog->mModelObject.mModelFlags |= 1;
    HideWornAccessories(dog->mDogIndex);
    flags = &dog->mAbsentFlags;
    *flags = dog->mAbsentFlags | 3;
    *flags = dog->mAbsentFlags & ~4;
}

void EnterDogState1147(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogRunAMotion(dog);
    SetDogWideCollisionPriority3(dog);
    dog->mItemGripFlags |= 1;
    AddFrontDog(gDogFieldControl, dog->mDogIndex);
}

void EnterDogState1148(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogSpeed56Motion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 1;
}

void EnterDogState1149(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
    dog->mItemGripFlags |= 2;
}

void EnterDogState1150(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa6;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogCollision180Priority3(dog);
}

void EnterDogState1151(struct DogObject *dog) {
    s32 pickSource;

    dog->mNextAnimIds[0] = 0;
    StopDogMotion(dog);
    SetDogWideCollisionPriority2(dog);
    pickSource = -1;
    if (gConsole->mScene == 0x1d) {
        pickSource = GetHotelSelectSceneWork(gConsole)->mPickSource;
    }
    switch (pickSource) {
        default:
            if (pickSource == 2) {
                dog->mStep = 3;
            }
            return;
        case 0:
            dog->mStep = 1;
            return;
        case 1:
            dog->mStep = 2;
            return;
    }
}

void UpdateDogFaceAndLookByCondition(struct DogObject *dog) {
    s32 conditionKind;
    s32 lookMode;
    s32 animId;

    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case 5:
            SetDogFaceForCondition5(dog);
            if (IsDogCondition5High(dog) == 0) {
                return;
            }
            dog->mWinkKind = 6;
            dog->mStateLookMode = 0;
            dog->mLookMode = dog->mStateLookMode;
            break;
        case 4:
            SetDogFaceForCondition4(dog);
            break;
        case 3:
            SetDogFaceForCondition3(dog);
            lookMode = dog->mLookMode;
            switch (lookMode) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0x14:
                    animId = dog->mNextAnimIds[1];
                    if (animId <= 0xa) {
                        if (animId >= 7) {
                            if (animId != 7 && animId != 0xa) {
                                return;
                            }
                        } else if (animId != 1) {
                            return;
                        }
                    } else if (animId <= 0x32) {
                        if (animId != 0x32) {
                            return;
                        }
                    } else if (animId != 0x33) {
                        return;
                    }
                    dog->mStateLookMode = 0;
                    dog->mLookMode = dog->mStateLookMode;
                    break;
            }
            break;
        case 2:
            SetDogFaceForCondition2(dog);
            break;
        case 1:
            SetDogFaceForCondition1(dog);
            break;
        case 0:
            SetDogFaceForCondition0(dog);
            break;
    }
}

void NopDogCameraTurn(void) {}

void UpdateDogState76(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState77(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState78(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState79(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState80(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState81(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED(bodySize, -0x111));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState82(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED(bodySize, -0x111));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState83(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState84(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState85(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x18, -MUL_FIXED12_ROUNDED(bodySize, 0x55)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, -MUL_FIXED12_ROUNDED(bodySize2, 0x7e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState86(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x18, MUL_FIXED12_ROUNDED(bodySize, 0x55)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, MUL_FIXED12_ROUNDED(bodySize2, 0x7e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState87(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState88(struct DogObject *dog) {
    s32 bodySize;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState89(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED(bodySize, 0xa3)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, MUL_FIXED12_ROUNDED(bodySize2, 0x5e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState90(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED(bodySize, 0xa3)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, -MUL_FIXED12_ROUNDED(bodySize2, 0x5e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState599(dog);
}

void UpdateDogState160(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 1);
}

void UpdateDogState161(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState162(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState163(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 4);
}

void UpdateDogState164(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState165(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState166(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState167(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState168(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x18, MUL_FIXED12_ROUNDED_S64(bodySize, 0x55)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7e));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 9);
}

void UpdateDogState169(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x18, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x55)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x18, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7e));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xa);
}

void DriveDogSideForAomStB(struct DogObject *dog, s32 sideSign) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3)) != 0) {
        return;
    }
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
}

void DriveDogFrontAndSideForAomStD(struct DogObject *dog, s32 sideSign) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;

    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) != 0) {
        return;
    }
    bodySize4 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
}

void UpdateDogState170(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) == 0) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xd);
}

void UpdateDogState171(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) == 0) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xe);
}

void UpdateDogState172(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState173(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState174(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState175(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 4);
}

void UpdateDogState176(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState177(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState178(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState179(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState180(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 1);
}

void UpdateDogState181(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 1);
}

void UpdateDogState182(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState183(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState184(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState185(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState186(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState187(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 1);
}

void UpdateDogState188(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState189(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState190(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState191(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState192(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState193(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityUpToFrame(dog, 0x12, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState194(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState195(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState196(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 4);
}

void UpdateDogState197(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 4);
}

void UpdateDogState198(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState199(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState200(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 9);
}

void UpdateDogState201(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xa);
}

void UpdateDogState202(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState203(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState204(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 1);
}

void UpdateDogState205(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 1);
}

void UpdateDogState206(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState207(struct DogObject *dog) {
    s32 handled;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState208(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 4);
}

void UpdateDogState209(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 4);
}

void UpdateDogState210(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState211(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState212(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0x6a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x22));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState213(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0x6a, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x22));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState214(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 9);
}

void UpdateDogState215(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xa);
}

void UpdateDogState216(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x14, MUL_FIXED12_ROUNDED_S64(bodySize, -0x14)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x41, MUL_FIXED12_ROUNDED_S64(bodySize2, 0xb));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xb);
}

void UpdateDogState217(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityUpToFrame(dog, 0x14, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x14)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x1e, 0x41, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0xb));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xc);
}

void UpdateDogState218(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xd);
}

void UpdateDogState219(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xe);
}

void UpdateDogState220(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState221(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState222(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState223(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState224(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState225(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState226(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 9);
}

void UpdateDogState227(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0xa);
}

void UpdateDogState228(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState229(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2e, 0x50, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState230(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 7);
}

void UpdateDogState231(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 8);
}

void UpdateDogState156(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) == 0) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7b);
}

void UpdateDogState157(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityBetweenFrames(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = GetDogBodySize(dog);
    if (AddDogSideVelocityBetweenFrames(dog, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) == 0) {
        bodySize4 = GetDogBodySize(dog);
        AddDogSideVelocityBetweenFrames(dog, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7c);
}

void UpdateDogState158(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7b);
}

void UpdateDogState159(struct DogObject *dog) {
    s32 bodySize;
    s32 eventTaken;

    bodySize = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x1a));
    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7c);
}

void UpdateDogState131(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x8f);
}

void UpdateDogState132(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x90);
}

void UpdateDogState133(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x91);
}

void UpdateDogState134(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x92);
}

void UpdateDogState135(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimNearEnd(dog, 4) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState136(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimNearEnd(dog, 4) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState137(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimNearEnd(dog, 5) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState138(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimNearEnd(dog, 5) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState139(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x93);
}

void UpdateDogState140(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x94);
}

void UpdateDogState141(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState142(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState103(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x75);
}

void UpdateDogState104(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x76);
}

void UpdateDogState105(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState106(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0);
}

void UpdateDogState107(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x77);
}

void UpdateDogState108(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x78);
}

void UpdateDogState109(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 2);
}

void UpdateDogState110(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 3);
}

void UpdateDogState111(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x79);
}

void UpdateDogState112(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7a);
}

void UpdateDogState113(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 5);
}

void UpdateDogState114(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnToCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 6);
}

void UpdateDogState115(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideRightOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7d);
}

void UpdateDogState116(struct DogObject *dog) {
    s32 eventTaken;

    if (IsDogStayFrontAction(dog) != 0) {
        gDogCameraTurnFuncs.mTurnWideLeftOfCameraCallback(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    UpdateDogTarget(dog, TRUE);
    eventTaken = TryDogHeldItemEvent_inline(dog);
    if (eventTaken != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x7e);
}

void UpdateDogSubPose(struct DogObject *dog, s32 subPose) {
    s32 eventTaken;
    s32 handled;

    eventTaken = TryDogHeldItemEvent_inline(dog);
    handled = eventTaken != 0                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) != 0 ? TRUE
                                                            : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled != 0) {
        return;
    }
    if (dog->mStateFrames > 0x64 && TryStartDogTargetState(dog, TRUE) != 0) {
        SetDogState(dog, (s16) (subPose + 0x4c));
        return;
    }
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x64) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    if (dog->mStateFrames <= 0x96) {
        return;
    }
    SetDogState(dog, (s16) (subPose + 0x4c));
}

void UpdateDogSubPoseCondition3(struct DogObject *dog, s32 subPose) {
    s32 eventTaken;
    s32 handled;

    eventTaken = TryDogHeldItemEvent_inline(dog);
    handled = eventTaken != 0                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) != 0 ? TRUE
                                                            : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled != 0) {
        return;
    }
    if (dog->mStateFrames > 0x64 && TryStartDogTargetState(dog, TRUE) != 0) {
        SetDogState(dog, (s16) (subPose + 0x4c));
        return;
    }
    if (subPose == 0) {
        if (PickRandomBelow_inline(0x96) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    if (dog->mStateFrames > 0x12c) {
        if (PickRandomBelow_inline(0x64) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    if (subPose == 0 && dog->mStateFrames > 0x96) {
        SetDogState(dog, (s16) (subPose + 0x4c));
        return;
    }
    if (dog->mStateFrames <= 0x3e8) {
        return;
    }
    SetDogState(dog, (s16) (subPose + 0x4c));
}

void UpdateDogSubPoseCondition4(struct DogObject *dog, s32 subPose) {
    struct ItemObject *heldItem;
    s32 itemState;
    s32 kindOnState4;
    s32 kindOnState7;
    s32 eventTaken;
    s32 handled;
    s32 statShortfall;
    s32 waitedFrames;

    dog->mCounters.mCondition4Frames++;
    heldItem = GetDogHeldItem(dog);
    if (heldItem) {
        SetDogNextAnim(dog, 2, 1);
        itemState = heldItem->mStatus.mState;
        switch (itemState) {
            case 4:
                kindOnState4 = dog->mConditionKind;
                if (kindOnState4 != 5 && kindOnState4 != 4) {
                    dog->mItemGripFlags = 1;
                }
                break;
            case 7:
                kindOnState7 = dog->mConditionKind;
                if (kindOnState7 != 5 && kindOnState7 != 4) {
                    dog->mItemGripFlags = 8;
                }
                break;
        }
        eventTaken = TryProcessDogPendingEvent(dog);
    } else {
        eventTaken = FALSE;
    }
    handled = eventTaken != 0                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) != 0 ? TRUE
                                                            : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled != 0) {
        dog->mCounters.mCondition4Frames = 0;
        return;
    }
    if (dog->mStateFrames > 0x12c) {
        if (PickRandomBelow_inline(0x64) == 0) {
            PickDogSubPoseConditionState(dog, (s16) subPose);
            return;
        }
    }
    statShortfall = 0x2710 - GetDogStat(dog, 0);
    waitedFrames = dog->mCounters.mCondition4Frames;
    if (waitedFrames <= statShortfall >> 2) {
        return;
    }
    dog->mCounters.mCondition4Frames = 0;
    SetDogStat(dog, 0, 0x2710);
    SetDogState(dog, (s16) (subPose + 0x4c));
}

void UpdateDogSubPoseCondition5(struct DogObject *dog, s32 subPose) {
    s32 eventTaken;
    s32 handled;

    dog->mCounters.mCondition5Frames++;
    eventTaken = TryDogHeldItemEvent_inline(dog);
    handled = eventTaken != 0                               ? TRUE
              : TryStartDogAction(dog, subPose, FALSE) != 0 ? TRUE
                                                            : SetDogSubPoseActionState(dog, (s16) subPose) != 0;
    if (handled != 0) {
        if (IsDogSleepTime(dog) != 0 && (dog->mSleepEventCount = dog->mSleepEventCount + 1) >= 2) {
            ShiftDogBedtime12Hours(dog);
            dog->mSleepEventCount = 0;
        }
        AddDogStat(dog, 2, 0xfffff448);
        dog->mCounters.mAfterCondition5Timer = 0xa;
        dog->mCounters.mCondition5Frames = 0;
    } else if (dog->mCounters.mCondition5Frames > 0x8ca0) {
        dog->mCounters.mAfterCondition5Timer = 0x3c;
        dog->mCounters.mCondition5Frames = 0;
        SetDogState(dog, (s16) (subPose + 0x4c));
    } else if (dog->mStateFrames > 0x12c && PickRandomBelow_inline(0x64) == 0) {
        PickDogSubPoseConditionState(dog, (s16) subPose);
    }
}

void SetDogSubPoseTwistAngle(struct DogObject *dog, s32 subPose) {
    s32 lookMode;

    lookMode = dog->mLookMode;
    if (lookMode == 0) {
        return;
    }
    if (lookMode == 1) {
        return;
    }
    if (lookMode == 0x17) {
        return;
    }
    if (lookMode == 0x18) {
        return;
    }
    switch (subPose) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 0xd:
        case 0xe:
            break;
        case 7:
        case 9:
        case 0xb:
            dog->mHeadTwistAngle = 0xe000;
            break;
        case 8:
        case 0xa:
        case 0xc:
            dog->mHeadTwistAngle = 0x2000;
            break;
    }
}

void UpdateDogState0(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0);
}

void UpdateDogState1(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 1);
}

void UpdateDogState2(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 2);
}

void UpdateDogState3(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 3);
}

void UpdateDogState4(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 4);
}

void UpdateDogState5(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 5);
}

void UpdateDogState6(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 6);
}

void UpdateDogState7(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != 0 && lookMode != 1 && lookMode != 0x17 && lookMode != 0x18) {
        dog->mHeadTwistAngle = 0xe000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 7);
}

void UpdateDogState8(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != 0 && lookMode != 1 && lookMode != 0x17 && lookMode != 0x18) {
        dog->mHeadTwistAngle = 0x2000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 8);
}

void UpdateDogState9(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != 0 && lookMode != 1 && lookMode != 0x17 && lookMode != 0x18) {
        dog->mHeadTwistAngle = 0xe000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 9);
}

void UpdateDogState10(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != 0 && lookMode != 1 && lookMode != 0x17 && lookMode != 0x18) {
        dog->mHeadTwistAngle = 0x2000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xa);
}

void UpdateDogState11(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != 0 && lookMode != 1 && lookMode != 0x17 && lookMode != 0x18) {
        dog->mHeadTwistAngle = 0xe000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xb);
}

void UpdateDogState12(struct DogObject *dog) {
    s32 lookMode;
    u32 lookModeByte;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookMode;
    if (lookMode != 0 && lookMode != 1 && lookMode != 0x17 && lookMode != 0x18) {
        dog->mHeadTwistAngle = 0x2000;
    }
    lookModeByte = (u8) dog->mLookMode;
    setLook = TRUE;
    if (lookModeByte <= 0x18 && ((setLook << lookModeByte) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xc);
}

void UpdateDogState13(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xd);
}

void UpdateDogState14(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 0xe);
}

void UpdateDogState100(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 4);
}

void UpdateDogState101(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 5);
}

void UpdateDogState102(struct DogObject *dog) {
    u32 lookMode;
    s32 setLook;

    UpdateDogFaceAndLookByCondition(dog);
    lookMode = dog->mLookModeU;
    setLook = TRUE;
    if (lookMode <= 0x18 && ((setLook << lookMode) & 0x1800003) != 0) {
        setLook = FALSE;
    }
    UpdateDogTarget(dog, setLook);
    gDogSubPoseUpdateFuncs[dog->mStateConditionKind](dog, 6);
}

void RewardDogCommandedTrick(struct DogObject *dog, s32 petKind) {
    struct Trick *trickRecord;
    s32 withEmitters;

    trickRecord = GetDogTrickRecord(dog, dog->mCommandTrickIndex);
    if (!trickRecord) {
        return;
    }
    withEmitters = PickRandomBelow_inline(0xa) == 0;
    StartDogPetEffect(dog, dog->mDogIndex, petKind, dog->mCommandTrickIndex, withEmitters);
    SetDogSavePending(dog);
    if (dog->mCommandTrickIndex == 0) {
        AddDogDriftStat(dog, 1, -0xa);
        AddDogDriftStat(dog, 2, 0xa);
    }
    trickRecord->mCount += 0x32;
    dog->mIsTrickCommanded = FALSE;
    dog->mCommandTrickIndex = -1;
    dog->mCounters.mCommandTimer = 0;
}

struct FieldControl *gDogFieldControl = NULL;
struct DogManager *gDogManager = NULL;
struct DogCameraTurnFuncs gDogCameraTurnFuncs = {NopDogCameraTurn,         TurnDogToCamera,
                                                 TurnDogRightOfCamera,     TurnDogLeftOfCamera,
                                                 TurnDogWideRightOfCamera, TurnDogWideLeftOfCamera};
void (*gDogSubPoseUpdateFuncs[6])() = {UpdateDogSubPose,           UpdateDogSubPose,
                                       UpdateDogSubPose,           UpdateDogSubPoseCondition3,
                                       UpdateDogSubPoseCondition4, UpdateDogSubPoseCondition5};
struct MapToolData *gMapToolData = NULL;

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin

void PoseDogChestJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 lookMode;
    s32 posZ;
    s32 posY;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    s32 turnStep;
    s32 frontDot;
    s32 frontMin;
    Vec3 *frontPtr;
    s32 frontDot4;
    s32 frontMin4;
    Vec3 *frontPtr4;
    s32 sideDot5;
    s32 sideMin5;
    Vec3 *sidePtr5;
    s32 frontDot5;
    s32 frontMin5;
    Vec3 *frontPtr5;
    s32 sideDot6;
    s32 sideMin6;
    Vec3 *sidePtr6;
    s32 frontDot6;
    s32 frontMin6;
    Vec3 *frontPtr6;
    Vec3 *sidePtr1;
    Vec3 *sidePtr2;
    s32 lookBlend;
    s32 savedZ;
    s32 savedY;
    s32 aimZ;
    s32 aimY;
    s32 aimSideZ;
    s32 aimSideY;
    s32 worldZ;
    s32 worldY;
    s32 turnStep2;
    s32 xRowY1;
    s32 xRowZ1;
    s32 zRowX;
    s32 zRowY;
    s32 zRowZ;
    s32 xRowY2;
    s32 xRowZ2;
    s32 zRowX2;
    s32 zRowY2;
    s32 zRowZ2;
    s32 xRowY;
    s32 xRowZ;
    s32 yRowX;
    s32 yRowY;
    s32 yRowZ;
    MtxFx43 savedMtx;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 toTarget;

    dog = (struct DogObject *) gCurrentModelObject;
    MI_Copy48B(jointMtx, &savedMtx);
    lookMode = dog->mLookMode;
    switch (lookMode) {
        case 0:
        case 1:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
            break;
        default:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            dog->mChestPos.x = jointMtx->mRows[3].x;
            dog->mChestPos.y = posY;
            dog->mChestPos.z = posZ;
            xAxisZ = jointMtx->mRows[0].z;
            xAxisY = jointMtx->mRows[0].y;
            xAxis.x = jointMtx->mRows[0].x;
            xAxis.y = xAxisY;
            xAxis.z = xAxisZ;
            yAxisZ = jointMtx->mRows[1].z;
            yAxisY = jointMtx->mRows[1].y;
            yAxis.x = jointMtx->mRows[1].x;
            yAxis.y = yAxisY;
            yAxis.z = yAxisZ;
            VEC_Subtract(&dog->mChestLookPos, &dog->mChestPos, &toTarget);
            xAxisPtr = &xAxis;
            AddScaledVec3(0x400, &toTarget, xAxisPtr, xAxisPtr);
            turnStep = dog->mLookTurnState;
            switch (turnStep) {
                case 0:
                    frontDot = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin = GetDogScale(dog);
                    if (frontDot < frontMin) {
                        frontPtr = &xAxis;
                        AddScaledVec3(frontMin - frontDot, &dog->mFrontAxis, frontPtr, frontPtr);
                    }
                    break;
                case 4:
                    frontDot4 = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin4 = GetDogScale(dog) << 2;
                    if (frontDot4 < frontMin4) {
                        frontPtr4 = &xAxis;
                        AddScaledVec3(frontMin4 - frontDot4, &dog->mFrontAxis, frontPtr4, frontPtr4);
                    }
                    break;
                case 5:
                    sideDot5 = VEC_DotProduct(&dog->mSideAxis, &xAxis);
                    sideMin5 = GetDogScale(dog);
                    if (sideDot5 < sideMin5) {
                        sidePtr5 = &xAxis;
                        AddScaledVec3(sideMin5 - sideDot5, &dog->mSideAxis, sidePtr5, sidePtr5);
                    }
                    frontDot5 = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin5 = GetDogScale(dog) << 2;
                    if (frontDot5 < frontMin5) {
                        frontPtr5 = &xAxis;
                        AddScaledVec3(frontMin5 - frontDot5, &dog->mFrontAxis, frontPtr5, frontPtr5);
                    }
                    break;
                case 6:
                    sideDot6 = VEC_DotProduct(&dog->mSideAxis, &xAxis);
                    sideMin6 = GetDogScale(dog);
                    if (sideDot6 > -sideMin6) {
                        sidePtr6 = &xAxis;
                        AddScaledVec3(-(sideDot6 + sideMin6), &dog->mSideAxis, sidePtr6, sidePtr6);
                    }
                    frontDot6 = VEC_DotProduct(&dog->mFrontAxis, &xAxis);
                    frontMin6 = GetDogScale(dog) << 2;
                    if (frontDot6 < frontMin6) {
                        frontPtr6 = &xAxis;
                        AddScaledVec3(frontMin6 - frontDot6, &dog->mFrontAxis, frontPtr6, frontPtr6);
                    }
                    break;
                case 1:
                    if (IsDotPositive(&dog->mSideAxis, &xAxis) != 0) {
                        sidePtr1 = &xAxis;
                        AddScaledVec3(GetDogScale(dog) << 3, &dog->mSideAxis, sidePtr1, sidePtr1);
                    }
                    break;
                case 2:
                    if (IsDotPositive(&dog->mSideAxis, &xAxis) == 0) {
                        sidePtr2 = &xAxis;
                        AddScaledVec3(-(GetDogScale(dog) << 3), &dog->mSideAxis, sidePtr2, sidePtr2);
                    }
                    break;
            }
            TryNormalizeVec3(&xAxis);
            VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
            TryNormalizeVec3(&zAxis);
            VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
            jointMtx->mRows[0].x = xAxis.x;
            jointMtx->mRows[0].y = xAxis.y;
            jointMtx->mRows[0].z = xAxis.z;
            jointMtx->mRows[1].x = yAxis.x;
            jointMtx->mRows[1].y = yAxis.y;
            jointMtx->mRows[1].z = yAxis.z;
            jointMtx->mRows[2].x = zAxis.x;
            jointMtx->mRows[2].y = zAxis.y;
            jointMtx->mRows[2].z = zAxis.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    lookBlend = dog->mLookBlend;
    BlendThreeRotations(&dog->mChestJointMtx, jointMtx, &savedMtx, jointMtx, MUL_FIXED12_ROUNDED(lookBlend, 0x334),
                        MUL_FIXED12_ROUNDED(lookBlend, 0xccc));
    savedZ = savedMtx.mRows[3].z;
    savedY = savedMtx.mRows[3].y;
    jointMtx->mRows[3].x = savedMtx.mRows[3].x;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mChestJointMtx);
    {
        Vec3 pointOffset = {-100, -600, 0};
        MtxFx43 worldMtx;
        Vec3 xRow;
        Vec3 yRow;
        Vec3 xRow1;
        Vec3 zRow1;
        Vec3 xRow2;
        Vec3 zRow2;

        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        aimZ = -worldMtx.mRows[1].z;
        aimY = -worldMtx.mRows[1].y;
        dog->mAimLimitAxis.x = -worldMtx.mRows[1].x;
        dog->mAimLimitAxis.y = aimY;
        dog->mAimLimitAxis.z = aimZ;
        aimSideZ = -worldMtx.mRows[2].z;
        aimSideY = -worldMtx.mRows[2].y;
        dog->mAimSideAxis.x = -worldMtx.mRows[2].x;
        dog->mAimSideAxis.y = aimSideY;
        dog->mAimSideAxis.z = aimSideZ;
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mChestPos.x = worldMtx.mRows[3].x;
        dog->mChestPos.y = worldY;
        dog->mChestPos.z = worldZ;
        TransformPoint(&pointOffset, &worldMtx, &dog->mChestOffsetPos);
        turnStep2 = dog->mLookTurnState;
        switch (turnStep2) {
            case 0:
            case 4:
            case 5:
            case 6:
                xRowY = worldMtx.mRows[0].y;
                xRowZ = worldMtx.mRows[0].z;
                yRowX = worldMtx.mRows[1].x;
                yRowY = worldMtx.mRows[1].y;
                yRowZ = worldMtx.mRows[1].z;
                xRow.x = worldMtx.mRows[0].x;
                xRow.y = xRowY;
                xRow.z = xRowZ;
                yRow.x = yRowX;
                yRow.y = yRowY;
                yRow.z = yRowZ;
                AddScaledVec3(0xfffff7fe, &yRow, &xRow, &dog->mLookLimitAxis);
                break;
            case 1:
                xRowY1 = worldMtx.mRows[0].y;
                xRowZ1 = worldMtx.mRows[0].z;
                zRowX = worldMtx.mRows[2].x;
                zRowY = worldMtx.mRows[2].y;
                zRowZ = worldMtx.mRows[2].z;
                xRow1.x = worldMtx.mRows[0].x;
                xRow1.y = xRowY1;
                xRow1.z = xRowZ1;
                zRow1.x = zRowX;
                zRow1.y = zRowY;
                zRow1.z = zRowZ;
                AddScaledVec3(0xffffdff8, &zRow1, &xRow1, &dog->mLookTurnLimitAxis);
                return;
            case 2:
                xRowY2 = worldMtx.mRows[0].y;
                xRowZ2 = worldMtx.mRows[0].z;
                zRowX2 = worldMtx.mRows[2].x;
                zRowY2 = worldMtx.mRows[2].y;
                zRowZ2 = worldMtx.mRows[2].z;
                xRow2.x = worldMtx.mRows[0].x;
                xRow2.y = xRowY2;
                xRow2.z = xRowZ2;
                zRow2.x = zRowX2;
                zRow2.y = zRowY2;
                zRow2.z = zRowZ2;
                AddScaledVec3(0x2008, &zRow2, &xRow2, &dog->mLookTurnLimitAxis);
                return;
            case 3:
            default:
                return;
        }
    }
}

void PoseDogNeckJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 lookMode;
    s32 posZ;
    s32 posY;
    s32 yAxisZ;
    s32 yAxisY;
    s32 turnStep;
    s32 frontDot;
    s32 frontMin;
    Vec3 *frontPtr;
    s32 frontDot4;
    s32 frontMin4;
    Vec3 *frontPtr4;
    s32 sideDot5;
    s32 sideMin5;
    Vec3 *sidePtr5;
    s32 frontDot5;
    s32 frontMin5;
    Vec3 *frontPtr5;
    s32 sideDot6;
    s32 sideMin6;
    Vec3 *sidePtr6;
    s32 frontDot6;
    s32 frontMin6;
    Vec3 *frontPtr6;
    Vec3 *sidePtr1;
    Vec3 *sidePtr2;
    s32 lookBlend;
    s32 savedZ;
    s32 savedY;
    s32 worldZ;
    s32 worldY;
    s32 axisZ;
    s32 axisY;
    MtxFx43 savedMtx;
    Vec3 toTarget;
    Vec3 yAxis;
    Vec3 zAxis;
    MtxFx43 worldMtx;

    dog = (struct DogObject *) gCurrentModelObject;
    MI_Copy48B(jointMtx, &savedMtx);
    lookMode = dog->mLookMode;
    switch (lookMode) {
        case 0:
        case 1:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0x13:
        case 0x14:
        case 0x17:
        case 0x18:
            break;
        default:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            dog->mNeckPos.x = jointMtx->mRows[3].x;
            dog->mNeckPos.y = posY;
            dog->mNeckPos.z = posZ;
            yAxisZ = jointMtx->mRows[1].z;
            yAxisY = jointMtx->mRows[1].y;
            yAxis.x = jointMtx->mRows[1].x;
            yAxis.y = yAxisY;
            yAxis.z = yAxisZ;
            VEC_Subtract(&dog->mNeckLookPos, &dog->mNeckPos, &toTarget);
            turnStep = dog->mLookTurnState;
            switch (turnStep) {
                case 0:
                    frontDot = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin = GetDogScale(dog);
                    if (frontDot < frontMin) {
                        frontPtr = &toTarget;
                        AddScaledVec3(frontMin - frontDot, &dog->mFrontAxis, frontPtr, frontPtr);
                    }
                    break;
                case 4:
                    frontDot4 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin4 = GetDogScale(dog) << 2;
                    if (frontDot4 < frontMin4) {
                        frontPtr4 = &toTarget;
                        AddScaledVec3(frontMin4 - frontDot4, &dog->mFrontAxis, frontPtr4, frontPtr4);
                    }
                    break;
                case 5:
                    sideDot5 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin5 = GetDogScale(dog);
                    if (sideDot5 < sideMin5) {
                        sidePtr5 = &toTarget;
                        AddScaledVec3(sideMin5 - sideDot5, &dog->mSideAxis, sidePtr5, sidePtr5);
                    }
                    frontDot5 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin5 = GetDogScale(dog) << 2;
                    if (frontDot5 < frontMin5) {
                        frontPtr5 = &toTarget;
                        AddScaledVec3(frontMin5 - frontDot5, &dog->mFrontAxis, frontPtr5, frontPtr5);
                    }
                    break;
                case 6:
                    sideDot6 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin6 = GetDogScale(dog);
                    if (sideDot6 > -sideMin6) {
                        sidePtr6 = &toTarget;
                        AddScaledVec3(-(sideDot6 + sideMin6), &dog->mSideAxis, sidePtr6, sidePtr6);
                    }
                    frontDot6 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin6 = GetDogScale(dog) << 2;
                    if (frontDot6 < frontMin6) {
                        frontPtr6 = &toTarget;
                        AddScaledVec3(frontMin6 - frontDot6, &dog->mFrontAxis, frontPtr6, frontPtr6);
                    }
                    break;
                case 1:
                    if (IsDotPositive(&dog->mSideAxis, &toTarget) != 0) {
                        sidePtr1 = &toTarget;
                        AddScaledVec3(GetDogScale(dog) << 3, &dog->mSideAxis, sidePtr1, sidePtr1);
                    }
                    break;
                case 2:
                    if (IsDotPositive(&dog->mSideAxis, &toTarget) == 0) {
                        sidePtr2 = &toTarget;
                        AddScaledVec3(-(GetDogScale(dog) << 3), &dog->mSideAxis, sidePtr2, sidePtr2);
                    }
                    break;
            }
            TryNormalizeVec3(&toTarget);
            VEC_CrossProduct(&toTarget, &yAxis, &zAxis);
            TryNormalizeVec3(&zAxis);
            VEC_CrossProduct(&zAxis, &toTarget, &yAxis);
            jointMtx->mRows[0].x = toTarget.x;
            jointMtx->mRows[0].y = toTarget.y;
            jointMtx->mRows[0].z = toTarget.z;
            jointMtx->mRows[1].x = yAxis.x;
            jointMtx->mRows[1].y = yAxis.y;
            jointMtx->mRows[1].z = yAxis.z;
            jointMtx->mRows[2].x = zAxis.x;
            jointMtx->mRows[2].y = zAxis.y;
            jointMtx->mRows[2].z = zAxis.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    lookBlend = dog->mLookBlend;
    BlendThreeRotations(&dog->mNeckJointMtx, jointMtx, &savedMtx, jointMtx, MUL_FIXED12_ROUNDED(lookBlend, 0x802),
                        MUL_FIXED12_ROUNDED(lookBlend, 0x7fe));
    savedZ = savedMtx.mRows[3].z;
    savedY = savedMtx.mRows[3].y;
    jointMtx->mRows[3].x = savedMtx.mRows[3].x;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mNeckJointMtx);
    if (dog->mLookTurnState == 0) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mNeckPos.x = worldMtx.mRows[3].x;
        dog->mNeckPos.y = worldY;
        dog->mNeckPos.z = worldZ;
        axisZ = worldMtx.mRows[0].z;
        axisY = worldMtx.mRows[0].y;
        dog->mLookRestLimitAxis.x = worldMtx.mRows[0].x;
        dog->mLookRestLimitAxis.y = axisY;
        dog->mLookRestLimitAxis.z = axisZ;
    } else {
        TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mNeckPos);
    }
}

void PoseDogHeadJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 savedX;
    s32 lookMode;
    s32 savedY;
    s32 savedZ;
    s32 posZ;
    s32 posY;
    s32 turnStep;
    s32 frontDot;
    s32 frontMin;
    s32 limitDot2;
    s32 limitMin2;
    s32 limitDot;
    s32 limitMin;
    s32 frontDot4;
    s32 frontMin4;
    s32 limitDot4;
    s32 limitMin4;
    s32 sideDot5;
    s32 sideMin5;
    s32 frontDot5;
    s32 frontMin5;
    s32 limitDot5;
    s32 limitMin5;
    s32 sideDot6;
    s32 sideMin6;
    s32 frontDot6;
    s32 frontMin6;
    s32 limitDot6;
    s32 limitMin6;
    s32 limitDot3;
    s32 limitMin3;
    s32 xAxisZ;
    s32 xAxisY;
    s32 angleIndex;
    s32 lookBlend;
    s32 worldZ;
    s32 worldY;
    Vec3 toTarget;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 twistAxis;
    MtxFx33 twistRot;
    MtxFx43 worldMtx;
    Vec3 breedOffset;

    dog = (struct DogObject *) gCurrentModelObject;
    savedZ = jointMtx->mRows[3].z;
    lookMode = dog->mLookMode;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    switch (lookMode) {
        case 0:
        case 1:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x17:
        case 0x18:
            break;
        default:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            dog->mHeadPos.x = jointMtx->mRows[3].x;
            dog->mHeadPos.y = posY;
            dog->mHeadPos.z = posZ;
            VEC_Subtract(&dog->mLookTargetPos, &dog->mHeadPos, &toTarget);
            turnStep = dog->mLookTurnState;
            switch (turnStep) {
                case 0:
                    frontDot = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin = GetDogScale(dog);
                    if (frontDot < frontMin) {
                        AddScaledVec3(frontMin - frontDot, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot2 = VEC_DotProduct(&dog->mLookRestLimitAxis, &toTarget);
                    limitMin2 = GetDogScale(dog) >> 4;
                    if (limitDot2 < limitMin2) {
                        AddScaledVec3(limitMin2 - limitDot2, &dog->mLookRestLimitAxis, &toTarget, &toTarget);
                    }
                    limitDot = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin = GetDogScale(dog);
                    if (limitDot < limitMin) {
                        AddScaledVec3(limitMin - limitDot, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case 4:
                    frontDot4 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin4 = GetDogScale(dog) << 2;
                    if (frontDot4 < frontMin4) {
                        AddScaledVec3(frontMin4 - frontDot4, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot4 = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin4 = GetDogScale(dog) << 2;
                    if (limitDot4 < limitMin4) {
                        AddScaledVec3(limitMin4 - limitDot4, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case 5:
                    sideDot5 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin5 = GetDogScale(dog);
                    if (sideDot5 < sideMin5) {
                        AddScaledVec3(sideMin5 - sideDot5, &dog->mSideAxis, &toTarget, &toTarget);
                    }
                    frontDot5 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin5 = GetDogScale(dog) << 2;
                    if (frontDot5 < frontMin5) {
                        AddScaledVec3(frontMin5 - frontDot5, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot5 = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin5 = GetDogScale(dog) << 2;
                    if (limitDot5 < limitMin5) {
                        AddScaledVec3(limitMin5 - limitDot5, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case 6:
                    sideDot6 = VEC_DotProduct(&dog->mSideAxis, &toTarget);
                    sideMin6 = GetDogScale(dog);
                    if (sideDot6 > -sideMin6) {
                        AddScaledVec3(-(sideDot6 + sideMin6), &dog->mSideAxis, &toTarget, &toTarget);
                    }
                    frontDot6 = VEC_DotProduct(&dog->mFrontAxis, &toTarget);
                    frontMin6 = GetDogScale(dog) << 2;
                    if (frontDot6 < frontMin6) {
                        AddScaledVec3(frontMin6 - frontDot6, &dog->mFrontAxis, &toTarget, &toTarget);
                    }
                    limitDot6 = VEC_DotProduct(&dog->mLookLimitAxis, &toTarget);
                    limitMin6 = GetDogScale(dog) << 2;
                    if (limitDot6 < limitMin6) {
                        AddScaledVec3(limitMin6 - limitDot6, &dog->mLookLimitAxis, &toTarget, &toTarget);
                    }
                    break;
                case 1:
                case 2:
                    limitDot3 = VEC_DotProduct(&dog->mLookTurnLimitAxis, &toTarget);
                    limitMin3 = dog->mLookMode == 6 ? GetDogScale(dog) : GetDogScale(dog) * 0x14;
                    if (limitDot3 < limitMin3) {
                        AddScaledVec3(limitMin3 - limitDot3, &dog->mLookTurnLimitAxis, &toTarget, &toTarget);
                    }
                    break;
            }
            TryNormalizeVec3(&toTarget);
            VEC_Add(&dog->mUpAxis, &toTarget, &yAxis);
            VEC_CrossProduct(&toTarget, &yAxis, &zAxis);
            TryNormalizeVec3(&zAxis);
            VEC_CrossProduct(&zAxis, &toTarget, &yAxis);
            jointMtx->mAxes.mRows[0].x = toTarget.x;
            jointMtx->mAxes.mRows[0].y = toTarget.y;
            jointMtx->mAxes.mRows[0].z = toTarget.z;
            jointMtx->mAxes.mRows[1].x = yAxis.x;
            jointMtx->mAxes.mRows[1].y = yAxis.y;
            jointMtx->mAxes.mRows[1].z = yAxis.z;
            jointMtx->mAxes.mRows[2].x = zAxis.x;
            jointMtx->mAxes.mRows[2].y = zAxis.y;
            jointMtx->mAxes.mRows[2].z = zAxis.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    if (dog->mHeadTwistAngle != 0) {
        xAxisZ = jointMtx->mAxes.mRows[0].z;
        xAxisY = jointMtx->mAxes.mRows[0].y;
        twistAxis.x = jointMtx->mAxes.mRows[0].x;
        twistAxis.z = xAxisZ;
        twistAxis.y = xAxisY;
        angleIndex = dog->mHeadTwistAngle >> 4 << 1;
        MTX_RotAxis33(&twistRot, &twistAxis, FX_SinCosTable_[angleIndex], FX_SinCosTable_[angleIndex + 1]);
        MTX_Concat33(&jointMtx->mAxes, &twistRot, &jointMtx->mAxes);
    }
    lookBlend = dog->mTwistBlend;
    if (lookBlend < 0x1000) {
        BlendRotation(&dog->mHeadJointMtx, jointMtx, jointMtx, lookBlend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mHeadJointMtx);
    {
        Vec3 pointOffset1 = {0x1194, -500, 0};
        Vec3 pointOffset2 = {0, 1000, 0};

        breedOffset = gDogBreedParams[dog->mSaveData->mBreed].mMouthOffset;
        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mHeadPos.x = worldMtx.mRows[3].x;
        dog->mHeadPos.y = worldY;
        dog->mHeadPos.z = worldZ;
        TransformPoint(&breedOffset, &worldMtx, &dog->mMouthPos);
        TransformPoint(&pointOffset1, &worldMtx, &dog->mHeadFrontPos);
        TransformPoint(&pointOffset2, &worldMtx, &dog->mHeadTopPos);
    }
}

void PoseDogEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s32 dragMode;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 posZ;
    s32 posY;
    s32 zAxisZ;
    s32 zAxisY;
    s32 pos2Z;
    s32 pos2Y;
    s32 zAxis2Z;
    s32 zAxis2Y;
    s32 pos3Z;
    s32 pos3Y;
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxis3Z;
    s32 zAxis3Y;
    s32 boneLength;
    s32 blend;
    s32 breed;
    s32 dragLayout;
    s32 offsetLength;
    Vec3 dirToPoint;
    Vec3 yAxis1;
    Vec3 zAxis1;
    Vec3 jointPos;
    Vec3 dirFromPoint;
    Vec3 yAxis2;
    Vec3 zAxis2;
    Vec3 jointPos2;
    Vec3 boneDir;
    Vec3 yAxis3;
    Vec3 zAxis3;
    Vec3 jointPos3;
    Vec3 pointOffset;
    MtxFx43 worldMtx;
    Vec3 sideOffset;
    MtxFx43 worldMtx2;

    dog = (struct DogObject *) gCurrentModelObject;
    dragMode = dog->mEarDragModes[side];
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    switch (dragMode) {
        case 1:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            posZ = jointMtx->mRows[3].z;
            posY = jointMtx->mRows[3].y;
            jointPos.x = jointMtx->mRows[3].x;
            jointPos.y = posY;
            jointPos.z = posZ;
            VEC_Subtract(&dog->mEarDragPoints[side], &jointPos, &dirToPoint);
            zAxisZ = jointMtx->mRows[2].z;
            zAxisY = jointMtx->mRows[2].y;
            zAxis1.x = jointMtx->mRows[2].x;
            zAxis1.y = zAxisY;
            zAxis1.z = zAxisZ;
            TryNormalizeVec3(&dirToPoint);
            VEC_CrossProduct(&zAxis1, &dirToPoint, &yAxis1);
            TryNormalizeVec3(&yAxis1);
            VEC_CrossProduct(&dirToPoint, &yAxis1, &zAxis1);
            jointMtx->mRows[0].x = dirToPoint.x;
            jointMtx->mRows[0].y = dirToPoint.y;
            jointMtx->mRows[0].z = dirToPoint.z;
            jointMtx->mRows[1].x = yAxis1.x;
            jointMtx->mRows[1].y = yAxis1.y;
            jointMtx->mRows[1].z = yAxis1.z;
            jointMtx->mRows[2].x = zAxis1.x;
            jointMtx->mRows[2].y = zAxis1.y;
            jointMtx->mRows[2].z = zAxis1.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
        case 2:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            pos2Z = jointMtx->mRows[3].z;
            pos2Y = jointMtx->mRows[3].y;
            jointPos2.x = jointMtx->mRows[3].x;
            jointPos2.y = pos2Y;
            jointPos2.z = pos2Z;
            VEC_Subtract(&jointPos2, &dog->mEarDragPoints[side], &dirFromPoint);
            zAxis2Z = jointMtx->mRows[2].z;
            zAxis2Y = jointMtx->mRows[2].y;
            zAxis2.x = jointMtx->mRows[2].x;
            zAxis2.y = zAxis2Y;
            zAxis2.z = zAxis2Z;
            TryNormalizeVec3(&dirFromPoint);
            VEC_CrossProduct(&zAxis2, &dirFromPoint, &yAxis2);
            TryNormalizeVec3(&yAxis2);
            VEC_CrossProduct(&dirFromPoint, &yAxis2, &zAxis2);
            jointMtx->mRows[0].x = dirFromPoint.x;
            jointMtx->mRows[0].y = dirFromPoint.y;
            jointMtx->mRows[0].z = dirFromPoint.z;
            jointMtx->mRows[1].x = yAxis2.x;
            jointMtx->mRows[1].y = yAxis2.y;
            jointMtx->mRows[1].z = yAxis2.z;
            jointMtx->mRows[2].x = zAxis2.x;
            jointMtx->mRows[2].y = zAxis2.y;
            jointMtx->mRows[2].z = zAxis2.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
        case 3:
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            pos3Z = jointMtx->mRows[3].z;
            pos3Y = jointMtx->mRows[3].y;
            jointPos3.x = jointMtx->mRows[3].x;
            jointPos3.y = pos3Y;
            jointPos3.z = pos3Z;
            yAxisZ = jointMtx->mRows[1].z;
            yAxisY = jointMtx->mRows[1].y;
            yAxis3.x = jointMtx->mRows[1].x;
            yAxis3.y = yAxisY;
            yAxis3.z = yAxisZ;
            zAxis3Z = jointMtx->mRows[2].z;
            zAxis3Y = jointMtx->mRows[2].y;
            zAxis3.x = jointMtx->mRows[2].x;
            zAxis3.y = zAxis3Y;
            zAxis3.z = zAxis3Z;
            boneLength =
                MulFixedRounded_inline(gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength, GetDogScale(dog));
            ComputeMiddleJointPos(
                &dog->mEarDragBendPoints[side], jointPos3.x, jointPos3.y, jointPos3.z, dog->mEarDragPoints[side].x,
                dog->mEarDragPoints[side].y, dog->mEarDragPoints[side].z,
                MulFixedRounded_inline(gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength, GetDogScale(dog)),
                boneLength, yAxis3.x, yAxis3.y, yAxis3.z);
            VEC_Subtract(&dog->mEarDragBendPoints[side], &jointPos3, &boneDir);
            TryNormalizeVec3(&boneDir);
            VEC_CrossProduct(&zAxis3, &boneDir, &yAxis3);
            TryNormalizeVec3(&yAxis3);
            VEC_CrossProduct(&boneDir, &yAxis3, &zAxis3);
            jointMtx->mRows[0].x = boneDir.x;
            jointMtx->mRows[0].y = boneDir.y;
            jointMtx->mRows[0].z = boneDir.z;
            jointMtx->mRows[1].x = yAxis3.x;
            jointMtx->mRows[1].y = yAxis3.y;
            jointMtx->mRows[1].z = yAxis3.z;
            jointMtx->mRows[2].x = zAxis3.x;
            jointMtx->mRows[2].y = zAxis3.y;
            jointMtx->mRows[2].z = zAxis3.z;
            ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
            break;
    }
    blend = dog->mEarDragBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mEarJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mEarJointMtxs[side]);
    breed = dog->mSaveData->mBreed;
    dragLayout = gDogBreedParams[breed].mEarType;
    switch (dragLayout) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 1:
            pointOffset.x = gDogBreedParams[breed].mEarBoneLength;
            pointOffset.y = 0;
            pointOffset.z = 0;
            ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
            TransformPoint(&pointOffset, &worldMtx, &dog->mTouchPoints[side]);
            return;
    }
    sideOffset.x = -gDogBreedParams[breed].mEarBoneLength;
    offsetLength = gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength;
    sideOffset.z = 0;
    sideOffset.y = offsetLength;
    ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx2);
    TransformPoint(&sideOffset, &worldMtx2, &dog->mTouchPoints[side]);
}

void PoseDogEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 touchOffset;
    MtxFx43 worldMtx;

    dog = (struct DogObject *) gCurrentModelObject;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    if (dog->mEarDragModes[side] == 3) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        VEC_Subtract(&dog->mEarDragPoints[side], &dog->mEarDragBendPoints[side], &boneDir);
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mEarDragBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mEarEndJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mEarEndJointMtxs[side]);
    if (gDogBreedParams[(s32) dog->mSaveData->mBreed].mEarType != 0) {
        return;
    }
    touchOffset.x = gDogBreedParams[dog->mSaveData->mBreed].mEarBoneLength;
    touchOffset.y = 0;
    touchOffset.z = 0;
    ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
    TransformPoint(&touchOffset, &worldMtx, &dog->mTouchPoints[side]);
}

void PoseDogLeftEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarJoint(renderState, jointMtx, 0);
}

void PoseDogRightEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarJoint(renderState, jointMtx, 1);
}

void PoseDogLeftEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarEndJoint(renderState, jointMtx, 0);
}

void PoseDogRightEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    PoseDogEarEndJoint(renderState, jointMtx, 1);
}

void StoreDogMouthJointMtx(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    MI_Copy48B(jointMtx, &((struct DogObject *) gCurrentModelObject)->mMouthJointMtx);
}

void PoseDogWaistJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 axisZ;
    s32 axisY;
    const s16 *sinCos;
    s32 angleIndex;
    s32 worldZ;
    s32 worldY;
    Vec3 axis;
    MtxFx33 yawRot;

    dog = (struct DogObject *) gCurrentModelObject;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    axisZ = jointMtx->mRows[1].z;
    axisY = jointMtx->mRows[1].y;
    axis.x = jointMtx->mRows[1].x;
    axis.y = axisY;
    axis.z = axisZ;
    sinCos = FX_SinCosTable_;
    angleIndex = (u16) dog->mYawAngle >> 4 << 1;
    MTX_RotAxis33(&yawRot, &axis, sinCos[angleIndex], sinCos[angleIndex + 1]);
    MTX_Concat33(&jointMtx->mAxes, &yawRot, &jointMtx->mAxes);
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mWaistJointMtx);
    {
        Vec3 pointOffset = {0x3e8, -0x3e8, 0};
        MtxFx43 worldMtx;

        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        worldZ = worldMtx.mRows[3].z;
        worldY = worldMtx.mRows[3].y;
        dog->mWaistPos.x = worldMtx.mRows[3].x;
        dog->mWaistPos.y = worldY;
        dog->mWaistPos.z = worldZ;
        TransformPoint(&pointOffset, &worldMtx, &dog->mWaistTailOffsetPos[0]);
    }
}

void StoreDogLeftFootPos(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;

    dog = (struct DogObject *) gCurrentModelObject;
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mFootPos[0]);
}

void StoreDogRightFootPos(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 pointIndex;

    dog = (struct DogObject *) gCurrentModelObject;
    pointIndex = 1;
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mFootPos[pointIndex]);
}

void SwingDogTailJoint(struct DogObject *dog, MtxFx43 *jointMtx, s32 chainIndex) {
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxisZ;
    s32 zAxisY;
    u16 chainAngle;
    s32 swingAngle;
    const s16 *sinCosY;
    const s16 *sinCosZ;
    Vec3 yAxis;
    Vec3 zAxis;
    MtxFx33 swingRot;
    MtxFx33 chainRot;

    yAxisZ = jointMtx->mRows[1].z;
    yAxisY = jointMtx->mRows[1].y;
    yAxis.x = jointMtx->mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    zAxisZ = jointMtx->mRows[2].z;
    zAxisY = jointMtx->mRows[2].y;
    zAxis.x = jointMtx->mRows[2].x;
    zAxis.y = zAxisY;
    zAxis.z = zAxisZ;
    swingAngle = (u16) dog->mSwingAngle;
    chainAngle = dog->mTailAngles[chainIndex];
    if (chainIndex == 0) {
        swingAngle = (u32) (swingAngle << 0x10 >> 1) >> 0x10;
    }
    sinCosY = FX_SinCosTable_;
    MTX_RotAxis33(&swingRot, &yAxis, sinCosY[swingAngle >> 4 << 1], sinCosY[(swingAngle >> 4 << 1) + 1]);
    sinCosZ = FX_SinCosTable_;
    MTX_RotAxis33(&chainRot, &zAxis, sinCosZ[chainAngle >> 4 << 1], sinCosZ[(chainAngle >> 4 << 1) + 1]);
    MTX_Concat33(&jointMtx->mAxes, &chainRot, &jointMtx->mAxes);
    MTX_Concat33(&jointMtx->mAxes, &swingRot, &jointMtx->mAxes);
}

void PoseDogTail1Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 reachMode;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 boneLength;
    s32 posZ;
    s32 posY;
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 jointPos;

    dog = (struct DogObject *) gCurrentModelObject;
    reachMode = dog->mTailMode;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    if (reachMode == 0) {
        SwingDogTailJoint(dog, jointMtx, 0);
    } else {
        boneLength = MUL_FIXED12_ROUNDED_S64(gDogBreedParams[dog->mSaveData->mBreed].mTailBoneLength, GetDogScale(dog));
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        posZ = jointMtx->mRows[3].z;
        posY = jointMtx->mRows[3].y;
        jointPos.x = jointMtx->mRows[3].x;
        jointPos.y = posY;
        jointPos.z = posZ;
        yAxisZ = jointMtx->mRows[1].z;
        yAxisY = jointMtx->mRows[1].y;
        yAxis.x = jointMtx->mRows[1].x;
        yAxis.y = yAxisY;
        yAxis.z = yAxisZ;
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        ComputeMiddleJointPos(&dog->mTailBendPoint, jointPos.x, jointPos.y, jointPos.z, dog->mTailAimPoint.x,
                              dog->mTailAimPoint.y, dog->mTailAimPoint.z, boneLength, boneLength, yAxis.x, yAxis.y,
                              yAxis.z);
        VEC_Subtract(&dog->mTailBendPoint, &jointPos, &boneDir);
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        boneDir.x = MUL_FIXED12_ROUNDED_S64(boneDir.x, 0xcd0);
        boneDir.y = MUL_FIXED12_ROUNDED_S64(boneDir.y, 0xcd0);
        boneDir.z = MUL_FIXED12_ROUNDED_S64(boneDir.z, 0xcd0);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mTailBlend;
    if (blend < 0x1000) {
        BlendRotation(&dog->mTail1JointMtx, jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mTail1JointMtx);
    {
        Vec3 pointOffset = {0x258, -0x320, 0};
        MtxFx43 worldMtx;

        ConcatMtx43(jointMtx, &dog->mWorldMtx, &worldMtx);
        TransformPoint(&pointOffset, &worldMtx, &dog->mWaistTailOffsetPos[1]);
    }
    if (GetDogBreedTailKind(dog) == 0) {
        TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mTailTipPos);
    }
    dog->mTailBaseHeight = dog->mModelObject.mModelMtx.mRows[3].y +
                           DOT3_FIXED12(jointMtx->mRows[3].x, dog->mModelObject.mModelMtx.mRows[0].y,
                                        jointMtx->mRows[3].y, dog->mModelObject.mModelMtx.mRows[1].y,
                                        jointMtx->mRows[3].z, dog->mModelObject.mModelMtx.mRows[2].y);
}

void PoseDogTail2Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 reachMode;
    s32 savedX;
    s32 savedY;
    s32 savedZ;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;

    dog = (struct DogObject *) gCurrentModelObject;
    reachMode = dog->mTailMode;
    savedZ = jointMtx->mRows[3].z;
    savedY = jointMtx->mRows[3].y;
    savedX = jointMtx->mRows[3].x;
    if (reachMode == 0) {
        SwingDogTailJoint(dog, jointMtx, 1);
    } else {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        VEC_Subtract(&dog->mTailAimPoint, &dog->mTailBendPoint, &boneDir);
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        boneDir.x = MUL_FIXED12_ROUNDED_S64(boneDir.x, 0x1338);
        boneDir.y = MUL_FIXED12_ROUNDED_S64(boneDir.y, 0x1338);
        boneDir.z = MUL_FIXED12_ROUNDED_S64(boneDir.z, 0x1338);
        yAxis.x = MUL_FIXED12_ROUNDED_S64(yAxis.x, 0x10d1);
        yAxis.y = MUL_FIXED12_ROUNDED_S64(yAxis.y, 0x10d1);
        yAxis.z = MUL_FIXED12_ROUNDED_S64(yAxis.z, 0x10d1);
        zAxis.x = MUL_FIXED12_ROUNDED_S64(zAxis.x, 0x10d1);
        zAxis.y = MUL_FIXED12_ROUNDED_S64(zAxis.y, 0x10d1);
        zAxis.z = MUL_FIXED12_ROUNDED_S64(zAxis.z, 0x10d1);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mTailBlend;
    if (blend < 0x1000) {
        BlendRotation(&dog->mTail2JointMtx, jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = savedX;
    jointMtx->mRows[3].y = savedY;
    jointMtx->mRows[3].z = savedZ;
    MI_Copy48B(jointMtx, &dog->mTail2JointMtx);
    if (GetDogBreedTailKind(dog) != 1) {
        return;
    }
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mTailTipPos);
}

#pragma section ITCM end
