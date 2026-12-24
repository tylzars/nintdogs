#include "ov004/code_0215a0a0_ov004.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02041bfc.h"
#include "code_0208f0e4.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020d73dc.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211c2b4.h"
#include "ov004/code_0215df60.h"
#include "ov004/code_0215e750.h"
#include "vram_transfer_queue.h"

s32 func_ov004_0215ac8c(void) {
    struct Unkov004_0215b5a4 *v1;
    struct Unkov004_0215b5a4 *v2;
    struct Unkov004_0215b5a4 *v3;
    s32 v4;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    *(volatile s32 *) 0x4001014 = (v1->mUnk_02 & 0x1ff) | (0x1ff0000 & (v1->mUnk_04 << 0x10));
    v2 = data_ov004_0216e3c0->mUnk_36c4;
    *(volatile s32 *) 0x4001018 = (v2->mUnk_02 & 0x1ff) | (0x1ff0000 & (v2->mUnk_04 << 0x10));
    v3 = data_ov004_0216e3c0->mUnk_36c4;
    v4 = (v3->mUnk_02 & 0x1ff) | (0x1ff0000 & (v3->mUnk_04 << 0x10));
    *(volatile s32 *) 0x400101c = v4;
    return v4;
}

void func_ov004_0215ab2c(void) {
    struct Unkov004_0216e3c0B *v13;
    s32 v12;
    s32 v2;
    u32 v7;
    void *v1;
    struct Unkov004_0215ab2cX *v5;
    s32 v11;
    s32 v8;
    u32 v6;
    s32 v3;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;
    s32 v4;

    v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    v2 = 0;
    v3 = 0;
    do {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v2] = v3;
        v4 = -1;
        v5 = func_020280d4(v1, (s16) v2);
        v6 = v5->mUnk_01;
        v7 = v5->mUnk_02;
        v8 = v6 < 0x20   ? v7 < 0x20 ? v6 + (v7 << 5) << 1 : (v6 + (v7 - 0x20 << 5) << 1) + 0x1000
             : v7 < 0x20 ? (v6 - 0x20 + (v7 << 5) << 1) + 0x800
                         : (v6 - 0x20 + (v7 - 0x20 << 5) << 1) + 0x1800;
        v9 = data_ov004_0216e3c0;
        v10 = v8 >> 1;
        v11 = v9->mUnk_1394[v10];
        for (v12 = 0; v12 < 8; v12++) {
            if (v11 == v9->mUnk_1384[v12]) {
                v4 = v12;
            }
        }
        if (v4 >= 4) {
            v13 = data_ov004_0216e3c0;
            v13->mUnk_1394[v10] = v13->mUnk_137c[v4];
        }
        v2++;
    } while (v2 < 0x40);
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, data_ov004_0216e3c0->mUnk_1394, 0x2000);
}

s32 func_ov004_0215ab08(void) {
    struct Unkov004_0216e3c0B *v1;

    v1 = data_ov004_0216e3c0;
    return v1->mUnk_33cd != 0 ? v1->mUnk_36c8 : -1;
}

s32 func_ov004_0215aaa4(u8 *a0, s32 *a1) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    *a0 = data_ov004_0216ddf4[v1->mUnk_2305].mUnk_00[v1->mUnk_22a2];
    v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3;
    *a1 = v2;
    return v2;
}

// non-matching: size: 4 bytes larger (0x94 vs 0x90); 22 words differ (first +0x8)
void func_ov004_0215a948(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b0[32];

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
    *(u8 *) ((u8 *) a1) = *(s8 *) ((u8 *) data_ov004_0216de0c + a0 + (*(u8 *) ((u8 *) v1 + 0x2305) << 2) +
                                   (*(u8 *) ((u8 *) v1 + 0x2306) << 1));
    v2 = *(s8 *) ((u8 *) a1);
    if (v2 == -1) {
        return;
    }
    v3 = (s32) b0;
    *(struct Unkov004_0215a948Z *) ((u8 *) v3) = *(struct Unkov004_0215a948Z *) ((u8 *) data_ov004_0216dfcc);
    *(s32 *) ((u8 *) a2) = *(s32 *) ((u8 *) v3 + (v2 << 2));
}

s32 func_ov004_0215a93c(void) {
    return func_ov004_0215e258();
}

