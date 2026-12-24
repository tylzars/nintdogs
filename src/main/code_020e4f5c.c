#include "main/code_020e4f5c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_0206cbc4.h"
#include "code_02080df4.h"
#include "code_02088dd0.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c8af0.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d7678.h"
#include "main/code_020d7d24.h"
#include "main/code_020d8594.h"
#include "main/code_020d921c.h"
#include "main/code_020d9d10.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020e42f4.h"
#include "main/code_020f8248.h"
#include "main/code_0210a7a4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov005/code_021627bc.h"
#include "ov005/code_02164d60.h"

void func_020e5b50(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 2;
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

// non-matching: regs, order: 26 words differ (first +0x58)
s32 func_020e5984(struct Unk020e5984 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    struct Unk02159ea8B *v5;
    void *v6;
    void *v7;
    s32 v8;
    s32 v9;
    u8 b4[32];

    v1 = a0->mUnk_06;
    v2 = 0;
    v3 = 1;
    v4 = func_02002e48(func_02002e50());
    v5 = func_020038a8(v4, (struct Unk02140fe8 *) 0x2324);
    v5->mUnk_00 = v3;
    v5->mUnk_02 = v1;
    v5->mUnk_04 = 0;
    data_02159ea8 = v5;
    func_020d9c50(v4);
    func_0210aee4();
    v6 = b4;
    v7 = (void *) 1;
    do {
        func_020d9cb4();
        func_020d91bc(a0->mUnk_06);
        func_02002fc0(v6, func_020d63d4);
        v8 = func_02002e60(v6, 0);
        data_02159ea8->mUnk_00 = 0;
        data_02159ea8->mUnk_04 = 0;
        switch (v8) {
            case 1:
                v3 = 0;
                break;
            case 9:
                v3 = 0;
                v2 = 1;
                break;
            case 6:
                func_020d9624(0, a0->mUnk_06, a0->mUnk_08);
                func_02002fc0(v6, func_020d63d4);
                func_02002e60(v6, 0);
                break;
            case 0xe:
                func_020d9844(a0->mUnk_06);
                func_02002fc0(v6, func_020d63d4);
                func_02002e60(v6, 0);
                break;
            case 0x15:
                func_020d9104(a0->mUnk_06);
                func_02002fc0(v6, func_020d63d4);
                func_02002e60(v6, 0);
                data_02159ea8->mUnk_04 = (s16) v7;
                break;
            case 0x12:
                func_020d2b28(0x15, v7);
                break;
        }
    } while (v3 != 0);
    func_020d9c3c();
    v9 = v2;
    data_02159ea8 = 0;
    return v9;
}

// non-matching: size: 36 bytes smaller (0x9c vs 0xc0); 22 words differ (first +0x4)
void func_020e58c4(struct Unk020e58c4 *a0) {
    u16 b0;
    u16 b2;
    u16 b4;
    u16 b6;

    b0 = 0;
    MIi_CpuClear16(b0, a0, 0x74f8);
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    func_020d054c((u16 *) a0->mUnk_04);
    b2 = 0;
    MIi_CpuClear16(b2, a0->mUnk_860, 0x18b0);
    b4 = 0;
    MIi_CpuClear16(b4, a0->mUnk_2110, 0x500);
    a0->mUnk_2610 = -1;
    a0->mUnk_2612 = -1;
    b6 = 0;
    MIi_CpuClear16(b6, a0->mUnk_2614, 0xa4);
    a0->mUnk_74f0 = -1;
}

// non-matching: size: 16 bytes smaller (0x84 vs 0x94); 16 words differ (first +0x24)
void func_020e5830(struct Unkov028_0215bfa8 *a0, s32 a1) {
    struct Unk020e5830 *v1;
    struct Unk020e5830Z b0;

    b0.mUnk_00 = 0;
    b0.mUnk_02 = 0x5a;
    func_020e565c((struct Unk020e565c *) a0, a1, (struct Unk020e565cB *) (&b0));
    v1 = &a0->mUnk_04;
    v1->mUnk_640 = 0xbeef;
    v1->mUnk_644 = 0xbeef;
    v1->mUnk_64c = 0x13a;
    if (v1->mUnk_64c > 0xea5f) {
        v1->mUnk_64c = 0xea5f;
    }
    a0->mUnk_2614 = 0xbeef;
    a0->mUnk_2618 = 0xbeef;
    a0->mUnk_74f0 = 2;
}

// non-matching: size, frame: 32 bytes smaller (0x1b4 vs 0x1d4); 44 words differ (first +0x4)
void func_020e565c(struct Unk020e565c *a0, s32 a1, struct Unk020e565cB *a2) {
    s16 v1;
    struct Unk020e565cC *v2;
    struct Unk020e565cD *v3;
    s32 v4;
    s16 v5;
    struct Unk020cdee8 *v6;
    u16 b0;
    u16 b2;
    u16 b4;
    u16 b6;

    b0 = 0;
    MIi_CpuClear16(b0, a0, 0x74f8);
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    func_020d054c((u16 *) a0->mUnk_04);
    b2 = 0;
    MIi_CpuClear16(b2, &a0->mUnk_860, 0x18b0);
    b4 = 0;
    MIi_CpuClear16(b4, &a0->mUnk_2110, 0x500);
    a0->mUnk_2610 = -1;
    a0->mUnk_2612 = -1;
    b6 = 0;
    MIi_CpuClear16(b6, a0->mUnk_2614, 0xa4);
    a0->mUnk_74f0 = -1;
    func_020d04c0(a0->mUnk_04, a1);
    v1 = 0;
    v2 = &a0->mUnk_860;
    v3 = &a0->mUnk_2110;
    do {
        func_020cf9d8(v2, a1, v1);
        func_020cf870(v3, a1, v1);
        v1++;
        v2++;
        v3++;
    } while (v1 < 0x14);
    if (!a2) {
        a0->mUnk_2610 = -1;
        a0->mUnk_2612 = -1;
    } else {
        v4 = a2->mUnk_02;
        a0->mUnk_2610 = a2->mUnk_00;
        a0->mUnk_2612 = v4;
    }
    func_020cf170(a0->mUnk_2614);
    v5 = 0;
    v6 = &a0->mUnk_267c;
    do {
        func_020cdee8(v6, (struct Unk020cdee8B *) func_020d049c(v5));
        v5++;
        v6++;
    } while (v5 < 3);
    MIi_CpuCopy16(data_02154228, a0->mUnk_26b8, 0x4e38);
    a0->mUnk_74f0 = 2;
    OS_GetMacAddress(a0->mUnk_74f2);
}

struct Unk020cfe48 *func_020e5654(struct Unk020e4a84 *a0) {
    return &a0->mUnk_04;
}

s16 *func_020e5644(struct Unk020e4a84 *a0) {
    return &a0->mUnk_2610;
}

struct Unk020c8d14 *func_020e5634(s32 a0) {
    return (struct Unk020c8d14 *) (a0 + 0x2614);
}

u8 *func_020e5624(s32 a0) {
    return (u8 *) (a0 + 0x74f2);
}

void func_020e55fc(struct Unk02154224B *a0, struct Unk020e4a84 *a1) {
    MIi_CpuCopy16((void *) ((u8 *) a1 + 0x26b8), a0, 0x4e38);
}

void func_020e559c(void *a0) {
    u8 b0[2];
    u8 b2[6];

    func_020d054c(a0);
    *(u16 *) ((u8 *) b0) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) ((s32) a0 + 0x85c), 0x18b0);
    *(u16 *) ((u8 *) b2) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b2), (void *) ((s32) a0 + 0x210c), 0x500);
}

