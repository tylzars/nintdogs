#include "ov003/code_0218c400.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020135fc.h"
#include "code_02022438.h"
#include "code_02029144.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "main/code_02037130.h"
#include "ov003/code_0219687c.h"

void func_ov003_0218c7d0(struct Unk0200cf88 *a0) {
    if (func_020325f8((struct Unk020325f8 *) a0) != 0) {
        func_02039128((struct Unk02024f08 *) a0);
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (a0->mUnk_a0 != 0) {
        return;
    }
    if (a0->mUnk_a1 != 0) {
        return;
    }
    func_ov003_0219687c(a0, func_020350fc(a0));
}

s32 func_ov003_0218c730(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203820c((struct Unk020138fc *) a0);
    switch (v1) {
        case 0:
            func_0203e5e8(a0, 0x30a);
            return 1;
        case 1:
            func_0203e5e8(a0, 0x30c);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x30d);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x30e);
            return 1;
        default:
            return 0;
    }
}

s32 func_ov003_0218c67c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_020382c4(a0);
    switch (v1) {
        case 0:
            func_0203e5e8(a0, 0x30f);
            break;
        case 1:
            func_0203e5e8(a0, 0x311);
            break;
        case 2:
            func_0203e5e8(a0, 0x312);
            break;
        case 3:
            func_0203e5e8(a0, 0x313);
            break;
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248((struct Unk0202d3cc *) a0);
    } else if (func_02022e04(a0, 1) != 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    return 1;
}

static inline u16 func_ov003_0218c400_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_ov003_0218c400(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    switch (a1) {
        case 0:
            v1 = data_02159e7c->mUnk_00;
            if (v1 == 1 || v1 == 4) {
                func_0203e5e8(a0, 0x3ab);
                return 1;
            }
            v2 = func_020382c4(a0);
            switch (v2) {
                case 0:
                    func_0203e5e8(a0, 0x3ab);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x3ad);
                    return 1;
                case 2:
                    func_0203e5e8(a0, 0x3ae);
                    return 1;
                case 3:
                    func_0203e5e8(a0, 0x3af);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 1:
            func_0203e5e8(a0, 0x249);
            return 1;
        case 2:
            func_0203e5e8(a0, 0x24c);
            return 1;
        case 3:
            func_0203e5e8(a0, 0x24d);
            return 1;
        case 4:
            func_0203e5e8(a0, 0x24e);
            return 1;
        case 5:
            func_0203e5e8(a0, 0x24f);
            return 1;
        case 6:
            func_0203e5e8(a0, 0x250);
            return 1;
        case 7:
            switch (func_ov003_0218c400_inline(2)) {
                case 0:
                    func_0203e5e8(a0, 0x251);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x253);
                    return 1;
            }
            break;
        case 8:
            switch (func_ov003_0218c400_inline(2)) {
                case 0:
                    func_0203e5e8(a0, 0x252);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x254);
                    return 1;
            }
            break;
    }
    return 0;
}
