#include "code_02018c84.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_02014f54.h"
#include "code_020168e0.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "ov003/code_02195e78.h"

static inline s32 func_020197b4_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

void func_020197b4(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_0c(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0xa);
}

void func_0201966c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -MUL_FIXED12_ROUNDED_S64(v1, 0x102));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_020197b4_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02019528(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, MUL_FIXED12_ROUNDED_S64(v1, 0x102));
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v6 = func_020197b4_inline(a0);
    if (v6 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_0201942c(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_02019330(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 1);
}

void func_02019234(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 2);
}

void func_02019138(struct Unk0200cf88 *a0) {
    s32 v5;

    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v5 = func_020197b4_inline(a0);
    if (v5 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 3);
}

void func_02018fa4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x27, -MUL_FIXED12_ROUNDED_S64(v1, 0x73)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2d, 0x45, -MUL_FIXED12_ROUNDED_S64(v2, 0x7a));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_020197b4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_02018e18(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x27, MUL_FIXED12_ROUNDED_S64(v1, 0x73)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x2d, 0x45, MUL_FIXED12_ROUNDED_S64(v2, 0x7a));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_020197b4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 4);
}

void func_02018c84(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v7;

    v1 = func_02028114(a0);
    if (func_02024d30(a0, 0x17, 0x25, -MUL_FIXED12_ROUNDED_S64(v1, 0x62)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30(a0, 0x25, 0x3c, -MUL_FIXED12_ROUNDED_S64(v2, 0x2f));
    }
    if (func_02026fd0(a0) != 0) {
        data_02139a24.mUnk_04(a0);
    }
    func_0201d1e0(a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    v7 = func_020197b4_inline(a0);
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 5);
}
