#include "main/code_020e5be4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0206b374.h"
#include "code_02070c3c.h"
#include "code_0208d820.h"
#include "code_0208f0e4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020ca3a8.h"
#include "main/code_020d5a70.h"
#include "main/code_020d73dc.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e11cc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e9868.h"
#include "main/code_020f8f04.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161f1c.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: regs, order: 24 words differ (first +0x8)
void func_020e6568(struct Unk020e6568 *a0, s32 a1) {
    s32 v12;
    s16 v11;
    s32 v10;
    s16 *v9;
    s16 v8;
    struct Unk020e6568B *v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s16 v1;
    s32 b0;
    s16 b4[32];

    b0 = OS_GetTick();
    func_020e1628((u16 *) b4, 0x20, &b0);
    v1 = 0;
    switch (a1) {
        case 1:
            v2 = b0 * 0x10dcd + 1;
            b0 = v2;
            v1 = (u16) ((u32) ((u16) v2 * 0x33) >> 0x10) + 0x352;
            break;
        case 2:
            v3 = b0 * 0x10dcd + 1;
            b0 = v3;
            v1 = (u16) ((u32) ((u16) v3 * 0x33) >> 0x10) + 0x352;
            break;
        case 3:
            v4 = b0 * 0x10dcd + 1;
            b0 = v4;
            v1 = (u16) ((u32) ((u16) v4 * 0x33) >> 0x10) + 0x352;
            break;
        case 4:
            v5 = b0 * 0x10dcd + 1;
            b0 = v5;
            v1 = (u16) ((u32) ((u16) v5 * 0x29) >> 0x10) + 0x384;
            break;
        case 5:
            v6 = b0 * 0x10dcd + 1;
            b0 = v6;
            v1 = (u16) ((u32) ((u16) v6 * 0x15) >> 0x10) + 0x3b6;
            break;
    }
    v7 = &a0->mUnk_18;
    v8 = 0;
    v9 = b4;
    do {
        if (v8 > 0) {
            v7->mUnk_00 = v8;
            v7->mUnk_04 = v1;
            v7->mUnk_02 = v9[v8];
            if (v7->mUnk_00 == 1) {
                v10 = b0 * 0x10dcd + 1;
                b0 = v10;
                v11 = (u16) ((u32) ((u16) v10 * 3) >> 0x10) * 0xa + 0x1e;
            } else {
                v12 = b0 * 0x10dcd + 1;
                b0 = v12;
                v11 = (u16) ((u32) ((u16) v12 * 3) >> 0x10) * 0xa + 0x1e;
            }
            v1 -= v11;
        }
        v8++;
        v7++;
    } while (v8 < 4);
}

// non-matching: size, frame: 24 bytes larger (0x148 vs 0x130); 43 words differ (first +0x0)
void *func_020e6438(s32 *a0, s32 a1, void *a2) {
    s32 v1;
    struct Unk020e6568 *v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;

    v1 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x74);
    func_020dc008((struct Unk020dc008 *) v1);
    *(u16 *) ((u8 *) v1) = 6;
    *(s32 *) ((u8 *) v1 + 0x10) = (s32) func_020e67e4;
    *(u16 *) ((u8 *) v1 + 2) = 0;
    *(u16 *) ((u8 *) v1 + 8) = 0xb4;
    *(s32 *) ((u8 *) v1 + 0x1c) = (s32) a2;
    v2 = (struct Unk020e6568 *) (*(s32 *) ((u8 *) v1 + 0x1c));
    if (v2 != 0) {
        func_020e6568(v2, a1);
    }
    v3 = 0;
    *(u16 *) ((u8 *) v1 + 0x20) = v3;
    *(u16 *) ((u8 *) v1 + 0x22) = v3;
    *(u16 *) ((u8 *) v1 + 0x24) = v3;
    *(u16 *) ((u8 *) v1 + 0x26) = v3;
    *(u16 *) ((u8 *) v1 + 0x28) = v3;
    *(u16 *) ((u8 *) v1 + 0x2a) = v3;
    *(u16 *) ((u8 *) v1 + 0x2c) = v3;
    v4 = 0;
    do {
        v5 = v1 + (v3 << 2);
        v3++;
        *(s32 *) ((u8 *) v5 + 0x30) = v4;
    } while (v3 < 3);
    *(u16 *) ((u8 *) v1 + 0x3c) = v4;
    *(u16 *) ((u8 *) v1 + 0x3e) = v4;
    v6 = v1;
    *(u16 *) ((u8 *) v1 + 0x40) = v4;
    v7 = 0;
    do {
        v8 = 0;
        do {
            *(u16 *) ((u8 *) v6 + (v8 << 1) + 0x42) = 0xc8;
            v8++;
            *(u16 *) ((u8 *) v1 + (v4 << 1) + 0x60) = v7;
        } while (v8 < 5);
        v4++;
        v6 += 0xa;
    } while (v4 < 3);
    v9 = v1 + 0x66;
    do {
        *(u16 *) ((u8 *) v9) = 0;
        *(u8 *) ((u8 *) v9 + 2) = 0;
        v7++;
        *(u8 *) ((u8 *) v9 + 3) = 0;
        v9 += 4;
    } while (v7 < 3);
    return (void *) v1;
}