s32 func_ov004_0215a91c(void) {
    return data_ov004_0216e3c0->mUnk_00 == 2;
}

void func_ov004_0215a8ec(void) {
    struct Unkov004_0216e3c0B *v1;

    v1 = data_ov004_0216e3c0;
    if (v1->mUnk_00 == 2) {
        v1->mUnk_36cc = 1;
    }
}

void func_ov004_0215a8bc(void) {
    struct Unkov004_0216e3c0B *v1;

    v1 = data_ov004_0216e3c0;
    if (v1->mUnk_00 == 2) {
        v1->mUnk_36cc = 2;
    }
}

// non-matching: order: 1 word differs (first +0x18)
struct Unkov004_0216e3c0B *func_ov004_0215a8a0(void) {
    return data_ov004_0216e3c0 + 0x33a0;
}

// non-matching: size, frame: 12 bytes larger (0x124 vs 0x118); 29 words differ (first +0x0)
void func_ov004_0215a788(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
    v2 = *(s8 *) ((u8 *) v1 + 0x2274);
    if (v2 >= 0) {
        *(u8 *) ((u8 *) v1 + v2 + 0x2270) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2274) = -1;
    } else {
        v3 = *(s8 *) ((u8 *) v1 + 0x2295);
        if (v3 >= 0) {
            *(u8 *) ((u8 *) v1 + v3 + 0x2285) = 0;
            v4 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
            *(u8 *) ((u8 *) v4 + *(s8 *) ((u8 *) v4 + 0x2295) + 0x228d) = 1;
            *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2295) = -1;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33ac) = -1;
        }
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2315) = 0;
    func_0211ca38();
}

s32 func_ov004_0215a770(void) {
    return data_ov004_0216e3c0->mUnk_33ac;
}

s32 func_ov004_0215a758(void) {
    return data_ov004_0216e3c0->mUnk_33a8;
}

// non-matching: size: 16 bytes larger (0xb4 vs 0xa4); 22 words differ (first +0x0)
void func_ov004_0215a6b4(void) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
    v2 = *(s8 *) ((u8 *) v1 + 0x2295);
    if (v2 >= 0) {
        *(u8 *) ((u8 *) v1 + v2 + 0x2285) = 0;
        *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2295) = -1;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x33ac) = -1;
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2315) = 0;
    func_0211ca38();
}

void func_ov004_0215a61c(void) {
    struct Unkov004_0215a61cZ *v1;

    v1 = (struct Unkov004_0215a61cZ *) data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_229e[v1->mUnk_22a2] = 0;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_22a2 = -1;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
    func_ov004_0215ab2c();
}

// non-matching: regs, order: 47 words differ (first +0x34)
void func_ov004_0215a3c4(s32 a0) {
    s32 v1;
    u32 v2;
    u32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    void *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    if (a0 != 0) {
        v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
        v2 = *(u8 *) ((u8 *) v1 + (*(s32 *) ((u8 *) v1 + (*(s8 *) ((u8 *) v1 + 0x22c4) << 2) + 0x22a8) << 1) + 0xc);
        v3 = *(u8 *) ((u8 *) v1 + (*(s32 *) ((u8 *) v1 + (*(s8 *) ((u8 *) v1 + 0x22c4) << 2) + 0x22a8) << 1) + 0xd);
        v4 = v2 < 0x20   ? v3 < 0x20 ? v2 + (v3 << 5) << 1 : (v2 + (v3 - 0x20 << 5) << 1) + 0x1000
             : v3 < 0x20 ? (v2 - 0x20 + (v3 << 5) << 1) + 0x800
                         : (v2 - 0x20 + (v3 - 0x20 << 5) << 1) + 0x1800;
        v5 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159ea8) + 2));
        v6 = -1;
        for (v7 = 0; v7 < 0x40; v7++) {
            v8 = func_020280d4(v5, (s16) v7);
            if (*(u8 *) ((u8 *) v8 + 1) == v2 && *(u8 *) ((u8 *) v8 + 2) == v3) {
                v6 = v7;
                v7 = 0x40;
            }
        }
        if (v6 == -1) {
            for (v9 = 0; v9 < 0x40; v9++) {
                if (*(u8 *) ((u8 *) func_020280d4(v5, (s16) v9) + 3) == 0) {
                    v6 = v9;
                    v9 = 0x40;
                }
            }
        }
        v10 = func_020280d4(v5, (s16) v6);
        if (func_020280f0(v5) == 0) {
            *(u8 *) ((u8 *) v10 + 3) = 6;
        } else {
            *(u8 *) ((u8 *) v10 + 3) = 4;
        }
        v11 = *(s8 *) ((u8 *) data_ov004_0216ddc4 + *(u8 *) ((u8 *) v10 + 3));
        *(u8 *) ((u8 *) v10 + 1) = v2;
        *(u8 *) ((u8 *) v10 + 2) = v3;
        v12 = v4 >> 1;
        v13 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        *(u16 *) ((u8 *) v13 + (v12 << 1) + 0x1394) = *(u16 *) ((u8 *) v13 + (v11 << 1) + 0x1384);
        NNS_GfdRegisterNewVramTransferTask(0x1b, v4,
                                           (void *) (*(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x1394 + (v12 << 1)), 2);
        func_02028174(v5);
        v14 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
        (*(u8 *) ((u8 *) v14 + 0x22a5))++;
    } else {
        func_ov004_0215ebac();
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x22c4) = -1;
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4) + 0x2315) = 0;
    func_0211ca38();
}

