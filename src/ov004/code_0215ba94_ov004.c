#include "ov004/code_0215ba94_ov004.h"
#include "code_020073e4.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02067c84.h"
#include "code_0206906c.h"
#include "code_0208d820.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e8bd4.h"
#include "main/code_0211a140.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215df60.h"
#include "ov004/code_0215e750.h"
#include "ov004/code_0216ae44.h"
#include "vram_transfer_queue.h"

static inline u16 func_ov004_0215ba94_inline(u16 a0) {
    s32 v1 = data_ov004_0216e3c0->mUnk_36c0 * 0x10dcd + 1;

    data_ov004_0216e3c0->mUnk_36c0 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline s32 func_ov004_0215ba94_inline2(u8 a0, u8 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return (a0 + a1 * 0x20) * 2;
        } else {
            return (a0 + (a1 - 0x20) * 0x20) * 2 + 0x1000;
        }
    } else {
        if (a1 < 0x20) {
            return (a0 - 0x20 + a1 * 0x20) * 2 + 0x800;
        } else {
            return (a0 - 0x20 + (a1 - 0x20) * 0x20) * 2 + 0x1800;
        }
    }
}

static inline s32 func_ov004_0215ba94_inline3(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

static inline void func_ov004_0215ba94_inline4(void) {
    void *v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    struct Unkov004_0215ab2cX *v2;
    s32 i;

    for (i = 0; i < 0x40; i++) {
        v2 = func_020280d4(v1, (s16) i);
        if (v2->mUnk_03 != 0) {
            v2->mUnk_03--;
        }
    }
    func_02028174(v1);
}

static inline BOOL func_ov004_0215ba94_inline5(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    data_ov004_0216e3c0->mUnk_08++;
    if (data_ov004_0216e3c0->mUnk_08 >= a0) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_02 = data_ov004_0216e3c0->mUnk_16;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = data_ov004_0216e3c0->mUnk_18;
        return TRUE;
    }
    v1 = func_02067ca0(data_ov004_0216e3c0->mUnk_08 << 0xc, a0 << 0xc);
    v3 = MUL_FIXED12_ROUNDED_S64(v1, data_ov004_0216e3c0->mUnk_16 - data_ov004_0216e3c0->mUnk_12 << 0xc) +
         (data_ov004_0216e3c0->mUnk_12 << 0xc);
    v2 = MUL_FIXED12_ROUNDED_S64(v1, data_ov004_0216e3c0->mUnk_18 - data_ov004_0216e3c0->mUnk_14 << 0xc) +
         (data_ov004_0216e3c0->mUnk_14 << 0xc);
    data_ov004_0216e3c0->mUnk_36c4->mUnk_02 = v3 + 0x800 >> 0xc;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_04 = v2 + 0x800 >> 0xc;
    return FALSE;
}

