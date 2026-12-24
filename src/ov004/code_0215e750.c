#include "ov004/code_0215e750.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_02027884.h"
#include "code_0206906c.h"
#include "code_020c1b80.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

s32 func_ov004_0215ecdc(void) {
    s32 v1;
    s32 v2;
    struct Unkov004_0216e3c0B *v3;
    s32 v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    u32 v7;
    s32 v8;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;
    s32 v11;
    struct Unkov004_0216e3c0B *v12;
    u32 v13;

    v1 = 0;
    v2 = data_0214d5fc.mUnk_02;
    if ((u16) (v2 & 0x20) != 0 || (u16) (v2 & 0x800) != 0) {
        v3 = data_ov004_0216e3c0;
        v4 = v3->mUnk_10;
        if (v4 != 0) {
            v3->mUnk_10 = v4 - 1;
            v1 = 1;
        }
    }
    v5 = data_0214d5fc.mUnk_02;
    if ((u16) (v5 & 0x10) != 0 || (u16) (v5 & 1) != 0) {
        v6 = data_ov004_0216e3c0;
        v7 = v6->mUnk_10;
        if (v7 < 2) {
            v6->mUnk_10 = v7 + 1;
            v1 = 1;
        }
    }
    v8 = data_0214d5fc.mUnk_02;
    if ((u16) (v8 & 0x40) != 0 || (u16) (v8 & 0x400) != 0) {
        v9 = data_ov004_0216e3c0;
        v10 = v9->mUnk_11;
        if (v10 != 0) {
            v9->mUnk_11 = v10 - 1;
            v1 = 1;
        }
    }
    v11 = data_0214d5fc.mUnk_02;
    if ((u16) (v11 & 0x80) == 0 && (u16) (v11 & 2) == 0) {
        return v1;
    }
    v12 = data_ov004_0216e3c0;
    v13 = v12->mUnk_11;
    if (v13 < 2) {
        v12->mUnk_11 = v13 + 1;
        v1 = 1;
    }
    return v1;
}

// non-matching: size: mov at +0x8: ip vs r6; data_ov004_0216e3c0 at +0x3c: r3 vs ip; ldr at +0x4c: r6 vs r2; ldr at
// +0x98 vs no ldr; 4 bytes smaller
void func_ov004_0215ebac(void) {
    s32 i;
    s32 j;
    s32 k;
    u32 v1;
    u32 v2;
    s32 n;

    n = 0;
    for (i = 0; i < 7; i++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[i] = -1;
    }
    for (j = data_ov004_0216e3c0->mUnk_36c4->mUnk_2264; j < data_ov004_0216e3c0->mUnk_36c4->mUnk_08; j++) {
        k = 0;
        v1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[j][0];
        v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[j][1];
        for (; k < data_ov004_0216e3c0->mUnk_1300; k++) {
            if (data_ov004_0216e3c0->mUnk_1304[k][0] == v1 && data_ov004_0216e3c0->mUnk_1304[k][1] == v2 &&
                n < data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 - data_ov004_0216e3c0->mUnk_36c4->mUnk_22a5) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[n] = j;
                n++;
                k = data_ov004_0216e3c0->mUnk_1300;
            }
        }
    }
}