void func_020e63d4(void) {
    s32 v1;

    func_020decd0(data_02159e94, 0x1c);
    func_020dec04(data_02159e94, 0);
    v1 = func_020d6384();
    if (v1 >= 0) {
        func_0208e084(v1, 0x7f, 0);
    }
    func_020f91d0();
    data_02159e94->mUnk_68 = 0;
}

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 9 words differ (first +0x10)
void func_020e6378(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    if (v1 == 0) {
        func_020dec84(a0);
        return;
    }
    if (v1 == 1) {
        return;
    }
    if (v1 != 4) {
        return;
    }
    if (func_020deb98(a0) == 0) {
        return;
    }
    func_020dedf8(a0);
}

void func_020e6320(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 1:
        case 2:
        case 3:
        default:
            return;
    }
}

// non-matching: size: 28 bytes larger (0x1bc vs 0x1a0); 41 words differ (first +0x4)
void func_020e6180(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x48bc) != 1) {
        v1 = func_ov006_021601e8();
        v2 = func_ov006_021601d4();
        switch (v1) {
            case 2:
            case 4:
            case 6:
            case 8:
            case 9:
                *(u16 *) ((u8 *) a0 + 0x64) = *(s16 *) ((u8 *) a0 + 0x64) - 5;
                if (*(s16 *) ((u8 *) a0 + 0x64) < -0x63) {
                    *(u16 *) ((u8 *) a0 + 0x64) = -0x63;
                }
                break;
        }
        if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74)) != 0) {
            if (v1 != 0) {
                v3 = *(s16 *) ((u8 *) a0 + 0x66);
                if (func_ov006_021601c0() == v3) {
                    *(u16 *) ((u8 *) a0 + 0x66) = v3 + 1;
                    if (*(s16 *) ((u8 *) a0 + 0x66) >= v2) {
                        *(u16 *) ((u8 *) a0 + 0x6a) = 1;
                        func_0208f350(0xc);
                    }
                }
            }
            if (*(s16 *) ((u8 *) a0 + 0x6a) == 0) {
                v4 = *(s16 *) ((u8 *) a0 + 0x68);
                if (v4 >= 0) {
                    *(u16 *) ((u8 *) a0 + 0x68) = v4 + 1;
                    if (*(s16 *) ((u8 *) a0 + 0x68) >= 0x1770) {
                        *(u16 *) ((u8 *) a0 + 0x6a) = 2;
                        func_0208f350(7);
                    }
                }
                if (*(s16 *) ((u8 *) a0 + 0x6a) == 0) {
                    return;
                }
            }
        } else if (*(s16 *) ((u8 *) a0 + 0x6a) == 0) {
            return;
        }
        func_020decd0((void *) (*(s32 *) ((u8 *) &data_02159e94)), 0x1d);
        func_020dec04((void *) (*(s32 *) ((u8 *) &data_02159e94)), 0);
        func_ov006_02162a30(0);
        return;
    }
    func_020decd0(a0, 0xa);
    func_020dec04(a0, 0);
    v5 = *(s32 *) ((u8 *) &data_02159e94);
    *(s32 *) ((u8 *) v5 + 0x20) &= ~1;
    v6 = *(s32 *) ((u8 *) &data_02159e94);
    *(s32 *) ((u8 *) v6 + 0x20) &= ~2;
}