void func_020e5598(void) {}

void func_020e5544(struct Unk020e5544 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0xe00;
            a0->mUnk_06 = 0;
            return;
        case 0xe00:
            if (data_02159e94->mUnk_100 == 2) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020dc008 *func_020e5504(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 0xb;
    v1->mUnk_14 = (s32(*)()) func_020e5598;
    v1->mUnk_10 = (s32(*)()) func_020e5544;
    return v1;
}

u16 *func_020e54bc(s32 a0) {
    u16 *v1;

    v1 = 0;
    if (a0 == 0x30002) {
        v1 = &((struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e7c->mUnk_0e)))->mUnk_78;
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0x1b8 vs 0x1bc); 35 words differ (first +0x14)
void func_020e5300(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0203b934_108 *v5;

    v1 = a0->mUnk_2e;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_020dec84(a0) != 0) {
                a0->mUnk_2a = 0;
            }
            return;
        case 1:
            v2 = a0->mUnk_2a;
            switch (v2) {
                default:
                    return;
                case 0:
                    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                        if (func_ov005_0216294c() == 0) {
                            v3 = func_020f8674();
                            v4 = -1;
                            if (v3 != 1) {
                                if (v3 == 2) {
                                    v4 = 0x6e;
                                }
                            } else {
                                v4 = 0x6f;
                            }
                            if (v4 == -1) {
                                return;
                            }
                            if (a0->mUnk_7c == v4) {
                                return;
                            }
                            func_020e0c84(a0);
                            a0->mUnk_7c = v4;
                            func_020df848(a0);
                            return;
                        }
                        a0->mUnk_2a = 1;
                        a0->mUnk_30 = 0;
                        func_020d2c64(2, 0xdba, 0, (s32(*)()) func_020e54bc, (s32(*)()) 1);
                        v5 = data_02159e94;
                        v5->mUnk_20 = v5->mUnk_20 & ~1;
                        return;
                    }
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 7;
                    return;
                case 1:
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                        return;
                    }
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 7;
                    return;
            }
            break;
    }
}

