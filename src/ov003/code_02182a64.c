#include "ov003/code_02182a64.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202ba94.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "main/code_020298c0.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218c400.h"

void func_ov003_021836d4(struct Unk0200cf88 *a0) {
    func_ov003_021836e4(a0, 1);
}

void func_ov003_021836c4(struct Unk0200cf88 *a0) {
    func_ov003_021836e4(a0, 0);
}

void func_ov003_02183678(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_0202c0c0(a0, 7) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf3);
}

void func_ov003_0218362c(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_0202c0c0(a0, 8) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf4);
}

void func_ov003_0218349c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_020390b8((s32) a0, 0x1a9);
    v1 = a0->mUnk_152;
    v2 = 0;
    switch (v1) {
        case 0x191:
        case 0x192:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x193);
            }
            break;
        case 0x193:
            if (func_02035450((struct Unk02012dc8 *) a0, 1) != 0) {
                v2 = 1;
            }
            break;
    }
    func_02022b6c(a0);
    if (func_0202c0c0(a0, 2) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    v3 = data_02159e7c->mUnk_00;
    if (v3 == 1 || v3 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v4 = func_020382c4(a0);
    switch (v4) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_0218330c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_020390b8((s32) a0, 0xfe57);
    v1 = a0->mUnk_152;
    v2 = 0;
    switch (v1) {
        case 0x191:
        case 0x192:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x193);
            }
            break;
        case 0x193:
            if (func_02035450((struct Unk02012dc8 *) a0, 1) != 0) {
                v2 = 1;
            }
            break;
    }
    func_02022b6c(a0);
    if (func_0202c0c0(a0, 2) != 0) {
        return;
    }
    if (v2 == 0) {
        return;
    }
    v3 = data_02159e7c->mUnk_00;
    if (v3 == 1 || v3 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v4 = func_020382c4(a0);
    switch (v4) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_02183140(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0xc, (s32) (((s64) v1 * 0xaf + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        if (func_0202507c((struct Unk02025bfc *) a0, 0xc, 0x31, (s32) (((s64) v2 * -0x1d8 + 0x800) >> 12)) == 0) {
            v3 = func_02028114(a0);
            func_0202507c((struct Unk02025bfc *) a0, 0x31, 0x49, (s32) (((s64) v3 * 0x69 + 0x800) >> 12));
        }
    }
    func_02022b6c(a0);
    if (func_0202c0c0(a0, 2) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v4 = data_02159e7c->mUnk_00;
    if (v4 == 1 || v4 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v5 = func_020382c4(a0);
    switch (v5) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_021830b4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0xa);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02183028(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0xa);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_0218301c(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02182f90(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0xa);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02182f04(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 6);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02182e78(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0x10);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02182dec(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0x10);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02182d60(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0x14);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02182cd4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 0x14);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 0);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (v1 == 0) {
        return;
    }
    if (func_020399a4(a0) != 0) {
        func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
        func_02039948(a0);
    }
    a0->mUnk_48c = 0;
    func_0203e5e8(a0, 0x3a8);
}

s32 func_ov003_02182bf8(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v1);
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    func_ov003_02189ca8((struct Unk02027b28 *) a0, a1);
    if (v1 != 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (func_020298c0((struct Unk020298c0 *) a0, a1, a2, 0) != 0) {
        return 1;
    }
    if (a3 != 0) {
        func_0203e5e8(a0, (s16) (a1 + 0xec));
        return 1;
    }
    if (a4 == 0) {
        return 0;
    }
    func_ov003_0218c400(a0, a1);
    return 1;
}

void func_ov003_02182b9c(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 0, 0x1ff, 0, v1);
}

void func_ov003_02182b64(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182b2c(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182af4(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182abc(struct Unk0200cf88 *a0) {
    func_ov003_02182bf8(a0, 0, 0x1ff, func_0203535c((struct Unk02025bfc *) a0), 0);
}

void func_ov003_02182a64(struct Unk0200cf88 *a0) {
    s32 v1;

    if (a0->mUnk_fc == 0x50) {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
    }
    v1 = a0->mUnk_fc > 0x64;
    func_ov003_02182bf8(a0, 1, 0x1f, 0, v1);
}
