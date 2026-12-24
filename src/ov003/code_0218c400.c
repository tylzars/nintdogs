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

s32 func_ov003_0218c730(struct Unk020138fc *a0) {
    s32 v1;

    v1 = func_0203820c(a0);
    switch (v1) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30a);
            return 1;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30c);
            return 1;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30d);
            return 1;
        case 3:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x30e);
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

// non-matching: size: 24 bytes larger (0x294 vs 0x27c); 39 words differ (first +0x10)
s32 func_ov003_0218c400(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    u16 v8;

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
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            v5 = (u32) (v4 << 0x10) >> 0x1f;
            switch (v5) {
                case 0:
                    func_0203e5e8(a0, 0x251);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x253);
                    return 1;
                default:
                    return 0;
            }
            break;
        case 8:
            v6 = data_0214da84;
            v7 = v6->mUnk_00 * 0x10dcd + 1;
            v6->mUnk_00 = v7;
            v8 = (u32) (v7 << 0x10) >> 0x1f;
            switch (v8) {
                case 0:
                    func_0203e5e8(a0, 0x252);
                    return 1;
                case 1:
                    func_0203e5e8(a0, 0x254);
                    return 1;
                default:
                    return 0;
            }
            break;
        default:
            return 0;
    }
}
