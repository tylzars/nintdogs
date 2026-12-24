#include "main/code_020e0524.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020ab418.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d8594.h"
#include "main/code_020db09c.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020df8dc.h"
#include "main/code_020e11cc.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "registers.h"

void func_020e10cc(struct Unk020e0e90 *a0) {
    s32 v1;

    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0xc0b) != 0) {
        *(u16 *) ((u8 *) a0 + 0x1e) = 2;
        func_0208f350(1);
    }
    if (*(s16 *) ((u8 *) a0 + 0x1e) < 2) {
        *(u16 *) ((u8 *) a0 + 0x1c) = *(s16 *) ((u8 *) a0 + 0x1c) + 1;
        v1 = *(s16 *) ((u8 *) a0 + 0x20);
        if (v1 > 0) {
            *(u16 *) ((u8 *) a0 + 0x20) = v1 - 1;
        } else {
            *(u16 *) ((u8 *) a0 + 0x1e) = 0;
        }
        if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 2) != 0 && *(s16 *) ((u8 *) a0 + 0x20) < 0x23) {
            *(u16 *) ((u8 *) a0 + 0x1c) = 0;
            *(u16 *) ((u8 *) a0 + 0x1e) = *(s16 *) ((u8 *) a0 + 0x1e) + 1;
            *(u16 *) ((u8 *) a0 + 0x20) = 0x2d;
            func_020e11cc();
        }
    } else {
        *(u16 *) ((u8 *) a0 + 0x22) = *(s16 *) ((u8 *) a0 + 0x22) + 1;
        if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 2) != 0) {
            func_020e11cc();
        }
    }
    if (*(s16 *) ((u8 *) a0 + 0x22) < 0x3c) {
        return;
    }
    *(u16 *) ((u8 *) a0 + 4) = 0x104;
    *(u16 *) ((u8 *) a0 + 6) = 0;
    func_020d85bc();
    func_020db600();
}

// non-matching: size: 4 bytes smaller (0x238 vs 0x23c); 49 words differ (first +0x10)
void func_020e0e90(struct Unk020e0e90 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1 <= 0x100) {
        if (v1 >= 0x100) {
            if (func_020a59c8() == 0) {
                if ((data_0214d624.mUnk_02 & 2) == 0 && (u16) (data_0214d5fc.mUnk_00 & 0xc03) == 0) {
                    return;
                }
                func_020a59e4();
                func_0208f250(4, 0x1e);
                func_0208ff8c(0x52);
                return;
            }
            a0->mUnk_04 = 0x101;
            a0->mUnk_06 = 0;
            return;
        }
        if (v1 > 1) {
            return;
        }
        if (v1 < 0) {
            return;
        }
        if (v1 != 0) {
            return;
        }
        a0->mUnk_06 = a0->mUnk_06 + 1;
        if (a0->mUnk_06 >= 2) {
            a0->mUnk_04 = 0x100;
            a0->mUnk_06 = 0;
        }
        return;
    }
    v2 = v1 - 0x101;
    switch (v2) {
        case 0:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 < 4) {
                return;
            }
            a0->mUnk_04 = 0x102;
            a0->mUnk_06 = 0;
            func_020db638(1);
            return;
        case 1:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 < 2) {
                return;
            }
            a0->mUnk_04 = 0x103;
            a0->mUnk_06 = 0;
            func_020f95d8();
            return;
        case 2:
            func_020e10cc(a0);
            return;
        case 3:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 < 0x5a) {
                return;
            }
            a0->mUnk_04 = 0x105;
            a0->mUnk_06 = 0;
            func_020a5a00();
            return;
        case 4:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            a0->mUnk_04 = 0x106;
            a0->mUnk_06 = 0;
            return;
        case 5:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 >= 0x1e) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
                a0->mUnk_18 = 0x13;
            }
            return;
        default:
            return;
    }
}

struct Unk020e0e38 *func_020e0e38(struct Unk0207d42cB **a0) {
    struct Unk020e0e38 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x28);
    func_020dc008((struct Unk020dc008 *) v1);
    v1->mUnk_00 = 1;
    v1->mUnk_10 = (s32(*)()) func_020e0e90;
    v1->mUnk_14 = (s32(*)()) func_020e1324;
    v1->mUnk_1c = 0;
    v1->mUnk_1e = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_22 = 0;
    v1->mUnk_24 = 0;
    return v1;
}

