#include "main/code_020e8bd4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_020428cc.h"
#include "code_02043bbc.h"
#include "code_0206cbc4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208d820.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020b9384.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020cba04.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d7678.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e0524.h"
#include "main/code_020e42f4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e9868.h"
#include "main/code_020f8f04.h"
#include "main/code_021049f0.h"
#include "main/code_02109b54.h"
#include "main/code_0210a7a4.h"
#include "ov004/code_0215a0a0_ov004.h"

// non-matching: size: 4 bytes larger (0x2b0 vs 0x2ac); 28 words differ (first +0x14)
void func_020e95bc(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020c260cZ *v3;
    s32 v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    v1 = *(s16 *) ((u8 *) a0 + 0x7a);
    if (v1 >= 0) {
        v2 = *(s32 *) ((u8 *) &data_021555f8);
        v3 = (struct Unk020c260cZ *) (*(s16 *) ((u8 *) v2 + 0x20) <= v1 ? 0 : *(s32 *) ((u8 *) v2 + (v1 << 2) + 4));
    } else {
        v3 = 0;
    }
    v4 = *(s16 *) ((u8 *) a0 + 0x102);
    switch (v4) {
        case 0:
            if (func_020429a4() == 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x102) = 1;
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 0xb) {
                func_020d2c64(2, 0xce5, 0, (s32(*)())((s32) func_020ea260), 0);
                return;
            }
            func_020d2c64(2, 0xcfa, 0, (s32(*)())((s32) func_020ea260), 0);
            return;
        case 1:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) == 0) {
                return;
            }
            v5 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
            switch (v5) {
                case 9:
                    v6 = func_ov004_0215a8a0();
                    v7 = *(u8 *) ((u8 *) v6 + 1);
                    *(u16 *) ((u8 *) a0 + 0x104) = *(u8 *) ((u8 *) v6);
                    *(u16 *) ((u8 *) a0 + 0x106) = v7;
                    func_ov004_0215a788();
                    break;
                case 0xb:
                    v8 = *(s32 *) ((u8 *) &data_02159eb0);
                    v9 = *(u16 *) ((u8 *) v8 + 0x260e);
                    *(u16 *) ((u8 *) a0 + 0x104) = *(u16 *) ((u8 *) v8 + 0x260c);
                    *(u16 *) ((u8 *) a0 + 0x106) = v9;
                    break;
                default:
                    v10 = func_020c260c(v3);
                    v11 = *(u8 *) ((u8 *) v10 + 1);
                    *(u16 *) ((u8 *) a0 + 0x104) = *(u8 *) ((u8 *) v10);
                    *(u16 *) ((u8 *) a0 + 0x106) = v11;
                    break;
            }
            *(u16 *) ((u8 *) a0 + 0x102) = 2;
            func_020d2c64(2, 0xce7, 0, (s32(*)())((s32) func_020ea260), 0);
            func_020c2648((s32) v3);
            func_020e0c84(a0);
            func_0208d438(0x1d, 0x7f);
            return;
        case 2:
            if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0xa4) != 0) {
                *(u16 *) ((u8 *) a0 + 0x102) = 3;
            }
            return;
        case 3:
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 9) {
                func_020decd0(a0, 2);
                func_021054e4();
            } else {
                func_020decd0(a0, 0x2a);
            }
            func_020dec04(a0, 0);
            func_0204262c();
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 0xb) {
                func_020cf19c((void *) ((s32) a0 + 0x104), 1);
            }
            *(u16 *) ((u8 *) a0 + 0x104) = -1;
            *(u16 *) ((u8 *) a0 + 0x106) = -1;
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 9) {
                return;
            }
            func_020b95a0((struct Unk020b89fc *) (func_020a5fcc() + 0x88), 1);
            return;
        default:
            return;
    }
}

void func_020e9558(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            func_020e95bc(a0);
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

// non-matching: order: 1 word differs (first +0x10)
u16 *func_020e9510(s32 a0) {
    if (a0 != 0x30000) {
        return 0;
    }
    return &func_020cf098((struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e7c->mUnk_1c)))->mUnk_0c;
}

