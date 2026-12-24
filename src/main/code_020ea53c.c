#include "main/code_020ea53c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02041bfc.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020a2428.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d8594.h"
#include "main/code_020d921c.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020eb0d8.h"
#include "main/code_020ec1ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"

// non-matching: order: 7 words differ (first +0x60)
void func_020eaf70(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            func_020dcb40(a0);
            v2 = a0->mUnk_118 - 0x13;
            switch (v2) {
                case 0:
                    func_020d2c64(2, 0xc4f, 0, (s32(*)()) func_020ec610, 0);
                    return;
                case 6:
                    func_020d2c64(2, 0xc55, 0, (s32(*)()) func_020ec610, 0);
                    return;
                case 8:
                    func_020d2c64(2, 0xc56, 0, (s32(*)()) func_020ec610, 0);
                    return;
                case 9:
                    func_020d2c64(2, 0xc59, 0, (s32(*)()) func_020ec610, 0);
                    return;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 7:
                default:
                    return;
            }
            break;
        case 1:
            func_020eb0d8(a0);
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

void func_020eaef0(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (data_02159eb4->mUnk_b8 != 0x26) {
                return;
            }
            func_020dec84(a0);
            return;
        case 1:
            func_020eb0d8(a0);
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

void func_020eae70(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            func_020eb0d8(a0);
            return;
        case 4:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 0) {
                return;
            }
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

void func_020eae58(s32 a0) {
    data_02159e94->mUnk_124 = a0;
}

void func_020eae54(void) {}

// non-matching: size: 4 bytes larger (0x8c vs 0x88); 8 words differ (first +0x4c)
void func_020eadcc(struct Unk020eadcc *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                a0->mUnk_04 = 0x1000;
                a0->mUnk_06 = 0;
            }
            return;
        case 0x1000:
            if (a0->mUnk_1c == 0) {
                if (a0->mUnk_20 != 0) {
                    a0->mUnk_04 = 1;
                    a0->mUnk_0c = 1;
                    a0->mUnk_18 = 9;
                }
                return;
            }
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 1;
            return;
    }
}

struct Unk020ead7c *func_020ead7c(struct Unk0207d42cB **a0) {
    struct Unk020ead7c *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x24);
    func_020dc008((struct Unk020dc008 *) v1);
    v1->mUnk_00 = 0xf;
    v1->mUnk_10 = (s32(*)()) func_020eadcc;
    v1->mUnk_14 = (s32(*)()) func_020eae54;
    v1->mUnk_02 = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_20 = 0;
    return v1;
}

// non-matching: size: 32 bytes larger (0xe4 vs 0xc4); 22 words differ (first +0x20)
s32 func_020eacb8(s32 a0) {
    s32 v1;
    s32 v2;
    struct Unk0207d42cB **v3;
    s32 v4;
    u8 b0[32];

    v1 = 0;
    v2 = 1;
    v3 = func_02002e48(func_02002e50());
    if (a0 != 0) {
        func_020d9a3c(v3);
        func_020d9a10();
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
    } else if (a0 != 0) {
        func_020d9a10();
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
    }
    do {
        func_020d8f84();
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        v4 = func_02002e60(b0, 0);
        if (v4 == 0x17) {
            func_020d8ef0();
            func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
            func_02002e60(b0, 0);
        } else {
            v2 = 0;
            if (v4 != 1) {
                v1 = 1;
            }
        }
    } while (v2 != 0);
    if (a0 != 0) {
        func_020d8e44();
    }
    return v1;
}

u16 *func_020eac04(s32 a0, s32 a1) {
    u16 *v1;
    struct Unk02027f7c *v2;

    v1 = data_021445f0;
    switch (a0) {
        case 0x30002:
            v1 = &((struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e94->mUnk_112)))->mUnk_78;
            break;
        case 0x30005:
            v2 = func_01ffdb08(data_02159e94->mUnk_112);
            if (v2 != 0) {
                v1 = func_020cabcc(func_020280f0(v2), a1);
            }
            break;
        case 0x3000d:
            v1 = func_020fc670();
            break;
    }
    return v1;
}

// non-matching: regs: 6 words differ (first +0x0)
struct Unk020eabdcZ *func_020eabdc(s32 a0, s32 a1) {
    struct Unk020eabdcY *v1;
    struct Unk020eabdcZ *v2;

    v1 = (struct Unk020eabdcY *) data_02159e94;
    v1->mUnk_10e.mUnk_00 = a0;
    v2 = &v1->mUnk_10e;
    v2->mUnk_02 = a1;
    return v2;
}

