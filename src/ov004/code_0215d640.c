#include "ov004/code_0215d640.h"
#include "code_02005a68.h"
#include "code_02044898.h"
#include "code_02085d7c.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215e750.h"
#include "ov004/code_0215ee0c.h"
#include "ov004/code_02160654.h"

static inline s32 func_ov004_0215d640_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

static inline void func_ov004_0215d640_inline(u8 *a0, s16 *a1) {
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

// non-matching: sched: ldr of mUnk_08 before the add #1 at +0x470 vs after it at +0x474
void func_ov004_0215d640(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov004_0215b5a4 *v15;

    v2 = -1;
    v3 = -1;
    v1 = data_0214d624.mUnk_00;
    v4 = data_0214d624.mUnk_01;
    v5 = 0;
    v6 = -1;
    for (v7 = 0; v7 < 1; v7++) {
        if (func_02044980(v7) != 0) {
            v7 = 1;
        }
    }
    if (data_ov004_0216e3c0->mUnk_36c8 == 0) {
        if (data_ov004_0216e3c0->mUnk_33b8 == 0) {
            data_ov004_0216e3c0->mUnk_33cd = 1;
        }
        return;
    }
    if (data_ov004_0216e3c0->mUnk_33b9 != 0) {
        return;
    }
    if (data_0214d624.mUnk_02 & 1) {
        v6 = func_02085d7c(data_ov004_0216e3c0->mUnk_33d0, v1, v4);
    }
    if ((data_0214d624.mUnk_02 & 2) && v6 == 0) {
        func_ov004_02160f14();
        data_ov004_0216e3c0->mUnk_33b9 = 20;
        func_0208f350(2);
        return;
    }
    if ((data_0214d624.mUnk_02 & 2) && v6 == 1) {
        data_ov004_0216e3c0->mUnk_36c8 = 0;
        data_ov004_0216e3c0->mUnk_33b8 = 20;
        func_0208ff8c(4);
        return;
    }
    if (data_0214d624.mUnk_02 & 1) {
        v2 = (v1 + data_ov004_0216e3c0->mUnk_36c4->mUnk_02) >> 3;
        v3 = (v4 + data_ov004_0216e3c0->mUnk_36c4->mUnk_04) >> 3;
        if (!(data_0214d624.mUnk_02 & 2)) {
            v8 = v1 & 7;
            if (v8 <= 1 && v2 == data_ov004_0216e3c0->mUnk_36c4->mUnk_00 + 1) {
                v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00;
            }
            if (v8 >= 6 && v2 == data_ov004_0216e3c0->mUnk_36c4->mUnk_00 - 1) {
                v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00;
            }
            v8 = v4 & 7;
            if (v8 <= 1 && v3 == data_ov004_0216e3c0->mUnk_36c4->mUnk_01 + 1) {
                v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01;
            }
            if (v8 >= 6 && v3 == data_ov004_0216e3c0->mUnk_36c4->mUnk_01 - 1) {
                v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01;
            }
        }
    }
    if (v2 - (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 >> 3) < 2) {
        v2 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_02 >> 3) + 2;
    }
    if (data_0214d624.mUnk_02 & 2) {
        v8 = func_ov004_0215d640_inline2(v2 - data_ov004_0216e3c0->mUnk_36c4->mUnk_00);
        v9 = func_ov004_0215d640_inline2(v3 - data_ov004_0216e3c0->mUnk_36c4->mUnk_01);
        if (v8 <= 1 && v9 <= 1) {
            data_ov004_0216e3c0->mUnk_20 = 1;
        }
    }
    if (!(data_0214d624.mUnk_02 & 1)) {
        if (data_ov004_0216e3c0->mUnk_20 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
        data_ov004_0216e3c0->mUnk_20 = 0;
    }
    if (v2 != -1 && v3 != -1 && data_ov004_0216e3c0->mUnk_20 != 0) {
        v8 = func_ov004_0215d640_inline2(v2 - data_ov004_0216e3c0->mUnk_36c4->mUnk_00);
        v9 = func_ov004_0215d640_inline2(v3 - data_ov004_0216e3c0->mUnk_36c4->mUnk_01);
        if (v8 != 0 || v9 != 0) {
            v10 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
            func_ov004_0215ee0c(&data_ov004_0216e3c0->mUnk_36c4->mUnk_00, &data_ov004_0216e3c0->mUnk_36c4->mUnk_01, v2,
                                v3);
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 > v10) {
                func_0208ef10(data_ov004_0216e3c0->mUnk_36c4->mUnk_08 - v10, v1);
            }
        }
    }
    if (data_ov004_0216e3c0->mUnk_12f8 > 0) {
        data_ov004_0216e3c0->mUnk_12f8--;
    }
    if (!(data_0214d624.mUnk_02 & 1)) {
        data_ov004_0216e3c0->mUnk_12f8 = 0;
    }
    if (v2 != -1 && v3 != -1 && data_ov004_0216e3c0->mUnk_20 == 0) {
        if (((data_0214d624.mUnk_02 & 2) || data_ov004_0216e3c0->mUnk_12f4 != 0) &&
            data_ov004_0216e3c0->mUnk_12f8 == 0) {
            v10 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
            if (v10 > 0) {
                v13 = 0;
                v14 = 0;
                v12 = -1;
                for (v11 = 0; v11 < data_ov004_0216e3c0->mUnk_36c4->mUnk_08; v11++) {
                    v8 = func_ov004_0215d640_inline2(v2 - data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v11][0]);
                    v9 = func_ov004_0215d640_inline2(v3 - data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[v11][1]);
                    v8 += v9;
                    if (v8 == 0) {
                        v12 = v11;
                        v13 = 1;
                    } else if (v8 == 1 && v13 == 0) {
                        v12 = v11;
                        v14 = 1;
                    } else if (v8 == 2 && v13 == 0 && v14 == 0) {
                        v12 = v11;
                    }
                }
                if (v12 != -1 && (v12 != v10 - 1 || v12 == 0)) {
                    func_ov004_02160aec();
                    data_ov004_0216e3c0->mUnk_12f4 = 1;
                    if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 == 0) {
                        data_ov004_0216e3c0->mUnk_20 = 1;
                        data_ov004_0216e3c0->mUnk_12f4 = 0;
                    }
                    func_0208efe4(1);
                    return;
                }
                data_ov004_0216e3c0->mUnk_12f4 = 0;
                if (v12 == data_ov004_0216e3c0->mUnk_36c4->mUnk_08 - 1) {
                    data_ov004_0216e3c0->mUnk_20 = 1;
                    data_ov004_0216e3c0->mUnk_12f4 = 0;
                }
            }
        }
        if ((data_0214d624.mUnk_02 & 1) && data_ov004_0216e3c0->mUnk_12f4 != 0) {
            return;
        }
        if (data_ov004_0216e3c0->mUnk_12f4 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
        data_ov004_0216e3c0->mUnk_12f4 = 0;
    } else {
        if (data_ov004_0216e3c0->mUnk_12f4 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
        data_ov004_0216e3c0->mUnk_12f4 = 0;
    }
    if (!(data_0214d624.mUnk_02 & 1) && data_ov004_0216e3c0->mUnk_12ec == 0) {
        v5 = func_ov004_02160d3c(1);
        if (v5 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
    }
    if (v5 == 0 && data_ov004_0216e3c0->mUnk_20 == 0 && data_ov004_0216e3c0->mUnk_12f4 == 0 &&
        (data_0214d624.mUnk_02 & 2)) {
        v8 = v1 >> 3;
        v9 = v4 >> 3;
        v10 = 0;
        if (v8 < 5) {
            if (data_ov004_0216e3c0->mUnk_10 != 0) {
                data_ov004_0216e3c0->mUnk_10--;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v8 >= 29) {
            if (data_ov004_0216e3c0->mUnk_10 < 2) {
                data_ov004_0216e3c0->mUnk_10++;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v9 < 3) {
            if (data_ov004_0216e3c0->mUnk_11 != 0) {
                data_ov004_0216e3c0->mUnk_11--;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v9 >= 21) {
            if (data_ov004_0216e3c0->mUnk_11 < 2) {
                data_ov004_0216e3c0->mUnk_11++;
                v5 = 1;
            } else {
                v10 = 1;
            }
        }
        if (v5 != 0 || v10 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 1;
        } else if (func_ov004_02160d3c(0) != 0) {
            func_ov004_02160d3c(1);
            v5 = 1;
            data_ov004_0216e3c0->mUnk_12ec = 0;
        }
    }
    if (data_ov004_0216e3c0->mUnk_20 == 0 && data_ov004_0216e3c0->mUnk_12f4 == 0 && v5 == 0) {
        v5 = func_ov004_0215ecdc();
        if (v5 != 0) {
            data_ov004_0216e3c0->mUnk_12ec = 1;
        }
    }
    if (v5 != 0) {
        func_ov004_0215d640_inline(&data_ov004_0216e3c0->mUnk_10, &data_ov004_0216e3c0->mUnk_16);
        data_ov004_0216e3c0->mUnk_12 = data_ov004_0216e3c0->mUnk_36c4->mUnk_02;
        data_ov004_0216e3c0->mUnk_14 = data_ov004_0216e3c0->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_00 = 1;
        data_ov004_0216e3c0->mUnk_20 = 0;
        return;
    }
    v15 = data_ov004_0216e3c0->mUnk_36c4;
    if (v15->mUnk_08 > 1 && v15->mUnk_00 == data_ov004_0216e3c0->mUnk_1c &&
        v15->mUnk_01 == data_ov004_0216e3c0->mUnk_1d) {
        data_ov004_0216e3c0->mUnk_12f0 = 0;
        data_ov004_0216e3c0->mUnk_00 = 2;
        data_ov004_0216e3c0->mUnk_36cc = 0;
        return;
    }
}
