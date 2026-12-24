#include "code_0200c0d8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_02027884.h"
#include "itcm/code_01ff8058.h"
#include "code_0200cb28.h"
#include "code_02022438.h"
#include "code_02029144.h"
#include "code_0202c55c.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_020681f8.h"
#include "code_0208d820.h"
#include "main/code_020ca3a8.h"
#include "code_02074848.h"
#include "code_0201ca60.h"

struct Unk0214da7c *data_0214da7c;
struct Unk020dc250 *data_0214da80;
struct Unk0214da84 *data_0214da84;

void func_0200c958(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    struct Unk0214da84 *v5;
    s32 v6;

    if (!func_020350fc(a0)) {
        v1 = a0->mUnk_464;
        if (v1 < 0x3c) {
            a0->mUnk_464 = v1 + 1;
            if (a0->mUnk_464 == 0x3c) {
                func_0203e5ac((struct Unk0202644c *) a0, 2, 0);
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v5->mUnk_00 = v6;
                func_0203e5ac((struct Unk0202644c *) a0, 0, (s16) ((u16) ((u32) ((u16) v6 * 3) >> 0x10) + 0x9c));
                a0->mUnk_93 = 0;
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
        } else if (v1 == 0x3d) {
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x9a);
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
        } else if (v1 == 0x3e) {
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) ((u16) v3 * 0x12c) >> 0x10;
            switch (v4) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x95);
                    break;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x9a);
                    break;
            }
        }
    }
    if (a0->mUnk_f0 != 0x6f && func_02022e04(a0, 0x46) == 0 && func_02022e04(a0, 0x4d) == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    func_0200ccc4((struct Unk0200cbb4 *) a0);
    if (func_0202c9f0(a0, 0) == 0) {
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

void func_0200c8c4(struct Unk02025bfc *a0) {
    u8 *v1;

    if (func_0203535c(a0) == 0) {
        return;
    }
    if (data_02159e7c->mUnk_00 == 9) {
        func_0208deb4(0x7f, 0x3c);
    }
    if (func_02022e04((struct Unk0200cf88 *) a0, 0x46) != 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    v1 = &a0->mUnk_b5;
    if (a0->mUnk_fa == 0x25) {
        a0->mUnk_fa = 0;
    }
    *v1 = a0->mUnk_b5 & ~2;
    *v1 = a0->mUnk_b5 & ~4;
    func_0202fa18(a0);
}

void func_0200c690(struct Unk0200cf88 *a0) {
    Vec3 b;
    struct Unk0214da84 *v1;
    s32 v2;

    switch (a0->mUnk_464) {
        case 1:
            if (a0->mUnk_fc > 200) {
                a0->mUnk_93 = 3;
                a0->mUnk_97 = 2;
            }
            break;
        case 2:
            a0->mUnk_93 = 7;
            a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
            a0->mUnk_98 = 1;
            if (a0->mUnk_154 == 0x61) {
                if (func_02035264((struct Unk02035264Y *) a0, 1) == 0) {
                    break;
                }
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
            } else {
                v1 = data_0214da84;
                v2 = v1->mUnk_00 * 0x10dcd + 1;
                v1->mUnk_00 = v2;
                if ((u16) ((u32) ((u16) v2 * 0x64) >> 0x10) == 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x61);
                }
            }
            break;
        case 3:
            if (a0->mUnk_fc < 200) {
                a0->mUnk_93 = 5;
                a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
                a0->mUnk_97 = 2;
            } else {
                a0->mUnk_93 = 9;
                b.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                b.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                b.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                func_01ff832c(func_02028120((struct Unk02027b28 *) a0) * 10, (Vec3 *) &a0->mUnk_1a4, &a0->mUnk_2a0,
                              &a0->mUnk_3b4);
                func_01ff832c(func_02028120((struct Unk02027b28 *) a0) * -7, &b, &a0->mUnk_3b4, &a0->mUnk_3b4);
                a0->mUnk_3b4.y = func_02028120((struct Unk02027b28 *) a0) * -5;
                a0->mUnk_97 = 5;
            }
            break;
    }
}

void func_0200c564(struct Unk02014188 *a0, Vec3 *a1) {
    struct Unk0214da84 *v1;
    s32 v2;
    u16 v3;
    s8 v4;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u32) ((u16) v2 * 0x64) >> 0x10;
    v1->mUnk_00 = v2;
    switch (v3) {
        case 0:
            if (a0->mUnk_91[0] == 0 && a0->mUnk_91[1] == 0) {
                a0->mUnk_91[0] = 2;
            }
            break;
        case 1:
            if (a0->mUnk_91[0] == 0 && a0->mUnk_91[1] == 0) {
                a0->mUnk_91[1] = 2;
            }
            break;
        case 2:
        case 3:
            if (a0->mUnk_91[0] != 0) {
                a0->mUnk_91[0] = 0;
            }
            break;
        case 4:
        case 5:
            if (a0->mUnk_91[1] != 0) {
                a0->mUnk_91[1] = 0;
            }
            break;
    }
    for (v4 = 0; v4 < 2; v4++) {
        if (a0->mUnk_91[v4] == 2) {
            a0->mUnk_3f0[v4] = *a1;
        }
    }
}

void func_0200c4d4(void *a0) {
    struct Unk0214da7c *v1;

    data_0214da7c = a0;
    if (a0 == 0) {
        return;
    }
    v1 = a0;
    if (v1->mUnk_14 != 0 && (u32) v1->mUnk_14 < 0x80000000) {
        v1->mUnk_14 = (u8 *) v1->mUnk_14 + (s32) v1;
    }
    if (data_0214da7c->mUnk_18 != 0 && (u32) data_0214da7c->mUnk_18 < 0x80000000) {
        data_0214da7c->mUnk_18 = (struct Unk0200cfc8Z *) ((u8 *) data_0214da7c->mUnk_18 + (s32) data_0214da7c);
    }
    if (data_0214da7c->mUnk_1c != 0 && (u32) data_0214da7c->mUnk_1c < 0x80000000) {
        data_0214da7c->mUnk_1c = (struct Unk0200cfc8X *) ((u8 *) data_0214da7c->mUnk_1c + (s32) data_0214da7c);
    }
    if (data_0214da7c->mUnk_20 != 0 && (u32) data_0214da7c->mUnk_20 < 0x80000000) {
        data_0214da7c->mUnk_20 = (struct Unk0200c488 *) ((u8 *) data_0214da7c->mUnk_20 + (s32) data_0214da7c);
    }
}

void *func_0200c488(s32 a0, s32 a1) {

    if (a1 < 0 || a1 >= data_0214da7c->mUnk_20[a0].mUnk_02) {
        return 0;
    }
    return (u8 *) data_0214da7c->mUnk_14 + (a1 + data_0214da7c->mUnk_20[a0].mUnk_00 << 0x10 >> 0xa);
}

struct Unk0200c360 *func_0200c360(struct Unk0207d42cB **a0) {
    struct Unk0200c360 *v1;
    s32 *v2;
    s32 v3;
    s16 v4;
    s32 *v5;
    s32 v6;
    s16 v7;

    v1 = func_020038a8((s32 *) a0, 0x38);
    func_020ca530((struct Unk020ca530 *) v1, 0xff);
    v1->mUnk_1c = 1;
    v2 = func_02044148();
    v3 = *v2 * 0x10dcd + 1;
    v4 = (u16) (v3 & 0xfff);
    *v2 = v3;
    v1->mUnk_20.x = (s32) (((s64) v4 * 0x14000 + 0x800) >> 12) - 0xa000;
    v1->mUnk_20.y = 0x3000;
    v5 = func_02044148();
    v6 = *v5 * 0x10dcd + 1;
    v7 = (u16) (v6 & 0xfff);
    *v5 = v6;
    v1->mUnk_20.z = (s32) (((s64) v7 * 0x14000 + 0x800) >> 12) - 0xa000;
    v1->mUnk_2c.x = 0;
    v1->mUnk_2c.y = 0;
    v1->mUnk_2c.z = 0;
    func_020ca4b0((struct Unk021249c8 *) v1, func_0200c0f4);
    return v1;
}

static inline s16 func_0200c0f4_inline(void) {
    s32 *v2 = func_02044148();
    s32 v3 = *v2 * 0x10dcd + 1;

    *v2 = v3;
    return (u16) (v3 & 0xfff);
}

void func_0200c0f4(struct Unk0200c360 *a0) {
    if (a0->mUnk_1c != 1) {
        return;
    }
    VEC_Add(&a0->mUnk_20, &a0->mUnk_2c, &a0->mUnk_20);
    if (a0->mUnk_20.y > 0x6000) {
        a0->mUnk_20.y = 0x6000;
    }
    if (a0->mUnk_20.y < 0) {
        a0->mUnk_20.y = 0;
    }
    a0->mUnk_2c.x =
        MUL_FIXED12_ROUNDED_S64(a0->mUnk_20.x, -4) + (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.x, 0xe6a) - 0x80 +
                                                      (s32) ((((s64) func_0200c0f4_inline() << 8) + 0x800) >> 12));
    a0->mUnk_2c.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.y, 0xe6a) - 0x80 +
                    (s32) ((((s64) func_0200c0f4_inline() << 8) + 0x800) >> 12);
    a0->mUnk_2c.z =
        MUL_FIXED12_ROUNDED_S64(a0->mUnk_20.z, -4) + (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2c.z, 0xe6a) - 0x80 +
                                                      (s32) ((((s64) func_0200c0f4_inline() << 8) + 0x800) >> 12));
}

s32 func_0200c0ec(struct Unk0200c0ec *a0) {
    return a0->mUnk_1c;
}

void func_0200c0d8(struct Unk0200c0d8 *a0, Vec3 *a1) {
    *a1 = a0->mUnk_20;
}