// non-matching: order: 15 words differ (first +0x94)
void func_020e600c(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct Unk0203b934_108 *v4;
    struct Unk0203b934_108 *v5;
    struct Unk0203b934_108 *v6;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            func_020dcb40(a0);
            if (data_02159e74->mUnk_00 == 0) {
                a0->mUnk_2a = 1;
            } else {
                a0->mUnk_2a = 0;
            }
            return;
        case 1:
            v2 = a0->mUnk_2a;
            switch (v2) {
                default:
                    return;
                case 0:
                    if (a0->mUnk_134 != -3) {
                        func_020e6180(a0);
                        return;
                    }
                    func_020decd0(a0, 0xa);
                    func_020dec04(a0, 0);
                    v3 = data_02159e94;
                    v3->mUnk_20 = v3->mUnk_20 & ~1;
                    v4 = data_02159e94;
                    v4->mUnk_20 = v4->mUnk_20 & ~2;
                    return;
                case 1:
                    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                        return;
                    }
                    a0->mUnk_2a = 0;
                    if (a0->mUnk_134 == -2) {
                        a0->mUnk_134 = 0x8ca0;
                    }
                    v5 = data_02159e94;
                    v5->mUnk_20 = v5->mUnk_20 | 1;
                    v6 = data_02159e94;
                    v6->mUnk_20 = v6->mUnk_20 | 2;
                    return;
            }
            break;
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

u16 *func_020e5f6c(s32 a0, s32 a1) {
    u16 *v1;
    void *v2;
    struct Unk02027f7c *v3;

    v1 = data_021445dc;
    switch (a0) {
        case 0x30002:
            if (a1 == 0 && (v2 = func_01ffdb08(data_02159e7c->mUnk_0e)) != 0) {
                v1 = &((struct Unk020cf098 *) func_0202816c(v2))->mUnk_78;
            }
            break;
        case 0x30005:
            v3 = func_01ffdb08(data_02159e7c->mUnk_0e);
            if (v3 != 0) {
                v1 = func_020cabcc(func_020280f0(v3), a1);
            }
            break;
    }
    return v1;
}

// non-matching: order: 17 words differ (first +0x40)
void func_020e5eb4(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_ov004_0215a91c() == 0) {
                if (func_ov004_0215ab08() != 0) {
                    return;
                }
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                a0->mUnk_100 = 7;
                return;
            }
            func_020decd0(a0, 0x29);
            func_020dec04(a0, 1);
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

void func_020e5dec(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk02159e64 *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
            if (v2->mUnk_a4 == 0) {
                return;
            }
            v3 = v2->mUnk_9a;
            switch (v3) {
                default:
                    return;
                case 0:
                    func_020decd0(a0, 0x2a);
                    func_020dec04(a0, 0);
                    return;
                case 1:
                    func_020decd0(a0, 0x28);
                    func_020dec04(a0, 1);
                    return;
            }
            break;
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

// non-matching: size: 24 bytes larger (0xfc vs 0xe4); 20 words differ (first +0xc)
s32 func_020e5d08(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov004_0215ab08() + 1;
    v2 = 0;
    switch (v1) {
        case 2:
            func_020decd0(a0, 0x2b);
            return 1;
        case 3:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = v2;
            a0->mUnk_100 = 0xb;
            return 1;
        case 4:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = v2;
            a0->mUnk_100 = 4;
            return 1;
        case 5:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = v2;
            a0->mUnk_100 = 0xf;
            return 1;
        case 6:
            a0->mUnk_2e = 2;
            a0->mUnk_30 = v2;
            a0->mUnk_100 = 0x12;
            v2 = 1;
            return v2;
        case 0:
        case 1:
        default:
            return v2;
    }
}

void func_020e5be4(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0203b934_108 *v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    s16 v5;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            func_ov004_0215a140();
            v2 = data_02159e94;
            v2->mUnk_20 = v2->mUnk_20 | 1;
            v3 = data_02159e94;
            v3->mUnk_20 = v3->mUnk_20 | 2;
            return;
        case 1:
            if (func_020ea058(a0) != 0) {
                return;
            }
            if (func_020e5d08(a0) != 0) {
                return;
            }
            v4 = a0->mUnk_2a;
            switch (v4) {
                default:
                    return;
                case 0:
                    v5 = func_ov004_0215a770();
                    if (v5 == -1) {
                        return;
                    }
                    a0->mUnk_2a = 1;
                    a0->mUnk_7c = v5;
                    func_020df848(a0);
                    return;
                case 1:
                    if (a0->mUnk_7c == -1) {
                        a0->mUnk_2a = 0;
                    }
                    return;
            }
            break;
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