void func_020e93dc(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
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
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                        return;
                    }
                    a0->mUnk_2a = 1;
                    func_020d2c64(2, 0xcfc, 0, (s32(*)()) func_020e9510, 0);
                    func_02088e24();
                    return;
                case 1:
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                        return;
                    }
                    func_020decd0(a0, 2);
                    func_020dec04(a0, 0);
                    func_02088df0();
                    return;
            }
            break;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            a0->mUnk_2a = 0;
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e93d8(void) {}

void func_020e9204(struct Unk020e9204 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u16 v4;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                a0->mUnk_04 = 0xf00;
                a0->mUnk_06 = 0;
            }
            return;
        case 0xf00:
            if (a0->mUnk_0a == -1) {
                return;
            }
            a0->mUnk_06 = 0;
            v2 = a0->mUnk_0a;
            if (v2 == -3) {
                a0->mUnk_18 = 0x17;
            } else if (v2 >= 0) {
                a0->mUnk_18 = 9;
            } else {
                a0->mUnk_18 = 1;
            }
            if (a0->mUnk_0a >= 0) {
                a0->mUnk_04 = 0xf01;
                func_020d2c64(0, 0x4b0, 0, 0, 0);
                return;
            }
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            return;
        case 0xf01:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 2) {
                return;
            }
            if (a0->mUnk_06 < 0x3c) {
                return;
            }
            v3 = func_020d0248();
            func_020d0304(data_02159e74->mUnk_24[a0->mUnk_0a], v3);
            func_020d1bc4(0, 0, 0);
            v4 = v3;
            func_020d1bc4(1, v4, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            func_020d0c6c(1, v4, 0, 1);
            func_020d08c8();
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            func_020d2c38();
            return;
    }
}

struct Unk020dc008 *func_020e91bc(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x1c);
    func_020dc008(v1);
    v1->mUnk_00 = 0xe;
    v1->mUnk_10 = (s32(*)()) func_020e9204;
    v1->mUnk_14 = (s32(*)()) func_020e93d8;
    v1->mUnk_02 = 0;
    return v1;
}

// non-matching: regs: 8 words differ (first +0xc)
u16 *func_020e90bc(s32 a0, s32 a1) {
    u16 *v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020cb9f8 *v7;
    void *v8;

    v1 = 0;
    v2 = *(s32 *) ((u8 *) &data_02159e7c);
    v3 = 0;
    v4 = v2 + 0x20;
    v5 = -1;
    do {
        v6 = *(u16 *) ((u8 *) v4);
        if ((v6 & 1) != 0 && (v6 & 2) != 0) {
            v5 = v3;
            break;
        }
        v3++;
        v4 += 0x14;
    } while (v3 < 3);
    if (a0 != 0x30000) {
        if (a0 == 0x30002) {
            v8 = 0;
            switch (a1) {
                case 0:
                    v8 = func_01ffdb08(*(s16 *) ((u8 *) v2 + 0xe));
                    break;
                case 1:
                    v8 = func_01ffdb08(v5);
                    break;
            }
            v1 = (u16 *) (func_0202816c(v8) + 0x78);
        }
    } else if (a1 == 1) {
        v7 = (struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x38));
        v1 = func_020cbbe8(
            v7,
            *(s32 *) ((u8 *) data_02131354 +
                      (s16) * (s16 *) ((u8 *) func_020ce154(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 4))) *
                          (s16) 0xc +
                      8),
            (u16 *) 1);
    }
    return v1;
}

