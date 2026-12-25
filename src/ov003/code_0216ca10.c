#include "ov003/code_0216ca10.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0216bda8.h"
#include "code_02099660.h"
#include "code_02099c68.h"

void func_ov003_0216d68c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 8;
    a0->mSwingKind = 9;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216d64c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x208;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d608(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14d;
    a0->mLookMode = 8;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d5bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14e;
    a0->mLookMode = 8;
    a0->mSwingKind = 1;
    a0->mIsDecayForced = 1;
    SetDogRunAMotion(a0);
    func_02025a74(a0);
}

void func_ov003_0216d578(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14f;
    a0->mLookMode = 8;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025a74(a0);
}

void func_ov003_0216d544(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x150;
    a0->mLookMode = 0xa;
    func_02026af8(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d50c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x151;
    a0->mLookMode = 0xa;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d300(struct DogObject *a0) {
    s32 v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[2] = 0xd;
    func_02026b9c(a0);
    func_02025908(a0);
    v1 = 1;
    if (GetDogStat(a0, 3) > 0x7d0) {
        SetDogStat(a0, 3, 0x7d0);
        v1 = 0;
    }
    v2 = GetDogEventValue(a0);
    switch (v2) {
        default:
            return;
        case 0x3a:
            CreateDogSizedEmitter(a0, 0x6a, 3, 0, 1);
            SetDogSavePending(a0);
            a0->mSaveData->mUnk_70 = 0x3a;
            AddDogStat(a0, 5, 0xfffff448);
            if (v1 != 0) {
                AddDogStat(a0, 3, -0xc8);
            }
            AddDogDriftStat(a0, 0, 5);
            AddDogDriftStat(a0, 1, -5);
            AddDogDriftStat(a0, 2, 5);
            AddDogDriftStat(a0, 3, 5);
            AddDogDriftStat(a0, 4, -5);
            func_02027b28(a0, -0x12c);
            return;
        case 0x3b:
            CreateDogSizedEmitter(a0, 0x6b, 3, 0, 1);
            SetDogSavePending(a0);
            a0->mSaveData->mUnk_70 = 0x3b;
            SetDogStat(a0, 5, 0);
            if (v1 != 0) {
                AddDogStat(a0, 3, -0x190);
            }
            AddDogDriftStat(a0, 0, 0xa);
            AddDogDriftStat(a0, 1, -0xa);
            AddDogDriftStat(a0, 2, 0xa);
            AddDogDriftStat(a0, 3, 0xa);
            AddDogDriftStat(a0, 4, -0xa);
            func_02027b28(a0, -0x258);
            return;
    }
}

void func_ov003_0216d2cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x164;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d294(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x165;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d25c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x166;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d224(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d1f0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x168;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d1b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x169;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d170(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[2] = 0x10;
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216d11c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x111;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02025dc4(a0);
    func_02025538(a0);
}

void func_ov003_0216d0c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x162;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02025dc4(a0);
    func_02025538(a0);
}

void func_ov003_0216d088(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026628(a0);
    func_02025ba0(a0);
}

void func_ov003_0216d00c(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x8e;
    a0->mSwingKind = 1;
    v1 = GetDogBodySize(a0);
    a0->mSpeed = MUL_FIXED12_ROUNDED_S64(v1, -0x4c);
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0xb36;
    func_02025ba0(a0);
}

void func_ov003_0216cfc4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mNextAnimIds[1] = 0x1e;
    a0->mLookMode = 0xe;
    a0->mSwingKind = 9;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cf90(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 2;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cf5c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 2;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cf1c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216cedc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216ce9c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216ce58(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216ce08(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026688(a0);
    func_02025d04(a0);
    a0->mUnk_948 |= 1;
}

void func_ov003_0216cdb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
    a0->mUnk_948 |= 2;
    ReserveFocusDogIfNone(a0->mDogIndex);
}

void func_ov003_0216cd7c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa6;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
}

void func_ov003_0216cd18(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[1] = 0x15;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 8;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216ccb4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa4;
    a0->mNextAnimIds[1] = 0x15;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 8;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216cc50(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa5;
    a0->mNextAnimIds[1] = 0x15;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 8;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216cbf4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216cb98(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x158;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216cb3c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa4;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216cae0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa5;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xc;
    a0->mWinkKind = 1;
    a0->mSwingKind = 6;
    func_02026b9c(a0);
    func_02025480(a0);
    a0->mUnk_948 |= 0x10;
}

void func_ov003_0216ca10(struct DogObject *a0) {
    struct ItemObject *v1;
    s32 v2;

    a0->mNextAnimIds[0] = 0x152;
    func_02026b58(a0);
    SetDogCurrentSpeeds(a0);
    func_02025ad0(a0);
    v1 = GetDogTargetItem(a0);
    if (v1 && v1->mStatus.mCategory == 0) {
        v2 = v1->mStatus.mKind;
        SetDogSavePending(a0);
        a0->mSaveData->mUnk_70 = v2;
        if (GetDogStat(a0, 3) <= 0x7d0) {
            return;
        }
        SetDogStat(a0, 3, 0x7d0);
    } else {
        if (GetDogStat(a0, 4) <= 0x3e8) {
            return;
        }
        SetDogStat(a0, 4, 0x3e8);
    }
}
