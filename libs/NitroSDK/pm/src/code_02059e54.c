#include "code_02059e54.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

void func_0205a750(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_0205a710(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_0205a6c0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    func_02023644(a0, 0x3d, 1);
}

void func_0205a66c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
    func_02023644(a0, 0x3e, 1);
}

void func_0205a62c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_0205a5ec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_0205a5ac(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_0205a574(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mSwingKind = 9;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_0205a534(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_0205a4f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_0205a4b4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_0205a470(struct DogObject *a0) {
    a0->mNextAnimIds[0] = GetDogRunAnim(a0);
    a0->mLookMode = 5;
    a0->mSwingKind = 9;
    SetDogSpeedClassMotion(a0);
    func_02025ba0(a0);
}

void func_0205a42c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 7;
    SetDogTrotMotion(a0);
    func_02025c4c(a0);
    func_02023644(a0, 0x36, 1);
}

void func_0205a3e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 7;
    SetDogTrotMotion(a0);
    func_02025c4c(a0);
    func_02023644(a0, 0x36, 1);
}

void func_0205a3b0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_0205a370(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_0205a330(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 4;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025ca8(a0);
}

void func_0205a2f0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_0205a2bc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 7;
    SetDogTrotMotion(a0);
    func_02025c4c(a0);
}

void func_0205a288(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 7;
    SetDogTrotMotion(a0);
    func_02025bfc(a0);
}

void func_0205a240(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11f;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_0205a208(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x1e3;
    a0->mWinkKind = 1;
    func_020264e4(a0);
    func_02025594(a0);
}

void func_0205a1b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 7;
    a0->mSwingKind = 9;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    func_02023644(a0, 0x37, 1);
}

void func_0205a180(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_0205a140(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
}

void func_0205a100(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 4;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_0205a0c0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_0205a084(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 7;
    SetDogRunAMotion(a0);
    func_02025ba0(a0);
    a0->mStep = 1;
}

void func_0205a03c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11f;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mWinkKind = 1;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_02059ff4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17e;
    a0->mLookMode = 5;
    func_02026468(a0);
    func_020254dc(a0);
    func_02023644(a0, 0x38, 1);
}

void func_02059fcc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_02059f98(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 4;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_02059f58(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mWinkKind = 2;
    SetDogTrotMotion(a0);
    func_02025ba0(a0);
}

void func_02059f2c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17e;
    func_02026468(a0);
    func_02025ba0(a0);
}

void func_02059ef4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x167;
    a0->mLookMode = 2;
    func_02025e24(a0);
    func_02025ba0(a0);
}

void func_02059eb0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    a0->mLookMode = 5;
    func_02026484(a0);
    func_02025538(a0);
    func_02023644(a0, 0x39, 1);
}

void func_02059e88(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    SetDogWalkMotion(a0);
    func_02025ba0(a0);
}

void func_02059e54(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mLookMode = 4;
    func_02026b9c(a0);
    func_02025538(a0);
}
