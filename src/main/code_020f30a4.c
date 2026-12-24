#include "main/code_020f30a4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_02085e88.h"
#include "code_020861e0.h"
#include "code_0201ca60.h"
#include "code_02043bbc.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "code_020c0278.h"
#include "code_020c0ec0.h"
#include "main/code_020cad58.h"
#include "main/code_020ce6d0.h"
#include "main/code_020dbb00.h"
#include "main/code_020ee564.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "registers.h"
#include "wide_string_functions.h"

void func_020f3c80(struct Unk020f3c6c *a0) {
    if (a0->mUnk_00 != 0) {
        a0->mUnk_04 = 1;
        a0->mUnk_58 = 0;
        a0->mUnk_54 = 0;
    }
}

void func_020f3c6c(struct Unk020f3c6c *a0) {
    if (a0->mUnk_00 != 0) {
        a0->mUnk_64 = 0;
    }
}

static inline s32 func_020f3abc_inline(s32 a0, s32 a1) {
    if (a0 != 0) {
        return a1 != 0 ? 2 : 0;
    }
    return 0;
}

static inline s32 func_020f3abc_inline2(s32 a0) {
    s32 v1 = 0;

    switch (a0) {
        case 0xa:
            if (data_02159e94->mUnk_7c == 0x4f) {
                v1 = 1;
            }
            break;
    }
    return v1;
}

// non-matching: regs: 14 words differ (first +0xc); r7, r4, r6 vs r4, r6, r7
void func_020f3abc(struct Unk020f3414 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0209f304_108 *v6;
    s32 v7;

    v1 = 0;
    v2 = 0;
    v3 = a0->mUnk_14;
    if (func_020eefc0() != 0) {
        v4 = func_020a5d54() != -1;
        v5 = func_02044878();
        v6 = data_02159eb4;
        if (v6->mUnk_a8 != 4) {
            if (v3 != 0) {
                if (v4 != 0) {
                    if (v5 != 0) {
                        v1 = 2;
                    } else {
                        v1 = 0;
                    }
                } else {
                    v1 = 0;
                }
            } else {
                v7 = v6->mUnk_b8;
                if (v7 != 3 && func_020f3abc_inline2(v7) == 0) {
                    v2 = 0;
                } else {
                    v2 = func_020f3abc_inline(v4, v5);
                }
            }
        }
    }
    switch (v1) {
        case 0:
            func_02102c14(1, 0x1e, 0);
            break;
        case 1:
            func_02102c14(1, 0x1e, 0);
            break;
        case 2:
            func_02102c14(1, 0x1e, 1);
            break;
        case 3:
            func_02102c14(1, 0x1e, 1);
            break;
    }
    switch (v2) {
        case 0:
            func_02102c14(3, 0x1e, 0);
            break;
        case 1:
            func_02102c14(3, 0x1e, 0);
            break;
        case 2:
            func_02102c14(3, 0x1e, 1);
            break;
        case 3:
            func_02102c14(3, 0x1e, 1);
            break;
    }
    a0->mUnk_5c = v1;
    a0->mUnk_60 = v2;
}

void func_020f39a4(struct Unk020f3414 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020f39a4Z b0;

    v1 = 0;
    v2 = v1;
    func_020cefd4(&b0);
    if (b0.mUnk_28 != 0) {
        if (func_020c0e08() != 0 || func_020c186c() != 0) {
            if (a0->mUnk_48 == 0) {
                a0->mUnk_4c = 0x78;
            }
            data_02159ebc = 0x258;
            if (func_020cec94() == 1) {
                func_020f4e30();
            }
        }
        v3 = data_02159ebc;
        if (v3 > 0) {
            data_02159ebc = v3 - 1;
            a0->mUnk_48 = 1;
        } else {
            a0->mUnk_48 = 0;
        }
        v1 = a0->mUnk_14;
        a0->mUnk_4c = a0->mUnk_4c - 1;
        v2 = v1 == 0 ? 1 : 0;
        v4 = a0->mUnk_4c;
        if (v4 < 0) {
            if (a0->mUnk_48 != 0) {
                a0->mUnk_4c = 0x78;
            } else {
                a0->mUnk_4c = 0;
            }
            v2 = v1 = 0;
        } else if (v4 <= 0xf) {
            v2 = v1 = 0;
        }
    }
    func_02102c14(3, 0x23, v1);
    func_02102c14(1, 0x23, v2);
}

