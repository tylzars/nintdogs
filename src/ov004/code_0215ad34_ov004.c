#include "ov004/code_0215ad34_ov004.h"
#include "code_0200347c.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "ov004/code_0215a0a0_ov004.h"

// non-matching: size, frame: ldrb at +0x64: r5 vs r2; subgt, addgt, ldrbgt from +0x68 vs one ldrbgt; cmp at +0x74,
// +0x94: r5 vs r2; 8 bytes larger
void func_ov004_0215b5a4(void) {
    struct Unkov004_0216df5cB b0 = data_ov004_0216dfac;
    u32 v4;
    s32 v2;
    u32 v3;
    struct Unkov004_0215b5a4 *v1;
    s32 v5;

    if (data_ov004_0216e3c0->mUnk_00 == 4) {
        v2 = 0x20;
        if (data_ov004_0216e3c0->mUnk_339c >= 0x19a && data_ov004_0216e3c0->mUnk_339c < 0x1000) {
            v1 = data_ov004_0216e3c0->mUnk_36c4;
            v3 = data_ov004_0216e3c0->mUnk_1c;
            v5 = v1->mUnk_2264;
            v4 = v1->mUnk_0c[v5][0];
            if (v5 > 0) {
                v3 = v1->mUnk_0c[v5 - 1][0];
            }
            if (v4 > v3) {
                v1->mUnk_2317 = 0;
            } else if (v4 < v3) {
                v1->mUnk_2317 = 1;
            }
        }
        if (data_ov004_0216e3c0->mUnk_0c != 0) {
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_2317 == 0) {
                v2 = 0x22;
            }
        } else {
            v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_2317 != 0 ? 0x21 : 0x23;
        }
        b0.mUnk_06 = data_ov004_0216e3c0->mUnk_3394 + 4;
        b0.mUnk_08 = data_ov004_0216e3c0->mUnk_3398 + 4;
        func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0,
                      0, v2);
        return;
    }
    if (data_ov004_0216e3c0->mUnk_12f4 != 0) {
        b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
        b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
        func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0,
                      0, 0xe);
        return;
    }
    b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 0xe;
    b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 - 3;
    if (data_ov004_0216e3c0->mUnk_36c4->mUnk_08 == 0) {
        struct Unkov004_0216df5cB b1 = data_ov004_0216dfbc;

        v3 = data_ov004_0216e3c0->mUnk_04;
        v4 = v3 % 60 * 4 / 30;
        if (v4 >= 4) {
            v4 = 8 - v4;
        }
        b1.mUnk_06 = b0.mUnk_06 - 0x12;
        b1.mUnk_08 = b0.mUnk_08 - 0xc + v4;
        func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b1,
                      0, 0xd);
    }
    func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0, 0,
                  data_ov004_0216e3c0->mUnk_0c != 0 ? 0xb : 0xc);
    if (data_ov004_0216e3c0->mUnk_20 == 0) {
        return;
    }
    b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
    b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
    func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10, &b0, 0,
                  data_ov004_0216e3c0->mUnk_0c != 0 ? 9 : 0xa);
}

// non-matching: frame, regs, order: 62 words differ (first +0x8)
s32 func_ov004_0215b44c(void) {
    s32 i;
    s32 j;
    s32 v2;
    s32 v6;
    u32 v9;
    u32 v10;
    s32 v11;
    struct Unkov004_0215b44cZ b16;

    v2 = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            v6 = data_ov004_0216de0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_2305][i][j];
            if (v6 != -1) {
                b16.mUnk_00 = data_ov004_0216df8c.mUnk_00;
                v9 = data_ov004_0216e3c0->mUnk_33b0[i][j][0];
                v10 = data_ov004_0216e3c0->mUnk_33b0[i][1 - j][0];
                v11 = data_ov004_0216e3c0->mUnk_0c != 0 ? 6 : 5;
                if (v9 < v10) {
                    v11 = data_ov004_0216e3c0->mUnk_0c != 0 ? 8 : 7;
                }
                b16.mUnk_00.mUnk_06 = (v9 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
                b16.mUnk_00.mUnk_08 =
                    (data_ov004_0216e3c0->mUnk_33b0[i][j][1] << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
                v6 = func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4,
                                   data_02159e74->mUnk_10, &b16, v2, v11);
            }
        }
    }
    return v6;
}

