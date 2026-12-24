#include "ov006/code_0215cfa8.h"
#include "code_020073e4.h"
#include "code_0200d7d0.h"
#include "code_02025254.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "ov006/code_0215d188.h"
#include "ov006/code_0215d798.h"
#include "ov006/code_0215e870.h"

void func_ov006_0215d0fc(struct Unk02025e64 *a0) {
    s32 v1;

    if (func_02035450((struct Unk02012dc8 *) a0, 1) != 0) {
        func_02025ea4(a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 1) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0xc;
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215d070(struct Unk02025e64 *a0) {
    s32 v1;

    if (func_02035450((struct Unk02012dc8 *) a0, 0xa) != 0) {
        func_02025e84(a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x70 + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -0xe;
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215cfe4(struct Unk02025e64 *a0) {
    s32 v1;

    if (func_02035450((struct Unk02012dc8 *) a0, 0xa) != 0) {
        func_02025e64(a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0xa0 + 0x800) >> 12);
        a0->mUnk_264 = -(a0->mUnk_25c << 4);
    }
    func_ov006_0215d188(a0);
}

void func_ov006_0215cfa8(void *a0) {
    func_ov006_0215dc14(a0, 0, func_ov006_0215f240(a0), 0, 1, 1);
}
