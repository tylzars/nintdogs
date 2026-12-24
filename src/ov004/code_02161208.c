#include "ov004/code_02161208.h"
#include "code_020073e4.h"
#include "code_020c1b80.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"
#include "vram_transfer_queue.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

static inline u16 func_ov004_021615b0_inline(s32 a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

// non-matching: frame, pool, regs, order: add r0, sp, #40 at +0xc vs add r0, sp, #36; add r3, r3, #1 at +0x148 vs add
// r6, r6, #1
void func_ov004_021615b0(void) {
    s32 i;
    s32 j;
    s32 n;
    s32 m;
    s32 k;
    s32 v1;
    s32 v2;
    u16 *p;
    s32 v3;
    s32 b36[4];
    s8 b52[20];
    s32 b72[4][20][2];

    for (i = 0; i < 4; i++) {
        b36[i] = 0;
    }
    n = data_ov004_0216dde8.mUnk_00[7];
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                p = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                v3 = *p;
                for (m = 0; m < n; m++) {
                    if (v3 == data_ov004_0216e3c0->mUnk_c1a[7][m]) {
                        if (data_02159ea8->mUnk_00 != 0) {
                            b72[m][b36[m]][0] = k + data_ov004_0216ddcc[i].mUnk_00;
                            b72[m][b36[m]][1] = j + data_ov004_0216ddcc[i].mUnk_01;
                            b36[m]++;
                        }
                        *p = data_ov004_0216e3c0->mUnk_c1a[1][0];
                    }
                }
            }
        }
    }
    if (data_02159ea8->mUnk_00 == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x14; j++) {
            b52[j] = 0;
        }
        if (i < 4) {
            v1 = func_ov004_021615b0_inline((u16) b36[i]);
            b52[v1] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00 = b72[i][v1][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0] = b72[i][v1][1];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[i] = 1;
        }
        for (k = 0; k < 2; k++) {
            v2 = 0;
            do {
                v1 = func_ov004_021615b0_inline((u16) b36[i]);
                if (b52[v1] == 0) {
                    v2 = 1;
                }
            } while (v2 == 0);
            b52[v1] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i * 2 + k].mUnk_00 = b72[i][v1][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i * 2 + k].mUnk_01[0] = b72[i][v1][1];
            ((s8(*)[2]) data_ov004_0216e3c0->mUnk_36c4->mUnk_2285)[i][k] = 1;
            ((s8(*)[2]) data_ov004_0216e3c0->mUnk_36c4->mUnk_228d)[i][k] = 0;
        }
        if (i < 8) {
            v2 = 0;
            do {
                v1 = func_ov004_021615b0_inline((u16) b36[i]);
                if (b52[v1] == 0) {
                    v2 = 1;
                }
            } while (v2 == 0);
            b52[v1] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00 = b72[i][v1][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0] = b72[i][v1][1];
            if (data_ov004_0216ddf4[data_ov004_0216e3c0->mUnk_36c4->mUnk_2305].mUnk_00[i] >= 0) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] = 1;
            } else {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] = -1;
            }
        }
    }
}

void func_ov004_02161380(void) {
    s32 i;
    s32 k;
    s32 j;
    u16 *p;
    void *v1;
    struct Unkov004_0215ab2cX *v2;
    u32 x;
    u32 y;
    u32 v3;

    data_ov004_0216e3c0->mUnk_1300 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                p = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                if (data_ov004_0216e3c0->mUnk_c1a[9][0] == *p) {
                    data_ov004_0216e3c0->mUnk_1304[data_ov004_0216e3c0->mUnk_1300][0] =
                        k + data_ov004_0216ddcc[i].mUnk_00;
                    data_ov004_0216e3c0->mUnk_1304[data_ov004_0216e3c0->mUnk_1300][1] =
                        j + data_ov004_0216ddcc[i].mUnk_01;
                    data_ov004_0216e3c0->mUnk_1300++;
                    *p = data_ov004_0216e3c0->mUnk_c1a[1][0];
                }
            }
        }
    }
    for (i = 0; i < 0x1000; i++) {
        data_ov004_0216e3c0->mUnk_1394[i] = data_ov004_0216e3c0->mUnk_1384[0];
    }
    v1 = func_01ffdb08(data_02159ea8->mUnk_02);
    for (i = 0; i < 0x40; i++) {
        v2 = func_020280d4(v1, (s16) i);
        x = v2->mUnk_01;
        y = v2->mUnk_02;
        v3 = (s32) (x < 0x20   ? y < 0x20 ? x + (y << 5) << 1 : (x + (y - 0x20 << 5) << 1) + 0x1000
                    : y < 0x20 ? (x - 0x20 + (y << 5) << 1) + 0x800
                               : (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800) >>
             1;
        data_ov004_0216e3c0->mUnk_1394[v3] = data_ov004_0216e3c0->mUnk_1384[data_ov004_0216ddc4[v2->mUnk_03]];
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, data_ov004_0216e3c0->mUnk_1394, 0x2000);
}

void func_ov004_02161208(void) {
    s32 i;
    s32 k;
    s32 j;
    s32 m;
    u16 *p;
    s32 v1;
    s32 n;
    s32 b16[3];

    for (m = 0; m < 2; m++) {
        b16[m] = 0;
    }
    n = data_ov004_0216dde8.mUnk_08;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                p = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                v1 = *p;
                for (m = 0; m < n; m++) {
                    if (v1 == data_ov004_0216e3c0->mUnk_c1a[8][m]) {
                        data_ov004_0216e3c0->mUnk_33b0[m][b16[m]][0] = k + data_ov004_0216ddcc[i].mUnk_00;
                        data_ov004_0216e3c0->mUnk_33b0[m][b16[m]][1] = j + data_ov004_0216ddcc[i].mUnk_01;
                        b16[m]++;
                        *p = data_ov004_0216e3c0->mUnk_c1a[0][0];
                    }
                }
            }
        }
    }
}
