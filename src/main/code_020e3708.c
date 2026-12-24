#include "main/code_020e3708.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d73dc.h"
#include "main/code_020d7678.h"
#include "main/code_020d21e4.h"
#include "main/code_020d921c.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e5be4.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "ov006/code_02160088.h"

void func_020e4110(struct Unk0203b934_108 *a0) {
    switch (a0->mUnk_2e) {
        case 0:
            func_020dec84(a0);
            break;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            if (a0->mUnk_2a == 1) {
                if (data_02159e64->mUnk_a4 == 0) {
                    return;
                }
                a0->mUnk_2a = 0;
                func_020f89b0();
                return;
            }
            if (data_02159eb4->mUnk_48bc == 1) {
                func_020decd0(a0, 4);
                func_020dec04(a0, 0);
                func_020f9a28();
                return;
            }
            switch (data_02159eb4->mUnk_1d70) {
                case 1:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 4;
                    break;
                case 0:
                    if (func_020cf504() != 0) {
                        a0->mUnk_2e = 2;
                        a0->mUnk_30 = 0;
                        a0->mUnk_100 = 3;
                    } else {
                        a0->mUnk_2a = 1;
                        func_020d2c64(0, 0x452, 0, 0, 0);
                    }
                    break;
                case 2:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 5;
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98(a0) != 0) {
                func_020dedf8(a0);
            }
            break;
    }
}

void func_020e410c(void) {}

void func_020e3d00(struct Unk02159ea0B *a0, s32 a1, s32 a2) {
    s32 v1;

    a0->mUnk_00 += data_02159ea4;
    if (a0->mUnk_00 >= 0x18000) {
        a0->mUnk_00 -= 0x18000;
    }
    v1 = a0->mUnk_00;
    if (v1 < 0x5000) {
        a0->mUnk_04 = data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 10);
        a0->mUnk_06 = data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 10);
        a0->mUnk_08 = 0;
        a0->mUnk_10 = 3;
    } else if (v1 < 0x5800) {
        a0->mUnk_04 = data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 10);
        a0->mUnk_06 = data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 10);
        a0->mUnk_08 = func_02067ca0(v1 - 0x5000, 0x800);
        a0->mUnk_10 = 0;
    } else if (v1 < 0x6800) {
        a0->mUnk_04 = data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 10);
        a0->mUnk_06 = data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 10);
        a0->mUnk_08 = 0;
        a0->mUnk_10 = 0;
    } else if (v1 < 0x7000) {
        a0->mUnk_04 = data_021445d4 | (data_021445d0 << 5) | (data_021445cc << 10);
        a0->mUnk_06 = data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 10);
        a0->mUnk_08 = func_02067ca0(v1 - 0x6800, 0x800);
        a0->mUnk_10 = 0;
    } else if (v1 < 0x11000) {
        a0->mUnk_04 = data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 10);
        a0->mUnk_06 = data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 10);
        a0->mUnk_08 = 0;
        a0->mUnk_10 = 1;
    } else if (v1 < 0x11800) {
        a0->mUnk_04 = data_021445c8 | (data_021445c4 << 5) | (data_021445a8 << 10);
        a0->mUnk_06 = data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 10);
        a0->mUnk_08 = func_02067ca0(v1 - 0x11000, 0x800);
        a0->mUnk_10 = 1;
    } else if (v1 < 0x12800) {
        a0->mUnk_04 = data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 10);
        a0->mUnk_06 = data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 10);
        a0->mUnk_08 = 0;
        a0->mUnk_10 = 2;
    } else if (v1 < 0x13000) {
        a0->mUnk_04 = data_021445ac | (data_021445b8 << 5) | (data_021445b4 << 10);
        a0->mUnk_06 = data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 10);
        a0->mUnk_08 = func_02067ca0(v1 - 0x12800, 0x800);
        a0->mUnk_10 = 2;
    } else {
        a0->mUnk_04 = data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 10);
        a0->mUnk_06 = data_021445c0 | (data_021445bc << 5) | (data_021445b0 << 10);
        a0->mUnk_08 = 0;
        a0->mUnk_10 = 3;
    }
}

void func_020e3c70(s32 *a0) {
    void *v1;

    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x14);
    *(s32 *) ((u8 *) &data_02159ea0) = (s32) v1;
    *(s32 *) ((u8 *) v1) = 0xc000;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 0x10) = 0xffff;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 4) = 0;
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 6) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 8) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea0) + 0xc) = 0;
    func_020e3d00((struct Unk02159ea0B *) (*(s32 *) ((u8 *) &data_02159ea0)), *(s32 *) ((u8 *) &data_0214d750) + 0x2c,
                  1);
    func_020066f0(0xd, (s32(*)())((s32) func_020e410c));
}

struct Unk02159ea0B **func_020e3c5c(void) {
    data_02159ea0 = 0;
    return &data_02159ea0;
}

void func_020e3c30(void) {
    func_020e3d00((struct Unk02159ea0B *) (*(s32 *) ((u8 *) &data_02159ea0)), *(s32 *) ((u8 *) &data_0214d750) + 0x2c,
                  0);
}