void func_020e0dfc(struct Unk020e0dfc *a0) {
    a0->mUnk_24 = 2;
    a0->mUnk_26 = 0x1a;
    a0->mUnk_7c = func_020cf600();
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void func_020e0de4(void) {
    func_020df848(data_02159e94);
}

// non-matching: order: 6 words differ (first +0x48)
void func_020e0cd8(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_2e;
    switch (v1) {
        default:
            return;
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = data_02159e94->mUnk_7a;
            if (v2 >= 0) {
                v3 = data_021555f8;
                v4 = v3->mUnk_20 <= v2 ? 0 : v3->mUnk_04[v2];
            } else {
                v4 = 0;
            }
            if (!v4) {
                return;
            }
            v5 = v4->mUnk_8c.mUnk_06 == 3 && v4->mUnk_8c.mUnk_04 == 1;
            if (v5 == 0) {
                return;
            }
            a0->mUnk_58 = -2;
            v6 = a0->mUnk_5a;
            if (v6 < 0x3e8) {
                a0->mUnk_5a = v6 + 1;
            }
            a0->mUnk_5c = 0;
            a0->mUnk_60 = 0;
            a0->mUnk_5e = 1;
            func_020f877c(8);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
    }
}

void func_020e0cb0(s32 a0, s32 a1) {
    struct Unk020e0cb0Z b0;

    b0.mUnk_02 = a0;
    b0.mUnk_00 = 0;
    func_020cf19c(&b0, a1);
}

s32 func_020e0c84(struct Unk0203b934_108 *a0) {
    a0->mUnk_7c = -1;
    func_020a6610(0);
    a0->mUnk_76 = 0;
    a0->mUnk_78 = 0;
    return 0;
}

// non-matching: order: 6 words differ (first +0x18)
s32 func_020e0c00(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    struct Unk020e0c00Z b0;

    v1 = a0->mUnk_7a;
    v2 = 0;
    if (v1 >= 0) {
        v3 = data_021555f8;
        v4 = v3->mUnk_20 <= v1 ? 0 : v3->mUnk_04[v1];
    } else {
        v4 = 0;
    }
    if (v4) {
        v2 = func_020abb3c(v4) << 4 >> 0x10;
        v5 = a0->mUnk_7c;
        b0.mUnk_00 = 0;
        b0.mUnk_02 = v5;
        func_020cf19c(&b0, v2);
    }
    return v2;
}

// non-matching: size: 4 bytes larger (0x110 vs 0x10c); 21 words differ (first +0x20)
void func_020e0af4(struct Unk020dece0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk021555f8B *v4;
    struct Unk021249c8 *v5;
    s32 v6;
    struct Unk020e0af4Z b0;
    struct Unk020e0af4Y b4;

    v1 = a0->mUnk_7c;
    if (v1 != -1) {
        v2 = func_020a6b10(v1);
        a0->mUnk_7e = -1;
        switch (v2) {
            case 2:
            case 7:
            case 0xf:
                b0.mUnk_00 = 0;
                b0.mUnk_02 = a0->mUnk_7c;
                func_020cf19c(&b0, 1);
                break;
            case 0:
            case 1:
                v3 = a0->mUnk_7a;
                if (v3 >= 0) {
                    v4 = data_021555f8;
                    v5 = v4->mUnk_20 <= v3 ? 0 : v4->mUnk_04[v3];
                } else {
                    v5 = 0;
                }
                if (v5) {
                    v6 = func_020abb3c(v5) << 4 >> 0x10;
                    b4.mUnk_00 = 0;
                    b4.mUnk_02 = a0->mUnk_7c;
                    func_020cf19c(&b4, v6);
                }
                break;
        }
    }
    a0->mUnk_7c = -1;
    func_020a6610(0);
    a0->mUnk_76 = 0;
    a0->mUnk_78 = 0;
}

void func_020e0abc(void) {
    s16 v1;
    void *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08(v1);
        if (v2 != 0) {
            func_02026fb8(v2);
        }
    }
}

