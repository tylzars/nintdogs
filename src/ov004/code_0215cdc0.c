#include "ov004/code_0215cdc0.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_0208d820.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020e8bd4.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215e750.h"
#include "ov004/code_0215f9ec.h"
#include "vram_transfer_queue.h"

struct Unkov004_0215cdc0 data_ov004_0216e00c = {{{4, 7}, {3, 6}, {2, 5}, {1, 4}, {0, 3}, {0, 3}}};
struct Unkov004_0215cdc0 data_ov004_0216e03c = {{{1, 5}, {1, 4}, {1, 3}, {0, 2}, {0, 1}, {0, 1}}};

static inline u16 func_ov004_0215cdc0_inline(u16 a0) {
    s32 v1 = data_ov004_0216e3c0->mUnk_36c0 * 0x10dcd + 1;

    data_ov004_0216e3c0->mUnk_36c0 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

static inline void func_ov004_0215cdc0_inline2(u8 *a0, s16 *a1) {
    switch (a0[0]) {
        case 0:
            a1[0] = 0;
            break;
        case 1:
            a1[0] = 0x78;
            break;
        case 2:
            a1[0] = 0xf0;
            break;
    }
    switch (a0[1]) {
        case 0:
            a1[1] = 0;
            break;
        case 1:
            a1[1] = 0x60;
            break;
        case 2:
            a1[1] = 0xc0;
            break;
    }
}

static inline BOOL func_ov004_0215cdc0_inline3(s32 a0) {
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

void func_ov004_0215cdc0(void) {
    if (data_ov004_0216e3c0->mUnk_36cc == 1) {
        struct Unk0200cf88 *v1;
        s32 v2;

        data_ov004_0216e3c0->mUnk_36c8 = -1;
        data_ov004_0216e3c0->mUnk_3394 =
            (s16) ((data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02);
        data_ov004_0216e3c0->mUnk_3398 =
            (s16) ((data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04);
        data_ov004_0216e3c0->mUnk_10 = 1;
        data_ov004_0216e3c0->mUnk_11 = 1;
        func_ov004_0215cdc0_inline2(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 == data_ov004_0216e3c0->mUnk_16 &&
            data_ov004_0216e3c0->mUnk_36c4->mUnk_04 == data_ov004_0216e3c0->mUnk_18) {
            data_ov004_0216e3c0->mUnk_00 = 4;
        } else {
            data_ov004_0216e3c0->mUnk_08 = 0;
            data_ov004_0216e3c0->mUnk_00 = 3;
        }
        v1 = func_01ffdb08(data_02159ea8->mUnk_02);
        {
            struct Unkov004_0215cdc0 b0 = data_ov004_0216e00c;
            struct Unkov004_0215cdc0 b1 = data_ov004_0216e03c;

            v2 = func_02027f68(v1, 4) / 300;
            if (v2 > 5) {
                v2 = 5;
            }
            if (func_0210b9e0() != 0) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 =
                    b0.mUnk_00[v2][0] + func_ov004_0215cdc0_inline(b0.mUnk_00[v2][1] - b0.mUnk_00[v2][0] + 1);
            } else {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 =
                    b1.mUnk_00[v2][0] + func_ov004_0215cdc0_inline(b1.mUnk_00[v2][1] - b1.mUnk_00[v2][0] + 1);
            }
        }
        func_ov004_0215ebac();
        func_ov004_0215e860();
        func_0208dae8(1);
        return;
    }
    if (data_ov004_0216e3c0->mUnk_36cc == 2) {
        func_ov004_0215fb1c();
        data_ov004_0216e3c0->mUnk_36c4->mUnk_00 =
            (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 1)[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][0];
        data_ov004_0216e3c0->mUnk_36c4->mUnk_01 =
            (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 1)[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][1];
        data_ov004_0216e3c0->mUnk_20 = 0;
        data_ov004_0216e3c0->mUnk_1a = data_ov004_0216e3c0->mUnk_36c4->mUnk_00;
        data_ov004_0216e3c0->mUnk_1b = data_ov004_0216e3c0->mUnk_36c4->mUnk_01;
        data_ov004_0216e3c0->mUnk_10 = 1;
        data_ov004_0216e3c0->mUnk_11 = 1;
        func_ov004_0215cdc0_inline2(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 == data_ov004_0216e3c0->mUnk_16 &&
            data_ov004_0216e3c0->mUnk_36c4->mUnk_04 == data_ov004_0216e3c0->mUnk_18) {
            data_ov004_0216e3c0->mUnk_00 = 0;
        } else {
            data_ov004_0216e3c0->mUnk_08 = 0;
            data_ov004_0216e3c0->mUnk_00 = 1;
        }
        data_ov004_0216e3c0->mUnk_36c8 = -1;
        NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
        return;
    }
    if (data_ov004_0216e3c0->mUnk_12f0 == 0) {
        if (func_ov004_0215ecdc() == 0) {
            return;
        }
        func_ov004_0215cdc0_inline2(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_12f0 = 1;
        return;
    }
    if (func_ov004_0215cdc0_inline3(0x1e)) {
        data_ov004_0216e3c0->mUnk_12f0 = 0;
    }
}
