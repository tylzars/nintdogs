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

    earType = data_0213aa1c[dog->mSaveData->mBreed].mUnk_11;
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

    itemIndex = data_02159e94->mUnk_7a;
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
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState1(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState2(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState3(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState4(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState5(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4d;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState6(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4e;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState7(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x68;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState8(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x69;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState9(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6a;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState10(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6b;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState11(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6c;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState12(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x6d;
    dog->mLookMode = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState13(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState14(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x18c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState76(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState77(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState78(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState79(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState80(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState81(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x230;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState82(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x231;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState83(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState84(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState85(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState86(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState87(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x256;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState88(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x257;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState89(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState90(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState156(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x212;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState157(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x213;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState158(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState159(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState91(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState92(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState93(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x15c;
    dog->mLookMode = 5;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState94(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x119;
    dog->mNextAnimIds[3] = func_02034e44(dog);
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x32, 1);
}

void EnterDogState95(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11a;
    dog->mNextAnimIds[3] = func_02034e44(dog);
    dog->mWinkKind = 7;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x33, 1);
}

void EnterDogState96(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 4;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x34, 1);
}

void EnterDogState97(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x119;
    dog->mNextAnimIds[3] = func_02034e44(dog);
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState98(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11a;
    dog->mNextAnimIds[3] = func_02034e44(dog);
    dog->mWinkKind = 7;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState99(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x113;
    dog->mWinkKind = 4;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState100(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x59;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState101(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState102(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState103(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState104(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState105(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xe;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState106(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xf;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState107(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3a;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState108(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3b;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState109(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3e;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState110(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3f;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState111(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState112(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState113(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x60;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState114(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x61;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState115(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x196;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState116(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x197;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState117(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2c, 1);
}

void EnterDogState118(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xd;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2c, 2);
}

void EnterDogState119(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3c;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x2d, 1);
}

void EnterDogState120(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x3d;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x2d, 2);
}

void EnterDogState121(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5e;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2e, 1);
}

void EnterDogState122(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x5f;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2e, 2);
}

void EnterDogState123(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x194;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2f, 1);
}

void EnterDogState124(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x195;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2f, 2);
}

void EnterDogState125(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x198;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2a, 1);
}

void EnterDogState126(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x199;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2a, 2);
}

void EnterDogState127(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState128(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState129(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19c;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2b, 1);
}

void EnterDogState130(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x19d;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x2b, 2);
}

void EnterDogState131(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x44;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState132(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x45;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState133(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x46;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState134(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x47;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState135(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x48;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState136(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x49;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState137(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4a;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState138(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4b;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState139(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x62;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState140(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x63;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState141(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x66;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState142(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x67;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState143(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x40;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x30, 1);
}

void EnterDogState144(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x41;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x30, 2);
}

void EnterDogState145(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x42;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x30, 3);
}

void EnterDogState146(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x43;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x30, 4);
}

void EnterDogState147(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x64;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x31, 1);
}

void EnterDogState148(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x65;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x31, 2);
}

void EnterDogState149(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11b;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
}

void PickDogCondition3Step(struct DogObject *dog) {
    u32 chance;
    s32 highKind;
    s32 veryHighKind;
    u16 roll;

    chance = 0;
    if (func_0203571c(dog) != 0) {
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
    } else if (func_020356ec(dog) != 0) {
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
    func_02026c14(dog);
    func_02025a74(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState151(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x27;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState152(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x28;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState153(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x29;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState154(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mLookMode = 0xa;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025538(dog);
    PickDogCondition3Step(dog);
}

void EnterDogState155(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11c;
    dog->mWinkKind = 4;
    func_02026c14(dog);
    func_02025a74(dog);
    func_02023644(dog, 0x35, 1);
}

void EnterDogState160(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x208;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState161(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x209;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState162(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20a;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState163(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState164(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState165(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState166(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState167(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState168(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x210;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState169(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x211;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState170(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x212;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState171(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x213;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState172(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState173(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21b;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState174(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21c;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState175(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState176(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x21f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState177(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x220;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState178(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x221;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState179(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x222;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState180(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x223;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState181(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x225;
    func_02026c14(dog);
    func_02025a74(dog);
}

void EnterDogState182(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x226;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState183(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x227;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState184(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x228;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState185(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x229;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState186(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState187(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState188(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState189(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState190(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState191(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x22f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState192(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x230;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState193(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x231;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState194(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x232;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState195(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x233;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState196(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x234;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState197(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x235;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState198(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x236;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState199(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x237;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState200(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x238;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState201(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x239;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState202(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState203(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState204(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState205(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x23f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState206(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x240;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState207(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x241;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState208(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x242;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState209(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x243;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState210(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x244;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState211(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x245;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState212(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x246;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState213(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x247;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState214(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x248;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState215(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x249;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState216(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState217(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState218(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState219(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x24d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState220(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x250;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState221(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x251;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState222(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x252;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState223(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x253;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState224(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x258;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState225(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x259;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState226(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25a;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState227(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25b;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState228(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25e;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState229(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25f;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState230(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25c;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState231(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x25d;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState597(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x162;
    dog->mNextAnimIds[3] = func_02034e44(dog);
    dog->mLookMode = 5;
    dog->mWinkKind = 2;
    func_02026c14(dog);
    func_02025a74(dog);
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
    func_02026628(dog);
    func_02025ba0(dog);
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
    struct Unk02024148B *entry;
    struct DogManager *manager;
    s32 seed;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;

    dogArg->mNextAnimIds[0] = 0x11;
    dogArg->mLookMode = 5;
    dogArg->mSwingKind = 9;
    func_020266e8(dogArg);
    func_02025ba0(dogArg);
    mode = gFieldSetup->mUnk_00;
    if (mode == 0xc || mode == 0x8003) {
        entryIndex = PickRandomBelow_inline((u16) gMapToolData->mUnk_20[0xb].mUnk_02);
        entry = func_0200c488(0xb, entryIndex);
        if (entry != NULL) {
            dogArg->mMoveTargetPos = entry->mUnk_08;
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
    func_02025e24(dog);
    func_02025c4c(dog);
}

void EnterDogState601(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    dog->mLookMode = 5;
    func_02025e24(dog);
    func_02025c4c(dog);
}

void EnterDogState602(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x168;
    dog->mLookMode = 5;
    func_02025e24(dog);
    func_02025c4c(dog);
}

void EnterDogState603(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x169;
    dog->mLookMode = 5;
    func_02025e24(dog);
    func_02025c4c(dog);
}

void EnterDogState604(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16b;
    dog->mLookMode = 5;
    func_020266e8(dog);
    func_02025c4c(dog);
}

void EnterDogState605(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16c;
    dog->mLookMode = 5;
    func_020266e8(dog);
    func_02025c4c(dog);
}

void EnterDogState606(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16d;
    dog->mWinkKind = 4;
    func_020266e8(dog);
    func_02025c4c(dog);
}

void EnterDogState607(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16e;
    dog->mWinkKind = 4;
    func_020266e8(dog);
    func_02025c4c(dog);
}

void EnterDogState608(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0x16f;
    dog->mWinkKind = 4;
    func_02026b9c(dog);
    func_02025538(dog);
    itemIndex = data_02159e94->mUnk_7a;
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
    func_020266e8(dog);
    func_02025ba0(dog);
}

void EnterDogState610(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 0x12;
    dog->mLookMode = 2;
    dog->mWinkKind = 2;
    func_020266e8(dog);
    func_02025ba0(dog);
}

void EnterDogState611(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 4;
    dog->mLookMode = 2;
    dog->mWinkKind = 5;
    func_020266e8(dog);
    func_02025ba0(dog);
}

void EnterDogState612(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x165;
    func_02025e08(dog);
    func_02025c4c(dog);
}

void EnterDogState613(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x167;
    func_02025e08(dog);
    func_02025c4c(dog);
}

void EnterDogState614(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb0;
    func_02025e08(dog);
    func_02025c4c(dog);
}

void EnterDogState615(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xb1;
    func_02025e08(dog);
    func_02025c4c(dog);
}

void EnterDogState616(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc3;
    func_02025e08(dog);
    func_02025c4c(dog);
}

void EnterDogState617(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xc4;
    func_02025e08(dog);
    func_02025c4c(dog);
}

void EnterDogState618(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xcd;
    func_02025e08(dog);
    func_02025a18(dog);
}

void EnterDogState619(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xce;
    func_02025e08(dog);
    func_02025a18(dog);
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
    func_02026b9c(dog);
    func_02025ba0(dog);
    func_0202bdcc(dog);
}

void EnterDogState1035(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x124;
    dog->mWinkKind = 4;
    func_02026b9c(dog);
    func_02025ba0(dog);
    func_0202bdcc(dog);
    func_02023644(dog, 0x27, 1);
}

void EnterDogState1036(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;

    dog->mNextAnimIds[0] = 0xc3;
    func_02026b9c(dog);
    func_02025538(dog);
    itemIndex = data_02159e94->mUnk_7a;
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
    func_02026b9c(dog);
    func_02025538(dog);
    itemIndex = data_02159e94->mUnk_7a;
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
    func_02026b9c(dog);
    func_02025a74(dog);
    itemIndex = data_02159e94->mUnk_7a;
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
    func_02026b9c(dog);
    func_02025a74(dog);
    itemIndex = data_02159e94->mUnk_7a;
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
    func_02026bc0(dog);
    func_02025ba0(dog);
    inverseScale = InvertUnlessZero(func_02028120(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
    func_0202bdcc(dog);
    func_02023644(dog, 0x26, 1);
    if (dog->mIsTrickCommanded == 0) {
        return;
    }
    if (func_02022ddc(dog, dog->mCandidateTrickId, dog->mCandidateVariant) == 0) {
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
    func_02026bc0(dog);
    func_02025ba0(dog);
    inverseScale = InvertUnlessZero(func_02028120(dog));
    dog->mGravity = MUL_FIXED12_ROUNDED(inverseScale, -0xc0);
    func_0202bdcc(dog);
    func_02023644(dog, 0x26, 2);
    if (dog->mIsTrickCommanded == 0) {
        return;
    }
    if (func_02022ddc(dog, dog->mCandidateTrickId, dog->mCandidateVariant) == 0) {
        return;
    }
    dog->mVelocity.x = -(dog->mSideAxis.x >> 3);
    dog->mVelocity.y = 0x668;
    dog->mVelocity.z = -(dog->mSideAxis.z >> 3);
}

void EnterDogState1042(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x179;
    dog->mWinkKind = 4;
    func_02026bc0(dog);
    func_02025538(dog);
}

void EnterDogState1131(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    func_02026b9c(dog);
    func_02025538(dog);
}

void EnterDogState1132(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mLookMode = 5;
    func_020266e8(dog);
    func_02025ba0(dog);
}

void EnterDogState1133(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 5;
    func_0202674c(dog);
    func_02025ba0(dog);
}

void EnterDogState1134(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mLookMode = 5;
    func_02026a9c(dog);
    func_02025ba0(dog);
}

void EnterDogState1135(struct DogObject *dog) {
    dog->mNextAnimIds[0] = func_02037fb8(dog);
    dog->mLookMode = 5;
    func_02026984(dog);
    func_02025ba0(dog);
}

void EnterDogState1136(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x84;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x29, 1);
}

void EnterDogState1137(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 6;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState1138(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8b;
    func_020264a0(dog);
    func_02025ba0(dog);
    func_02023644(dog, 0x29, 1);
}

void EnterDogState1139(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x8d;
    func_02026c14(dog);
    func_02025538(dog);
    func_02023644(dog, 0x28, 1);
}

void EnterDogState1140(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 9;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState1141(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[2] = 6;
    func_02026c14(dog);
    func_02025538(dog);
}

void EnterDogState1142(struct DogObject *dog) {
    struct Unk02024148B *spot;

    dog->mNextAnimIds[0] = 0x90;
    dog->mLookMode = 2;
    func_02026568(dog);
    func_02025ba0(dog);
    spot = func_02036164(dog);
    if (spot) {
        dog->mMoveTargetPos = spot->mUnk_08;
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
    func_020266e8(dog);
    func_02025ba0(dog);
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
    func_02029248(dog);
}

void EnterDogState1144(struct DogObject *dog) {
    u8 *flags;

    dog->mNextAnimIds[0] = 0x13;
    func_02026a9c(dog);
    func_02025ba0(dog);
    flags = &dog->mUnk_b5;
    *flags = dog->mUnk_b5 | 2;
    *flags = dog->mUnk_b5 | 4;
}

void EnterDogState1145(struct DogObject *object) {
    struct Unk02024148B *entry;

    object->mNextAnimIds[0] = 0x13;
    func_02026a9c(object);
    func_02025ba0(object);
    entry = func_0200c488(0xc, 0);
    if (entry != NULL) {
        object->mPos = entry->mUnk_08;
        object->mFrontAxis.x = FX_SinCosTable_[entry->mUnk_04 >> 4 << 1];
        object->mFrontAxis.y = 0;
        object->mFrontAxis.z = FX_SinCosTable_[(entry->mUnk_04 >> 4 << 1) + 1];
    }
    object->mModelObject.mModelFlags &= ~1;
    func_021153e4(object->mDogIndex);
    object->mUnk_b5 |= 7;
}

void EnterDogState1146(struct DogObject *dog) {
    u8 *flags;

    dog->mNextAnimIds[0] = 0;
    func_02026c14(dog);
    func_020256ec(dog);
    dog->mModelObject.mModelFlags |= 1;
    func_021153a0(dog->mDogIndex);
    flags = &dog->mUnk_b5;
    *flags = dog->mUnk_b5 | 3;
    *flags = dog->mUnk_b5 & ~4;
}

void EnterDogState1147(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x13;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    func_02026a9c(dog);
    func_02025594(dog);
    dog->mUnk_948 |= 1;
    AddFrontDog(gDogFieldControl, dog->mDogIndex);
}

void EnterDogState1148(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    func_02026688(dog);
    func_02025d04(dog);
    dog->mUnk_948 |= 1;
}

void EnterDogState1149(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x91;
    dog->mNextAnimIds[2] = 1;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    func_02026b9c(dog);
    func_02025d04(dog);
    dog->mUnk_948 |= 2;
}

void EnterDogState1150(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0xa6;
    dog->mSwingKind = 1;
    func_02026b9c(dog);
    func_02025d04(dog);
}

void EnterDogState1151(struct DogObject *dog) {
    s32 pickSource;

    dog->mNextAnimIds[0] = 0;
    func_02026c14(dog);
    func_02025538(dog);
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
            func_02039588(dog);
            if (func_0203574c(dog) == 0) {
                return;
            }
            dog->mWinkKind = 6;
            dog->mStateLookMode = 0;
            dog->mLookMode = dog->mStateLookMode;
            break;
        case 4:
            func_020395c4(dog);
            break;
        case 3:
            func_02039600(dog);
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
            func_0203964c(dog);
            break;
        case 1:
            func_0203968c(dog);
            break;
        case 0:
            func_020396cc(dog);
            break;
    }
}

void NopDogCameraTurn(void) {}

void UpdateDogState76(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState77(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState78(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState79(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState80(struct DogObject *dog) {
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState81(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    func_0202517c(dog, 0x12, -MUL_FIXED12_ROUNDED(bodySize, -0x111));
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState82(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    func_0202517c(dog, 0x12, -MUL_FIXED12_ROUNDED(bodySize, -0x111));
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState83(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState84(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState85(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = func_02028114(dog);
    if (func_02024e30(dog, 0x18, -MUL_FIXED12_ROUNDED(bodySize, 0x55)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x18, 0x25, -MUL_FIXED12_ROUNDED(bodySize2, 0x7e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState86(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = func_02028114(dog);
    if (func_02024e30(dog, 0x18, MUL_FIXED12_ROUNDED(bodySize, 0x55)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x18, 0x25, MUL_FIXED12_ROUNDED(bodySize2, 0x7e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState87(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState88(struct DogObject *dog) {
    s32 bodySize;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED(bodySize, 0x102));
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState89(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0xb, 0x24, MUL_FIXED12_ROUNDED(bodySize, 0xa3)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x2e, 0x50, MUL_FIXED12_ROUNDED(bodySize2, 0x5e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState90(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0xb, 0x24, -MUL_FIXED12_ROUNDED(bodySize, 0xa3)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x2e, 0x50, -MUL_FIXED12_ROUNDED(bodySize2, 0x5e));
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0202f9a0(dog);
}

void UpdateDogState160(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState161(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 2);
}

void UpdateDogState162(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 3);
}

void UpdateDogState163(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState164(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_0202517c(dog, 0x12, MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 5);
}

void UpdateDogState165(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_0202517c(dog, 0x12, MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 6);
}

void UpdateDogState166(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 7);
}

void UpdateDogState167(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 8);
}

void UpdateDogState168(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024e30(dog, 0x18, MUL_FIXED12_ROUNDED_S64(bodySize, 0x55)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x18, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7e));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 9);
}

void UpdateDogState169(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024e30(dog, 0x18, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x55)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x18, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7e));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xa);
}

void DriveDogSideForAomStB(struct DogObject *dog, s32 sideSign) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0xb, 0x24, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize, 0xa3)) != 0) {
        return;
    }
    bodySize2 = func_02028114(dog);
    func_02024d30(dog, 0x2e, 0x50, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize2, 0x5e));
}

void DriveDogFrontAndSideForAomStD(struct DogObject *dog, s32 sideSign) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;

    bodySize = func_02028114(dog);
    if (func_0202507c(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = func_02028114(dog);
        func_0202507c(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = func_02028114(dog);
    if (func_02024d30(dog, 6, 0x1c, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) != 0) {
        return;
    }
    bodySize4 = func_02028114(dog);
    func_02024d30(dog, 0x2b, 0x42, sideSign * MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
}

void UpdateDogState170(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_0202507c(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = func_02028114(dog);
        func_0202507c(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = func_02028114(dog);
    if (func_02024d30(dog, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) == 0) {
        bodySize4 = func_02028114(dog);
        func_02024d30(dog, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_10(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xd);
}

void UpdateDogState171(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_0202507c(dog, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(bodySize, 0x95)) == 0) {
        bodySize2 = func_02028114(dog);
        func_0202507c(dog, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x64));
    }
    bodySize3 = func_02028114(dog);
    if (func_02024d30(dog, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(bodySize3, 0x5d)) == 0) {
        bodySize4 = func_02028114(dog);
        func_02024d30(dog, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(bodySize4, -0x1a5));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_14(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xe);
}

void UpdateDogState172(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState173(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 2);
}

void UpdateDogState174(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 3);
}

void UpdateDogState175(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState176(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 7);
}

void UpdateDogState177(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 8);
}

void UpdateDogState178(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState179(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState180(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState181(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState182(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 5);
}

void UpdateDogState183(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 6);
}

void UpdateDogState184(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 7);
}

void UpdateDogState185(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 8);
}

void UpdateDogState186(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState187(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState188(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 5);
}

void UpdateDogState189(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 6);
}

void UpdateDogState190(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 7);
}

void UpdateDogState191(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 8);
}

void UpdateDogState192(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_0202517c(dog, 0x12, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState193(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_0202517c(dog, 0x12, -MUL_FIXED12_ROUNDED_S64(bodySize, -0x111));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState194(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 2);
}

void UpdateDogState195(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 3);
}

void UpdateDogState196(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState197(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState198(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 7);
}

void UpdateDogState199(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 8);
}

void UpdateDogState200(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_08(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 9);
}

void UpdateDogState201(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_0c(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0xa);
}

void UpdateDogState202(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState203(struct DogObject *dog) {
    s32 bodySize;
    s32 handled;

    bodySize = func_02028114(dog);
    func_02024d30(dog, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(bodySize, 0x102));
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 0);
}

void UpdateDogState204(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState205(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 1);
}

void UpdateDogState206(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 2);
}

void UpdateDogState207(struct DogObject *dog) {
    s32 handled;

    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 3);
}

void UpdateDogState208(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState209(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(bodySize, 0x73)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(bodySize2, 0x7a));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 4);
}

void UpdateDogState210(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    s32 handled;

    bodySize = func_02028114(dog);
    if (func_02024d30(dog, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(bodySize, 0x62)) == 0) {
        bodySize2 = func_02028114(dog);
        func_02024d30(dog, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(bodySize2, 0x2f));
    }
    if (func_02026fd0(dog) != 0) {
        data_02139a24.mUnk_04(dog);
    }
    UpdateDogFaceAndLookByCondition(dog);
    func_02035978(dog, 1);
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled != 0) {
        return;
    }
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, 5);
}

void func_02018af8(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x25, MUL_FIXED12_ROUNDED_S64(v1, 0x62)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x25, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x2f));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v7 = TryDogHeldItemEvent_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_020189bc(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0x6a, MUL_FIXED12_ROUNDED_S64(v1, 0x22));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_0201887c(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30(a0, 0x6a, -MUL_FIXED12_ROUNDED_S64(v1, 0x22));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_02018780(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 9);
}

void func_02018684(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_020184fc(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024e30(a0, 0x14, MUL_FIXED12_ROUNDED_S64(v1, -0x14)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x1e, 0x41, MUL_FIXED12_ROUNDED_S64(v2, 0xb));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v7 = TryDogHeldItemEvent_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xb);
}

void func_0201836c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024e30(a0, 0x14, -MUL_FIXED12_ROUNDED_S64(v1, -0x14)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x1e, 0x41, -MUL_FIXED12_ROUNDED_S64(v2, 0xb));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v7 = TryDogHeldItemEvent_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xc);
}

void func_02018234(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0(a0, MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_020180f8(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0(a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}

void func_02017ffc(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_02017f00(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02017e04(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_02017d08(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_02017c0c(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_02017b10(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02017a14(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 9);
}

void func_02017918(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_0201778c(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, MUL_FIXED12_ROUNDED_S64(v1, 0xa3)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2e, 0x50, MUL_FIXED12_ROUNDED_S64(v2, 0x5e));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v7 = TryDogHeldItemEvent_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_020175f8(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0xb, 0x24, -MUL_FIXED12_ROUNDED_S64(v1, 0xa3)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2e, 0x50, -MUL_FIXED12_ROUNDED_S64(v2, 0x5e));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v7 = TryDogHeldItemEvent_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_020174bc(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0(a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_08(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 7);
}

void func_02017384(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0(a0, MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 8);
}

void func_02017160(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, -MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30(a0, 0x2b, 0x42, -MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v9 = TryDogHeldItemEvent_inline(a0);
    if (v9 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7b);
}

void func_02016f44(struct DogObject *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v9;

    v1 = func_02028114(a0);
    if (func_0202507c(a0, 0xb, 0x1a, MUL_FIXED12_ROUNDED_S64(v1, 0x95)) == 0) {
        v2 = func_02028114(a0);
        func_0202507c(a0, 0x2a, 0x3c, MUL_FIXED12_ROUNDED_S64(v2, 0x64));
    }
    v3 = func_02028114(a0);
    if (func_02024d30(a0, 6, 0x1c, MUL_FIXED12_ROUNDED_S64(v3, 0x5d)) == 0) {
        v4 = func_02028114(a0);
        func_02024d30(a0, 0x2b, 0x42, MUL_FIXED12_ROUNDED_S64(v4, -0x1a5));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v9 = TryDogHeldItemEvent_inline(a0);
    if (v9 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7c);
}

void func_02016e0c(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0(a0, MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7b);
}

void func_02016cd0(struct DogObject *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024fe0(a0, -MUL_FIXED12_ROUNDED_S64(v1, 0x1a));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v6 = TryDogHeldItemEvent_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7c);
}

void func_02016bd4(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x8f);
}

void func_02016ad8(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x90);
}

void func_020169dc(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x91);
}

void func_020168e0(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x92);
}

void func_020167e0(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 4) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_020166e0(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 4) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_020165e0(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 5) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_020164e0(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_020353bc(a0, 5) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_020163e4(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x93);
}

void func_020162e8(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x94);
}

void func_020161ec(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_020160f0(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02015ff4(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x75);
}

void func_02015ef8(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x76);
}

void func_02015dfc(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02015d00(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02015c04(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x77);
}

void func_02015b08(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x78);
}

void func_02015a0c(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_02015910(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_02015814(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x79);
}

void func_02015718(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7a);
}

void func_0201561c(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}

void func_02015520(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 6);
}

void func_02015424(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_10(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7d);
}

void func_02015328(struct DogObject *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_14(a0);
    }
    UpdateDogFaceAndLookByCondition(a0);
    func_02035978(a0, 1);
    v5 = TryDogHeldItemEvent_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x7e);
}

void func_02015184(struct DogObject *a0, s32 a1) {
    s32 v5;
    s32 v6;

    v5 = TryDogHeldItemEvent_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        return;
    }
    if (a0->mStateFrames > 0x64 && func_020354a8(a0, 1) != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (a0->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(0x64) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    if (a0->mStateFrames <= 0x96) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

void func_02014f54(struct DogObject *a0, s32 a1) {
    s32 v5;
    s32 v6;

    v5 = TryDogHeldItemEvent_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        return;
    }
    if (a0->mStateFrames > 0x64 && func_020354a8(a0, 1) != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (a1 == 0) {
        if (PickRandomBelow_inline(0x96) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    if (a0->mStateFrames > 0x12c) {
        if (PickRandomBelow_inline(0x64) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    if (a1 == 0 && a0->mStateFrames > 0x96) {
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
        return;
    }
    if (a0->mStateFrames <= 0x3e8) {
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

void func_02014da4(struct DogObject *a0, s32 a1) {
    struct ItemObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v9;
    s32 v10;

    a0->mCounters.mUnk_08++;
    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac(a0, 2, 1);
        v2 = v1->mStatus.mState;
        switch (v2) {
            case 4:
                v3 = a0->mConditionKind;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mConditionKind;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v5 = func_ov003_02196338(a0);
    } else {
        v5 = 0;
    }
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        a0->mCounters.mUnk_08 = 0;
        return;
    }
    if (a0->mStateFrames > 0x12c) {
        if (PickRandomBelow_inline(0x64) == 0) {
            func_0202fa6c(a0, (s16) a1);
            return;
        }
    }
    v9 = 0x2710 - func_02027f68(a0, 0);
    v10 = a0->mCounters.mUnk_08;
    if (v10 <= v9 >> 2) {
        return;
    }
    a0->mCounters.mUnk_08 = 0;
    func_02027f30(a0, 0, 0x2710);
    func_0203e5e8(a0, (s16) (a1 + 0x4c));
}

void func_02014ba0(struct DogObject *a0, s32 a1) {
    s32 v5;
    s32 v6;

    a0->mCounters.mUnk_06++;
    v5 = TryDogHeldItemEvent_inline(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : func_0202c9f0(a0, (s16) a1) != 0;
    if (v6 != 0) {
        if (func_02041914(a0) != 0 && (a0->mUnk_b8 = a0->mUnk_b8 + 1) >= 2) {
            func_0202812c(a0);
            a0->mUnk_b8 = 0;
        }
        func_02027ed0(a0, 2, 0xfffff448);
        a0->mCounters.mUnk_04 = 0xa;
        a0->mCounters.mUnk_06 = 0;
    } else if (a0->mCounters.mUnk_06 > 0x8ca0) {
        a0->mCounters.mUnk_04 = 0x3c;
        a0->mCounters.mUnk_06 = 0;
        func_0203e5e8(a0, (s16) (a1 + 0x4c));
    } else if (a0->mStateFrames > 0x12c && PickRandomBelow_inline(0x64) == 0) {
        func_0202fa6c(a0, (s16) a1);
    }
}

void func_02014b14(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mLookMode;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (v1 == 0x17) {
        return;
    }
    if (v1 == 0x18) {
        return;
    }
    switch (a1) {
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
            a0->mHeadTwistAngle = 0xe000;
            break;
        case 8:
        case 0xa:
        case 0xc:
            a0->mHeadTwistAngle = 0x2000;
            break;
    }
}

void func_02014ab8(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 0);
}

void func_02014a5c(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 1);
}

void func_02014a00(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 2);
}

void func_020149a4(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 3);
}

void func_02014948(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 4);
}

void func_020148ec(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 5);
}

void func_02014890(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 6);
}

void func_02014808(struct DogObject *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mLookMode;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mHeadTwistAngle = 0xe000;
    }
    v2 = (u8) a0->mLookMode;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978(a0, v3);
    data_02139a0c[a0->mStateConditionKind](a0, 7);
}

void func_02014780(struct DogObject *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mLookMode;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mHeadTwistAngle = 0x2000;
    }
    v2 = (u8) a0->mLookMode;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978(a0, v3);
    data_02139a0c[a0->mStateConditionKind](a0, 8);
}

void func_020146f8(struct DogObject *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mLookMode;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mHeadTwistAngle = 0xe000;
    }
    v2 = (u8) a0->mLookMode;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978(a0, v3);
    data_02139a0c[a0->mStateConditionKind](a0, 9);
}

void func_02014670(struct DogObject *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mLookMode;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mHeadTwistAngle = 0x2000;
    }
    v2 = (u8) a0->mLookMode;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978(a0, v3);
    data_02139a0c[a0->mStateConditionKind](a0, 0xa);
}

void func_020145e8(struct DogObject *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mLookMode;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mHeadTwistAngle = 0xe000;
    }
    v2 = (u8) a0->mLookMode;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978(a0, v3);
    data_02139a0c[a0->mStateConditionKind](a0, 0xb);
}

void func_02014560(struct DogObject *a0) {
    s32 v1;
    u32 v2;
    s32 v3;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mLookMode;
    if (v1 != 0 && v1 != 1 && v1 != 0x17 && v1 != 0x18) {
        a0->mHeadTwistAngle = 0x2000;
    }
    v2 = (u8) a0->mLookMode;
    v3 = 1;
    if (v2 <= 0x18 && ((v3 << v2) & 0x1800003) != 0) {
        v3 = 0;
    }
    func_02035978(a0, v3);
    data_02139a0c[a0->mStateConditionKind](a0, 0xc);
}

void func_02014504(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 0xd);
}

void func_020144a8(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 0xe);
}

void func_0201444c(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 4);
}

void func_020143f0(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 5);
}

void func_02014394(struct DogObject *a0) {
    u32 v1;
    s32 v2;

    UpdateDogFaceAndLookByCondition(a0);
    v1 = a0->mUnk_93B;
    v2 = 1;
    if (v1 <= 0x18 && ((v2 << v1) & 0x1800003) != 0) {
        v2 = 0;
    }
    func_02035978(a0, v2);
    data_02139a0c[a0->mStateConditionKind](a0, 6);
}

void func_020142a4(struct DogObject *a0, s32 a1) {
    struct Trick *v1;
    s32 v4;

    v1 = func_02024104(a0, a0->mCommandTrickIndex);
    if (!v1) {
        return;
    }
    v4 = PickRandomBelow_inline(0xa) == 0;
    func_02022124(a0, a0->mDogIndex, a1, a0->mCommandTrickIndex, v4);
    func_02028174(a0);
    if (a0->mCommandTrickIndex == 0) {
        func_0202801c(a0, 1, -0xa);
        func_0202801c(a0, 2, 0xa);
    }
    v1->mCount += 0x32;
    a0->mIsTrickCommanded = 0;
    a0->mCommandTrickIndex = -1;
    a0->mCounters.mUnk_18 = 0;
}

struct Unk0203b934_108 *gDogFieldControl = 0;
struct DogManager *gDogManager = 0;
struct Unk02139a24 data_02139a24 = {NopDogCameraTurn, func_0202f694, func_0202f5a8,
                                    func_0202f4b8,    func_0202f3cc, func_0202f2dc};
void (*data_02139a0c[6])() = {func_02015184, func_02015184, func_02015184, func_02014f54, func_02014da4, func_02014ba0};
struct Unk0214da7c *gMapToolData = 0;

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin

void func_01ffa590(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    Vec3 *v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    s32 v26;
    s32 v27;
    Vec3 *v28;
    Vec3 *v29;
    Vec3 *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    MtxFx43 b8;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;

    v1 = (struct DogObject *) data_027c0b64;
    MI_Copy48B(a1, &b8);
    v2 = v1->mLookMode;
    switch (v2) {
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
            ConcatMtx43(a1, &v1->mWorldMtx, a1);
            v3 = a1->mRows[3].z;
            v4 = a1->mRows[3].y;
            v1->mUnk_2c4.x = a1->mRows[3].x;
            v1->mUnk_2c4.y = v4;
            v1->mUnk_2c4.z = v3;
            v5 = a1->mRows[0].z;
            v6 = a1->mRows[0].y;
            b56.x = a1->mRows[0].x;
            b56.y = v6;
            b56.z = v5;
            v7 = a1->mRows[1].z;
            v8 = a1->mRows[1].y;
            b68.x = a1->mRows[1].x;
            b68.y = v8;
            b68.z = v7;
            VEC_Subtract(&v1->mUnk_39c, &v1->mUnk_2c4, &b92);
            v9 = &b56;
            AddScaledVec3(0x400, &b92, v9, v9);
            v10 = v1->mLookTurnState;
            switch (v10) {
                case 0:
                    v11 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v12 = func_02028120(v1);
                    if (v11 < v12) {
                        v13 = &b56;
                        AddScaledVec3(v12 - v11, &v1->mFrontAxis, v13, v13);
                    }
                    break;
                case 4:
                    v14 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v15 = func_02028120(v1) << 2;
                    if (v14 < v15) {
                        v16 = &b56;
                        AddScaledVec3(v15 - v14, &v1->mFrontAxis, v16, v16);
                    }
                    break;
                case 5:
                    v17 = VEC_DotProduct(&v1->mSideAxis, &b56);
                    v18 = func_02028120(v1);
                    if (v17 < v18) {
                        v19 = &b56;
                        AddScaledVec3(v18 - v17, &v1->mSideAxis, v19, v19);
                    }
                    v20 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v21 = func_02028120(v1) << 2;
                    if (v20 < v21) {
                        v22 = &b56;
                        AddScaledVec3(v21 - v20, &v1->mFrontAxis, v22, v22);
                    }
                    break;
                case 6:
                    v23 = VEC_DotProduct(&v1->mSideAxis, &b56);
                    v24 = func_02028120(v1);
                    if (v23 > -v24) {
                        v25 = &b56;
                        AddScaledVec3(-(v23 + v24), &v1->mSideAxis, v25, v25);
                    }
                    v26 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v27 = func_02028120(v1) << 2;
                    if (v26 < v27) {
                        v28 = &b56;
                        AddScaledVec3(v27 - v26, &v1->mFrontAxis, v28, v28);
                    }
                    break;
                case 1:
                    if (func_02009ea8(&v1->mSideAxis, &b56) != 0) {
                        v29 = &b56;
                        AddScaledVec3(func_02028120(v1) << 3, &v1->mSideAxis, v29, v29);
                    }
                    break;
                case 2:
                    if (func_02009ea8(&v1->mSideAxis, &b56) == 0) {
                        v30 = &b56;
                        AddScaledVec3(-(func_02028120(v1) << 3), &v1->mSideAxis, v30, v30);
                    }
                    break;
            }
            TryNormalizeVec3(&b56);
            VEC_CrossProduct(&b56, &b68, &b80);
            TryNormalizeVec3(&b80);
            VEC_CrossProduct(&b80, &b56, &b68);
            a1->mRows[0].x = b56.x;
            a1->mRows[0].y = b56.y;
            a1->mRows[0].z = b56.z;
            a1->mRows[1].x = b68.x;
            a1->mRows[1].y = b68.y;
            a1->mRows[1].z = b68.z;
            a1->mRows[2].x = b80.x;
            a1->mRows[2].y = b80.y;
            a1->mRows[2].z = b80.z;
            ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
            break;
    }
    v31 = v1->mLookBlend;
    BlendThreeRotations(&v1->mChestJointMtx, a1, &b8, a1, MUL_FIXED12_ROUNDED(v31, 0x334),
                        MUL_FIXED12_ROUNDED(v31, 0xccc));
    v32 = b8.mRows[3].z;
    v33 = b8.mRows[3].y;
    a1->mRows[3].x = b8.mRows[3].x;
    a1->mRows[3].y = v33;
    a1->mRows[3].z = v32;
    MI_Copy48B(a1, &v1->mChestJointMtx);
    {
        Vec3 b104 = {-100, -600, 0};
        MtxFx43 b116;
        Vec3 b164;
        Vec3 b176;
        Vec3 b188;
        Vec3 b200;
        Vec3 b212;
        Vec3 b224;

        ConcatMtx43(a1, &v1->mWorldMtx, &b116);
        v34 = -b116.mRows[1].z;
        v35 = -b116.mRows[1].y;
        v1->mAimLimitAxis.x = -b116.mRows[1].x;
        v1->mAimLimitAxis.y = v35;
        v1->mAimLimitAxis.z = v34;
        v36 = -b116.mRows[2].z;
        v37 = -b116.mRows[2].y;
        v1->mAimSideAxis.x = -b116.mRows[2].x;
        v1->mAimSideAxis.y = v37;
        v1->mAimSideAxis.z = v36;
        v38 = b116.mRows[3].z;
        v39 = b116.mRows[3].y;
        v1->mUnk_2c4.x = b116.mRows[3].x;
        v1->mUnk_2c4.y = v39;
        v1->mUnk_2c4.z = v38;
        TransformPoint(&b104, &b116, &v1->mUnk_384);
        v40 = v1->mLookTurnState;
        switch (v40) {
            case 0:
            case 4:
            case 5:
            case 6:
                v51 = b116.mRows[0].y;
                v52 = b116.mRows[0].z;
                v53 = b116.mRows[1].x;
                v54 = b116.mRows[1].y;
                v55 = b116.mRows[1].z;
                b164.x = b116.mRows[0].x;
                b164.y = v51;
                b164.z = v52;
                b176.x = v53;
                b176.y = v54;
                b176.z = v55;
                AddScaledVec3(0xfffff7fe, &b176, &b164, &v1->mLookLimitAxis);
                break;
            case 1:
                v41 = b116.mRows[0].y;
                v42 = b116.mRows[0].z;
                v43 = b116.mRows[2].x;
                v44 = b116.mRows[2].y;
                v45 = b116.mRows[2].z;
                b188.x = b116.mRows[0].x;
                b188.y = v41;
                b188.z = v42;
                b200.x = v43;
                b200.y = v44;
                b200.z = v45;
                AddScaledVec3(0xffffdff8, &b200, &b188, &v1->mLookTurnLimitAxis);
                return;
            case 2:
                v46 = b116.mRows[0].y;
                v47 = b116.mRows[0].z;
                v48 = b116.mRows[2].x;
                v49 = b116.mRows[2].y;
                v50 = b116.mRows[2].z;
                b212.x = b116.mRows[0].x;
                b212.y = v46;
                b212.z = v47;
                b224.x = v48;
                b224.y = v49;
                b224.z = v50;
                AddScaledVec3(0x2008, &b224, &b212, &v1->mLookTurnLimitAxis);
                return;
            case 3:
            default:
                return;
        }
    }
}

void func_01ffa10c(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Vec3 *v10;
    s32 v11;
    s32 v12;
    Vec3 *v13;
    s32 v14;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    s32 v18;
    Vec3 *v19;
    s32 v20;
    s32 v21;
    Vec3 *v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    Vec3 *v26;
    Vec3 *v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    MtxFx43 b8;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    MtxFx43 b92;

    v1 = (struct DogObject *) data_027c0b64;
    MI_Copy48B(a1, &b8);
    v2 = v1->mLookMode;
    switch (v2) {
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
            ConcatMtx43(a1, &v1->mWorldMtx, a1);
            v3 = a1->mRows[3].z;
            v4 = a1->mRows[3].y;
            v1->mNeckPos.x = a1->mRows[3].x;
            v1->mNeckPos.y = v4;
            v1->mNeckPos.z = v3;
            v5 = a1->mRows[1].z;
            v6 = a1->mRows[1].y;
            b68.x = a1->mRows[1].x;
            b68.y = v6;
            b68.z = v5;
            VEC_Subtract(&v1->mUnk_3a8, &v1->mNeckPos, &b56);
            v7 = v1->mLookTurnState;
            switch (v7) {
                case 0:
                    v8 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v9 = func_02028120(v1);
                    if (v8 < v9) {
                        v10 = &b56;
                        AddScaledVec3(v9 - v8, &v1->mFrontAxis, v10, v10);
                    }
                    break;
                case 4:
                    v11 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v12 = func_02028120(v1) << 2;
                    if (v11 < v12) {
                        v13 = &b56;
                        AddScaledVec3(v12 - v11, &v1->mFrontAxis, v13, v13);
                    }
                    break;
                case 5:
                    v14 = VEC_DotProduct(&v1->mSideAxis, &b56);
                    v15 = func_02028120(v1);
                    if (v14 < v15) {
                        v16 = &b56;
                        AddScaledVec3(v15 - v14, &v1->mSideAxis, v16, v16);
                    }
                    v17 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v18 = func_02028120(v1) << 2;
                    if (v17 < v18) {
                        v19 = &b56;
                        AddScaledVec3(v18 - v17, &v1->mFrontAxis, v19, v19);
                    }
                    break;
                case 6:
                    v20 = VEC_DotProduct(&v1->mSideAxis, &b56);
                    v21 = func_02028120(v1);
                    if (v20 > -v21) {
                        v22 = &b56;
                        AddScaledVec3(-(v20 + v21), &v1->mSideAxis, v22, v22);
                    }
                    v23 = VEC_DotProduct(&v1->mFrontAxis, &b56);
                    v24 = func_02028120(v1) << 2;
                    if (v23 < v24) {
                        v25 = &b56;
                        AddScaledVec3(v24 - v23, &v1->mFrontAxis, v25, v25);
                    }
                    break;
                case 1:
                    if (func_02009ea8(&v1->mSideAxis, &b56) != 0) {
                        v26 = &b56;
                        AddScaledVec3(func_02028120(v1) << 3, &v1->mSideAxis, v26, v26);
                    }
                    break;
                case 2:
                    if (func_02009ea8(&v1->mSideAxis, &b56) == 0) {
                        v27 = &b56;
                        AddScaledVec3(-(func_02028120(v1) << 3), &v1->mSideAxis, v27, v27);
                    }
                    break;
            }
            TryNormalizeVec3(&b56);
            VEC_CrossProduct(&b56, &b68, &b80);
            TryNormalizeVec3(&b80);
            VEC_CrossProduct(&b80, &b56, &b68);
            a1->mRows[0].x = b56.x;
            a1->mRows[0].y = b56.y;
            a1->mRows[0].z = b56.z;
            a1->mRows[1].x = b68.x;
            a1->mRows[1].y = b68.y;
            a1->mRows[1].z = b68.z;
            a1->mRows[2].x = b80.x;
            a1->mRows[2].y = b80.y;
            a1->mRows[2].z = b80.z;
            ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
            break;
    }
    v28 = v1->mLookBlend;
    BlendThreeRotations(&v1->mNeckJointMtx, a1, &b8, a1, MUL_FIXED12_ROUNDED(v28, 0x802),
                        MUL_FIXED12_ROUNDED(v28, 0x7fe));
    v29 = b8.mRows[3].z;
    v30 = b8.mRows[3].y;
    a1->mRows[3].x = b8.mRows[3].x;
    a1->mRows[3].y = v30;
    a1->mRows[3].z = v29;
    MI_Copy48B(a1, &v1->mNeckJointMtx);
    if (v1->mLookTurnState == 0) {
        ConcatMtx43(a1, &v1->mWorldMtx, &b92);
        v31 = b92.mRows[3].z;
        v32 = b92.mRows[3].y;
        v1->mNeckPos.x = b92.mRows[3].x;
        v1->mNeckPos.y = v32;
        v1->mNeckPos.z = v31;
        v33 = b92.mRows[0].z;
        v34 = b92.mRows[0].y;
        v1->mLookRestLimitAxis.x = b92.mRows[0].x;
        v1->mLookRestLimitAxis.y = v34;
        v1->mLookRestLimitAxis.z = v33;
    } else {
        TransformMtxTranslation(a1, &v1->mWorldMtx, &v1->mNeckPos);
    }
}

void func_01ff9b1c(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v5;
    s32 v3;
    s32 v4;
    s32 v2;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v15;
    s32 v16;
    s32 v18;
    s32 v19;
    s32 v21;
    s32 v22;
    s32 v24;
    s32 v25;
    s32 v27;
    s32 v28;
    s32 v30;
    s32 v31;
    s32 v33;
    s32 v34;
    s32 v36;
    s32 v37;
    s32 v39;
    s32 v40;
    s32 v42;
    s32 v43;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx33 b48;
    MtxFx43 b84;
    Vec3 b132;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = v1->mLookMode;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    switch (v3) {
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
            ConcatMtx43(a1, &v1->mWorldMtx, a1);
            v6 = a1->mRows[3].z;
            v7 = a1->mRows[3].y;
            v1->mHeadPos.x = a1->mRows[3].x;
            v1->mHeadPos.y = v7;
            v1->mHeadPos.z = v6;
            VEC_Subtract(&v1->mLookTargetPos, &v1->mHeadPos, &b0);
            v8 = v1->mLookTurnState;
            switch (v8) {
                case 0:
                    v9 = VEC_DotProduct(&v1->mFrontAxis, &b0);
                    v10 = func_02028120(v1);
                    if (v9 < v10) {
                        AddScaledVec3(v10 - v9, &v1->mFrontAxis, &b0, &b0);
                    }
                    v12 = VEC_DotProduct(&v1->mLookRestLimitAxis, &b0);
                    v13 = func_02028120(v1) >> 4;
                    if (v12 < v13) {
                        AddScaledVec3(v13 - v12, &v1->mLookRestLimitAxis, &b0, &b0);
                    }
                    v15 = VEC_DotProduct(&v1->mLookLimitAxis, &b0);
                    v16 = func_02028120(v1);
                    if (v15 < v16) {
                        AddScaledVec3(v16 - v15, &v1->mLookLimitAxis, &b0, &b0);
                    }
                    break;
                case 4:
                    v18 = VEC_DotProduct(&v1->mFrontAxis, &b0);
                    v19 = func_02028120(v1) << 2;
                    if (v18 < v19) {
                        AddScaledVec3(v19 - v18, &v1->mFrontAxis, &b0, &b0);
                    }
                    v21 = VEC_DotProduct(&v1->mLookLimitAxis, &b0);
                    v22 = func_02028120(v1) << 2;
                    if (v21 < v22) {
                        AddScaledVec3(v22 - v21, &v1->mLookLimitAxis, &b0, &b0);
                    }
                    break;
                case 5:
                    v24 = VEC_DotProduct(&v1->mSideAxis, &b0);
                    v25 = func_02028120(v1);
                    if (v24 < v25) {
                        AddScaledVec3(v25 - v24, &v1->mSideAxis, &b0, &b0);
                    }
                    v27 = VEC_DotProduct(&v1->mFrontAxis, &b0);
                    v28 = func_02028120(v1) << 2;
                    if (v27 < v28) {
                        AddScaledVec3(v28 - v27, &v1->mFrontAxis, &b0, &b0);
                    }
                    v30 = VEC_DotProduct(&v1->mLookLimitAxis, &b0);
                    v31 = func_02028120(v1) << 2;
                    if (v30 < v31) {
                        AddScaledVec3(v31 - v30, &v1->mLookLimitAxis, &b0, &b0);
                    }
                    break;
                case 6:
                    v33 = VEC_DotProduct(&v1->mSideAxis, &b0);
                    v34 = func_02028120(v1);
                    if (v33 > -v34) {
                        AddScaledVec3(-(v33 + v34), &v1->mSideAxis, &b0, &b0);
                    }
                    v36 = VEC_DotProduct(&v1->mFrontAxis, &b0);
                    v37 = func_02028120(v1) << 2;
                    if (v36 < v37) {
                        AddScaledVec3(v37 - v36, &v1->mFrontAxis, &b0, &b0);
                    }
                    v39 = VEC_DotProduct(&v1->mLookLimitAxis, &b0);
                    v40 = func_02028120(v1) << 2;
                    if (v39 < v40) {
                        AddScaledVec3(v40 - v39, &v1->mLookLimitAxis, &b0, &b0);
                    }
                    break;
                case 1:
                case 2:
                    v42 = VEC_DotProduct(&v1->mLookTurnLimitAxis, &b0);
                    v43 = v1->mLookMode == 6 ? func_02028120(v1) : func_02028120(v1) * 0x14;
                    if (v42 < v43) {
                        AddScaledVec3(v43 - v42, &v1->mLookTurnLimitAxis, &b0, &b0);
                    }
                    break;
            }
            TryNormalizeVec3(&b0);
            VEC_Add(&v1->mUpAxis, &b0, &b12);
            VEC_CrossProduct(&b0, &b12, &b24);
            TryNormalizeVec3(&b24);
            VEC_CrossProduct(&b24, &b0, &b12);
            a1->mAxes.mRows[0].x = b0.x;
            a1->mAxes.mRows[0].y = b0.y;
            a1->mAxes.mRows[0].z = b0.z;
            a1->mAxes.mRows[1].x = b12.x;
            a1->mAxes.mRows[1].y = b12.y;
            a1->mAxes.mRows[1].z = b12.z;
            a1->mAxes.mRows[2].x = b24.x;
            a1->mAxes.mRows[2].y = b24.y;
            a1->mAxes.mRows[2].z = b24.z;
            ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
            break;
    }
    if (v1->mHeadTwistAngle != 0) {
        v45 = a1->mAxes.mRows[0].z;
        v46 = a1->mAxes.mRows[0].y;
        b36.x = a1->mAxes.mRows[0].x;
        b36.z = v45;
        b36.y = v46;
        v47 = v1->mHeadTwistAngle >> 4 << 1;
        MTX_RotAxis33(&b48, &b36, FX_SinCosTable_[v47], FX_SinCosTable_[v47 + 1]);
        MTX_Concat33(&a1->mAxes, &b48, &a1->mAxes);
    }
    v48 = v1->mTwistBlend;
    if (v48 < 0x1000) {
        BlendRotation(&v1->mHeadJointMtx, a1, a1, v48);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mHeadJointMtx);
    {
        Vec3 b144 = {0x1194, -500, 0};
        Vec3 b156 = {0, 1000, 0};

        b132 = data_0213aa1c[v1->mSaveData->mBreed].mUnk_48;
        ConcatMtx43(a1, &v1->mWorldMtx, &b84);
        v49 = b84.mRows[3].z;
        v50 = b84.mRows[3].y;
        v1->mHeadPos.x = b84.mRows[3].x;
        v1->mHeadPos.y = v50;
        v1->mHeadPos.z = v49;
        TransformPoint(&b132, &b84, &v1->mUnk_2e8);
        TransformPoint(&b144, &b84, &v1->mUnk_36c);
        TransformPoint(&b156, &b84, &v1->mUnk_378);
    }
}

void func_01ff9600(struct NNSG3dRS *a0, MtxFx43 *a1, s32 a2) {
    struct DogObject *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;
    Vec3 b152;
    Vec3 b164;
    Vec3 b176;
    MtxFx43 b188;
    Vec3 b236;
    MtxFx43 b248;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = v1->mEarDragModes[a2];
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    switch (v2) {
        case 1:
            ConcatMtx43(a1, &v1->mWorldMtx, a1);
            v6 = a1->mRows[3].z;
            v7 = a1->mRows[3].y;
            b68.x = a1->mRows[3].x;
            b68.y = v7;
            b68.z = v6;
            VEC_Subtract(&v1->mEarDragPoints[a2], &b68, &b32);
            v8 = a1->mRows[2].z;
            v9 = a1->mRows[2].y;
            b56.x = a1->mRows[2].x;
            b56.y = v9;
            b56.z = v8;
            TryNormalizeVec3(&b32);
            VEC_CrossProduct(&b56, &b32, &b44);
            TryNormalizeVec3(&b44);
            VEC_CrossProduct(&b32, &b44, &b56);
            a1->mRows[0].x = b32.x;
            a1->mRows[0].y = b32.y;
            a1->mRows[0].z = b32.z;
            a1->mRows[1].x = b44.x;
            a1->mRows[1].y = b44.y;
            a1->mRows[1].z = b44.z;
            a1->mRows[2].x = b56.x;
            a1->mRows[2].y = b56.y;
            a1->mRows[2].z = b56.z;
            ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
            break;
        case 2:
            ConcatMtx43(a1, &v1->mWorldMtx, a1);
            v10 = a1->mRows[3].z;
            v11 = a1->mRows[3].y;
            b116.x = a1->mRows[3].x;
            b116.y = v11;
            b116.z = v10;
            VEC_Subtract(&b116, &v1->mEarDragPoints[a2], &b80);
            v12 = a1->mRows[2].z;
            v13 = a1->mRows[2].y;
            b104.x = a1->mRows[2].x;
            b104.y = v13;
            b104.z = v12;
            TryNormalizeVec3(&b80);
            VEC_CrossProduct(&b104, &b80, &b92);
            TryNormalizeVec3(&b92);
            VEC_CrossProduct(&b80, &b92, &b104);
            a1->mRows[0].x = b80.x;
            a1->mRows[0].y = b80.y;
            a1->mRows[0].z = b80.z;
            a1->mRows[1].x = b92.x;
            a1->mRows[1].y = b92.y;
            a1->mRows[1].z = b92.z;
            a1->mRows[2].x = b104.x;
            a1->mRows[2].y = b104.y;
            a1->mRows[2].z = b104.z;
            ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
            break;
        case 3:
            ConcatMtx43(a1, &v1->mWorldMtx, a1);
            v14 = a1->mRows[3].z;
            v15 = a1->mRows[3].y;
            b164.x = a1->mRows[3].x;
            b164.y = v15;
            b164.z = v14;
            v16 = a1->mRows[1].z;
            v17 = a1->mRows[1].y;
            b140.x = a1->mRows[1].x;
            b140.y = v17;
            b140.z = v16;
            v18 = a1->mRows[2].z;
            v19 = a1->mRows[2].y;
            b152.x = a1->mRows[2].x;
            b152.y = v19;
            b152.z = v18;
            v20 = MulFixedRounded_inline(data_0213aa1c[v1->mSaveData->mBreed].mUnk_08, func_02028120(v1));
            func_0200baac(&v1->mEarDragBendPoints[a2], b164.x, b164.y, b164.z, v1->mEarDragPoints[a2].x,
                          v1->mEarDragPoints[a2].y, v1->mEarDragPoints[a2].z,
                          MulFixedRounded_inline(data_0213aa1c[v1->mSaveData->mBreed].mUnk_08, func_02028120(v1)), v20,
                          b140.x, b140.y, b140.z);
            VEC_Subtract(&v1->mEarDragBendPoints[a2], &b164, &b128);
            TryNormalizeVec3(&b128);
            VEC_CrossProduct(&b152, &b128, &b140);
            TryNormalizeVec3(&b140);
            VEC_CrossProduct(&b128, &b140, &b152);
            a1->mRows[0].x = b128.x;
            a1->mRows[0].y = b128.y;
            a1->mRows[0].z = b128.z;
            a1->mRows[1].x = b140.x;
            a1->mRows[1].y = b140.y;
            a1->mRows[1].z = b140.z;
            a1->mRows[2].x = b152.x;
            a1->mRows[2].y = b152.y;
            a1->mRows[2].z = b152.z;
            ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
            break;
    }
    v27 = v1->mEarDragBlends[a2];
    if (v27 < 0x1000) {
        BlendRotation(&v1->mEarJointMtxs[a2], a1, a1, v27);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mEarJointMtxs[a2]);
    v28 = v1->mSaveData->mBreed;
    v29 = data_0213aa1c[v28].mUnk_11;
    switch (v29) {
        case 2:
        case 3:
            break;
        default:
            return;
        case 1:
            b176.x = data_0213aa1c[v28].mUnk_08;
            b176.y = 0;
            b176.z = 0;
            ConcatMtx43(a1, &v1->mWorldMtx, &b188);
            TransformPoint(&b176, &b188, &v1->mTouchPoints[a2]);
            return;
    }
    b236.x = -data_0213aa1c[v28].mUnk_08;
    v30 = data_0213aa1c[v1->mSaveData->mBreed].mUnk_08;
    b236.z = 0;
    b236.y = v30;
    ConcatMtx43(a1, &v1->mWorldMtx, &b248);
    TransformPoint(&b236, &b248, &v1->mTouchPoints[a2]);
}

void func_01ff9428(struct NNSG3dRS *a0, MtxFx43 *a1, s32 a2) {
    struct DogObject *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = a1->mRows[3].y;
    v4 = a1->mRows[3].x;
    if (v1->mEarDragModes[a2] == 3) {
        ConcatMtx43(a1, &v1->mWorldMtx, a1);
        VEC_Subtract(&v1->mEarDragPoints[a2], &v1->mEarDragBendPoints[a2], &b0);
        v5 = a1->mRows[2].z;
        v6 = a1->mRows[2].y;
        b24.x = a1->mRows[2].x;
        b24.y = v6;
        b24.z = v5;
        TryNormalizeVec3(&b0);
        VEC_CrossProduct(&b24, &b0, &b12);
        TryNormalizeVec3(&b12);
        VEC_CrossProduct(&b0, &b12, &b24);
        a1->mRows[0].x = b0.x;
        a1->mRows[0].y = b0.y;
        a1->mRows[0].z = b0.z;
        a1->mRows[1].x = b12.x;
        a1->mRows[1].y = b12.y;
        a1->mRows[1].z = b12.z;
        a1->mRows[2].x = b24.x;
        a1->mRows[2].y = b24.y;
        a1->mRows[2].z = b24.z;
        ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
    }
    v7 = v1->mEarDragBlends[a2];
    if (v7 < 0x1000) {
        BlendRotation(&v1->mEarEndJointMtxs[a2], a1, a1, v7);
    }
    a1->mRows[3].x = v4;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mEarEndJointMtxs[a2]);
    if (data_0213aa1c[(s32) v1->mSaveData->mBreed].mUnk_11 != 0) {
        return;
    }
    b36.x = data_0213aa1c[v1->mSaveData->mBreed].mUnk_08;
    b36.y = 0;
    b36.z = 0;
    ConcatMtx43(a1, &v1->mWorldMtx, &b48);
    TransformPoint(&b36, &b48, &v1->mTouchPoints[a2]);
}

void func_01ff9418(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_01ff9600(a0, a1, 0);
}

void func_01ff9408(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_01ff9600(a0, a1, 1);
}

void func_01ff93f8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_01ff9428(a0, a1, 0);
}

void func_01ff93e8(struct NNSG3dRS *a0, MtxFx43 *a1) {
    func_01ff9428(a0, a1, 1);
}

void func_01ff93c0(struct NNSG3dRS *a0, MtxFx43 *a1) {
    MI_Copy48B(a1, &((struct DogObject *) data_027c0b64)->mUnk_52c);
}

void func_01ff92c0(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v6;
    const s16 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 b0;
    MtxFx33 b12;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = a1->mRows[3].y;
    v4 = a1->mRows[3].x;
    v5 = a1->mRows[1].z;
    v6 = a1->mRows[1].y;
    b0.x = a1->mRows[1].x;
    b0.y = v6;
    b0.z = v5;
    v7 = FX_SinCosTable_;
    v8 = (u16) v1->mYawAngle >> 4 << 1;
    MTX_RotAxis33(&b12, &b0, v7[v8], v7[v8 + 1]);
    MTX_Concat33(&a1->mAxes, &b12, &a1->mAxes);
    a1->mRows[3].x = v4;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mWaistJointMtx);
    {
        Vec3 b48 = {0x3e8, -0x3e8, 0};
        MtxFx43 b60;

        ConcatMtx43(a1, &v1->mWorldMtx, &b60);
        v9 = b60.mRows[3].z;
        v10 = b60.mRows[3].y;
        v1->mUnk_33c.x = b60.mRows[3].x;
        v1->mUnk_33c.y = v10;
        v1->mUnk_33c.z = v9;
        TransformPoint(&b48, &b60, &v1->mUnk_348[0]);
    }
}

void func_01ff929c(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;

    v1 = (struct DogObject *) data_027c0b64;
    TransformMtxTranslation(a1, &v1->mWorldMtx, &v1->mUnk_324[0]);
}

void func_01ff9274(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v2;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = 1;
    TransformMtxTranslation(a1, &v1->mWorldMtx, &v1->mUnk_324[v2]);
}

void func_01ff9184(struct DogObject *a0, MtxFx43 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    const s16 *v7;
    const s16 *v8;
    Vec3 b0;
    Vec3 b12;
    MtxFx33 b24;
    MtxFx33 b60;

    v1 = a1->mRows[1].z;
    v2 = a1->mRows[1].y;
    b0.x = a1->mRows[1].x;
    b0.y = v2;
    b0.z = v1;
    v3 = a1->mRows[2].z;
    v4 = a1->mRows[2].y;
    b12.x = a1->mRows[2].x;
    b12.y = v4;
    b12.z = v3;
    v6 = (u16) a0->mSwingAngle;
    v5 = a0->mTailAngles[a2];
    if (a2 == 0) {
        v6 = (u32) (v6 << 0x10 >> 1) >> 0x10;
    }
    v7 = FX_SinCosTable_;
    MTX_RotAxis33(&b24, &b0, v7[v6 >> 4 << 1], v7[(v6 >> 4 << 1) + 1]);
    v8 = FX_SinCosTable_;
    MTX_RotAxis33(&b60, &b12, v8[v5 >> 4 << 1], v8[(v5 >> 4 << 1) + 1]);
    MTX_Concat33(&a1->mAxes, &b60, &a1->mAxes);
    MTX_Concat33(&a1->mAxes, &b24, &a1->mAxes);
}

void func_01ff8e40(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v23;
    s32 v29;
    Vec3 b52;
    Vec3 b64;
    Vec3 b76;
    Vec3 b88;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = v1->mTailMode;
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 == 0) {
        func_01ff9184(v1, a1, 0);
    } else {
        v9 = MUL_FIXED12_ROUNDED_S64(data_0213aa1c[v1->mSaveData->mBreed].mUnk_0c, func_02028120(v1));
        ConcatMtx43(a1, &v1->mWorldMtx, a1);
        v10 = a1->mRows[3].z;
        v11 = a1->mRows[3].y;
        b88.x = a1->mRows[3].x;
        b88.y = v11;
        b88.z = v10;
        v12 = a1->mRows[1].z;
        v13 = a1->mRows[1].y;
        b64.x = a1->mRows[1].x;
        b64.y = v13;
        b64.z = v12;
        v14 = a1->mRows[2].z;
        v15 = a1->mRows[2].y;
        b76.x = a1->mRows[2].x;
        b76.y = v15;
        b76.z = v14;
        func_0200baac(&v1->mTailBendPoint, b88.x, b88.y, b88.z, v1->mTailAimPoint.x, v1->mTailAimPoint.y,
                      v1->mTailAimPoint.z, v9, v9, b64.x, b64.y, b64.z);
        VEC_Subtract(&v1->mTailBendPoint, &b88, &b52);
        TryNormalizeVec3(&b52);
        VEC_CrossProduct(&b76, &b52, &b64);
        TryNormalizeVec3(&b64);
        VEC_CrossProduct(&b52, &b64, &b76);
        b52.x = MUL_FIXED12_ROUNDED_S64(b52.x, 0xcd0);
        b52.y = MUL_FIXED12_ROUNDED_S64(b52.y, 0xcd0);
        b52.z = MUL_FIXED12_ROUNDED_S64(b52.z, 0xcd0);
        a1->mRows[0].x = b52.x;
        a1->mRows[0].y = b52.y;
        a1->mRows[0].z = b52.z;
        a1->mRows[1].x = b64.x;
        a1->mRows[1].y = b64.y;
        a1->mRows[1].z = b64.z;
        a1->mRows[2].x = b76.x;
        a1->mRows[2].y = b76.y;
        a1->mRows[2].z = b76.z;
        ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
    }
    v29 = v1->mTailBlend;
    if (v29 < 0x1000) {
        BlendRotation(&v1->mTail1JointMtx, a1, a1, v29);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mTail1JointMtx);
    {
        Vec3 b100 = {0x258, -0x320, 0};
        MtxFx43 b112;

        ConcatMtx43(a1, &v1->mWorldMtx, &b112);
        TransformPoint(&b100, &b112, &v1->mUnk_348[1]);
    }
    if (func_02027418(v1) == 0) {
        TransformMtxTranslation(a1, &v1->mWorldMtx, &v1->mUnk_360);
    }
    v1->mTailBaseHeight =
        v1->mModelObject.mModelMtx.mRows[3].y + DOT3_FIXED12(a1->mRows[3].x, v1->mModelObject.mModelMtx.mRows[0].y,
                                                             a1->mRows[3].y, v1->mModelObject.mModelMtx.mRows[1].y,
                                                             a1->mRows[3].z, v1->mModelObject.mModelMtx.mRows[2].y);
}

void func_01ff8aa0(struct NNSG3dRS *a0, MtxFx43 *a1) {
    struct DogObject *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v15;
    s32 v57;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;

    v1 = (struct DogObject *) data_027c0b64;
    v2 = v1->mTailMode;
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 == 0) {
        func_01ff9184(v1, a1, 1);
    } else {
        ConcatMtx43(a1, &v1->mWorldMtx, a1);
        VEC_Subtract(&v1->mTailAimPoint, &v1->mTailBendPoint, &b72);
        v6 = a1->mRows[2].z;
        v7 = a1->mRows[2].y;
        b96.x = a1->mRows[2].x;
        b96.y = v7;
        b96.z = v6;
        TryNormalizeVec3(&b72);
        VEC_CrossProduct(&b96, &b72, &b84);
        TryNormalizeVec3(&b84);
        VEC_CrossProduct(&b72, &b84, &b96);
        b72.x = MUL_FIXED12_ROUNDED_S64(b72.x, 0x1338);
        b72.y = MUL_FIXED12_ROUNDED_S64(b72.y, 0x1338);
        b72.z = MUL_FIXED12_ROUNDED_S64(b72.z, 0x1338);
        b84.x = MUL_FIXED12_ROUNDED_S64(b84.x, 0x10d1);
        b84.y = MUL_FIXED12_ROUNDED_S64(b84.y, 0x10d1);
        b84.z = MUL_FIXED12_ROUNDED_S64(b84.z, 0x10d1);
        b96.x = MUL_FIXED12_ROUNDED_S64(b96.x, 0x10d1);
        b96.y = MUL_FIXED12_ROUNDED_S64(b96.y, 0x10d1);
        b96.z = MUL_FIXED12_ROUNDED_S64(b96.z, 0x10d1);
        a1->mRows[0].x = b72.x;
        a1->mRows[0].y = b72.y;
        a1->mRows[0].z = b72.z;
        a1->mRows[1].x = b84.x;
        a1->mRows[1].y = b84.y;
        a1->mRows[1].z = b84.z;
        a1->mRows[2].x = b96.x;
        a1->mRows[2].y = b96.y;
        a1->mRows[2].z = b96.z;
        ConcatMtx43(a1, &v1->mInverseModelMtx, a1);
    }
    v57 = v1->mTailBlend;
    if (v57 < 0x1000) {
        BlendRotation(&v1->mTail2JointMtx, a1, a1, v57);
    }
    a1->mRows[3].x = v5;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v3;
    MI_Copy48B(a1, &v1->mTail2JointMtx);
    if (func_02027418(v1) != 1) {
        return;
    }
    TransformMtxTranslation(a1, &v1->mWorldMtx, &v1->mUnk_360);
}

#pragma section ITCM end
