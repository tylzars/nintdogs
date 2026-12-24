#include "ov004/code_0215e750.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_02027884.h"
#include "code_0206906c.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"

const u8 data_ov004_0216ddbc[8] = {0, 3, 5, 7, 9, 0xb, 0xd, 0};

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

void func_ov004_0215ebac(void) {
    s32 i;
    s32 n;
    s32 k;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    n = 0;
    for (i = 0; i < 7; i++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[i] = -1;
    }
    for (i = data_ov004_0216e3c0->mUnk_36c4->mUnk_2264; i < data_ov004_0216e3c0->mUnk_36c4->mUnk_08; i++) {
        k = 0;
        v1 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[i][0];
        v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[i][1];
        for (; k < data_ov004_0216e3c0->mUnk_1300; k++) {
            v3 = data_ov004_0216e3c0->mUnk_1304[k][0];
            v4 = data_ov004_0216e3c0->mUnk_1304[k][1];
            if (v3 == v1 && v4 == v2 &&
                n < data_ov004_0216e3c0->mUnk_36c4->mUnk_22a4 - data_ov004_0216e3c0->mUnk_36c4->mUnk_22a5) {
                data_ov004_0216e3c0->mUnk_36c4->mUnk_22a8[n] = i;
                n++;
                k = data_ov004_0216e3c0->mUnk_1300;
            }
        }
    }
}

static inline u16 func_ov004_0215e860_inline(s32 a0) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c0 * 0x10dcd + 1;
    v1->mUnk_36c0 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov004_0215e860(void) {
    s32 v1;
    struct Unk0200cf88 *v4;
    s32 v5;
    s32 v6;
    u16 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v13;
    s32 v15;
    u16 v19;
    u32 v22;
    u32 v23;
    s32 v24;
    struct Unkov004_0216e3c0B *v25;
    s32 v27;
    s32 v26;
    s32 v29;
    s32 v30;
    s32 v31;

    v4 = func_01ffdb08(data_02159ea8->mUnk_02);
    v7 = func_ov004_0215e860_inline(0x64);
    v1 = 0;
    v5 = 0;
    v6 = 0;
    v8 = func_02027f68(v4, 3);
    for (v9 = 0; v9 < 3; v9++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_2308[v9] = -1;
    }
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
    if (v11 < 0xa) {
        v1 = 0;
    }
    v13 = v11 / 100 + 1;
    if (v1 > v13) {
        v1 = v13;
    }
    if (v1 <= 0) {
        return;
    }
    do {
        v15 = 1;
        v19 = func_ov004_0215e860_inline((u16) data_ov004_0216e3c0->mUnk_36c4->mUnk_08);
        v22 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v19][0];
        v23 = data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v19][1];
        if (v22 < 0x20) {
            if (v23 < 0x20) {
                v24 = v22 + (v23 << 5) << 1;
            } else {
                v24 = (v22 + (v23 - 0x20 << 5) << 1) + 0x1000;
            }
        } else if (v23 < 0x20) {
            v24 = (v22 - 0x20 + (v23 << 5) << 1) + 0x800;
        } else {
            v24 = (v22 - 0x20 + (v23 - 0x20 << 5) << 1) + 0x1800;
        }
        v27 = *(u16 *) (G2S_GetBG2ScrPtr() + v24) & 0x3ff;
        v25 = data_ov004_0216e3c0;
        for (v26 = 0; v26 < 5; v26++) {
            if (v27 == (v25->mUnk_c1a[6][v26] & 0x3ff)) {
                v15 = 0;
            }
        }
        v29 = v25->mUnk_1300;
        for (v30 = 0; v30 < v29; v30++) {
            v31 = v25->mUnk_1304[v30][1];
            if (v22 == v25->mUnk_1304[v30][0] && v23 == v31) {
                v15 = 0;
            }
        }
        if (v15 != 0) {
            v6 = 0;
            v25->mUnk_36c4->mUnk_2308[v5] = v19;
            v5++;
        }
        v6++;
        if (v6 > 0x64) {
            return;
        }
    } while (v5 < v1);
}

s32 func_ov004_0215e750(s32 a0, s32 a1) {
    void *v2;
    s32 v1;
    s32 v3;
    s32 v4;
    struct Unkov004_0215ab2cX *v6;
    s32 v8;
    s32 v7;
    s32 v9;
    s32 v10;

    v2 = func_01ffdb08(data_02159ea8->mUnk_02);
    v1 = 0;
    for (v3 = 0; v3 < 0x40; v3++) {
        data_ov004_0216e3c0->mUnk_36c4->mUnk_22c5[v3] = 0;
    }
    v4 = 0;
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