// non-matching: regs: 16 words differ (first +0xc); r4, r6, r5 vs r6, r5, r4
s32 func_020f389c(s32 a0, struct Unk020f3414 *a1, s32 a2, s32 a3) {
    s32 v2;

    v2 = (s32) a1;
    if (a0 == 1) {
        v2 = *(s32 *) ((u8 *) a1 + 0x1cc);
    } else if (a0 == 3) {
        v2 = *(s32 *) ((u8 *) a1 + 0x1ac);
    }
    if (a1->mUnk_64 == 0) {
        return a1->mUnk_64;
    }
    if (v2 != 3) {
        return a1->mUnk_64;
    }
    v2 = *(s32 *) ((u8 *) a1 + 8);
    if (v2 != 0) {
        return v2;
    }
    if (*(s32 *) ((u8 *) a1 + 4) != 0) {
        if (*(s32 *) ((u8 *) a1 + 0x68) != 0) {
            func_020f4dc0();
        } else {
            func_020f4dd0();
        }
    }
    if (a0 == 1) {
        if (func_02107e14((struct Unk02107b64 *) ((u8 *) a1 + 0xa8), a2, a3) != 0) {
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48b8) = 1;
        }
    } else if (a0 == 3 && func_02107e14((struct Unk02107b64 *) ((u8 *) a1 + 0x6c), a2, a3) != 0) {
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48b8) = 1;
    }
    *(s32 *) ((u8 *) a1 + 4) = 0;
    return 0;
}

