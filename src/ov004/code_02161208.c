#include "ov004/code_02161208.h"
#include "code_020073e4.h"
#include "code_020c1b80.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"
#include "vram_transfer_queue.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

// non-matching: size, frame: 20 bytes larger (0x4f0 vs 0x4dc); 214 words differ (first +0x4)
s32 func_ov004_021615b0(void) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v10;
    u16 *v13;
    s32 v14;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v22;
    s32 v23;
    s32 v27;
    struct Unkov004_0216e3c0B *v29;
    s32 v30;
    u32 v31;
    s32 v32;
    struct Unkov004_0216e3c0B *v33;
    s32 v34;
    s32 v35;
    u16 v36;
    struct Unkov004_0216e3c0B *v37;
    s32 v38;
    u16 v39;
    s32 v41;
    struct Unkov004_0216e3c0B *v42;
    s32 v43;
    u16 v44;
    struct Unkov004_0215b5a4 *v45;
    s32 b36[4];
    s8 b52[20];
    s32 b72[4][20][2];

    for (v1 = 0; v1 < 4; v1++) {
        b36[v1] = 0;
    }
    v4 = data_ov004_0216dde8.mUnk_00[7];
    for (v3 = 0; v3 < 4; v3++) {
        for (v7 = 0; v7 < 0x18; v7++) {
            for (v8 = 0; v8 < 0x20; v8++) {
                v13 = &(&data_ov004_0216e3c0->mUnk_3408)[v3]->mUnk_0c[v7 * 0x20];
                v14 = *v13;
                for (v10 = 0; v10 < v4; v10++) {
                    if (v14 == data_ov004_0216e3c0->mUnk_c1a[7][v10]) {
                        if (data_02159ea8->mUnk_00 != 0) {
                            v16 = b36[v10];
                            b72[v10][v16][0] = v8 + data_ov004_0216ddcc[v3].mUnk_00;
                            b72[v10][v16][1] = v7 + data_ov004_0216ddcc[v3].mUnk_01;
                            b36[v10]++;
                        }
                        *v13 = data_ov004_0216e3c0->mUnk_c1a[1][0];
                    }
                }
            }
        }
    }
    v17 = data_02159ea8->mUnk_00;
    if (v17 == 0) {
        return v17;
    }
    v18 = 0;
    v19 = -1;
    v22 = 0;
    v23 = 0;
    do {
        for (v27 = 0; v27 < 0x14; v27++) {
            b52[v27] = v22;
        }
        if (v18 < 4) {
            v29 = data_ov004_0216e3c0;
            v30 = v29->mUnk_36c0 * 0x10dcd + 1;
            v29->mUnk_36c0 = v30;
            v31 = ((u16) b36[v18] * (u16) v30) >> 0x10 << 0x10;
            v32 = v31 >> 0x10;
            v33 = data_ov004_0216e3c0;
            b52[v31 >> 0x10] = 1;
            v33->mUnk_36c4->mUnk_2268[v18].mUnk_00 = b72[v18][v32][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[v18].mUnk_01[0] = b72[v18][v32][1];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[v18] = 1;
        }
        v34 = 0;
        do {
            v35 = 0;
            v36 = b36[v18];
            do {
                v37 = data_ov004_0216e3c0;
                v38 = v37->mUnk_36c0 * 0x10dcd + 1;
                v37->mUnk_36c0 = v38;
                v39 = (u32) (v36 * (u16) v38) >> 0x10;
                if (b52[v39] == 0) {
                    v35 = 1;
                }
            } while (v35 == 0);
            b52[v39] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[v18 * 2 + v34].mUnk_00 = b72[v18][v39][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2275[v18 * 2 + v34].mUnk_01[0] = b72[v18][v39][1];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2285[v18 * 2 + v34] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_228d[v18 * 2 + v34] = v23;
            v34++;
        } while (v34 < 2);
        if (v18 < 8) {
            v41 = 0;
            do {
                v42 = data_ov004_0216e3c0;
                v43 = v42->mUnk_36c0 * 0x10dcd + 1;
                v42->mUnk_36c0 = v43;
                v44 = (u32) (v36 * (u16) v43) >> 0x10;
                if (b52[v44] == 0) {
                    v41 = 1;
                }
            } while (v41 == 0);
            b52[v44] = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[v18].mUnk_00 = b72[v18][v44][0];
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[v18].mUnk_01[0] = b72[v18][v44][1];
            v45 = data_ov004_0216e3c0->mUnk_36c4;
            if (data_ov004_0216ddf4[v45->mUnk_2305].mUnk_00[v18] >= 0) {
                v45->mUnk_229e[v18] = 1;
            } else {
                v45->mUnk_229e[v18] = v19;
            }
        }
        v18++;
    } while (v18 < 4);
    return 0x10dcd;
}

// non-matching: order: bic r0, r1, #1 at +0x1cc vs asr r0, r1, #1; add r1, r3, r0 at +0x1d0 vs add r1, r3, r0, lsl #1
void func_ov004_02161380(void) {
    s32 i;
    s32 k;
    s32 j;
    u16 *p;
    void *v1;
    struct Unkov004_0215ab2cX *v2;
    u32 x;
    u32 y;
    s32 v3;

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
        v3 = x < 0x20   ? y < 0x20 ? x + (y << 5) << 1 : (x + (y - 0x20 << 5) << 1) + 0x1000
             : y < 0x20 ? (x - 0x20 + (y << 5) << 1) + 0x800
                        : (x - 0x20 + (y - 0x20 << 5) << 1) + 0x1800;
        data_ov004_0216e3c0->mUnk_1394[v3 >> 1] = data_ov004_0216e3c0->mUnk_1384[data_ov004_0216ddc4[v2->mUnk_03]];
    }
    NNS_GfdRegisterNewVramTransferTask(0x1b, 0, data_ov004_0216e3c0->mUnk_1394, 0x2000);
}

// non-matching: size, frame: 16 bytes smaller (0x168 vs 0x178); 71 words differ (first +0xc)
void func_ov004_02161208(void) {
    s32 v19;
    s32 v18;
    s32 v16;
    u16 *v15;
    s32 v12;
    s32 v9;
    s32 v7;
    s32 v4;
    s32 v3;
    s32 v1;
    s32 b16[3];

    for (v1 = 0; v1 < 2; v1++) {
        b16[v1] = 0;
    }
    v4 = data_ov004_0216dde8.mUnk_08;
    v3 = 0;
    do {
        v7 = 0;
        do {
            v9 = 0;
            do {
                v12 = 0;
                v15 = &(&data_ov004_0216e3c0->mUnk_3408)[v3]->mUnk_0c[v7 * 0x20 + v9];
                v16 = *v15;
                if (v4 > 0) {
                    do {
                        if (v16 == data_ov004_0216e3c0->mUnk_c1a[8][v12]) {
                            v18 = b16[v12];
                            data_ov004_0216e3c0->mUnk_33b0[v12][v18][0] = v9 + data_ov004_0216ddcc[v3].mUnk_00;
                            data_ov004_0216e3c0->mUnk_33b0[v12][v18][1] = v7 + data_ov004_0216ddcc[v3].mUnk_01;
                            v19 = b16[v12] + 1;
                            b16[v12] = v19;
                            *v15 = data_ov004_0216e3c0->mUnk_c1a[0][0];
                        }
                        v12++;
                    } while (v12 < v4);
                }
                v9++;
            } while (v9 < 0x20);
            v7++;
        } while (v7 < 0x18);
        v3++;
    } while (v3 < 4);
}