// non-matching: size: 4 bytes smaller (0x174 vs 0x178); 18 words differ (first +0x14)
void func_020e5188(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020e5188Y *v3;
    struct Unkov005_021652cc *v4;
    struct Unk0203b934_108 *v5;

    v1 = a0->mUnk_2e;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_020dec84(a0) != 0) {
                a0->mUnk_2a = 0;
            }
            return;
        case 1:
            v2 = a0->mUnk_2a;
            switch (v2) {
                default:
                    return;
                case 0:
                    v3 = (struct Unk020e5188Y *) data_021555f8;
                    v4 = (struct Unkov005_021652cc *) (v3->mUnk_20 <= 0 ? 0 : v3->mUnk_04);
                    if (data_02159eb4->mUnk_48bc != 1) {
                        if (func_ov005_021652cc(v4) == 0) {
                            return;
                        }
                        a0->mUnk_2a = 1;
                        a0->mUnk_30 = 0;
                        func_020d2c64(2, 0xdba, 0, (s32(*)()) func_020e54bc, (s32(*)()) 1);
                        v5 = data_02159e94;
                        v5->mUnk_20 = v5->mUnk_20 & ~1;
                        return;
                    }
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 7;
                    return;
                case 1:
                    if (data_02159e64->mUnk_a4 == 0) {
                        return;
                    }
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 7;
                    return;
            }
            break;
    }
}

void func_020e5184(void) {}

// non-matching: size, frame: 16 bytes larger (0x238 vs 0x228); 83 words differ (first +0x0)
void func_020e4f5c(struct Unk020e4f08 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u8 b0[1];
    u8 b1[3];
    u8 b4[4];
    u8 b8[4];

    v1 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x100);
    if (v1 > 0xf) {
        if (v1 != 0x12) {
            return;
        }
        *(u16 *) ((u8 *) a0 + 4) = 1;
        *(s32 *) ((u8 *) a0 + 0xc) = 1;
        *(s32 *) ((u8 *) a0 + 0x18) = 0x15;
        func_ov004_0215aaa4((u8 *) ((s32) b1), (s32 *) ((s32) b8));
        func_020d9c28(func_ov004_0215a93c());
        v2 = *(s32 *) ((u8 *) b8);
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 4) = *(u8 *) ((u8 *) b1);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 8) = v2;
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 6) = -1;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 0xc) = 1;
        return;
    }
    if (v1 >= 0xf) {
        *(u16 *) ((u8 *) a0 + 4) = 1;
        *(s32 *) ((u8 *) a0 + 0xc) = 1;
        *(s32 *) ((u8 *) a0 + 0x18) = 0x12;
        return;
    }
    switch (v1) {
        case 7:
            *(u16 *) ((u8 *) a0 + 4) = 1;
            *(s32 *) ((u8 *) a0 + 0xc) = 1;
            *(s32 *) ((u8 *) a0 + 0x18) = 1;
            return;
        case 2:
            *(u16 *) ((u8 *) a0 + 4) = 1;
            *(s32 *) ((u8 *) a0 + 0xc) = 1;
            *(s32 *) ((u8 *) a0 + 0x18) = 9;
            v3 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + 0xe));
            v4 = *(s32 *) ((u8 *) &data_0214d750);
            func_020cd624((struct Unk020cd624 *) (func_0202816c(v3) + 0x834), (struct Unk020cd624B *) (v4 + 0x1c),
                          (struct Unk020cd624C *) (v4 + 0x2c));
            func_02028174(v3);
            return;
        case 0xb:
            *(u16 *) ((u8 *) a0 + 4) = 1;
            *(s32 *) ((u8 *) a0 + 0xc) = 1;
            *(s32 *) ((u8 *) a0 + 0x18) = 0xe;
            v5 = 0;
            v6 = (s32) b0;
            v7 = (s32) b4;
            do {
                func_ov004_0215a948(v5, v6, v7);
                v8 = *(s32 *) ((u8 *) b4);
                *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + (v5 << 1) + 4) = *(s8 *) ((u8 *) b0);
                v9 = *(s32 *) ((u8 *) &data_02159e80) + (v5 << 2);
                v5++;
                *(s32 *) ((u8 *) v9 + 8) = v8;
            } while (v5 < 2);
            func_020d9c28(-1);
            return;
        case 4:
            *(u16 *) ((u8 *) a0 + 4) = 1;
            *(s32 *) ((u8 *) a0 + 0xc) = 1;
            *(s32 *) ((u8 *) a0 + 0x18) = 6;
            return;
        case 0:
        case 1:
        case 3:
        case 5:
        case 6:
        case 8:
        case 9:
        case 0xa:
        default:
            return;
    }
}