void func_ov004_0215a38c(void) {
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

void func_ov004_0215a354(void) {
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 0;
    func_0211ca38();
}

void func_ov004_0215a2f8(void) {
    struct Unkov004_0215b5a4 *v1;
    struct Unkov004_0215b5a4 *v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_2318 = v1->mUnk_2318 - 1;
    v2 = data_ov004_0216e3c0->mUnk_36c4;
    v2->mUnk_2319 = v2->mUnk_2319 - 1;
}

void func_ov004_0215a29c(void) {
    struct Unkov004_0215b5a4 *v1;
    struct Unkov004_0215b5a4 *v2;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v1->mUnk_2318 = v1->mUnk_2318 + 1;
    v2 = data_ov004_0216e3c0->mUnk_36c4;
    v2->mUnk_2319 = v2->mUnk_2319 + 1;
}

s32 func_ov004_0215a270(void) {
    return data_ov004_0216e3c0->mUnk_36c4->mUnk_2318 < 0;
}

void func_ov004_0215a248(void) {
    data_ov004_0216e3c0->mUnk_36c4->mUnk_2318 = 0;
}

void func_ov004_0215a1d0(void) {
    struct Unkov004_0215a1d0Z *v1;
    s32 v2;
    struct Unkov004_0215a1d0Z *v3;

    v1 = (struct Unkov004_0215a1d0Z *) data_ov004_0216e3c0->mUnk_36c4;
    v2 = v1->mUnk_2295;
    if (v2 >= 0) {
        v1->mUnk_228d[v2] = 2;
    }
    v3 = (struct Unkov004_0215a1d0Z *) data_ov004_0216e3c0->mUnk_36c4;
    v3->mUnk_2314 = v3->mUnk_2314 - 3;
    func_0208f350(0xa);
}

void func_ov004_0215a1a8(void) {
    data_ov004_0216e3c0->mUnk_33cd = 1;
}

s32 func_ov004_0215a174(void) {
    return func_02028fd4(func_01ffdb08(data_02159ea8->mUnk_02), 0x51, 1);
}

void func_ov004_0215a140(void) {
    func_02028fd4(func_01ffdb08(data_02159ea8->mUnk_02), 0x52, 1);
}

s32 func_ov004_0215a10c(void) {
    return func_02028fd4(func_01ffdb08(data_02159ea8->mUnk_02), 0x50, 1);
}

s32 func_ov004_0215a0c8(void) {
    s32 v1;
    struct Unkov004_0216e3c0B *v2;
    s32 v3;
    s32 v4;

    v1 = 0x32;
    v2 = data_ov004_0216e3c0;
    v3 = v2->mUnk_24;
    v4 = v3 / 2;
    if (v4 < 0x32) {
        v1 = v4;
    }
    return v2->mUnk_36c4->mUnk_2264 >= v1;
}

s32 func_ov004_0215a0a0(void) {
    return (u16) data_ov004_0216e3c0->mUnk_36c4->mUnk_2314;
}
