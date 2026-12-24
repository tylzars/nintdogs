#include "ov003/code_021783bc.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "ov003/code_02179404.h"

void func_ov003_021786fc(void *a0) {
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, func_0203535c(a0), 0x17, 0x17);
}

void func_ov003_021786b4(void *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_02178624(struct Unk020138fc *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_fc >= 0x1e) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc((struct Unk0200cf88 *) a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_021785b8(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_8b;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc((struct Unk0200cf88 *) a0, 5, 0x19, 1, 1, func_0203535c(a0), v2, v2);
    func_020394f8((struct Unk020145e8 *) a0);
}

void func_ov003_0217854c(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_8b;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc((struct Unk0200cf88 *) a0, 5, 0x19, 1, 1, func_0203535c(a0), v2, v2);
    func_020394f8((struct Unk020145e8 *) a0);
}

void func_ov003_02178484(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_8b;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc((struct Unk0200cf88 *) a0, 7, 0x19, 1, 1, func_0203535c(a0), v2, v2);
    if (func_0203547c((struct Unk02012dc8 *) a0, 7) != 0) {
        v3 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v3 * -0xf + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -9;
    }
    func_020394f8((struct Unk020145e8 *) a0);
}

void func_ov003_021783bc(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_8b;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc((struct Unk0200cf88 *) a0, 7, 0x19, 1, 1, func_0203535c(a0), v2, v2);
    if (func_0203547c((struct Unk02012dc8 *) a0, 7) != 0) {
        v3 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v3 * -0xf + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -9;
    }
    func_020394f8((struct Unk020145e8 *) a0);
}