// non-matching: size: 4 bytes smaller (0x208 vs 0x20c); 30 words differ (first +0x104)
void func_ov004_0215b240(void) {
    s32 v1;
    struct Unkov004_0215b240Z *v2;
    s32 v3;
    struct Unkov004_0216e3c0B *v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    struct Unkov004_0215b5a4 *v7;
    struct Unkov004_0215b5a4 *v8;
    struct Unkov004_0216e3c0B *v9;
    s32 v10;
    struct Unkov004_0215b240Y *v11;
    s32 v12;
    struct Unkov004_0216e3c0B *v13;
    struct Unkov004_0215b5a4 *v14;
    s32 v15;
    struct Unkov004_0215b5a4 *v16;
    s32 v17;
    struct Unkov004_0215b240Z b8;
    struct Unkov004_0215b240Y b24;

    v1 = 0;
    v2 = &b8;
    v3 = 0;
    do {
        v4 = data_ov004_0216e3c0;
        if (v4->mUnk_36c4->mUnk_2270[v1] != -1) {
            v2->mUnk_00 = data_ov004_0216df9c.mUnk_00;
            v5 = 0;
            if (v4->mUnk_0c != 0) {
                v5 = 1;
            }
            v6 = data_ov004_0216e3c0;
            v7 = v6->mUnk_36c4;
            b8.mUnk_00.mUnk_06 = (v7->mUnk_2268[v1].mUnk_00 << 3) - v7->mUnk_02 + 4;
            v8 = v6->mUnk_36c4;
            b8.mUnk_00.mUnk_08 = (v8->mUnk_2268[v1].mUnk_01[0] << 3) - v8->mUnk_04 + 4;
            if (v6->mUnk_36c4->mUnk_2270[v1] == 0) {
                v5 = 2;
            }
            func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10,
                          v2, v3, v5);
        }
        v1++;
    } while (v1 < 4);
    v10 = 0;
    v11 = &b24;
    v12 = 0;
    do {
        v13 = data_ov004_0216e3c0;
        if (v13->mUnk_36c4->mUnk_2285[v10] != -1) {
            v11->mUnk_00 = data_ov004_0216df5c.mUnk_00;
            v14 = v13->mUnk_36c4;
            v15 = 2;
            b24.mUnk_00.mUnk_06 = (v14->mUnk_2275[v10].mUnk_00 << 3) - v14->mUnk_02 + 4;
            v16 = v13->mUnk_36c4;
            b24.mUnk_00.mUnk_08 = (v16->mUnk_2275[v10].mUnk_01[0] << 3) - v16->mUnk_04 + 4;
            v17 = v13->mUnk_36c4->mUnk_228d[v10];
            if (v17 != 0) {
                if (v17 == 2) {
                    v15 = 3;
                }
                func_020fbe04(v13->mUnk_33d8, (s32) v13->mUnk_33d4, data_02159e74->mUnk_10, v11, v12, v15);
            }
        }
        v10++;
    } while (v10 < 8);
}