void func_ov004_0215ba94(void) {
    s32 v1 = 0;
    void *v2 = func_01ffdb08(data_02159ea8->mUnk_02);
    s32 i;
    s32 j;

    if ((data_ov004_0216e3c0->mUnk_04 & 0x1f) == 0) {
        for (i = 0; i < 0x40; i++) {
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[i] == 1) {
                s32 v3 = -1;
                struct Unkov004_0215ab2cX *v4 = func_020280d4(v2, (s16) i);
                s32 v5 = func_ov004_0215ba94_inline2(v4->mUnk_01, v4->mUnk_02);
                s32 v7 = v5 >> 1;
                u16 v6 = data_ov004_0216e3c0->mUnk_1394[v7];

                for (j = 0; j < 8; j++) {
                    if (v6 == data_ov004_0216e3c0->mUnk_1384[j]) {
                        v3 = j;
                    }
                }
                if (v3 < 4) {
                    data_ov004_0216e3c0->mUnk_1394[v7] = (data_ov004_0216e3c0->mUnk_1384 + 4)[v3];
                } else {
                    data_ov004_0216e3c0->mUnk_1394[v7] = (data_ov004_0216e3c0->mUnk_1384 - 4)[v3];
                }
                NNS_GfdRegisterNewVramTransferTask(0x1b, v5, &data_ov004_0216e3c0->mUnk_1394[v7], 2);
            }
        }
    }
    if (data_ov004_0216e3c0->mUnk_36c8 != -1) {
        return;
    }
    if (func_0211e104() != 0) {
        data_ov004_0216e3c0->mUnk_339c = func_0211ca70();
    }
    if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 < data_ov004_0216e3c0->mUnk_36c4->mUnk_08) {
        s32 a0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3;
        s32 a1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3;
        s32 a2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][0] << 3;
        s32 a3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][1] << 3;

        data_ov004_0216e3c0->mUnk_3394 =
            (s16) ((a0 * (0x1000 - data_ov004_0216e3c0->mUnk_339c) + a2 * data_ov004_0216e3c0->mUnk_339c >> 0xc) -
                   data_ov004_0216e3c0->mUnk_36c4->mUnk_02);
        data_ov004_0216e3c0->mUnk_3398 =
            (s16) ((a1 * (0x1000 - data_ov004_0216e3c0->mUnk_339c) + a3 * data_ov004_0216e3c0->mUnk_339c >> 0xc) -
                   data_ov004_0216e3c0->mUnk_36c4->mUnk_04);
    }
    if (data_ov004_0216e3c0->mUnk_339c == 0x1000 && data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 == 0) {
        u8 x = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][0];
        u8 y = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2264][1];
        s32 v7;
        s32 v8;

        data_ov004_0216e3c0->mUnk_36c4->mUnk_00 = x;
        data_ov004_0216e3c0->mUnk_36c4->mUnk_01 = y;
        v7 = func_ov004_0215ba94_inline2(x, y);
        v8 = *(u16 *) (G2S_GetBG2ScrPtr() + v7) & 0x3ff;
        for (i = 0; i < 5; i++) {
            if (v8 == (data_ov004_0216e3c0->mUnk_c1a[6][i] & 0x3ff)) {
                switch (i) {
                    case 0:
                        func_02028fd4(v2, 0x54, 1);
                        data_ov004_0216e3c0->mUnk_36c8 = 1;
                        func_ov004_0215ba94_inline4();
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 < 1) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 = 1;
                        }
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 > 0xf) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 = 0xf;
                        }
                        func_02027ed0(v2, 0,
                                      (s16) - (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 * 0x2710 /
                                               data_ov004_0216e3c0->mUnk_24));
                        func_02027f30(v2, 2, 0x7d0);
                        func_02027ed0(v2, 3, 0x64);
                        func_02027ed0(v2, 4, 0x1f4);
                        func_02027f30(v2, 1, 0x2710);
                        func_02027f30(v2, 5, 0);
                        func_02027f30(v2, 6, 0);
                        func_02027ed0(v2, 7, (s16) (-data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 * 2));
                        func_02027bcc(v2, (u16) (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 / 2));
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2319 < 0) {
                            func_020ce8e0(-0xa);
                        }
                        j = data_ov004_0216e3c0->mUnk_36c4->mUnk_2314 +
                            ((struct Unk02027f7cB *) func_0202816c(v2))->mUnk_76;
                        if (j >= 0x12c) {
                            j = 0x12c;
                        }
                        ((struct Unk02027f7cB *) func_0202816c(v2))->mUnk_76 = j;
                        func_02028174(v2);
                        func_0208df98(0xb4);
                        v1 = 1;
                        break;
                    case 1:
                        func_02028fd4(v2, 0x54, 1);
                        data_ov004_0216e3c0->mUnk_36c8 = 4;
                        v1 = 1;
                        break;
                    case 2:
                        func_02028fd4(v2, 0x54, 2);
                        data_ov004_0216e3c0->mUnk_36c8 = 3;
                        v1 = 1;
                        break;
                    case 3:
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2306 = 0;
                    case 4:
                        if (i == 4) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2306 = 1;
                        }
                        func_02028fd4(v2, 0x54, 2);
                        data_ov004_0216e3c0->mUnk_36c8 = 2;
                        v1 = 1;
                        break;
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 4; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[i] == 1) {
                    s32 b0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00 - x;
                    s32 b1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0] - y;

                    if (func_ov004_0215ba94_inline3(b0) <= 1 && func_ov004_0215ba94_inline3(b1) <= 1) {
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[4] = i;
                        data_ov004_0216e3c0->mUnk_33a8 = 0;
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                        func_0211ca50();
                        if (func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1c -
                                                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00) < 0xd &&
                            func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1d -
                                                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0]) <
                                0xd) {
                            *(struct Unk02131b48 *) data_ov004_0216e3c0->mUnk_33a0 = *func_0211a1f8(0, 0, 0);
                        } else {
                            *(struct Unk02131b48 *) data_ov004_0216e3c0->mUnk_33a0 =
                                *func_0211a1f8(func_02027c48(v2), 0, 0);
                        }
                        func_02028fd4(v2, 0x53, 1);
                        func_0208deb4(0, 0x96);
                        i = 4;
                        v1 = 1;
                    }
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 8; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2285[i] == 1) {
                    s32 b0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_00 - x;
                    s32 b1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_01[0] - y;

                    if (func_ov004_0215ba94_inline3(b0) <= 1 && func_ov004_0215ba94_inline3(b1) <= 1) {
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_228d[8] = i;
                        data_ov004_0216e3c0->mUnk_33a8 = 1;
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                        func_0211ca50();
                        v1 = 1;
                        i = 8;
                        if (func_ov004_0215ba94_inline(2) == 0) {
                            struct Unkov004_0216e3c0B *v9 = data_ov004_0216e3c0;

                            if (func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1c -
                                                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_00) <
                                    0xd &&
                                func_ov004_0215ba94_inline3(data_ov004_0216e3c0->mUnk_1d -
                                                            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i].mUnk_01[0]) <
                                    0xd) {
                                *(struct Unk02131b48 *) v9->mUnk_33a0 = *func_0211a1f8(0, 0, 2);
                            } else {
                                *(struct Unk02131b48 *) v9->mUnk_33a0 = *func_0211a1f8(func_02027c48(v2), 0, 2);
                            }
                            v9->mUnk_33ac = 0x70;
                        } else {
                            data_ov004_0216e3c0->mUnk_33ac = func_ov004_0215ba94_inline(3) + 0x72;
                        }
                    }
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 4; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] == 1) {
                    s32 b0 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00 - x;
                    s32 b1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0] - y;

                    if (func_ov004_0215ba94_inline3(b0) <= 1 && func_ov004_0215ba94_inline3(b1) <= 1) {
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a2 = i;
                        j = func_ov004_0215e750(data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00,
                                                data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0]);
                        {
                            struct Unkov004_0215a948Z b2 = data_ov004_0216dfcc;
                            s32 v9 =
                                b2.mUnk_00[data_ov004_0216ddf4[data_ov004_0216e3c0->mUnk_36c4->mUnk_2305].mUnk_00[i]];

                            data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3 = v9 + j;
                        }
                        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3 >= 3) {
                            data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3 = 2;
                        }
                        switch (data_ov004_0216e3c0->mUnk_36c4->mUnk_22a3) {
                            case 0:
                                func_02028fd4(v2, 0x54, 3);
                                break;
                            case 1:
                                func_02028fd4(v2, 0x54, 1);
                                break;
                            case 2:
                                func_02028fd4(v2, 0x54, 2);
                                break;
                        }
                        data_ov004_0216e3c0->mUnk_36c8 = 5;
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                        func_0211ca50();
                        data_ov004_0216e3c0->mUnk_36c4->mUnk_2316 = 1;
                        i = 4;
                        v1 = 1;
                    }
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 7; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 == data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[i]) {
                    func_ov004_0216ae98(v2, 2);
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_22c4 = i;
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                    func_0211ca50();
                    v1 = 1;
                    func_0208dae8(4);
                    i = 7;
                }
            }
        }
        if (v1 == 0) {
            for (i = 0; i < 3; i++) {
                if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2264 == data_ov004_0216e3c0->mUnk_36c4->mUnk_2308[i]) {
                    func_ov004_0216ae98(v2, 3);
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                    func_0211ca50();
                    v1 = 1;
                    func_0208dae8(3);
                    i = 7;
                }
            }
        }
        if (v1 == 0) {
            u32 v5 = func_ov004_0215ba94_inline2(x, y) >> 1;
            u16 v6 = data_ov004_0216e3c0->mUnk_1394[v5];
            for (i = 1; i < 4; i++) {
                if (v6 == data_ov004_0216e3c0->mUnk_1384[i]) {
                    func_ov004_0216ae98(v2, 1);
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_2315 = 1;
                    func_0211ca50();
                    i = 4;
                }
            }
        }
        func_0211cb24(func_ov004_0215e258());
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2264++;
    }
    data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    data_ov004_0216e3c0->mUnk_16 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    data_ov004_0216e3c0->mUnk_18 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    if (data_ov004_0216e3c0->mUnk_3394 <= 0x38) {
        data_ov004_0216e3c0->mUnk_16 = data_ov004_0216e3c0->mUnk_3394 - 0x38 + data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    }
    if (data_ov004_0216e3c0->mUnk_3394 >= 0xc0) {
        data_ov004_0216e3c0->mUnk_16 = data_ov004_0216e3c0->mUnk_3394 - 0xc0 + data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
    }
    if (data_ov004_0216e3c0->mUnk_3398 <= 0x28) {
        data_ov004_0216e3c0->mUnk_18 = data_ov004_0216e3c0->mUnk_3398 - 0x28 + data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    }
    if (data_ov004_0216e3c0->mUnk_3398 >= 0x90) {
        data_ov004_0216e3c0->mUnk_18 = data_ov004_0216e3c0->mUnk_3398 - 0x90 + data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
    }
    if (data_ov004_0216e3c0->mUnk_16 < 0) {
        data_ov004_0216e3c0->mUnk_16 = 0;
    }
    if (data_ov004_0216e3c0->mUnk_16 > 0x100) {
        data_ov004_0216e3c0->mUnk_16 = 0x100;
    }
    if (data_ov004_0216e3c0->mUnk_18 < 0) {
        data_ov004_0216e3c0->mUnk_18 = 0;
    }
    if (data_ov004_0216e3c0->mUnk_18 > 0xc0) {
        data_ov004_0216e3c0->mUnk_18 = 0xc0;
    }
    data_ov004_0216e3c0->mUnk_08 = 0;
    func_ov004_0215ba94_inline5(8);
}