// non-matching: regs, order: 109 words differ (first +0x19c)
void func_020e0524(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    void *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    void *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk021555f8B *v17;
    struct Unk021249c8 *v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    void *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    void *v30;
    struct Unk020e0524Z b0;
    struct Unk020e0524Y b4;
    struct Unk020e0524X b8;
    struct Unk020e0524W b12;

    if (a0->mUnk_10e >= 0) {
        func_020decd0(a0, 0x15);
        func_020dec04(a0, 1);
        func_020f9a28();
        return;
    }
    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc;
    switch (v1) {
        case 1:
            v2 = 0;
            v3 = a0->mUnk_7c - 0x4f;
            switch (v3) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v4 = 0;
                    break;
                default:
                    v4 = 1;
                    break;
            }
            if (v4 == 0) {
                v2 = 1;
            }
            func_020decd0(a0, 2);
            for (v5 = 0; v5 < 3; v5++) {
                v6 = func_01ffdb08(v5);
                if (v6 != 0) {
                    func_02026fb8(v6);
                }
            }
            if (v2 != 0) {
                func_020dec04(a0, 2);
                return;
            }
            func_020dec04(a0, 1);
            func_020f9a28();
            return;
        case 2:
            if (a0->mUnk_74 > 0) {
                return;
            }
            if (v1 != 2) {
                return;
            }
            a0->mUnk_74 = 0x1e;
            v7 = a0->mUnk_7e;
            if (v7 != -1) {
                v8 = func_020a6b10(v7);
                switch (v8) {
                    case 2:
                    case 7:
                    case 0xf:
                        v9 = a0->mUnk_7e;
                        b4.mUnk_00 = 0;
                        b4.mUnk_02 = v9;
                        func_020cf19c(&b4, -1);
                        break;
                    case 0:
                    case 1:
                        v10 = a0->mUnk_7e;
                        v11 = -func_020e03ac(a0, a0->mUnk_7e);
                        b8.mUnk_00 = 0;
                        b8.mUnk_02 = v10;
                        func_020cf19c(&b8, v11);
                        break;
                }
                a0->mUnk_7c = a0->mUnk_7e;
                a0->mUnk_7e = -1;
                func_020df848(a0);
                v12 = 0;
                a0->mUnk_70 = v12;
                do {
                    v13 = func_01ffdb08(v12);
                    if (v13 != 0) {
                        func_02026fb8(v13);
                    }
                    v12++;
                } while (v12 < 3);
                return;
            }
            v14 = func_020a6b10(a0->mUnk_7c);
            a0->mUnk_7e = a0->mUnk_7c;
            switch (v14) {
                case 2:
                case 7:
                case 0xf:
                    v15 = a0->mUnk_7c;
                    b0.mUnk_00 = 0;
                    b0.mUnk_02 = v15;
                    func_020cf19c(&b0, 1);
                    break;
                case 0:
                case 1:
                    v16 = a0->mUnk_7a;
                    if (v16 >= 0) {
                        v17 = data_021555f8;
                        v18 = v17->mUnk_20 <= v16 ? 0 : v17->mUnk_04[v16];
                    } else {
                        v18 = 0;
                    }
                    if (v18) {
                        v19 = a0->mUnk_7c;
                        v20 = func_020abb3c(v18) << 4 >> 0x10;
                        b12.mUnk_00 = 0;
                        b12.mUnk_02 = v19;
                        func_020cf19c(&b12, v20);
                    }
                    if (func_020cf588(0, a0->mUnk_7c) <= 0) {
                        a0->mUnk_7e = -1;
                    }
                    break;
            }
            a0->mUnk_7c = -1;
            func_020a6610(0);
            a0->mUnk_76 = 0;
            a0->mUnk_78 = 0;
            return;
        case 4:
            v21 = 0;
            v22 = a0->mUnk_7c - 0x4f;
            switch (v22) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v23 = 0;
                    break;
                default:
                    v23 = 1;
                    break;
            }
            if (v23 == 0) {
                v21 = 1;
            }
            func_020decd0(a0, 5);
            for (v24 = 0; v24 < 3; v24++) {
                v25 = func_01ffdb08(v24);
                if (v25 != 0) {
                    func_02026fb8(v25);
                }
            }
            if (v21 != 0) {
                func_020dec04(a0, 2);
                return;
            }
            func_020dec04(a0, 1);
            func_020f9a28();
            return;
        default:
            if (a0->mUnk_bc < 0xe10) {
                return;
            }
            v26 = 0;
            v27 = a0->mUnk_7c - 0x4f;
            switch (v27) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v28 = 0;
                    break;
                default:
                    v28 = 1;
                    break;
            }
            if (v28 == 0) {
                v26 = 1;
            }
            func_020decd0(a0, 2);
            for (v29 = 0; v29 < 3; v29++) {
                v30 = func_01ffdb08(v29);
                if (v30 != 0) {
                    func_02026fb8(v30);
                }
            }
            if (v26 != 0) {
                func_020dec04(a0, 2);
                return;
            }
            func_020dec04(a0, 1);
            func_020f9a28();
            return;
    }
}
