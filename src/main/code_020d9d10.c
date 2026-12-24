#include "main/code_020d9d10.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d73dc.h"
#include "main/code_020d8594.h"
#include "main/code_020d921c.h"
#include "main/code_020da558.h"
#include "main/code_020dac24.h"
#include "main/code_020dae68.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7b6c.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020ea53c.h"
#include "vram_transfer_queue.h"

struct Unk02159e84 *data_02159e84;

void func_020da54c(void) {
    NNS_GfdDoVramTransfer();
}

s32 func_020da4a0(s32 *a0) {
    s32 v1;

    *a0 = 0;
    func_020dac24(a0);
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020da558();
        func_02003fa4();
        NNS_GfdDoVramTransfer();
        func_02003eec();
    } while (data_02159e84->mUnk_08 == 0);
    func_02003c90(0x3c);
    func_02003aa0(func_020da558, func_020da54c);
    v1 = 0;
    if (data_02159e84->mUnk_28 == 0) {
        v1 = 1;
    }
    func_020d0cc8();
    func_020d2c10();
    func_020075a4();
    func_020cbd60();
    func_020c7740();
    func_02004270();
    func_02006894();
    data_02159e84 = 0;
    return v1;
}

s32 func_020da498(void) {
    return 0;
}

s32 func_020da3c8(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020d9518 b28;
    struct Unk020d97d0 b40;

    v1 = -1;
    func_020d9518(&b28, 1);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(1, 0, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d9744(&b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
        func_020d9464(b28.mUnk_06, 0, b28.mUnk_08, 1);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
    }
    return v1;
}

s32 func_020da2f8(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020d9518 b28;
    struct Unk020d97d0 b40;

    v1 = -1;
    func_020d9518(&b28, 2);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(2, 1, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d96b8(&b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
        func_020d9464(b28.mUnk_06, 1, b28.mUnk_08, 2);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
    }
    return v1;
}

s32 func_020da228(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020d9518 b28;
    struct Unk020d97d0 b40;

    v1 = -1;
    func_020d9518(&b28, 3);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(3, 2, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d9598(&b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
        func_020d9464(b28.mUnk_06, 2, b28.mUnk_08, 3);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, &b40);
    }
    return v1;
}

static inline void func_020d9d10_inline(struct Unk020d9938B *a0) {
    a0->mUnk_00 = -1;
    a0->mUnk_02 = -1;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = -1;
}

static inline void func_020d9d10_inline2(struct Unk020d9938B *a0, s16 a1, s32 a2, s32 a3,
                                         const struct Unk020d9938 *a4) {
    a0->mUnk_00 = a1;
    a0->mUnk_02 = a2;
    a0->mUnk_04 = 1;
    if (a1 >= 0) {
        a0->mUnk_06 = a3;
    }
    a0->mUnk_0a = a4->mUnk_08;
}

void func_020d9d10(void) {
    s32 v9;
    struct Unk020d92fc b5;
    struct Unk020d927c b8;
    u8 b0[28];
    struct Unk020d9938B b1;
    struct Unk020d9938 b2;
    struct Unk020d9518 b3;
    u8 b6[28];
    struct Unk020d9518 b4;
    u8 b9[28];
    struct Unk020d9518 b7;
    u8 b10[28];
    u8 b12[28];
    struct Unk020d9518 b11;

    func_020d9d10_inline(&b1);
    func_020d9a3c(func_02002e48(func_02002e50()));
    while (TRUE) {
        s32 v1;

        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_020d9938(&b2, &b1);
        v1 = func_02002e60(b0, &b2);
        func_020d9d10_inline(&b1);
        switch (v1) {
            case 2:
                func_02002fc0((struct Unk02002e48 *) b0, func_020e7b6c);
                func_02002e60(b0, 0);
                break;
            case 5:
                b1.mUnk_00 = func_020da3c8();
                b1.mUnk_02 = 0;
                b1.mUnk_04 = 1;
                break;
            case 6:
                b1.mUnk_00 = func_020da2f8();
                b1.mUnk_02 = 1;
                b1.mUnk_04 = 1;
                break;
            case 7:
                b1.mUnk_00 = func_020da228();
                b1.mUnk_02 = 2;
                b1.mUnk_04 = 1;
                break;
            case 0xd: {
                func_020d9518(&b3, 6);
                func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
                func_02002e60(b0, &b3);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 3;
                b1.mUnk_04 = 0;
                if (b3.mUnk_06 >= 0) {
                    func_02002fc0((struct Unk02002e48 *) b0, func_020e5984);
                    if (func_02002e60(b0, &b3) != 0) {
                        b1.mUnk_00 = b3.mUnk_06;
                        b1.mUnk_02 = 3;
                        b1.mUnk_04 = 1;
                    }
                }
                break;
            }
            case 0xa: {
                s32 v4;
                s16 v2;
                s32 v3;

                v4 = b2.mUnk_08;
                v2 = -1;
                v3 = 0;
                func_020d9518(&b4, 4);
                func_02002fc0((struct Unk02002e48 *) b6, func_020d63d4);
                func_02002e60(b6, &b4);
                if (b4.mUnk_06 >= 0) {
                    v2 = b4.mUnk_06;
                    func_020d92fc(&b5, v2, v4);
                    func_02002fc0((struct Unk02002e48 *) b6, func_020d63d4);
                    func_02002e60(b6, &b5);
                    v3 = b5.mUnk_04;
                }
                func_020d9d10_inline2(&b1, v2, 4, v3, &b2);
                break;
            }
            case 0xb: {
                s32 v7;
                s16 v5;
                s32 v6;

                v7 = b2.mUnk_08;
                v5 = -1;
                v6 = 0;
                func_020d9518(&b7, 5);
                func_02002fc0((struct Unk02002e48 *) b9, func_020d63d4);
                func_02002e60(b9, &b7);
                if (b7.mUnk_06 >= 0) {
                    v5 = b7.mUnk_06;
                    func_020d927c(&b8, v5, v7);
                    func_02002fc0((struct Unk02002e48 *) b9, func_020d63d4);
                    func_02002e60(b9, &b8);
                    v6 = b8.mUnk_04;
                }
                func_020d9d10_inline2(&b1, v5, 5, v6, &b2);
                break;
            }
            case 0x18:
                func_020d2b28(0x19, (void *) b2.mUnk_08);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xc;
                b1.mUnk_04 = 1;
                b1.mUnk_0a = b2.mUnk_08;
                break;
            case 0x16: {
                func_020d921c(b2.mUnk_04, b2.mUnk_06);
                func_02002fc0((struct Unk02002e48 *) b10, func_020d63d4);
                func_02002e60(b10, 0);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xd;
                b1.mUnk_04 = 1;
                break;
            }
            case 8: {
                s16 v8;

                v8 = -1;
                v9 = 0;
                func_020d9518(&b11, 7);
                func_02002fc0((struct Unk02002e48 *) b12, func_020d63d4);
                func_02002e60(b12, &b11);
                if (b11.mUnk_06 >= 0) {
                    func_02002fc0((struct Unk02002e48 *) b12, func_020e8aac);
                    if (func_02002e60(b12, &b11) == 0xc) {
                        v9 = 1;
                    }
                    v8 = b11.mUnk_06;
                }
                b1.mUnk_00 = v8;
                b1.mUnk_02 = 6;
                b1.mUnk_04 = 1;
                if (v8 >= 0) {
                    b1.mUnk_08 = v9;
                }
                break;
            }
            case 0xf:
                func_020d2b28(0x15, (void *) 3);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 7;
                b1.mUnk_04 = 1;
                break;
            case 0x10:
                func_020d2b28(0x15, 0);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 8;
                b1.mUnk_04 = 1;
                break;
            case 0x11:
                func_020d2b28(0x15, (void *) 2);
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 9;
                b1.mUnk_04 = 1;
                break;
            case 0x13: {
                s32 v10;

                v10 = 0;
                func_02002fc0((struct Unk02002e48 *) b0, func_020eacb8);
                if (func_02002e60(b0, 0) != 0) {
                    v10 = 1;
                }
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xa;
                b1.mUnk_04 = v10;
                break;
            }
            case 0x14: {
                s32 v11;

                v11 = 0;
                func_020d8e9c();
                func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
                if (func_02002e60(b0, 0) != 1) {
                    v11 = 1;
                }
                b1.mUnk_00 = -1;
                b1.mUnk_02 = 0xb;
                b1.mUnk_04 = v11;
                break;
            }
        }
    }
}