// non-matching: size, frame: 4 bytes smaller (0x478 vs 0x47c); 32 words differ (first +0x8)
void func_020e8c40(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk020d9938C *v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203b934_108 *v9;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unk0210ac00 b4;

    v1 = -1;
    v2 = &data_02159e7c->mUnk_20;
    v3 = 0;
    do {
        v4 = v2->mUnk_00;
        if ((v4 & 1) != 0 && (v4 & 2) != 0) {
            v1 = v3;
            break;
        }
        v3++;
        v2++;
    } while (v3 < 3);
    v5 = a0->mUnk_2e;
    switch (v5) {
        default:
            return;
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            func_020d2c64(2, 0xd48, 0, (s32(*)()) func_020e90bc, 0);
            return;
        case 1:
            v6 = a0->mUnk_108;
            switch (v6) {
                case 0:
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                        return;
                    }
                    func_01ffdb08(v1);
                    v7 = *(s16 *) ((u8 *) data_02159e7c + (s16) v1 * (s16) 0x14 + 0x30);
                    switch (v7) {
                        default:
                            if (v7 == 2) {
                                func_020d2c64(2, 0xd49, 0, (s32(*)()) func_020e90bc, 0);
                            }
                            break;
                        case 1:
                            func_020d2c64(2, 0xd4a, 0, (s32(*)()) func_020e90bc, 0);
                            break;
                        case 0:
                            func_020d2c64(2, 0xd4b, 0, (s32(*)()) func_020e90bc, 0);
                            break;
                    }
                    a0->mUnk_108 = 1;
                    a0->mUnk_30 = 0;
                    v8 = data_02159e80->mUnk_04[0];
                    func_0210ac00(&b4, v8, func_01ffdb08(data_02159e7c->mUnk_0e));
                    func_020d2c64(7, b4.mUnk_00, (s32(*)()) b4.mUnk_02, (s32(*)()) func_0210a4f4, 0);
                    return;
                case 1:
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                        return;
                    }
                    a0->mUnk_108 = 2;
                    a0->mUnk_30 = 0;
                    v9 = data_02159e94;
                    v9->mUnk_20 = v9->mUnk_20 | 1;
                    v10 = data_02159e94;
                    v10->mUnk_20 = v10->mUnk_20 | 2;
                    return;
                case 2:
                    a0->mUnk_108 = 3;
                    a0->mUnk_30 = 0;
                    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028.mUnk_08 = 0;
                    func_020f9874();
                    return;
                case 3:
                    v11 = 0;
                    v12 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc;
                    if (func_0204467c() == 0 && a0->mUnk_10a == 3) {
                        a0->mUnk_10a = func_0204464c();
                        v13 = a0->mUnk_10a;
                        switch (v13) {
                            case 1:
                                break;
                            default:
                                if (v13 == 2) {
                                    func_0208dae8(7);
                                }
                                break;
                            case 0:
                                func_0208dae8(8);
                                break;
                        }
                    }
                    a0->mUnk_30 = a0->mUnk_30 + 1;
                    if (a0->mUnk_30 >= 0x708) {
                        v11 = 1;
                    } else if (v12 == 1) {
                        v11 = 1;
                    }
                    if (v11 == 0) {
                        return;
                    }
                    a0->mUnk_108 = 4;
                    a0->mUnk_30 = 0;
                    if (a0->mUnk_10a == 3) {
                        a0->mUnk_10a = func_0204464c();
                        v14 = a0->mUnk_10a;
                        switch (v14) {
                            case 1:
                                break;
                            default:
                                if (v14 == 2) {
                                    func_0208dae8(7);
                                }
                                break;
                            case 0:
                                func_0208dae8(8);
                                break;
                        }
                    }
                    func_020f9800();
                    func_ov004_0215a9d8(a0->mUnk_10a);
                    v15 = a0->mUnk_10a;
                    switch (v15) {
                        default:
                            return;
                        case 2:
                            func_020d2c64(2, 0xd4c, 0, (s32(*)()) func_020e90bc, 0);
                            return;
                        case 1:
                            func_020d2c64(2, 0xd4d, 0, (s32(*)()) func_020e90bc, 0);
                            return;
                        case 0:
                            func_020d2c64(2, 0xd4e, 0, (s32(*)()) func_020e90bc, 0);
                            return;
                    }
                    break;
                case 4:
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 != 0) {
                        a0->mUnk_2e = 2;
                        a0->mUnk_30 = 0;
                        a0->mUnk_100 = 2;
                    }
                    return;
                default:
                    return;
            }
            break;
    }
}

// non-matching: regs, sched: 4 words differ (first +0x1c)
void func_020e8bfc(struct Unk020cfe48 *a0, struct Unk020e8bfc *a1) {
    struct Unk02159eb0B *v1;
    s32 v2;

    MIi_CpuCopy16(a0, data_02159eb0, 0x260c);
    v1 = data_02159eb0;
    v2 = a1->mUnk_02;
    v1->mUnk_260c = a1->mUnk_00;
    v1->mUnk_260e = v2;
}

s32 func_020e8bd4(void) {
    return (s16) data_02159eb0->mUnk_260c != -1;
}