// non-matching: size, frame: 100 bytes larger (0x3b0 vs 0x34c); 164 words differ (first +0x4)
void func_ov004_0215e860(void) {
    s32 v1;
    struct Unkov004_0216e3c0B *v2;
    s32 v3;
    struct Unk02027f7c *v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov004_0216e3c0B *v16;
    s32 v17;
    u32 v18;
    u16 v19;
    struct Unkov004_0215b5a4 *v20;
    s32 v21;
    u32 v22;
    u32 v23;
    s32 v24;
    struct Unkov004_0216e3c0B *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    struct Unkov004_0215b5a4 *v32;
    s32 v34;

    v1 = 0;
    v2 = data_ov004_0216e3c0;
    v3 = v2->mUnk_36c0 * 0x10dcd + 1;
    v4 = func_01ffdb08(data_02159ea8->mUnk_02);
    v2->mUnk_36c0 = v3;
    v5 = 0;
    v6 = 0;
    v7 = (u32) ((u16) v3 * 0x64) >> 0x10;
    v8 = func_02027f68(v4, 3);
    v9 = 0;
    do {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2308[v9] = -1;
        v9++;
    } while (v9 < 3);
    if (v8 <= 0x12c) {
        if (v7 < 0xa) {
            v1 = 0;
        } else if (v7 < 0x3c) {
            v1 = 1;
        } else if (v7 < 0x5a) {
            v1 = 2;
        } else if (v7 < 0x64) {
            v1 = 3;
        }
    } else if (v8 <= 0x708) {
        if (v7 < 0x14) {
            v1 = 0;
        } else if (v7 < 0x50) {
            v1 = 1;
        } else if (v7 < 0x64) {
            v1 = 2;
        }
    } else if (v8 <= 0x270f) {
        if (v7 < 0x1e) {
            v1 = 0;
        } else if (v7 < 0x5a) {
            v1 = 1;
        } else if (v7 < 0x64) {
            v1 = 2;
        }
    } else if (v7 < 0x28) {
        v1 = 0;
    } else if (v7 < 0x64) {
        v1 = 1;
    }
    v11 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
    v12 = ((u32) v11 >> 0x1f) + ((s32) ((s64) v11 * 0x51eb851f >> 32) >> 5);
    if (v11 < 0xa) {
        v1 = 0;
    }
    v13 = v12 + 1;
    if (v1 > v13) {
        v1 = v13;
    }
    if (v1 <= 0) {
        return;
    }
    v14 = 1;
    do {
        v15 = 1;
        v16 = data_ov004_0216e3c0;
        v17 = v16->mUnk_36c0 * 0x10dcd + 1;
        v18 = (u16) v16->mUnk_36c4->mUnk_08 * (u16) v17;
        v16->mUnk_36c0 = v17;
        v19 = v18 >> 0x10;
        v20 = data_ov004_0216e3c0->mUnk_36c4;
        v21 = v19;
        v22 = v20->mUnk_0c[v19][0];
        v23 = v20->mUnk_0c[v19][1];
        v24 = v22 < 0x20   ? v23 < 0x20 ? v22 + (v23 << 5) << 1 : (v22 + (v23 - 0x20 << 5) << 1) + 0x1000
              : v23 < 0x20 ? (v22 - 0x20 + (v23 << 5) << 1) + 0x800
                           : (v22 - 0x20 + (v23 - 0x20 << 5) << 1) + 0x1800;
        v25 = data_ov004_0216e3c0;
        v26 = 0;
        v27 = *(u16 *) (G2S_GetBG2ScrPtr() + v24) & 0x3ff;
        do {
            v28 = v25->mUnk_c1a[6][v26];
            v26++;
            if (v27 == (v28 & 0x3ff)) {
                v15 = 0;
            }
        } while (v26 < 5);
        v29 = v25->mUnk_1300;
        v30 = 0;
        if (v29 > 0) {
            do {
                v31 = v25->mUnk_1304[v30][1];
                if (v22 == v25->mUnk_1304[v30][0] && v23 == v31) {
                    v15 = 0;
                }
                v30++;
            } while (v30 < v29);
        }
        if (v15 != 0) {
            v32 = v25->mUnk_36c4;
            v6 = 0;
            v32->mUnk_2308[v5] = v21;
            v5++;
        }
        v34 = v6 + 1;
        v6 = v34;
        if (v34 > 0x64) {
            return;
        }
    } while (v5 < v1);
}

// non-matching: regs, order: 15 words differ (first +0x1c)
s32 func_ov004_0215e750(s32 a0, s32 a1) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0215ab2cX *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = 0;
    v2 = func_01ffdb08(data_02159ea8->mUnk_02);
    v4 = 0;
    for (v3 = 0; v3 < 0x40; v3++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v3] = 0;
    }
    do {
        v6 = func_020280d4(v2, (s16) v4);
        v7 = data_ov004_0216ddbc[v6->mUnk_03];
        if (v7 != 0) {
            v8 = v6->mUnk_01 - a0;
            if (v8 <= 0) {
                v8 = -v8;
            }
            v9 = v7 >> 1;
            if (v8 <= v9) {
                v10 = v6->mUnk_02 - a1;
                if (v10 <= 0) {
                    v10 = -v10;
                }
                if (v10 <= v9) {
                    v1++;
                    data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v4] = 1;
                }
            }
        }
        v4++;
    } while (v4 < 0x40);
    return v1;
}
