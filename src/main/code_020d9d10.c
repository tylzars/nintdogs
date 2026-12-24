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
#include "main/code_020c729c.h"
#include "main/code_020cba04.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d73dc.h"
#include "main/code_020d8594.h"
#include "main/code_020d921c.h"
#include "main/code_020da558.h"
#include "main/code_020dac24.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e7324.h"
#include "main/code_020e7f0c.h"
#include "main/code_020ea53c.h"
#include "vram_transfer_queue.h"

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
    func_02003aa0((s32(*)()) func_020da558, (s32(*)()) func_020da54c);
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

// non-matching: frame: 13 words differ (first +0x4)
s32 func_020da3c8(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020da3c8Z b28;
    u8 b40[64];

    v1 = -1;
    func_020d9518((struct Unk020d9518 *) (&b28), 1);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(1, 0, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d9744(b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b40);
        func_020d9464(b28.mUnk_06, 0, b28.mUnk_08, 1);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b40);
    }
    return v1;
}

// non-matching: frame: 13 words differ (first +0x4)
s32 func_020da2f8(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020da2f8Z b28;
    u8 b40[64];

    v1 = -1;
    func_020d9518((struct Unk020d9518 *) (&b28), 2);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(2, 1, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d96b8(b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b40);
        func_020d9464(b28.mUnk_06, 1, b28.mUnk_08, 2);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b40);
    }
    return v1;
}

// non-matching: frame: 13 words differ (first +0x4)
s32 func_020da228(void) {
    s32 v1;
    s32 v2;
    u8 b0[28];
    struct Unk020da228Z b28;
    u8 b40[64];

    v1 = -1;
    func_020d9518((struct Unk020d9518 *) (&b28), 3);
    func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
    func_02002e60(b0, &b28);
    v2 = b28.mUnk_06;
    if (v2 >= 0) {
        v1 = v2;
        func_020d94d0(3, 2, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, 0);
        func_020d9598(b40, b28.mUnk_06, b28.mUnk_08);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b40);
        func_020d9464(b28.mUnk_06, 2, b28.mUnk_08, 3);
        func_02002fc0((struct Unk02002e48 *) b0, func_020d63d4);
        func_02002e60(b0, b40);
    }
    return v1;
}

