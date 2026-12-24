#include "main/code_020e7f0c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020042d8.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d8594.h"
#include "main/code_020d921c.h"
#include "main/code_020d9d10.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020ec1ec.h"
#include "main/code_020efccc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"

// non-matching: size: 8 bytes smaller (0x120 vs 0x128); 27 words differ (first +0x1c)
s32 func_020e8aac(struct Unk020e8aac *a0) {
    struct Unk02159eb0B *v1;
    s32 v2;
    u8 b0[28];
    u8 b28[16];

    func_020d9440((struct Unk020d9440 *) b28);
    v1 = func_020038a8(func_02002e48(func_02002e50()), (struct Unk02140fe8 *) 0x2610);
    func_020e559c(v1);
    v1->mUnk_260c = -1;
    v1->mUnk_260e = -1;
    data_02159eb0 = v1;
    if (func_020cf6d4() != 0) {
        func_020d93e0(a0->mUnk_06);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b28);
    }
    if (data_02159e10.mUnk_02 != 0) {
        func_02002fc0((struct Unk02002e48 *) b0, func_020ec9bc);
        func_02002e60(b0, 0);
    }
    func_020d9380(a0->mUnk_06);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    v2 = func_02002e60(b0, b28);
    if (v2 == 0xc) {
        func_020d9018(a0->mUnk_06, (s32) data_02159eb0);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b28);
    }
    data_02159eb0 = 0;
    return v2;
}

u16 *func_020e8a10(s32 a0) {
    u16 *v1;
    void *v2;
    struct Unk0215a028 *v3;

    v1 = 0;
    switch (a0) {
        case 0x30002:
            v2 = func_01ffdb08(data_02159e7c->mUnk_0e);
            if (v2 != 0) {
                v1 = &((struct Unk020cf098 *) func_0202816c(v2))->mUnk_78;
            }
            break;
        case 0x30006:
            v3 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            v1 = func_020cbbe8(data_02159e30->mUnk_10,
                               func_020ff59c(v3->mUnk_4000.mUnk_8b4, v3->mUnk_4000.mUnk_8b6)->mUnk_00.mUnk_06, v1);
            break;
    }
    return v1;
}

