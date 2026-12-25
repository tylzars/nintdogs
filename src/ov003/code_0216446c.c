#include "ov003/code_0216446c.h"
#include "ov003/code_02163e74.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "itcm/code_01ff8058.h"
#include "code_02074848.h"

void func_ov003_02164af8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6c;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164ac4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x256;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164a88(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164a4c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164a10(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x6d;
    a0->mLookMode = 0xd;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021649dc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x257;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_0216499c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x189;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_0216495c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x189;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_0216491c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x189;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021648e8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x25e;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021648a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18a;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164868(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18a;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_02164828(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x18a;
    a0->mLookMode = 0xe;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021647f4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x25f;
    func_02026b9c(a0);
    func_02025538(a0);
    SetDogMouthAForHeldItem(a0);
}

void func_ov003_021647a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x162;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 3;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216474c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x163;
    a0->mNextAnimIds[3] = GetDogBreedEarAnimId(a0);
    a0->mLookMode = 3;
    a0->mWinkKind = 2;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_02164718(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x90;
    a0->mLookMode = 2;
    SetDogBackRunMotion(a0);
    func_02025ba0(a0);
}

void func_ov003_021645e8(struct DogObject *a0) {
    s32 v5;
    Vec3 *v12;
    Vec3 b0;
    Vec3 b12;

    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[2] = 0x10;
    a0->mLookMode = 7;
    a0->mSwingKind = 5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025538(a0);
    v5 = PickRandomBelow_inline(0x14) + 0x32;
    if (PickRandomBelow_inline(2) != 0) {
        v5 = -v5;
    }
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b12.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    b12.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    AddScaledVec3(v5 * 0x29, &b0, &a0->mPos, &a0->mFaceTargetPos);
    v12 = &a0->mFaceTargetPos;
    AddScaledVec3(0xffff0fc4, &b12, v12, v12);
}

void func_ov003_02164530(struct DogObject *a0) {
    u16 v3;
    s32 v4;

    a0->mNextAnimIds[0] = 0x11f;
    v3 = PickRandomBelow_inline(4);
    switch (v3) {
        case 0:
            v4 = 0x3a;
            break;
        case 1:
            v4 = 0x3b;
            break;
        case 2:
            v4 = 0x3c;
            break;
        default:
            v4 = 0;
            break;
    }
    a0->mNextAnimIds[1] = v4;
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025538(a0);
}

void func_ov003_0216446c(struct DogObject *a0) {
    u16 v3;
    s32 v4;

    a0->mNextAnimIds[0] = 0x11e;
    v3 = PickRandomBelow_inline(3);
    switch (v3) {
        case 0:
            v4 = 0x3a;
            break;
        case 1:
            v4 = 0x3b;
            break;
        case 2:
            v4 = 0x3c;
            break;
        default:
            v4 = 0;
            break;
    }
    a0->mNextAnimIds[1] = v4;
    a0->mLookMode = 5;
    a0->mWinkKind = 1;
    func_02026468(a0);
    func_02025538(a0);
}