// non-matching: size, frame: 20 bytes larger (0x52c vs 0x518); 246 words differ (first +0x4)
void func_020d9d10(void) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    struct Unk020d92fc b68;
    struct Unk020d927c b76;
    u8 b84[28];
    struct Unk020d9938B b112;
    struct Unk020d9938 b124;
    struct Unk020d9518 b136;
    u8 b148[28];
    struct Unk020d9518 b176;
    u8 b188[28];
    struct Unk020d9d10T b216;
    u8 b228[28];
    u8 b256[28];
    u8 b284[16];

    b112.mUnk_00 = -1;
    b112.mUnk_02 = -1;
    b112.mUnk_04 = 0;
    b112.mUnk_06 = 0;
    b112.mUnk_08 = 0;
    b112.mUnk_0a = -1;
    func_020d9a3c(func_02002e48(func_02002e50()));
    v1 = b84;
    v2 = 7;
    v3 = 5;
    v4 = 4;
    v5 = (void *) 2;
    v6 = 6;
    v7 = 0x19;
    v8 = 0xc;
    v9 = 0xd;
    v10 = 8;
    v11 = 9;
    v12 = 0xa;
    v13 = 0xb;
    while (TRUE) {
        func_02002fc0(v1, func_020d63d4);
        func_020d9938(&b124, &b112);
        v14 = func_02002e60(v1, &b124);
        b112.mUnk_00 = -1;
        b112.mUnk_02 = -1;
        b112.mUnk_04 = 0;
        b112.mUnk_06 = 0;
        b112.mUnk_08 = 0;
        b112.mUnk_0a = -1;
        switch (v14) {
            case 0:
            case 1:
            case 3:
            case 4:
            case 9:
            case 0xc:
            case 0xe:
            case 0x12:
            case 0x15:
            case 0x17:
            default:
                continue;
            case 2:
                func_02002fc0(v1, func_020e7b6c);
                func_02002e60(v1, 0);
                continue;
            case 5:
                b112.mUnk_00 = func_020da3c8();
                b112.mUnk_02 = 0;
                b112.mUnk_04 = 1;
                continue;
            case 6:
                b112.mUnk_00 = func_020da2f8();
                b112.mUnk_02 = 1;
                b112.mUnk_04 = 1;
                continue;
            case 7:
                b112.mUnk_00 = func_020da228();
                v15 = 2;
                b112.mUnk_04 = 1;
                b112.mUnk_02 = v15;
                continue;
            case 0xd:
                func_020d9518(&b136, v6);
                func_02002fc0(v1, func_020d63d4);
                func_02002e60(v1, &b136);
                v16 = b136.mUnk_06;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = 3;
                b112.mUnk_04 = 0;
                if (v16 < 0) {
                    continue;
                }
                func_02002fc0(v1, func_020e5984);
                if (func_02002e60(v1, &b136) == 0) {
                    continue;
                }
                v17 = b136.mUnk_06;
                b112.mUnk_02 = 3;
                b112.mUnk_04 = 1;
                b112.mUnk_00 = v17;
                continue;
            case 0xa:
                v18 = b124.mUnk_08;
                v19 = 4;
                v20 = -1;
                v21 = v18;
                v22 = 0;
                func_020d9518(&b176, v19);
                func_02002fc0((struct Unk02002e48 *) b148, func_020d63d4);
                func_02002e60(b148, &b176);
                v23 = b176.mUnk_06;
                if (v23 >= 0) {
                    v24 = v21;
                    v20 = v23;
                    func_020d92fc(&b68, v23, v24);
                    func_02002fc0((struct Unk02002e48 *) b148, func_020d63d4);
                    func_02002e60(b148, &b68);
                    v22 = b68.mUnk_04;
                }
                v25 = v20;
                b112.mUnk_04 = 1;
                b112.mUnk_00 = v25;
                v26 = 4;
                if (v25 >= 0) {
                    b112.mUnk_06 = v22;
                }
                b112.mUnk_02 = v26;
                b112.mUnk_0a = b124.mUnk_08;
                continue;
            case 0xb:
                v27 = b124.mUnk_08;
                v28 = 5;
                v29 = -1;
                v30 = v27;
                v31 = 0;
                func_020d9518((struct Unk020d9518 *) (&b216), v28);
                func_02002fc0((struct Unk02002e48 *) b188, func_020d63d4);
                func_02002e60(b188, &b216);
                v32 = b216.mUnk_06;
                if (v32 >= 0) {
                    v33 = v30;
                    v29 = v32;
                    func_020d927c(&b76, v32, v33);
                    func_02002fc0((struct Unk02002e48 *) b188, func_020d63d4);
                    func_02002e60(b188, &b76);
                    v31 = b76.mUnk_04;
                }
                v34 = v29;
                b112.mUnk_04 = 1;
                b112.mUnk_00 = v34;
                v35 = 5;
                if (v34 >= 0) {
                    b112.mUnk_06 = v31;
                }
                b112.mUnk_02 = v35;
                b112.mUnk_0a = b124.mUnk_08;
                continue;
            case 0x18:
                func_020d2b28(v7, (void *) b124.mUnk_08);
                v36 = 0xc;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v36;
                v37 = b124.mUnk_08;
                b112.mUnk_04 = 1;
                b112.mUnk_0a = v37;
                continue;
            case 0x16:
                func_020d921c(b124.mUnk_04, b124.mUnk_06);
                func_02002fc0((struct Unk02002e48 *) b228, func_020d63d4);
                func_02002e60(b228, 0);
                v38 = 0xd;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v38;
                b112.mUnk_04 = 1;
                continue;
            case 8:
                v39 = -1;
                v40 = 7;
                v41 = 0;
                func_020d9518((struct Unk020d9518 *) b284, v40);
                func_02002fc0((struct Unk02002e48 *) b256, func_020d63d4);
                func_02002e60(b256, b284);
                if (b68.mUnk_de >= 0) {
                    func_02002fc0((struct Unk02002e48 *) b256, func_020e8aac);
                    v39 = b68.mUnk_de;
                    if (func_02002e60(b256, b284) == 0xc) {
                        v41 = 1;
                    }
                }
                b112.mUnk_02 = v6;
                if (v39 >= 0) {
                    v42 = v41;
                }
                b112.mUnk_00 = v39;
                b112.mUnk_04 = 1;
                if (v39 < 0) {
                    continue;
                }
                b112.mUnk_08 = v42;
                continue;
            case 0xf:
                func_020d2b28(0x15, (void *) 3);
                v43 = 7;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v43;
                b112.mUnk_04 = 1;
                continue;
            case 0x10:
                func_020d2b28(0x15, 0);
                v44 = 8;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v44;
                b112.mUnk_04 = 1;
                continue;
            case 0x11:
                func_020d2b28(0x15, v5);
                v45 = 9;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v45;
                b112.mUnk_04 = 1;
                continue;
            case 0x13:
                v46 = 0;
                func_02002fc0(v1, func_020eacb8);
                v47 = 0xa;
                if (func_02002e60(v1, 0) != 0) {
                    v46 = 1;
                }
                b112.mUnk_04 = v46;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v47;
                continue;
            case 0x14:
                v48 = 0;
                func_020d8e9c();
                func_02002fc0(v1, func_020d63d4);
                v49 = 0xb;
                if (func_02002e60(v1, 0) != 1) {
                    v48 = 1;
                }
                b112.mUnk_04 = v48;
                b112.mUnk_00 = -1;
                b112.mUnk_02 = v49;
                continue;
        }
    }
}
