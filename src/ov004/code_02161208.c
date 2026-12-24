#include "ov004/code_02161208.h"
#include "code_020073e4.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"
#include "vram_transfer_queue.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

const struct Unkov004_02161208W data_ov004_0216ddcc[4] = {{0, 0}, {0x20, 0}, {0, 0x18}, {0x20, 0x18}};

static inline u16 func_ov004_021615b0_inline(s32 a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline u16 func_ov004_021615b0_inline3(const s32 *a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) ((u16) *a0 * (u16) v2) >> 0x10;
}

struct Unkov004_021615b0 {
    u8 mUnk_00[0x2285];
    s8 mUnk_2285[4][2];
    s8 mUnk_228d[4][2];
};

static inline s32 func_ov004_021615b0_inline2(const s8 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v2 = 0;
    do {
        v1 = func_ov004_021615b0_inline((u16) a1);
        if (a0[v1] == 0) {
            v2 = 1;
        }
    } while (v2 == 0);
    return v1;
}

void func_ov004_021615b0(void) {
    s32 i;
    s32 v5;
    s32 v4;
    s32 j;
    s32 v2;
    s32 k;
    s32 v1;
    u16 *v6;
    s32 v3;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 *v8;
    s32 b36[4];
    s8 b52[20];
    s32 b72[4][20][2];

    v8 = b36;
    for (i = 0; i < 4; i++) {
        v8[i] = 0;
    }
    v7 = data_ov004_0216dde8.mUnk_00[7];
    for (v4 = 0; v4 < 4; v4++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                v6 = &((&data_ov004_0216e3c0->mUnk_3408)[v4]->mUnk_0c + j * 0x20)[k];
                v3 = *v6;
                for (v2 = 0; v2 < v7; v2++) {
                    if (v3 == data_ov004_0216e3c0->mUnk_c1a[7][v2]) {
                        if (data_02159ea8->mUnk_00 != 0) {
                            v10 = b36[v2];
                            b72[v2][v10][0] = k + data_ov004_0216ddcc[v4].mUnk_00;
                            b72[v2][v10][1] = j + data_ov004_0216ddcc[v4].mUnk_01;
                            b36[v2]++;
                        }
                        *v6 = data_ov004_0216e3c0->mUnk_c1a[1][0];
                    }
                }
            }
        }
    }
    if (data_02159ea8->mUnk_00 == 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        for (v5 = 0; v5 < 0x14; v5++) {
            b52[v5] = 0;
        }
        if (i < 4) {
            v1 = func_ov004_021615b0_inline3(&b36[i]);
            b52[v1] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_00 = b72[i][v1][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[i].mUnk_01[0] = b72[i][v1][1];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[i] = 1;
        }
        for (k = 0; k < 2; k++) {
            v11 = 0;
            v9 = b36[i];
            do {
                v1 = func_ov004_021615b0_inline((u16) v9);
                if (((const s8 *) b52)[v1] == 0) {
                    v11 = 1;
                }
            } while (v11 == 0);
            b52[v1] = 1;
            (&data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i * 2])[k].mUnk_00 = b72[i][v1][0];
            (&data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[i * 2])[k].mUnk_01[0] = b72[i][v1][1];
            ((struct Unkov004_021615b0 *) data_ov004_0216e3c0->mUnk_36c4)->mUnk_2285[i][k] = 1;
            ((struct Unkov004_021615b0 *) data_ov004_0216e3c0->mUnk_36c4)->mUnk_228d[i][k] = 0;
        }
        if (i < 8) {
            v1 = func_ov004_021615b0_inline2(b52, v9);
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
    u16 *v4;
    void *v1;
    struct Unkov004_0215ab2cX *v2;
    u32 v5;
    u32 v6;
    u32 v3;

    data_ov004_0216e3c0->mUnk_1300 = 0;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                v4 = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                if (data_ov004_0216e3c0->mUnk_c1a[9][0] == *v4) {
                    data_ov004_0216e3c0->mUnk_1304[data_ov004_0216e3c0->mUnk_1300][0] =
                        k + data_ov004_0216ddcc[i].mUnk_00;
                    data_ov004_0216e3c0->mUnk_1304[data_ov004_0216e3c0->mUnk_1300][1] =
                        j + data_ov004_0216ddcc[i].mUnk_01;
                    data_ov004_0216e3c0->mUnk_1300++;
                    *v4 = data_ov004_0216e3c0->mUnk_c1a[1][0];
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
        v5 = v2->mUnk_01;
        v6 = v2->mUnk_02;
        v3 = (s32) (v5 < 0x20   ? v6 < 0x20 ? v5 + (v6 << 5) << 1 : (v5 + (v6 - 0x20 << 5) << 1) + 0x1000
                    : v6 < 0x20 ? (v5 - 0x20 + (v6 << 5) << 1) + 0x800
                                : (v5 - 0x20 + (v6 - 0x20 << 5) << 1) + 0x1800) >>
             1;
        data_ov004_0216e3c0->mUnk_1394[v3] = data_ov004_0216e3c0->mUnk_1384[data_ov004_0216ddc4[v2->mUnk_03]];
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, data_ov004_0216e3c0->mUnk_1394, 0x2000);
}

void func_ov004_02161208(void) {
    s32 i;
    s32 k;
    s32 j;
    s32 v17;
    u16 *v18;
    s32 v1;
    s32 v19;
    s32 b16[3];

    for (v17 = 0; v17 < 2; v17++) {
        b16[v17] = 0;
    }
    v19 = data_ov004_0216dde8.mUnk_08;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 0x18; j++) {
            for (k = 0; k < 0x20; k++) {
                v18 = &((&data_ov004_0216e3c0->mUnk_3408)[i]->mUnk_0c + j * 0x20)[k];
                v1 = *v18;
                for (v17 = 0; v17 < v19; v17++) {
                    if (v1 == data_ov004_0216e3c0->mUnk_c1a[8][v17]) {
                        data_ov004_0216e3c0->mUnk_33b0[v17][b16[v17]][0] = k + data_ov004_0216ddcc[i].mUnk_00;
                        data_ov004_0216e3c0->mUnk_33b0[v17][b16[v17]][1] = j + data_ov004_0216ddcc[i].mUnk_01;
                        b16[v17]++;
                        *v18 = data_ov004_0216e3c0->mUnk_c1a[0][0];
                    }
                }
            }
        }
    }
}

const s8 data_ov004_0216ddc4[7] = {0, 1, 1, 2, 2, 3, 3};
const struct Unkov004_02161208V data_ov004_0216dde8 = {{0x48, 5, 10, 10, 10, 10, 5, 4}, 2, 1};
const struct Unkov004_0216ddf4 data_ov004_0216ddf4[6] = {
    {{4, 5, 2, 3}}, {{4, 5, 6, 3}}, {{0, 5, 6, 7}}, {{0, 1, 6, 7}}, {{0, 1, 2, 7}}, {{4, 1, 2, 3}},
};
