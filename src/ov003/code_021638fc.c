#include "ov003/code_021638fc.h"
#include "ov003/code_021631ac.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0216bda8.h"
#include "code_02074848.h"
#include "code_020142a4.h"

void func_ov003_02163e38(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x96;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163df4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 0x14;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163db8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mLookMode = 0x14;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163d3c(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x92;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    v1 = func_02028120(a0);
    a0->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(v1, 0x1338);
    a0->mPushPriority = 2;
    func_02033e78(a0);
}

void func_ov003_02163d00(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163cbc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 0xb;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c6c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 0xa;
    a0->mLookMode = 0x13;
    a0->mWinkKind = 2;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163c28(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 0xe;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163bc4(struct DogObject *a0) {
    struct DogManager *v1;
    s32 v2;

    v1 = gDogManager;
    v2 = v1->mRandomSeed * 0x10dcd + 1;
    v1->mRandomSeed = v2;
    a0->mNextAnimIds[0] = (u16) ((u32) (v2 << 0x10) >> 0x1e) + 0x9b;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b94(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x9a;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163b48(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa2;
    a0->mNextAnimIds[2] = 4;
    a0->mLookMode = 0x13;
    a0->mWinkKind = 4;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163af8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 4;
    a0->mLookMode = 0x14;
    a0->mWinkKind = 5;
    func_02025d60(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163aa8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x91;
    a0->mNextAnimIds[2] = 0x12;
    a0->mLookMode = 0x13;
    a0->mWinkKind = 2;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_02163a78(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x94;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163a34(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x95;
    a0->mNextAnimIds[2] = 8;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x9a;
    a0->mNextAnimIds[2] = 8;
    func_02026484(a0);
    func_02025850(a0);
    func_02033e78(a0);
}

void func_ov003_021639b8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x93;
    a0->mNextAnimIds[2] = 3;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163974(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x93;
    a0->mNextAnimIds[2] = 3;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_02163938(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa4;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}

void func_ov003_021638fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0xa5;
    a0->mLookMode = 0x13;
    func_02026484(a0);
    func_020257f4(a0);
    func_02033e78(a0);
}