void func_ov004_0215af28(void) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;
    s16 v3;
    struct Unkov004_0216e3c0B *v6;
    s32 v7;
    s16 v8;
    s32 v9;
    struct Unkov004_0216e3c0B *v12;
    u32 v13;
    struct Unkov004_0216e3c0B *v15;
    s32 v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    s32 v19;
    struct Unkov004_0216e3c0B *v20;
    struct Unkov004_0216e3c0B *v21;
    struct Unkov004_0216e0ac b4;

    v1 = data_ov004_0216e3c0;
    v2 = 0x12c - (v1->mUnk_24 - v1->mUnk_36c4->mUnk_08) << 7;
    v3 = v2 / 0x12c;
    v1->mUnk_3564 = v3;
    data_ov004_0216e3c0->mUnk_3574 = v3;
    data_ov004_0216e3c0->mUnk_3584 = v3;
    data_ov004_0216e3c0->mUnk_3594 = v3;
    v6 = data_ov004_0216e3c0;
    v7 = 0x12c - v6->mUnk_24 << 7;
    v8 = v7 / 0x12c;
    v6->mUnk_3524 = v8;
    data_ov004_0216e3c0->mUnk_3534 = v8;
    data_ov004_0216e3c0->mUnk_3544 = v8;
    data_ov004_0216e3c0->mUnk_3554 = v8;
    b4 = data_ov004_0216e0ac;
    v9 = 0;
    do {
        v12 = data_ov004_0216e3c0;
        v13 = (s8) (v12->mUnk_00 - 2) & 0xff;
        if (v13 <= 2) {
            v12->mUnk_341c[b4.mUnk_00[v9]].mUnk_00 = 0;
        } else {
            v12->mUnk_341c[b4.mUnk_00[v9]].mUnk_00 = 1;
        }
        v9++;
    } while (v9 < 0x11);
    v15 = data_ov004_0216e3c0;
    if ((u8) v15->mUnk_00 <= 1) {
        v16 = v15->mUnk_33b8;
        if (v16 != 0) {
            v15->mUnk_33b8 = v16 - 1;
        }
        v17 = data_ov004_0216e3c0;
        if (v17->mUnk_33b8 < 0xa) {
            if (v17->mUnk_0c != 0) {
                v17->mUnk_35ec = 0;
                data_ov004_0216e3c0->mUnk_35fc = 1;
            } else {
                v17->mUnk_35ec = 1;
                data_ov004_0216e3c0->mUnk_35fc = 0;
            }
            data_ov004_0216e3c0->mUnk_360c = 0;
        } else {
            v17->mUnk_360c = 1;
            data_ov004_0216e3c0->mUnk_35ec = 0;
            data_ov004_0216e3c0->mUnk_35fc = 0;
        }
        v18 = data_ov004_0216e3c0;
        v19 = v18->mUnk_33b9;
        if (v19 != 0) {
            v18->mUnk_33b9 = v19 - 1;
        }
        v20 = data_ov004_0216e3c0;
        if (v20->mUnk_33b9 < 0xa) {
            if (v20->mUnk_0c != 0) {
                v20->mUnk_35bc = 1;
                data_ov004_0216e3c0->mUnk_35cc = 0;
            } else {
                v20->mUnk_35bc = 0;
                data_ov004_0216e3c0->mUnk_35cc = 1;
            }
            data_ov004_0216e3c0->mUnk_35dc = 0;
        } else {
            v20->mUnk_35dc = 1;
            data_ov004_0216e3c0->mUnk_35bc = 0;
            data_ov004_0216e3c0->mUnk_35cc = 0;
        }
    }
    v21 = data_ov004_0216e3c0;
    func_020fbf44(v21->mUnk_33d8, (s32) v21->mUnk_33d4, data_02159e74->mUnk_10, v21->mUnk_341c, 0);
}

void func_ov004_0215ad34(void) {
    s32 i;
    s32 v1;

    func_ov004_0215af28();
    func_ov004_0215b5a4();
    for (i = 0; i < 6; i++) {
        struct Unkov004_0216df5cB b0 = data_ov004_0216df6c;

        if (data_ov004_0216e3c0->mUnk_33bb[i] > 0) {
            v1 = 0x30 - data_ov004_0216e3c0->mUnk_33bb[i] >> 3;
            if (v1 >= 6) {
                v1 = 5;
            }
            b0.mUnk_06 = (data_ov004_0216e3c0->mUnk_33c1[i].mUnk_00 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
            b0.mUnk_08 = (data_ov004_0216e3c0->mUnk_33c1[i].mUnk_01 << 3) - data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
            func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10,
                          &b0, 0, v1 + 0x24);
        }
    }
    for (i = 0; i < 4; i++) {
        if (data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] != -1) {
            struct Unkov004_0216df5cB b1 = data_ov004_0216df7c;

            v1 = 0;
            if (data_ov004_0216e3c0->mUnk_0c != 0) {
                v1 = 1;
            }
            b1.mUnk_06 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_00 << 3) -
                         data_ov004_0216e3c0->mUnk_36c4->mUnk_02 + 4;
            b1.mUnk_08 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_2296[i].mUnk_01[0] << 3) -
                         data_ov004_0216e3c0->mUnk_36c4->mUnk_04 + 4;
            if (data_ov004_0216e3c0->mUnk_36c4->mUnk_229e[i] == 0) {
                v1 = 4;
            }
            func_020fbe04(data_ov004_0216e3c0->mUnk_33d8, (s32) data_ov004_0216e3c0->mUnk_33d4, data_02159e74->mUnk_10,
                          &b1, 0, v1);
        }
    }
    func_ov004_0215b44c();
    func_ov004_0215b240();
}
