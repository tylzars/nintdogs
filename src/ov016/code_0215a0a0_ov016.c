#include "ov016/code_0215a0a0_ov016.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020652a4.h"
#include "code_0206b374.h"
#include "code_0206b7ec.h"
#include "code_0206b9f4.h"
#include "main/code_020042d8.h"
#include "ov016/code_0215ad08.h"
#include "registers.h"

void func_ov016_0215ac04(void) {
    s32 *v1;
    struct Unkov016_0215b260B *v2;
    struct Unk020068b4Z b0;

    v1 = func_02002e48(func_02002e50());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, &b0);
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov016_0215ae40);
    func_020042d8(func_ov016_0215ad08((struct Unk0207d42cB **) v1));
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    v2 = func_020038a8(v1, 0xe10);
    data_ov016_0215b260 = v2;
    v2->mUnk_00 = v1;
    data_ov016_0215b260->mUnk_d04 = 8;
    data_ov016_0215b260->mUnk_d08 = 8;
    func_0206b4ac(data_ov016_0215ae5c, 0, 0x400);
    GX_LoadBGPltt(data_ov016_0215ae44, 0, 0x20);
    func_ov016_0215a4f0();
    func_020058f0();
}

static inline s32 func_ov016_0215a7a4_inline(const struct Unk0214d624 *a0) {
    return a0->mUnk_02 & 1;
}

// non-matching: regs: &data_0214d624 in r3 and the x offset in r0 at the start vs r0 and r2; the loop counter and the
// half count in r3 and r2 vs r0 and r3; same size; 111 words differ (first +0x4)
void func_ov016_0215a7a4(void) {
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;
    enum func_ov016_0215a7a4_enum { func_ov016_0215a7a4_enum0 } v5, v6;

    if (func_ov016_0215a7a4_inline(&data_0214d624) != 0) {
        v5 = data_0214d624.mUnk_00;
        v6 = data_0214d624.mUnk_01;
        v1 = (s32) v5 / 8 - 8;
        v2 = (s32) v6 / 8 - 8;
        if (v1 >= 0 && v1 < data_ov016_0215b260->mUnk_d04 && v2 >= 0 && v2 < data_ov016_0215b260->mUnk_d08) {
            if ((data_0214d624.mUnk_02 & 2) != 0) {
                if (data_ov016_0215b260->mUnk_c04[v2][v1] == 0) {
                    data_ov016_0215b260->mUnk_e0c = 1;
                } else {
                    data_ov016_0215b260->mUnk_e0c = 0;
                }
            }
            if (data_ov016_0215b260->mUnk_e0c != 0) {
                data_ov016_0215b260->mUnk_c04[v2][v1] = 1;
                data_ov016_0215b260->mUnk_04[((v2 + 8) << 5) + v1 + 8] = 2;
            } else {
                data_ov016_0215b260->mUnk_c04[v2][v1] = 0;
                data_ov016_0215b260->mUnk_04[((v2 + 8) << 5) + v1 + 8] = 1;
            }
        }
    }
    if ((u16) (data_0214d5fc.mUnk_02 & 0x200) != 0 && (u16) (data_0214d5fc.mUnk_00 & 2) != 0) {
        func_ov016_0215a428();
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x20) != 0) {
        if (data_ov016_0215b260->mUnk_d04 > 1) {
            v4 = (data_ov016_0215b260->mUnk_d08 + 1) / 2;
            for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08 + v4; v3++) {
                data_ov016_0215b260->mUnk_04[((v3 + 8 - v4) << 5) + data_ov016_0215b260->mUnk_d04 + 7] = 0;
            }
            if (data_ov016_0215b260->mUnk_d04 % 2 == 1) {
                v4 = (data_ov016_0215b260->mUnk_d04 + 1) / 2;
                for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
                    data_ov016_0215b260->mUnk_04[((v3 + 8) << 5) + 8 - v4] = 0;
                }
            }
            data_ov016_0215b260->mUnk_d04--;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x10) != 0) {
        if (data_ov016_0215b260->mUnk_d04 < 0x10) {
            for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
                data_ov016_0215b260->mUnk_04[((v3 + 8) << 5) + data_ov016_0215b260->mUnk_d04 + 8] =
                    data_ov016_0215b260->mUnk_c04[v3][data_ov016_0215b260->mUnk_d04] + 1;
            }
            data_ov016_0215b260->mUnk_d04++;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        if (data_ov016_0215b260->mUnk_d08 > 1) {
            v4 = (data_ov016_0215b260->mUnk_d04 + 1) / 2;
            for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d04 + v4; v3++) {
                data_ov016_0215b260->mUnk_04[((data_ov016_0215b260->mUnk_d08 + 7) << 5) + v3 + 8 - v4] = 0;
            }
            if (data_ov016_0215b260->mUnk_d08 % 2 == 1) {
                v4 = (data_ov016_0215b260->mUnk_d08 + 1) / 2;
                for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d04; v3++) {
                    data_ov016_0215b260->mUnk_04[((8 - v4) << 5) + v3 + 8] = 0;
                }
            }
            data_ov016_0215b260->mUnk_d08--;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        if (data_ov016_0215b260->mUnk_d08 < 0x10) {
            for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d04; v3++) {
                data_ov016_0215b260->mUnk_04[((data_ov016_0215b260->mUnk_d08 + 8) << 5) + v3 + 8] =
                    data_ov016_0215b260->mUnk_c04[data_ov016_0215b260->mUnk_d08][v3] + 1;
            }
            data_ov016_0215b260->mUnk_d08++;
        }
    }
    func_ov016_0215a0a0();
}

