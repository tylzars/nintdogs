#include "ov003/code_0216e3b0.h"
#include "ov003/code_0216e7fc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "ov003/code_02172200.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"

void func_ov003_0216e7d4(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
}

void func_ov003_0216e7a0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0;
    func_02026b9c(a0);
    func_02025538(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
}

void func_ov003_0216e728(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x11;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_020266e8(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_02033e78(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 != 1) {
        return;
    }
    SetScriptLineByTimeLeft(v1);
}

void func_ov003_0216e6b0(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x12;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_02033e78(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 != 1) {
        return;
    }
    SetScriptLineByTimeLeft(v1);
}

void func_ov003_0216e638(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x13;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_02033e78(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 != 1) {
        return;
    }
    SetScriptLineByTimeLeft(v1);
}

void func_ov003_0216e5c0(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x14;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_02026928(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_02033e78(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 != 1) {
        return;
    }
    SetScriptLineByTimeLeft(v1);
}

void func_ov003_0216e548(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x15;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_020268cc(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_02033e78(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 != 1) {
        return;
    }
    SetScriptLineByTimeLeft(v1);
}

void func_ov003_0216e4d0(struct DogObject *a0) {
    s32 v1;

    a0->mNextAnimIds[0] = 0x16;
    a0->mNextAnimIds[2] = 1;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_0202686c(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_02033e78(a0);
    v1 = data_02159e7c->mUnk_00;
    if (v1 != 1) {
        return;
    }
    SetScriptLineByTimeLeft(v1);
}

void func_ov003_0216e488(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x11;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_020266e8(a0);
    func_02025b20(a0);
    func_02033dd4(a0);
}

void func_ov003_0216e440(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x12;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_0202674c(a0);
    func_02025b20(a0);
    func_02033dd4(a0);
}

void func_ov003_0216e3f8(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x13;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025b20(a0);
    func_02033dd4(a0);
}

void func_ov003_0216e3b0(struct DogObject *a0) {
    a0->mNextAnimIds[0] = 0x14;
    a0->mLookMode = 5;
    a0->mUnk_98 = 1;
    func_02026928(a0);
    func_02025b20(a0);
    func_02033dd4(a0);
}
