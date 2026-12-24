#include "ov004/code_0216ae44.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "code_02099660.h"
#include "code_02099c68.h"

void func_ov004_0216b3e4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x150;
    a0->mLookMode = 0xa;
    a0->mUnk_98 = 1;
    func_02026af8(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b3a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x151;
    a0->mLookMode = 0xa;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b36c(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b28c(struct DogObject *a0) {
    s32 v1;
    struct ItemObject *v3;
    struct DogManager *v4;
    s32 v5;

    a0->mNextAnimIds[0] = 0x152;
    a0->mUnk_98 = 1;
    func_02026bfc(a0);
    func_02025ad0(a0);
    v1 = data_02159e94->mUnk_7a;
    v3 = v1 < 0 || gItemManager->mItemCount <= v1 ? 0 : gItemManager->mItems[v1];
    if (!v3) {
        return;
    }
    v4 = gDogManager;
    v5 = v4->mRandomSeed * 0x10dcd + 1;
    v4->mRandomSeed = v5;
    func_02028174(a0);
    a0->mSaveData->mUnk_70 = (u16) ((u32) ((u16) v5 * 0x14) >> 0x10) + 0x75;
    func_021249c8(v3);
}

void func_ov004_0216b258(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11b;
    func_02026bfc(a0);
    func_02025ba0(a0);
    func_0208dae8(5);
}

void func_ov004_0216b220(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    a0->mNextAnimIds[1] = 2;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b1ec(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    a0->mNextAnimIds[1] = 8;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b1a8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x112;
    a0->mNextAnimIds[3] = func_02034e44(a0);
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b174(struct DogObject *a0) {
    a0->mNextAnimIds[0] = func_02037fb8(a0);
    func_02026984(a0);
    func_02025ba0(a0);
    a0->mUnk_484 = 0;
}

void func_ov004_0216b134(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11e;
    a0->mNextAnimIds[1] = 0x3a;
    a0->mUnk_98 = 9;
    func_02026b78(a0);
    func_02025ba0(a0);
}

void func_ov004_0216b0fc(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x17e;
    a0->mLookMode = 5;
    func_02026b78(a0);
    func_020254dc(a0);
}

void func_ov004_0216b0c8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 8;
    a0->mLookMode = 5;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216b084(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x20b;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_02026b78(a0);
    func_020254dc(a0);
}

void func_ov004_0216b044(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x4c;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_02026b78(a0);
    func_020254dc(a0);
}

void func_ov004_0216b010(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 7;
    func_02026b78(a0);
    func_02025c4c(a0);
}

void func_ov004_0216afd0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11e;
    a0->mNextAnimIds[1] = 0x3a;
    a0->mWinkKind = 1;
    func_02026b78(a0);
    func_02025538(a0);
}

void func_ov004_0216af88(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x16;
    a0->mNextAnimIds[1] = 0xb;
    a0->mWinkKind = 2;
    func_020267f0(a0);
    func_02025ba0(a0);
    a0->mUnk_b2 = 1;
}

void func_ov004_0216ae98(struct DogObject *a0, s32 a1) {
    struct DogManager *v1;
    s32 v2;

    switch (a1) {
        default:
            return;
        case 1:
            func_02028fd4(a0, 0x4d, 1);
            a0->mUnk_b7 = a1;
            return;
        case 2:
            if (func_020280f0(a0) == 0) {
                v1 = gDogManager;
                v2 = v1->mRandomSeed * 0x10dcd + 1;
                v1->mRandomSeed = v2;
                func_02028fd4(a0, 0x4e, (u16) ((u32) (v2 << 0x10) >> 0x1f) + 1 & 0xff);
            } else {
                func_02028fd4(a0, 0x4e, 3);
            }
            a0->mUnk_b7 = a1;
            return;
        case 3:
            func_02028fd4(a0, 0x4f, 1);
            a0->mUnk_b7 = a1;
            return;
    }
}

void func_ov004_0216ae44(struct DogObject *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_b7B;
    switch (v1) {
        case 1:
            func_ov004_0215a38c();
            break;
        case 2:
            func_ov004_0215a3c4(a1);
            break;
        case 3:
            func_ov004_0215a354();
            break;
    }
    a0->mUnk_b7B = 0;
}
