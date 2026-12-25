#include "ov003/code_0216d6cc.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"

void func_ov003_0216e368(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogRunBMotion(a0);
    func_02025b20(a0);
    RemoveDogFromFrontRow(a0);
}

void func_ov003_0216e320(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x16;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogRunCMotion(a0);
    func_02025b20(a0);
    RemoveDogFromFrontRow(a0);
}

void func_ov003_0216e2e0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8e;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogBackWalkMotion(a0);
    func_02025b20(a0);
}

void func_ov003_0216e2ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e278(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e244(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e210(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14;
    a0->mLookMode = 5;
    SetDogRunDMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e1dc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15;
    a0->mLookMode = 5;
    SetDogRunBMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e1a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x16;
    a0->mLookMode = 5;
    SetDogRunCMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e15c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 6;
    a0->mWinkKind = 2;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e110(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mSwingKind = 6;
    a0->mWinkKind = 2;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e0c4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 6;
    a0->mWinkKind = 2;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e074(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 5;
    a0->mSwingKind = 6;
    a0->mWinkKind = 2;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_0216e028(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x11;
    a0->mNextAnimIds[2] = 1;
    a0->mSwingKind = 1;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mUnk_948 | 1;
    a0->mUnk_948 = v1;
    SetDogNearestPartner(a0, v1);
}

void func_ov003_0216dfdc(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x12;
    a0->mNextAnimIds[2] = 1;
    a0->mSwingKind = 1;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mUnk_948 | 1;
    a0->mUnk_948 = v1;
    SetDogNearestPartner(a0, v1);
}

void func_ov003_0216df90(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x13;
    a0->mNextAnimIds[2] = 1;
    a0->mSwingKind = 1;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mUnk_948 | 1;
    a0->mUnk_948 = v1;
    SetDogNearestPartner(a0, v1);
}

void func_ov003_0216df40(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mNextAnimIds[2] = 1;
    a0->mSwingKind = 1;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
    v1 = a0->mUnk_948 | 1;
    a0->mUnk_948 = v1;
    SetDogNearestPartner(a0, v1);
}

void func_ov003_0216dee4(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x17e;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02025e44(a0);
    func_020258ac(a0);
    v1 = a0->mUnk_948 | 1;
    a0->mUnk_948 = v1;
    SetDogNearestPartner(a0, v1);
}

void func_ov003_0216dea4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17a;
    a0->mNextAnimIds[2] = 1;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 1;
}

void func_ov003_0216de64(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17b;
    a0->mNextAnimIds[2] = 1;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 1;
}

void func_ov003_0216de30(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17c;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 1;
}

void func_ov003_0216ddf8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17d;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 1;
}

void func_ov003_0216ddb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x185;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mStep = 0x1000;
}

void func_ov003_0216dd68(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x186;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mStep = 0x1000;
}

void func_ov003_0216dd20(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x187;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mStep = 0x1000;
}

void func_ov003_0216dcdc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x188;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mStep = 0x1000;
}

void func_ov003_0216dc78(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x156;
    a0->mNextAnimIds[1] = 0x17;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xa;
    a0->mSwingKind = 1;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 8;
}

void func_ov003_0216dc14(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x157;
    a0->mNextAnimIds[1] = 0x15;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xa;
    a0->mSwingKind = 1;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 8;
}

void func_ov003_0216dbb4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x158;
    a0->mNextAnimIds[1] = 0x15;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 0xa;
    a0->mSwingKind = 1;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 |= 8;
}

void func_ov003_0216db24(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x170;
    a0->mNextAnimIds[2] = 4;
    a0->mWinkKind = 4;
    a0->mSwingKind = 1;
    v1 = GetDogBodySize(a0);
    a0->mSpeed = MUL_FIXED12_ROUNDED(v1, -0x400);
    a0->mTurnSpeed = 0x111;
    a0->mDecayFactor = 0x99c;
    func_02025538(a0);
}

void func_ov003_0216dae0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13e;
    a0->mLookMode = 0xa;
    SetDogDashMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216da84(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13d;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogWalkMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216da28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13d;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogTrotMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d9cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x141;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogWalkMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d970(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x141;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogTrotMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d914(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x142;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogWalkMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d8b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x142;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogTrotMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d85c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x146;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mIsDecayForced = 1;
    SetDogTrotMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d818(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x147;
    a0->mLookMode = 7;
    SetDogHopCMotion(a0);
    func_02025964(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d7d8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x148;
    a0->mLookMode = 5;
    func_02025de4(a0);
    func_02025908(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d794(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x149;
    a0->mLookMode = 5;
    func_02025de4(a0);
    func_02025908(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d750(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14a;
    a0->mLookMode = 5;
    func_02025de4(a0);
    func_02025538(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d70c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14b;
    a0->mLookMode = 0xe;
    func_02025de4(a0);
    func_02025908(a0);
    a0->mNextSignal = 2;
}

void func_ov003_0216d6cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14c;
    a0->mLookMode = 0xe;
    func_02025de4(a0);
    func_02025908(a0);
    a0->mNextSignal = 2;
}
