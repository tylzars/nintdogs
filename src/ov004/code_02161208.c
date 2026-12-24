#include "ov004/code_02161208.h"
#include "code_020073e4.h"
#include "code_020c1b80.h"
#include "code_02027884.h"
#include "itcm/code_01ffd8f8.h"
#include "vram_transfer_queue.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

// non-matching: size, frame: 176 bytes larger (0x58c vs 0x4dc); 273 words differ (first +0x4)
s32 func_ov004_021615b0(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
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
    s32 v40;
    s32 v41;
    struct Unkov004_0216e3c0B *v42;
    s32 v43;
    u16 v44;
    struct Unkov004_0215b5a4 *v45;
    u8 b36[16];
    u8 b52[20];
    u8 b72[644];

    v1 = 0;
    v2 = (s32) b36;
    v3 = 0;
    do {
        *(s32 *) ((u8 *) v2 + (v1 << 2)) = v3;
        v1++;
    } while (v1 < 4);
    v4 = data_ov004_0216dde8.mUnk_00[7];
    v5 = (s32) b36;
    v6 = 0;
    do {
        for (v7 = 0; v7 < 0x18; v7++) {
            v8 = 0;
            v9 = v7 * 0x20 << 1;
            do {
                v10 = 0;
                v11 = *(s32 *) ((u8 *) data_ov004_0216e3c0 + (v3 << 2) + 0x3408) + 0xc + v9;
                v12 = 0;
                v13 = v11 + v12;
                v14 = *(u16 *) (v11 + v12);
                if (v4 > 0) {
                    v15 = (s32) b72;
                    do {
                        if (v14 == *(u16 *) ((u8 *) data_ov004_0216e3c0 + (v10 << 1) + 0x100a)) {
                            if (data_02159ea8->mUnk_00 != 0) {
                                v16 = *(s32 *) ((u8 *) v5 + (v10 << 2));
                                *(s32 *) ((u8 *) v15 + (v16 << 3)) = v8 + *((u8 *) data_ov004_0216ddcc + (v3 << 1));
                                *(s32 *) ((u8 *) v15 + (v16 << 3) + 4) =
                                    v7 + *((u8 *) data_ov004_0216ddcc + (v3 << 1) + 1);
                                (*(s32 *) ((u8 *) v5 + (v10 << 2)))++;
                            }
                            *(u16 *) v13 = data_ov004_0216e3c0->mUnk_c1a[1][0];
                        }
                        v15 += 0xa0;
                        v10++;
                    } while (v10 < v4);
                }
                v8++;
            } while (v8 < 0x20);
        }
        v3++;
    } while (v3 < 4);
    v17 = data_02159ea8->mUnk_00;
    if (v17 == 0) {
        return v17;
    }
    v18 = 0;
    v19 = -1;
    v20 = (s32) b72;
    v21 = (s32) b52;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    do {
        v27 = 0;
        v28 = v21;
        do {
            v27++;
            *(u8 *) v28 = v22;
            v28++;
        } while (v27 < 0x14);
        if (v18 < 4) {
            v29 = data_ov004_0216e3c0;
            v30 = v29->mUnk_36c0 * 0x10dcd + 1;
            v29->mUnk_36c0 = v30;
            v31 = ((u16) * (s32 *) ((u8 *) b36 + (v18 << 2)) * (u16) v30) >> 0x10 << 0x10;
            v32 = v31 >> 0x10;
            v33 = data_ov004_0216e3c0;
            *((u8 *) v21 + (v31 >> 0x10)) = 1;
            v33->mUnk_36c4->mUnk_2268[v18].mUnk_00 = *(s32 *) ((u8 *) v20 + (v32 << 3));
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2268[v18].mUnk_01[0] = *(s32 *) ((u8 *) v20 + (v32 << 3) + 4);
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2270[v18] = 1;
        }
        v34 = 0;
        do {
            v35 = 0;
            v36 = *(s32 *) (b36 + (v18 << 2));
            do {
                v37 = data_ov004_0216e3c0;
                v38 = v37->mUnk_36c0 * 0x10dcd + 1;
                v37->mUnk_36c0 = v38;
                v39 = (u32) (v36 * (u16) v38) >> 0x10;
                if (*(s8 *) ((u8 *) v21 + v39) == 0) {
                    v35 = 1;
                }
            } while (v35 == 0);
            *((u8 *) v21 + v39) = 1;
            *(u8 *) ((u8 *) data_ov004_0216e3c0->mUnk_36c4 + (v18 * 2 << 1) + (v34 << 1) + 0x2275) =
                *(s32 *) ((u8 *) v20 + (v39 << 3));
            *(u8 *) ((u8 *) data_ov004_0216e3c0->mUnk_36c4 + (v18 * 2 << 1) + (v34 << 1) + 0x2276) =
                *(s32 *) ((u8 *) v20 + (v39 << 3) + 4);
            *(u8 *) ((u8 *) v34 + (s32) data_ov004_0216e3c0->mUnk_36c4 + (v18 << 1) + 0x2285) = 1;
            v40 = v34 + ((s32) data_ov004_0216e3c0->mUnk_36c4 + (v18 << 1));
            v34++;
            *(u8 *) (v40 + 0x228d) = v23;
        } while (v34 < 2);
        if (v18 < 8) {
            v41 = 0;
            do {
                v42 = data_ov004_0216e3c0;
                v43 = v42->mUnk_36c0 * 0x10dcd + 1;
                v42->mUnk_36c0 = v43;
                v44 = (u32) (v36 * (u16) v43) >> 0x10;
                if (*(s8 *) ((u8 *) v21 + v44) == 0) {
                    v41 = 1;
                }
            } while (v41 == 0);
            *((u8 *) v21 + v44) = 1;
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[v18].mUnk_00 = *(s32 *) ((u8 *) v20 + (v44 << 3));
            data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[v18].mUnk_01[0] = *(s32 *) ((u8 *) v20 + (v44 << 3) + 4);
            v45 = data_ov004_0216e3c0->mUnk_36c4;
            if (*(s8 *) ((u8 *) data_ov004_0216ddf4 + v18 + (v45->mUnk_2305 << 2)) >= 0) {
                v45->mUnk_229e[v18] = 1;
            } else {
                v45->mUnk_229e[v18] = v19;
            }
        }
        v20 += 0xa0;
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
                p = &(((struct Unkov004_0216e3c0D *) (&data_ov004_0216e3c0->mUnk_3408)[i])->mUnk_0c + j * 0x20)[k];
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

// non-matching: size, frame: 28 bytes larger (0x194 vs 0x178); 84 words differ (first +0x4)
void func_ov004_02161208(void) {
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    struct Unkov004_02161208X *v17;
    s32 v16;
    u16 *v15;
    s32 v14;
    void *v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 *v5;
    s32 v4;
    s32 v3;
    s32 *v2;
    s32 v1;
    s32 b16[3];

    v1 = 0;
    v2 = b16;
    v3 = 0;
    do {
        v2[v1] = v3;
        v1++;
    } while (v1 < 2);
    v4 = data_ov004_0216dde8.mUnk_08;
    v5 = b16;
    v6 = 0;
    do {
        v7 = 0;
        v8 = 0;
        do {
            v9 = 0;
            v10 = 0;
            v11 = v8 << 1;
            do {
                v12 = 0;
                v13 = (*(void **) ((u8 *) data_ov004_0216e3c0 + (v3 << 2) + 0x3408)) + (v11 + 0xc);
                v14 = v10;
                v15 = v13 + v14;
                v16 = *(u16 *) (v13 + v14);
                if (v4 > 0) {
                    do {
                        v17 = (struct Unkov004_02161208X *) data_ov004_0216e3c0;
                        if (v16 == v17->mUnk_109a[v12]) {
                            v18 = v5[v12];
                            v17->mUnk_33b0[v12].mUnk_00[v18].mUnk_00 = v9 + data_ov004_0216ddcc[v3].mUnk_00;
                            *((u8 *) data_ov004_0216e3c0 + (v12 << 2) + (v18 << 1) + 0x33b1) =
                                v7 + data_ov004_0216ddcc[v3].mUnk_01;
                            v19 = v5[v12] + 1;
                            v5[v12] = v19;
                            *v15 = ((struct Unkov004_02161208X *) data_ov004_0216e3c0)->mUnk_c1a;
                        }
                        v12++;
                    } while (v12 < v4);
                }
                v9++;
                v20 = v10 + 2;
                v10 = v20;
            } while (v9 < 0x20);
            v7++;
            v21 = v8 + 0x20;
            v8 = v21;
        } while (v7 < 0x18);
        v3++;
    } while (v3 < 4);
}
