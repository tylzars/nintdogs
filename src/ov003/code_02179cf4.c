#include "ov003/code_02179cf4.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020135fc.h"
#include "code_0201bd9c.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_02195e78.h"

void func_ov003_0217a83c(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;

    func_0201bd9c(a0, -1);
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v1 = func_020350fc(a0);
    if (func_0202cde8(a0, 0, v1, 1) != 0) {
        return;
    }
    if (v1) {
        func_ov003_021964c0(a0, v1, 0);
        return;
    }
    func_ov003_0218a480(a0, 0, 0);
}

void func_ov003_0217a7f0(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (func_0202cde8(a0, 0, func_020350fc(a0), 1) != 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a790(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (func_0202cde8(a0, 0, func_020350fc(a0), 0) != 0) {
        func_0203e5e8(a0, 0x31f);
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a6a8(struct Unk02025bfc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_152;
    v2 = 0;
    switch (v1) {
        case 0x90:
            a0->mUnk_26c = data_02159e94->mUnk_1c->mUnk_30;
            func_0203910c((s32) a0);
            func_02037130((struct Unk02037130 *) a0, 0x300);
            if (func_0203535c(a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, v2, 0x111);
                func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                func_02026b9c(a0);
                a0->mUnk_93 = 0xa;
            }
            break;
        case 0x111:
            if (func_0203535c(a0) != 0) {
                v2 = 1;
            }
            break;
    }
    if (v2 == 0) {
        return;
    }
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_ov003_0217a5ec(struct Unk02037130 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    func_02039128((struct Unk02024f08 *) a0);
    func_02037130(a0, 0x300);
    if (a0->mUnk_a0 == 0 && a0->mUnk_a1 == 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x118);
    }
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) a0->mUnk_3b4);
    if (a0->mUnk_fc <= 0x96) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1e) >> 0x10) != 0) {
        return;
    }
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_ov003_0217a53c(struct Unkov003_0217a53c *a0) {
    s32 v1;
    struct Unkov003_0217a53cB *v2;
    struct Unkov003_0217a53cC *v3;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 0x10, 0x26, (s32) (((s64) v1 * 0x117 + 0x800) >> 12));
    func_02039128((struct Unk02024f08 *) a0);
    v2 = &a0->mUnk_278;
    v3 = &a0->mUnk_3b4;
    v2->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v3->mUnk_00 = v2->mUnk_00;
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_ov003_0217a4d4(struct Unkov003_0217a4d4 *a0) {
    struct Unkov003_0217a4d4B *v1;
    struct Unkov003_0217a4d4C *v2;

    func_02039128((struct Unk02024f08 *) a0);
    v1 = &a0->mUnk_278;
    v2 = &a0->mUnk_3b4;
    v1->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v2->mUnk_00 = v1->mUnk_00;
    func_02037130((struct Unk02037130 *) a0, 0x300);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_ov003_0217a4a8(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a47c(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a44c(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a41c(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a330(struct Unk0200cf88 *a0) {
    s32 v1;

    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_fc <= 0x50) {
        return;
    }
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
        return;
    }
    if (func_02022e04(a0, 1) == 0) {
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

void func_ov003_0217a300(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a2d0(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a29c(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a268(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a190(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    if (a0->mUnk_fc > 0x50) {
        v1 = 1;
        v2 = func_020382c4(a0);
        switch (v2) {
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
    }
    func_0201408c((struct Unk02025bfc *) a0, v1);
}

// non-matching: order: 1 word differs (first +0x2f0)
void func_ov003_02179cf4(struct Unk020138fc *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    u16 v14;
    u8 b0[12];
    struct Unkov003_02179cf4Z b12;

    v1 = func_01ffdb08(func_0204496c());
    if (v1 != 0) {
        switch (a1) {
            case 0:
                func_02027658(v1, (struct Unk02027658 *) b0);
                func_02027644(v1, (struct Unk02027644X *) (&a0->mUnk_3b4));
                v2 = func_02009bc0((struct Unk02009bc0 *) b0, (struct Unk020285d8B *) (&a0->mUnk_2a0));
                v3 = data_02159e78->mUnk_0c;
                v4 = (s32) (((s64) v3 * v3 + 0x800) >> 12);
                if (a0->mUnk_464 != 0) {
                    func_02039128((struct Unk02024f08 *) a0);
                    func_02027644(v1, (struct Unk02027644X *) (&a0->mUnk_278));
                    func_02037130((struct Unk02037130 *) a0, 0x300);
                    if (v2 < (s32) (((s64) v4 * 0x5c4 + 0x800) >> 12)) {
                        a0->mUnk_464 = 0;
                    }
                } else {
                    func_02027680(v1, (struct Unk0206ab00 *) (&b12));
                    v5 = (s32) (((s64) v3 * 0x99c + 0x800) >> 12);
                    v6 = b12.mUnk_00;
                    a0->mUnk_26c = (s32) (((s64) v6 * v5 + 0x800) >> 12);
                    a0->mUnk_270 = 0;
                    v7 = b12.mUnk_08;
                    a0->mUnk_274 = (s32) (((s64) v7 * v5 + 0x800) >> 12);
                    func_0203910c((s32) a0);
                    func_02037130((struct Unk02037130 *) a0, 0x392);
                    if (v2 > (s32) (((s64) v4 * 0x7d9 + 0x800) >> 12)) {
                        a0->mUnk_464 = 1;
                    }
                }
                break;
            case 1:
                func_02039128((struct Unk02024f08 *) a0);
                func_02027644(v1, (struct Unk02027644X *) (&a0->mUnk_278));
                a0->mUnk_3b4 = a0->mUnk_278;
                func_02037130((struct Unk02037130 *) a0, 0x300);
                break;
        }
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_02026de0((struct Unk0200cf88 *) a0) != 0 || func_02026d2c(a0) != 0) {
        v8 = func_020382c4((struct Unk0200cf88 *) a0);
        switch (v8) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30f);
                break;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x311);
                break;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x312);
                break;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248((struct Unk0202d3cc *) a0);
            return;
        }
        if (func_02022e04((struct Unk0200cf88 *) a0, 1) == 0) {
            return;
        }
        func_02029248((struct Unk0202d3cc *) a0);
        return;
    }
    if (func_020a5d54() == -1) {
        v9 = func_0203820c(a0);
        switch (v9) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30a);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30c);
                return;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30d);
                return;
            case 3:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x30e);
                return;
            default:
                return;
        }
    } else {
        if (a0->mUnk_470 != 0) {
            return;
        }
        v10 = data_0214da84;
        v11 = v10->mUnk_00 * 0x10dcd + 1;
        v10->mUnk_00 = v11;
        if ((u16) ((u32) ((u16) v11 * 0x28) >> 0x10) != 0) {
            return;
        }
        v12 = data_0214da84;
        v13 = v12->mUnk_00 * 0x10dcd + 1;
        v12->mUnk_00 = v13;
        v14 = (u32) (v13 << 0x10) >> 0x1e;
        switch (v14) {
            case 0:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x35b);
                return;
            case 1:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x35c);
                return;
            case 2:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x35d);
                return;
            default:
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x35a);
                return;
        }
    }
}