void func_ov016_0215a760(void) {
    func_0208022c(((struct Unkov016_0215b260B *) data_ov016_0215b260)->mUnk_04, 0x600);
    func_0206b7ec(((struct Unkov016_0215b260B *) data_ov016_0215b260)->mUnk_04, 0, 0x600);
}

s32 func_ov016_0215a6a8(void) {
    s32 v1;

    v1 = 1;
    func_ov016_0215ac04();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov016_0215a7a4();
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_0208022c(data_ov016_0215b260->mUnk_04, 0x600);
        func_0206b7ec(data_ov016_0215b260->mUnk_04, 0, 0x600);
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov016_0215a7a4, func_ov016_0215a760);
    func_02004270();
    func_02006894();
    return 0;
}

void func_ov016_0215a4f0(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v3 = (data_ov016_0215b260->mUnk_d04 + 1) / 2;
    v4 = (data_ov016_0215b260->mUnk_d08 + 1) / 2;
    for (v1 = 0; v1 < 0x18; v1++) {
        for (v2 = 0; v2 < 0x20; v2++) {
            data_ov016_0215b260->mUnk_04[v1 * 0x20 + v2] = 0;
        }
    }
    for (v1 = 0; v1 < v4; v1++) {
        for (v2 = 0; v2 < data_ov016_0215b260->mUnk_d04; v2++) {
            data_ov016_0215b260->mUnk_04[((v1 - v4 + 8) << 5) + v2 + 8] = 8;
        }
    }
    for (v1 = 0; v1 < data_ov016_0215b260->mUnk_d08; v1++) {
        for (v2 = 0; v2 < v3; v2++) {
            data_ov016_0215b260->mUnk_04[((v1 + 8) << 5) + v2 - v3 + 8] = 8;
        }
    }
    for (v1 = 0; v1 < data_ov016_0215b260->mUnk_d08; v1++) {
        for (v2 = 0; v2 < data_ov016_0215b260->mUnk_d04; v2++) {
            data_ov016_0215b260->mUnk_04[((v1 + 8) << 5) + v2 + 8] = 1;
        }
    }
    func_ov016_0215a428();
}

void func_ov016_0215a428(void) {
    s32 v2;
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        for (v2 = 0; v2 < 0x10; v2++) {
            data_ov016_0215b260->mUnk_c04[v1][v2] = 0;
        }
    }
    for (v1 = 0; v1 < data_ov016_0215b260->mUnk_d08; v1++) {
        for (v2 = 0; v2 < data_ov016_0215b260->mUnk_d04; v2++) {
            data_ov016_0215b260->mUnk_04[((v1 + 8) << 5) + v2 + 8] = 1;
        }
    }
    func_ov016_0215a0a0();
}

// non-matching: regs, sched: &data_ov016_0215b260 in r1 and the pointer in r0 at +0x8 vs r0 and r3; first counter r8 vs
// r6; second half count r6 vs r8; the add of 1 to mUnk_d04 at +0x24 vs at +0x20; same size
void func_ov016_0215a0a0(void) {
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = (data_ov016_0215b260->mUnk_d08 + 1) / 2;
    v2 = (data_ov016_0215b260->mUnk_d04 + 1) / 2;
    for (v3 = 0; v3 < v1; v3++) {
        for (v4 = 0; v4 < data_ov016_0215b260->mUnk_d04; v4++) {
            data_ov016_0215b260->mUnk_d0c[v3][v4] = 0;
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
        for (v4 = 0; v4 < v2; v4++) {
            data_ov016_0215b260->mUnk_d8c[v3][v4] = 0;
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d04; v3++) {
        v5 = 0;
        v6 = 0;
        v7 = v1 - 1;
        for (v4 = data_ov016_0215b260->mUnk_d08 - 1; v4 >= 0; v4--) {
            if (data_ov016_0215b260->mUnk_c04[v4][v3] == 0 && v6 != 0) {
                data_ov016_0215b260->mUnk_d0c[v7][v3] = v5;
                v5 = 0;
                v6 = 0;
                v7--;
            }
            if (data_ov016_0215b260->mUnk_c04[v4][v3] == 1) {
                v5++;
                if (v4 == 0) {
                    data_ov016_0215b260->mUnk_d0c[v7][v3] = v5;
                }
                v6 = 1;
            }
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
        v5 = 0;
        v6 = 0;
        v7 = v2 - 1;
        for (v4 = data_ov016_0215b260->mUnk_d04 - 1; v4 >= 0; v4--) {
            if (data_ov016_0215b260->mUnk_c04[v3][v4] == 0 && v6 != 0) {
                data_ov016_0215b260->mUnk_d8c[v3][v7] = v5;
                v5 = 0;
                v6 = 0;
                v7--;
            }
            if (data_ov016_0215b260->mUnk_c04[v3][v4] == 1) {
                v5++;
                if (v4 == 0) {
                    data_ov016_0215b260->mUnk_d8c[v3][v7] = v5;
                }
                v6 = 1;
            }
        }
    }
    for (v3 = 0; v3 < v1; v3++) {
        for (v4 = 0; v4 < data_ov016_0215b260->mUnk_d04; v4++) {
            data_ov016_0215b260->mUnk_04[((v3 - v1 + 8) << 5) + v4 + 8] = data_ov016_0215b260->mUnk_d0c[v3][v4] + 8;
        }
    }
    for (v3 = 0; v3 < data_ov016_0215b260->mUnk_d08; v3++) {
        for (v4 = 0; v4 < v2; v4++) {
            data_ov016_0215b260->mUnk_04[((v3 + 8) << 5) + v4 - v2 + 8] = data_ov016_0215b260->mUnk_d8c[v3][v4] + 8;
        }
    }
}