void func_020eaac4(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            if (data_02159e7c->mUnk_00 == 0x11) {
                func_020d2c64(2, 0xc53, 0, (s32(*)()) func_020eac04, 0);
                return;
            }
            func_020d2c64(2, 0xc1d, 0, (s32(*)()) func_020eac04, 0);
            return;
        case 1:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            func_020decd0(a0, 0x16);
            func_020dec04(a0, 0);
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

void func_020ea99c(struct Unk0203b934_108 *a0) {
    s32 v1;
    u16 *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_020fe9d4() != 3) {
                return;
            }
            v2 = func_020fc670();
            v3 = 0;
            if (*v2 == 0) {
                v3 = 1;
            } else if (func_020cab80(v2) != 0) {
                v3 = 2;
            }
            switch (v3) {
                case 1:
                case 2:
                    break;
                default:
                    return;
                case 0:
                    func_020decd0(a0, 0x18);
                    func_020dec04(a0, 0);
                    return;
            }
            func_020decd0(a0, 0x17);
            func_020dec04(a0, 0);
            func_020d2c64(2, 0xc1e, 0, 0, 0);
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

void func_020ea908(struct Unk0203b934_108 *a0) {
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
            func_020decd0(a0, 0x16);
            func_020dec04(a0, 0);
            func_020fe9f4();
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

void func_020ea6dc(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    u16 v10;

    v1 = *(s16 *) ((u8 *) a0 + 0x2a);
    switch (v1) {
        default:
            return;
        case 0:
            v2 = *(s32 *) ((u8 *) &data_02159e64);
            if (*(s32 *) ((u8 *) v2 + 0xa4) == 0) {
                return;
            }
            v3 = *(s16 *) ((u8 *) v2 + 0x9a);
            switch (v3) {
                default:
                    return;
                case 0:
                    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 0x11) {
                        *(u16 *) ((u8 *) a0 + 0x2a) = 1;
                        func_020d2c64(0, 0x4b0, 0, (s32(*)())((s32) func_020eac04), 0);
                    } else {
                        func_020decd0(a0, 0x19);
                        func_020dec04(a0, 0);
                    }
                    v4 = func_01ffdb08(*(s16 *) ((u8 *) a0 + 0x112));
                    v5 = func_0202816c(v4);
                    v6 = (s16) * (s16 *) ((u8 *) a0 + 0x114) * (s16) 0x3c + (v5 + 0x90);
                    func_020d0108(v6, func_020fc670());
                    v7 = *(s32 *) ((u8 *) &data_0214d750);
                    func_020cfb98((struct Unk020cfb98 *) v5, (struct Unk020cfb98B *) (v7 + 0x1c),
                                  (struct Unk020cfb98C *) (v7 + 0x2c));
                    func_02028174(v4);
                    return;
                case 1:
                    func_020decd0(a0, 0x16);
                    func_020dec04(a0, 0);
                    func_020fe9f4();
                    return;
            }
            break;
        case 1:
            if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e64) + 0x6c) != 2) {
                return;
            }
            v8 = *(s16 *) ((u8 *) a0 + 0x112);
            func_02041e98((s8) v8);
            func_020d1b74(v8);
            func_020d1bc4(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            v9 = v8;
            func_020d0c6c(1, v9, 0, 1);
            for (v10 = 0; v10 < 0x14; v10++) {
                func_020d0c6c(2, v9, v10, 1);
            }
            func_020d08c8();
            func_020d2c38();
            func_020decd0(a0, 0x19);
            func_020dec04(a0, 0);
            return;
    }
}

void func_020ea630(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            a0->mUnk_2a = 0;
            func_020d2c64(2, 0xc1f, 0, (s32(*)()) func_020eac04, 0);
            return;
        case 1:
            func_020ea6dc(a0);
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

void func_020ea53c(struct Unk0203b934_108 *a0) {
    s32 v1;
    void *v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            if (data_02159e7c->mUnk_00 != 0x11) {
                func_020decd0(a0, 2);
                func_020dec04(a0, 0);
            } else {
                func_020decd0(a0, 0x12);
                func_020dec04(a0, 2);
                func_02021fb4();
            }
            v2 = func_01ffdb08(a0->mUnk_112);
            if (v2 != 0) {
                func_0202911c(v2, 0x58, 1);
            }
            a0->mUnk_112 = -1;
            a0->mUnk_114 = -1;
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