void func_020e88d4(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk02159e64 *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            func_020d2c64(9, 0x2711, 0, (s32(*)()) func_020e8a10, 0);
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
                    func_020decd0(a0, 0x24);
                    func_020dec04(a0, 2);
                    func_020d2c64(9, 0x2712, 0, 0, (s32(*)()) 1);
                    return;
                case 1:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 2;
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

// non-matching: size: 4 bytes smaller (0x21c vs 0x220); 30 words differ (first +0x18)
void func_020e86b4(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    struct Unk0209d90cW *v4;
    s32 v5;
    struct Unk020e86b4X *v6;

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
                    v3 = data_02159eb4->mUnk_486c;
                    if (v3 == 0) {
                        return;
                    }
                    switch (v3) {
                        default:
                            return;
                        case 1:
                            func_020decd0(a0, 0x23);
                            func_020dec04(a0, 2);
                            func_020f9a28();
                            func_020d2c38();
                            return;
                        case 2:
                            func_020d2c64(9, 0x2713, 0, (s32(*)()) func_020e8a10, 0);
                            a0->mUnk_2a = 1;
                            return;
                    }
                    break;
                case 1:
                    v4 = data_02159e64;
                    if (v4->mUnk_a4 == 0) {
                        return;
                    }
                    v5 = v4->mUnk_9a;
                    switch (v5) {
                        default:
                            return;
                        case 0:
                            v6 = (struct Unk020e86b4X *) data_02159e94;
                            v6->mUnk_104 = data_02159eb4->mUnk_48b4;
                            v6->mUnk_106 = data_02159eb4->mUnk_48b6;
                            a0->mUnk_2e = 2;
                            a0->mUnk_30 = 0;
                            a0->mUnk_100 = 2;
                            return;
                        case 1:
                            func_020d2c64(9, 0x2712, 0, 0, (s32(*)()) 1);
                            a0->mUnk_2a = 0;
                            data_02159eb4->mUnk_486c = 0;
                            func_020f01e8();
                            return;
                    }
                    break;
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

void func_020e86b0(void) {}

// non-matching: regs, order: 5 words differ (first +0x8c)
void func_020e85f4(struct Unk020e85f4 *a0) {
    s32 v1;
    struct Unk020e85f4C *v2;
    struct Unk0203b934_108 *v3;
    struct Unk020e85f4B *v4;
    s32 v5;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            if (func_02003a00() != 0) {
                a0->mUnk_04 = 0xa00;
                a0->mUnk_06 = 0;
            }
            return;
        case 0xa00:
            if (data_02159e94->mUnk_100 != 2) {
                return;
            }
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            v2 = a0->mUnk_1c;
            if (!v2) {
                return;
            }
            v3 = data_02159e94;
            v4 = &v3->mUnk_104;
            v5 = v4->mUnk_02;
            v2->mUnk_08 = v3->mUnk_104.mUnk_00;
            v2->mUnk_0a = v5;
            if (v3->mUnk_104.mUnk_00 == -1) {
                return;
            }
            func_020cf19c(v4, -1);
            return;
    }
}

struct Unk020dc008 *func_020e859c(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 0xd;
    v1->mUnk_10 = (s32(*)()) func_020e85f4;
    v1->mUnk_14 = (s32(*)()) func_020e86b0;
    v1->mUnk_02 = 0;
    v1->mUnk_1c = a1;
    return v1;
}

void func_020e8598(void) {}

void func_020e8544(struct Unk020e8544 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0xd00;
            a0->mUnk_06 = 0;
            return;
        case 0xd00:
            if (data_02159e94->mUnk_100 == 2) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

struct Unk020dc008 *func_020e8504(struct Unk0207d42cB **a0) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 0xc;
    v1->mUnk_14 = (s32(*)()) func_020e8598;
    v1->mUnk_10 = (s32(*)()) func_020e8544;
    return v1;
}

// non-matching: order: 4 words differ (first +0x64)
void func_020e8424(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            v2 = data_02159eb4->mUnk_1d54 + 1;
            switch (v2) {
                case 0:
                    func_020decd0(a0, 4);
                    func_020dec04(a0, 0);
                    return;
                case 1:
                    func_020decd0(a0, 0xd);
                    func_020dec04(a0, 0);
                    return;
                case 2:
                case 3:
                case 4:
                default:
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

// non-matching: order: 3 words differ (first +0x64)
void func_020e8324(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            v2 = data_02159eb4->mUnk_1d5c + 1;
            switch (v2) {
                case 0:
                    func_020decd0(a0, 0xc);
                    func_020dec04(a0, 0);
                    return;
                case 2:
                    func_020decd0(a0, 0xe);
                    func_020dec04(a0, 0);
                    return;
                case 4:
                    func_020decd0(a0, 0xf);
                    func_020dec04(a0, 0);
                    return;
                case 1:
                case 3:
                default:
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

void *func_020e8318(void) {
    return data_021445e0;
}

void func_020e81fc(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    u16 *v4;
    s32 v5;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = func_020fe9d4();
            v3 = 0;
            if (v2 != 2) {
                if (v2 == 3) {
                    v4 = func_020fc670();
                    v5 = 0;
                    if (*v4 == 0) {
                        v5 = 1;
                    } else if (func_020cab80(v4) != 0) {
                        v5 = 1;
                    }
                    if (v5 != 0) {
                        func_020d2c64(2, 0xc3a, 0, (s32(*)()) func_020e8318, 0);
                        func_020fe9f4();
                    } else {
                        func_020ce7e8(func_020fc670());
                        v3 = 1;
                    }
                }
            } else {
                v3 = 1;
            }
            if (v3 == 0) {
                return;
            }
            func_020decd0(a0, 0xd);
            func_020dec04(a0, 2);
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

void func_020e814c(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = func_020fe9d4();
            v3 = 0;
            if (v2 != 2) {
                if (v2 == 3) {
                    func_020ce748(func_020fc670());
                    v3 = 1;
                }
            } else {
                v3 = 1;
            }
            if (v3 == 0) {
                return;
            }
            func_020decd0(a0, 0xd);
            func_020dec04(a0, 2);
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

struct Unk02004270Z *func_020e807c(struct Unk0207d42cB **a0) {
    s32 v1;
    struct Unk020e807cZ b12;

    func_02005e08((struct Unk02005e08 *) (&b12));
    b12.mUnk_02 = 4;
    b12.mUnk_04 = 4;
    b12.mUnk_06 = 1;
    b12.mUnk_08 = 0;
    b12.mUnk_0a = 0;
    b12.mUnk_0c = 0;
    func_020d4660((struct Unk02005e08 *) (&b12));
    b12.mUnk_0e = 3;
    b12.mUnk_1c = 4;
    b12.mUnk_10 = 0x40;
    v1 = (s32) func_0200562c(a0, &b12);
    func_020055a4((struct Unk020055a4 *) (v1 + 0x2c), 3, 0, 0, 0, 6, 1);
    func_020055a4((struct Unk020055a4 *) (v1 + 0x78), 3, 0, 0, 0, 6, 1);
    func_020d45fc(v1);
    return (struct Unk02004270Z *) v1;
}

void func_020e7f0c(void) {
    void *v1;
    struct Unk02004270Z *v2;
    struct Unk02159eacB *v3;
    struct Unk020068b4Z b4;

    v1 = func_02002e48(func_02002e50());
    b4.mUnk_00 = 0xff;
    b4.mUnk_02 = 0;
    func_020068b4(v1, &b4);
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020c77e0(v1, 0);
    func_020cbea0(v1, 1);
    if (func_02088fa4() != 0) {
        func_020d1164(v1, 3, 0);
    }
    v2 = func_020e807c(v1);
    func_020075b8(v1);
    v3 = func_020038a8(v1, (struct Unk02140fe8 *) 0x10);
    v3->mUnk_00 = 0;
    v3->mUnk_02 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = data_02131644;
    data_02159eac = v3;
    func_020042d8(v2);
    func_020d44f4();
    if (func_020d128c() != 0) {
        func_020d2c64(0, 0x4b1, 0, 0, 0);
        func_0208ff8c(0x43);
    } else {
        data_02159eac->mUnk_00 = 1;
        data_02159eac->mUnk_02 = 0;
        func_020d2c64(1, 0x838, 0, 0, 0);
    }
    func_020058f0();
}
