#include "ov003/code_02163e74.h"
#include "ov003/code_0216446c.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

void func_ov003_02164438(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x114;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02164400(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x115;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_021643c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x116;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02164390(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x117;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02164328(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x111;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    a0->mSwingKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mNextSignal = 1;
}

void func_ov003_021642f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x114;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_021642bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x115;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02164284(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x116;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_0216424c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x117;
    a0->mWinkKind = 4;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_ov003_02164208(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x113;
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mNextSignal = 1;
}

void func_ov003_021641d4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    SetDogTrotMotion(a0);
    func_020255f0(a0);
}

void func_ov003_021641a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 6;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_020255f0(a0);
}

void func_ov003_0216416c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x8d;
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_020255f0(a0);
}

void func_ov003_02164134(struct DogObject *a0) {
    a0->mNextAnimIds[0] = PickDogHopSideAnim();
    a0->mLookMode = 5;
    func_02026b9c(a0);
    func_020255f0(a0);
}

void func_ov003_021640e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026484(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    a0->mStep = 1;
}

void func_ov003_02164094(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025538(a0);
    AddDogToFrontRow(a0);
    a0->mStep = 1;
}

void func_ov003_02164058(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x97;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_02025850(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163fdc(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x92;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    v1 = func_02028120(a0);
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1338);
    a0->mPushPriority = 2;
    AddDogToFrontRow(a0);
}

void func_ov003_02163fa0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x99;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163f64(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x93;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163f28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x95;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_02025850(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163eec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa0;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163eb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    AddDogToFrontRow(a0);
}

void func_ov003_02163e74(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x98;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    AddDogToFrontRow(a0);
}