void func_020f3568(struct Unk020f3414 *a0) {
    s32 v2;
    s32 v3;
    s32 v1;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = v1;
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return;
    }
    v2 = (s16) (s32) data_0214d624.mUnk_00;
    v3 = (s16) (s32) data_0214d624.mUnk_01;
    if (a0->mUnk_14 != 0) {
        v6 = func_021027bc(1, v2, v3);
        v7 = v1;
        if (func_021027bc(1, v2, v3) != 0) {
            v7 = 1;
        }
        switch (v6) {
            case 0:
                func_020f389c(1, a0, v2, v3);
                break;
            case 1:
                if (a0->mUnk_0c == 0 && func_020dc654() != 0) {
                    if (a0->mUnk_50 != 0) {
                        func_020f4f64(0x23);
                    } else {
                        func_020f4f64(0x24);
                    }
                    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = 2;
                    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc = 2;
                }
                break;
            case 2:
                if (a0->mUnk_5c != 0 && func_020eefc0() != 0 && func_02107e14(&a0->mUnk_15c, v2, v3) != 0) {
                    func_020f4f64(0x29);
                    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_858 = 1;
                }
                break;
            case 3:
                if (a0->mUnk_0c == 0 && func_02107e14(&a0->mUnk_120, v2, v3) != 0) {
                    func_020f4d90();
                    a0->mUnk_04 = 0;
                    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = 4;
                }
                break;
            default:
                v1 = 1;
                break;
        }
        if (v1 == 0) {
            return;
        }
        if (v7 == 0) {
            return;
        }
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = 5;
        return;
    }
    v4 = func_021027bc(3, v2, v3);
    v5 = 0;
    if (func_021027bc(3, v2, v3) != 0) {
        v5 = 1;
    }
    switch (v4) {
        case 0:
            func_020f389c(3, a0, v2, v3);
            break;
        case 2:
            if (a0->mUnk_60 != 0 && func_020eefc0() != 0 && func_02107e14(&a0->mUnk_15c, v2, v3) != 0) {
                func_020f4f64(0x29);
                (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_858 = 1;
            }
            break;
        case 3:
            if (a0->mUnk_0c == 0 && func_02107e14(&a0->mUnk_e4, v2, v3) != 0) {
                func_020f4d90();
                a0->mUnk_04 = 0;
                (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = 4;
            }
            break;
        default:
            v1 = 1;
            break;
    }
    if (v1 == 0) {
        return;
    }
    if (v5 == 0) {
        return;
    }
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = 5;
}

void func_020f34fc(void *a0) {
    struct Unk020f3414 *v1;

    v1 = a0;
    v1->mUnk_14 = (reg_GX_POWCNT & 0x8000) >> 15 == 0 ? 1 : 0;
    if (v1->mUnk_14 != v1->mUnk_18) {
        v1->mUnk_18 = v1->mUnk_14;
        v1->mUnk_1c = 1;
    } else {
        v1->mUnk_1c = 0;
    }
    if (v1->mUnk_00 == 0) {
        return;
    }
    func_020f3414(v1);
}

void func_020f3414(struct Unk020f3414 *a0) {
    func_020f45a8(a0);
    func_020f48ec((struct Unk020f48ecZ *) a0);
    func_020f3abc(a0);
    func_020f39a4(a0);
    if (a0->mUnk_04 != 0) {
        func_020f3568(a0);
    }
    func_020f49e0((struct Unk020f3c6c *) a0);
    func_02107f2c(&a0->mUnk_198, 1);
    func_02107f2c(&a0->mUnk_1b8, 1);
    func_02107f2c(&a0->mUnk_1d8, 0);
    func_02107f2c(&a0->mUnk_1f8, 0);
    if (a0->mUnk_220 == 0) {
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x21c) = a0->mUnk_21c + 1;
    if (a0->mUnk_21c >= 0x3c) {
        a0->mUnk_21c = 0;
        func_020f4d30();
    }
    if (a0->mUnk_21c < 0x1e) {
        func_02102c14(a0->mUnk_224, a0->mUnk_228, 1);
        return;
    }
    func_02102c14(a0->mUnk_224, a0->mUnk_228, 0);
}

void func_020f335c(s32 a0) {
    s32 v4;
    s32 v3;
    struct Unk020f3c6c *v2;
    s32 v1;

    v1 = 0;
    v2 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028;
    v2->mUnk_218 = a0;
    v2->mUnk_21c = v1;
    v3 = 3;
    v4 = 0xffff;
    if (a0 != 1) {
        if (a0 == 2) {
            v1 = 1;
            v3 = 1;
            v4 = 0x24;
        }
    } else {
        v1 = 1;
        v4 = 0x25;
    }
    v2->mUnk_220 = v1;
    v2->mUnk_224 = v3;
    v2->mUnk_228 = v4;
    func_02102c14(3, 0x24, 0);
    func_02102c14(1, 0x24, 0);
    func_02102c14(3, 0x25, 0);
    func_02102c14(1, 0x25, 0);
}

static inline s32 func_020f30a4_inline(struct Unk02085e88 *a0, u16 a1) {
    s32 v2;
    s32 v1;
    s32 v4;
    s32 v3;
    s32 v5;
    u16 v6;
    s32 v7;
    u16 *v8;

    v1 = 0;
    v2 = 0;
    for (; v2 < a0->mUnk_1a; v2++) {
        if (a0->mUnk_08[v2].mUnk_00 <= a1 && a1 <= a0->mUnk_08[v2].mUnk_02) {
            return v1 + a1 - a0->mUnk_08[v2].mUnk_00;
        }
        v1 += a0->mUnk_08[v2].mUnk_02 - a0->mUnk_08[v2].mUnk_00 + 1;
    }
    v6 = v1;
    v7 = a0->mUnk_12;
    v8 = a0->mUnk_04;
    v3 = a0->mUnk_18 - 1;
    v4 = 0;
    while (v4 <= v3) {
        v5 = v4 + (v3 - v4 >> 1);
        if (v8[v5] > a1) {
            v3 = v5 - 1;
        } else if (v8[v5] < a1) {
            v4 = v5 + 1;
        } else {
            v7 = v6 + v5;
            break;
        }
    }
    return v7;
}

// non-matching: size: push with fp, mov fp, sp and mov sp, rN around struct arguments vs no frame pointer; 28 bytes
// larger
void func_020f30a4(struct Unk02085e88 *a0, struct Unk02086374 *a1, struct Unk020f240cX a2, struct Unk020f240cX a3,
                   s32 a4, s32 a5, u16 *a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v6;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 b20;
    u16 v7;

    v1 = func_02085ef8(a0, a6, a4);
    v2 = func_02085ecc(a0, a6, a5);
    v3 = func_020866b4(a2, v1);
    v4 = func_0208666c(a3, v2);
    v5 = a2.mUnk_00_e;
    switch (v5) {
        case 1:
            v3 += (v1 + 1) / 2;
            break;
        case 2:
            v3 += v1;
            break;
    }
    v6 = v3;
    func_02085f54(a0, a6, &b20, a4);
    switch (v5) {
        case 1:
            v3 -= (b20 + 1) / 2;
            break;
        case 2:
            v3 -= b20;
            break;
    }
    if (*a6 == 0) {
        return;
    }
    do {
        a8--;
        if (*a6 == 0xa) {
            v3 = v6;
            func_02085f54(a0, a6 + 1, &b20, a4);
            switch (v5) {
                case 1:
                    v3 = v6 - (b20 + 1) / 2;
                    break;
                case 2:
                    v3 = v6 - b20;
                    break;
            }
            v4 += a0->mUnk_17 + a5;
        } else if (*a6 != 0xd) {
            v7 = func_020f30a4_inline(a0, *a6);
            if (a8 == 0) {
                func_020861e0(a0, a1, v3 - a0->mUnk_0c[v7].mUnk_00, v4, v7, a7);
            }
            v3 += a4 + a0->mUnk_0c[v7].mUnk_01;
        }
    } while (*++a6 != 0);
}
