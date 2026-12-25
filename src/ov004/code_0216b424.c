#include "ov004/code_0216b424.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "main/code_0211e104.h"
#include "ov004/code_021643d4.h"
#include "code_020142a4.h"

void func_ov004_0216c050(struct DogObject *a0) {

    a0->mNextAnimIds[0] = 0x133;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mStateValue2 = PickRandomBelow_inline(0x65) + 0x64;
}

void func_ov004_0216c028(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x130;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bffc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x131;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bfd4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x134;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bfa8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x135;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bf7c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x136;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bf50(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x137;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216be20(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;
    s16 v3;
    struct DogManager *v4;
    s32 v5;
    s16 v6;

    a0->mNextAnimIds[0] = 0x12;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
    if (IsTakeWalkActive() != 0) {
        a0->mMoveTargetPos.x = 0;
        a0->mMoveTargetPos.y = 0;
        a0->mMoveTargetPos.z = GetDogBodySize(a0) * -3;
        return;
    }
    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v3 = (u16) (v2 & 0xfff);
    v1->mRandomSeed = v2;
    a0->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(v3, 0xa000) - 0x5000;
    a0->mMoveTargetPos.y = 0;
    v4 = gDogManager;
    v5 = v4->mRandomSeed * 0x10dcd + 1;
    v6 = (u16) (v5 & 0xfff);
    v4->mRandomSeed = v5;
    a0->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(v6, 0xa000) - 0x5000;
}

void func_ov004_0216bdf4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x113;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bdcc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x118;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216bda4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 3;
    StopDogMotionQuick(a0);
    func_02025538(a0);
}

void func_ov004_0216bd7c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 4;
    StopDogMotionQuick(a0);
    func_02025538(a0);
}

void func_ov004_0216bd54(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 5;
    StopDogMotionQuick(a0);
    func_02025538(a0);
}

void func_ov004_0216bd2c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa7;
    StopDogMotion(a0);
    func_02025538(a0);
}

void func_ov004_0216bd04(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x31;
    StopDogMotionQuick(a0);
    func_02025538(a0);
}

void func_ov004_0216bcdc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x32;
    StopDogMotionQuick(a0);
    func_02025538(a0);
}

void func_ov004_0216bcb4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x33;
    StopDogMotionQuick(a0);
    func_02025538(a0);
}

void func_ov004_0216bc8c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x30;
    StopDogMotion(a0);
    func_02025538(a0);
}

void func_ov004_0216bc60(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x139;
    func_02026bdc(a0);
    func_02025ba0(a0);
}

void func_ov004_0216bc34(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13a;
    func_02026bdc(a0);
    func_02025ba0(a0);
}

void func_ov004_0216bc08(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13b;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bbe0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13c;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bbb4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x101;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bb8c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10c;
    func_02026bdc(a0);
    func_02025538(a0);
}

void func_ov004_0216bb50(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10;
    a0->mNextAnimIds[2] = 8;
    a0->mLookMode = 5;
    func_020267a8(a0);
    func_02025538(a0);
}

void func_ov004_0216bb28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x31;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216bb00(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa7;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216bad8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x30;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216bab0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa7;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216ba7c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x113;
    a0->mNextAnimIds[1] = 0x2d;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216ba4c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18;
    a0->mNextAnimIds[1] = 0x2d;
    func_020267f0(a0);
    func_02025538(a0);
}

void func_ov004_0216ba24(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x93;
    func_020267cc(a0);
    func_02025538(a0);
}

void func_ov004_0216b9e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    StopDogMotion(a0);
    func_02025538(a0);
    a0->mPos.x = 0xa000;
    a0->mPos.y = 0;
    a0->mPos.z = 0xa000;
}

void func_ov004_0216b9a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    a0->mLookMode = 3;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mPos.x = 0;
    a0->mPos.y = 0;
    a0->mPos.z = 0;
}

void func_ov004_0216b970(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    a0->mLookMode = 3;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b944(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x113;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b91c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x27;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b8f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3c;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b8cc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3d;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b8a4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b87c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b854(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x208;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b828(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x209;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b7fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x20a;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b7d4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3a;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b7ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x3b;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b780(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x221;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b754(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x222;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov004_0216b718(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
    SetDogRoadTargetAndSpeed(a0);
}

void func_ov004_0216b6d4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x10;
    a0->mNextAnimIds[2] = 0x12;
    a0->mWinkKind = 2;
    func_020265c8(a0);
    func_02025ba0(a0);
    SetDogRoadTargetAndSpeed(a0);
}

void func_ov004_0216b698(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
    SetDogRoadTargetAndSpeed(a0);
}

void func_ov004_0216b65c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    SetDogRoadTargetAndSpeed(a0);
}

void func_ov004_0216b620(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x15;
    a0->mLookMode = 5;
    SetDogRunBMotion(a0);
    func_02025ba0(a0);
    SetDogRoadTargetAndSpeed(a0);
}

void func_ov004_0216b5e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13f;
    a0->mIsDecayForced = 1;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b5b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x140;
    a0->mIsDecayForced = 1;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b57c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x141;
    a0->mIsDecayForced = 1;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b544(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x142;
    a0->mIsDecayForced = 1;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b4fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    a0->mEventValue = 0;
}

void func_ov004_0216b4a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x182;
    a0->mNextAnimIds[1] = 0x30;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    func_02026b78(a0);
    func_02025ba0(a0);
    a0->mEventValue = 0;
}

void func_ov004_0216b468(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8e;
    a0->mLookMode = 5;
    a0->mSwingKind = 1;
    SetDogBackWalkMotion(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b424(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x147;
    a0->mLookMode = 7;
    a0->mSwingKind = 1;
    SetDogHopCMotion(a0);
    func_02025964(a0);
}