void func_020e3c2c(void) {}

static inline s16 func_020e3a7c_inline(s16 a0, s16 a1) {
    s16 v1;

    v1 = a1 * 100 / 60;
    if (v1 < 0) {
        v1 = 0;
    }
    return a0 * 100 - v1;
}

s32 func_020e3a7c(struct Unk020d9b88 *a0, s16 a1, s16 a2) {
    struct Unk020e3a7c *v1;
    s16 v7;
    s16 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s16 v6;

    v2 = 1;
    v3 = 0;
    v5 = (s16) func_ov006_021600ec() * 60;
    v6 = func_020e3a7c_inline(a1, a2 - v5);
    for (v4 = 3; v4 >= 1; v4--) {
        v1 = &((struct Unk020e3a7c *) &a0->mUnk_18)[v4];
        v7 = func_020e3a7c_inline(v1->mUnk_04, v1->mUnk_06 - v5);
        if (v6 < v7) {
            v2 = v1->mUnk_00 + 1;
            break;
        }
        if (v6 == v7) {
            if (a2 > v1->mUnk_06) {
                v2 = v1->mUnk_00 + 1;
                break;
            }
            if (a2 == v1->mUnk_06) {
                v2 = v1->mUnk_00;
                v3 = 1;
                break;
            }
        }
    }
    a0->mUnk_04 = v2;
    a0->mUnk_06 = 0;
    a0->mUnk_0a = a1;
    a0->mUnk_0e = v6;
    a0->mUnk_0c = a2;
    if (v2 <= 1) {
        func_020d9bb0((struct Unk020d9bb0X *) a0, v2, a1, a2, v3);
    } else if (v2 < 4) {
        func_020d9b88(a0, v2, a1, a2);
    }
    return v2;
}

static inline void func_020e3708_inline(struct Unk020e3708B *a0, s16 a1) {
    s16 v1;

    for (v1 = 0; v1 < 4; v1++) {
        if (v1 > 0) {
            a0->mUnk_06 += a1;
        }
        a0++;
    }
}

// non-matching: regs: the second add at +0x90 and its loop: r3 vs r1; the counter: r1 vs r3
void func_020e3708(struct Unk020e3708 *a0) {
    switch (a0->mUnk_04) {
        case 0: {
            struct Unk020d9b88 *v1;

            a0->mUnk_04 = 0x700;
            a0->mUnk_06 = 0;
            v1 = a0->mUnk_1c;
            if (v1 == 0) {
                return;
            }
            func_020e3708_inline(&v1->mUnk_18, (s16) func_ov006_021600ec() * 60);
            break;
        }
        case 0x700:
            if (func_02003a00() == 0) {
                return;
            }
            if (data_02159e74->mUnk_00 != 0) {
                a0->mUnk_04 = 0x701;
            } else {
                a0->mUnk_04 = 0x706;
                func_020f91d0();
            }
            a0->mUnk_06 = 0;
            break;
        case 0x701:
            if (func_020f9268() == 0) {
                return;
            }
            a0->mUnk_04 = 0x702;
            a0->mUnk_06 = 0;
            func_020f9214();
            func_0208df98(0x78);
            func_0208f1fc(0, 0x28, 0x78);
            break;
        case 0x702:
            a0->mUnk_08--;
            if (a0->mUnk_08 > 0) {
                return;
            }
            a0->mUnk_04 = 0x703;
            a0->mUnk_06 = 0;
            func_0208f350(5);
            data_02159e94->mUnk_20 |= 1;
            data_02159e94->mUnk_20 |= 2;
            func_020e63d4();
            break;
        case 0x703:
            if (data_02159e94->mUnk_6a == 0) {
                return;
            }
            a0->mUnk_04 = 0x704;
            a0->mUnk_06 = 0;
            func_0208df98(0x3c);
            data_02159e94->mUnk_20 &= ~1;
            data_02159e94->mUnk_20 &= ~2;
            break;
        case 0x706: {
            struct Unk02027f7c *v5;
            struct Unk020cf098 *v6;

            if (data_02159e94->mUnk_100 == 0) {
                return;
            }
            v5 = func_01ffdb08(data_02159e7c->mUnk_0e);
            v6 = (struct Unk020cf098 *) func_0202816c(v5);
            if (v6->mUnk_6a == 0) {
                func_020d00dc(v6, 1, 1);
                func_02028174((struct Unkov003_02187774 *) v5);
            }
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            break;
        }
        case 0x704:
            a0->mUnk_06++;
            if (a0->mUnk_06 < 60) {
                return;
            }
            func_020e3a7c(a0->mUnk_1c, data_02159e94->mUnk_64, data_02159e94->mUnk_68);
            func_020e198c(a0, a0->mUnk_1c);
            a0->mUnk_04 = 0x705;
            a0->mUnk_06 = 0;
            if (data_02159e94->mUnk_6a == 1) {
                func_020f90f8();
            } else {
                func_020f9150();
            }
            break;
        case 0x705:
            if (func_020f8ae8() != 0) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            break;
    }
}
