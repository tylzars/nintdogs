#include "ov004/code_02160654.h"
#include "code_02005a68.h"
#include "code_0206906c.h"
#include "code_0206cbc4.h"
#include "ov004/code_02161208.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215f9ec.h"
#include "vram_transfer_queue.h"

// non-matching: size: 12 bytes smaller (0x2e8 vs 0x2f4); 18 words differ (first +0x10)
void func_ov004_02160f14(void) {
    struct Unkov004_0216e3c0B *v1;
    s32 v2;
    u8 *v3;
    s16 *v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    s32 v7;
    s16 *v8;
    u8 *v9;
    s32 v10;
    struct Unkov004_0216e3c0B *v11;
    struct Unkov004_0216e3c0B *v12;
    s32 v13;
    struct Unkov004_0216e3c0B *v14;
    struct Unkov004_0216e3c0B *v15;
    struct Unkov004_0216e3c0B *v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    s32 v19;
    s32 v20;
    struct Unkov004_0216e3c0B *v21;
    u16 b0;

    v1 = data_ov004_0216e3c0;
    if (v1->mUnk_10 != 1 || v1->mUnk_11 != 1) {
        v1->mUnk_10 = 1;
        data_ov004_0216e3c0->mUnk_11 = 1;
        v6 = data_ov004_0216e3c0;
        v7 = v6->mUnk_10;
        v8 = &v6->mUnk_16;
        v9 = &v6->mUnk_10;
        switch (v7) {
            default:
                if (v7 == 2) {
                    *v8 = 0xf0;
                }
                break;
            case 0:
                *v8 = 0;
                break;
            case 1:
                *v8 = 0x78;
                break;
        }
        v10 = v9[1];
        switch (v10) {
            default:
                if (v10 == 2) {
                    v8[1] = 0xc0;
                }
                break;
            case 0:
                v8[1] = 0;
                break;
            case 1:
                v8[1] = 0x60;
                break;
        }
        v11 = data_ov004_0216e3c0;
        v11->mUnk_12 = v11->mUnk_36c4->mUnk_02;
        v12 = data_ov004_0216e3c0;
        v12->mUnk_14 = v12->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_00 = 1;
    } else {
        v3 = &v1->mUnk_10;
        v4 = &v1->mUnk_36c4->mUnk_02;
        v2 = *v3;
        switch (v2) {
            default:
                if (v2 == 2) {
                    *v4 = 0xf0;
                }
                break;
            case 0:
                *v4 = 0;
                break;
            case 1:
                *v4 = 0x78;
                break;
        }
        v5 = v3[1];
        switch (v5) {
            default:
                if (v5 == 2) {
                    v4[1] = 0xc0;
                }
                break;
            case 0:
                v4[1] = 0;
                break;
            case 1:
                v4[1] = 0x60;
                break;
        }
    }
    v13 = 0;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_08 = v13;
    v14 = data_ov004_0216e3c0;
    v14->mUnk_36c4->mUnk_00 = v14->mUnk_1c;
    v15 = data_ov004_0216e3c0;
    v15->mUnk_36c4->mUnk_01 = v15->mUnk_1d;
    v16 = data_ov004_0216e3c0;
    v16->mUnk_1a = v16->mUnk_36c4->mUnk_00;
    v17 = data_ov004_0216e3c0;
    v17->mUnk_1b = v17->mUnk_36c4->mUnk_01;
    data_ov004_0216e3c0->mUnk_20 = v13;
    do {
        data_ov004_0216e3c0->mUnk_12da[v13].mUnk_02 = -1;
        v13++;
    } while (v13 < 5);
    v18 = data_ov004_0216e3c0;
    b0 = v18->mUnk_be0[0];
    MIi_CpuClear16(b0, v18->mUnk_36c4->mUnk_264, 0x2000);
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
    for (v19 = 0; v19 < 0x12c; v19++) {
        v20 = 0;
        do {
            v21 = data_ov004_0216e3c0;
            v21->mUnk_28[v19][v20] = v21->mUnk_be0[0];
            v20++;
        } while (v20 < 5);
    }
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
}

// non-matching: size, frame: 20 bytes smaller (0x1c4 vs 0x1d8); 53 words differ (first +0x20)
s32 func_ov004_02160d3c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov004_0216e3c0B *v10;
    u8 *v11;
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
    s32 b4[2];
    s32 b12[2];

    v1 = 0;
    v2 = data_ov004_0216df40[1];
    v3 = data_ov004_0216df48[0];
    v4 = data_ov004_0216df48[1];
    b4[0] = data_ov004_0216df40[0];
    v7 = 0;
    b4[1] = v2;
    b12[0] = v3;
    b12[1] = v4;
    v8 = 0;
    v9 = 0;
    do {
        v10 = data_ov004_0216e3c0;
        v11 = &v10->mUnk_10 + v7;
        v12 = *v11;
        switch (v12) {
            case 0:
                v13 = b12[v7];
                v14 = b4[v7];
                v15 = (&v10->mUnk_36c4->mUnk_00)[v7];
                if (v15 >= v14 + v13 - 3 && v15 < v13 + (v14 + (v14 >> 1)) - 3) {
                    if (a0 != 0) {
                        *v11 = 1;
                    }
                    v1 = 1;
                } else if (v15 >= v13 + (v14 + (v14 >> 1)) - 3) {
                    if (a0 != 0) {
                        *v11 = 2;
                    }
                    v1 = 1;
                }
                break;
            case 1:
                v16 = b4[v7];
                v17 = b12[v7];
                v18 = (&v10->mUnk_36c4->mUnk_00)[v7];
                v19 = v16 >> 1;
                if (v18 < v17 + (v16 >> 1) + 3) {
                    if (a0 != 0) {
                        *v11 = v8;
                    }
                    v1 = 1;
                } else if (v18 >= v17 + (v16 + v19) - 3) {
                    if (a0 != 0) {
                        *v11 = 2;
                    }
                    v1 = 1;
                }
                break;
            case 2:
                v20 = b12[v7];
                v21 = b4[v7];
                v22 = (&v10->mUnk_36c4->mUnk_00)[v7];
                if (v22 < v20 + (v21 >> 1) + 3) {
                    if (a0 != 0) {
                        *v11 = v9;
                    }
                    v1 = 1;
                } else if (v22 < v21 + v20 + 3) {
                    if (a0 != 0) {
                        *v11 = 1;
                    }
                    v1 = 1;
                }
                break;
        }
        v7++;
    } while (v7 < 2);
    return v1;
}

void func_ov004_02160aec(void) {
    s32 v1;
    struct Unkov004_0216e3c0B *v2;
    struct Unkov004_0215b5a4 *v3;
    struct Unkov004_0216e3c0B *v4;
    struct Unkov004_0216e3c0B *v5;
    struct Unkov004_0215b5a4 *v6;
    s32 v7;
    struct Unkov004_0216e3c0B *v8;
    struct Unkov004_0215b5a4 *v9;
    struct Unkov004_0216e3c0B *v10;
    s32 v11;
    s16 *v12;
    u8 *v13;
    s32 v14;
    struct Unkov004_0216e3c0B *v15;
    struct Unkov004_0216e3c0B *v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    struct Unkov004_0216e3c0B *v19;
    struct Unkov004_0216e3c0B *v20;

    for (v1 = 0; v1 < 1; v1++) {
        v2 = data_ov004_0216e3c0;
        v3 = v2->mUnk_36c4;
        if (v3->mUnk_08 == 0) {
            v3->mUnk_00 = v2->mUnk_1c;
            v4 = data_ov004_0216e3c0;
            v4->mUnk_36c4->mUnk_01 = v4->mUnk_1d;
            break;
        }
        func_ov004_0215fb1c();
        if (v1 == 0) {
            v5 = data_ov004_0216e3c0;
            v6 = v5->mUnk_36c4;
            v7 = v6->mUnk_08;
            if (v7 == 0) {
                v6->mUnk_00 = v5->mUnk_1c;
                v8 = data_ov004_0216e3c0;
                v8->mUnk_36c4->mUnk_01 = v8->mUnk_1d;
            } else {
                v6->mUnk_00 = (v6->mUnk_0c - 1)[v7][0];
                v9 = data_ov004_0216e3c0->mUnk_36c4;
                v9->mUnk_01 = (v9->mUnk_0c - 1)[v9->mUnk_08][1];
            }
        }
    }
    if ((data_0214d624.mUnk_02 & 1) == 0 && func_ov004_02160d3c(1) != 0) {
        v10 = data_ov004_0216e3c0;
        v11 = v10->mUnk_10;
        v12 = &v10->mUnk_16;
        v13 = &v10->mUnk_10;
        switch (v11) {
            default:
                if (v11 == 2) {
                    *v12 = 0xf0;
                }
                break;
            case 0:
                *v12 = 0;
                break;
            case 1:
                *v12 = 0x78;
                break;
        }
        v14 = v13[1];
        switch (v14) {
            default:
                if (v14 == 2) {
                    v12[1] = 0xc0;
                }
                break;
            case 0:
                v12[1] = 0;
                break;
            case 1:
                v12[1] = 0x60;
                break;
        }
        v15 = data_ov004_0216e3c0;
        v15->mUnk_12 = v15->mUnk_36c4->mUnk_02;
        v16 = data_ov004_0216e3c0;
        v16->mUnk_14 = v16->mUnk_36c4->mUnk_04;
        data_ov004_0216e3c0->mUnk_08 = 0;
        data_ov004_0216e3c0->mUnk_00 = 1;
    }
    v17 = data_ov004_0216e3c0;
    v17->mUnk_1a = v17->mUnk_36c4->mUnk_00;
    v18 = data_ov004_0216e3c0;
    v18->mUnk_1b = v18->mUnk_36c4->mUnk_01;
    v19 = data_ov004_0216e3c0;
    if (v19->mUnk_12fc < 1) {
        v19->mUnk_12f8 = 6;
    } else {
        v19->mUnk_12f8 = 0;
    }
    v20 = data_ov004_0216e3c0;
    v20->mUnk_12fc++;
    NNS_GfdRegisterNewVramTransferTask(0x19, 0, data_ov004_0216e3c0->mUnk_36c4->mUnk_264, 0x2000);
}

// non-matching: size: 16 bytes larger (0x13c vs 0x12c); 50 words differ (first +0x10)
s32 func_ov004_021609c0(u8 a0, u8 a1) {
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
    struct Unkov004_0216e3c0B *v11;
    s32 v12;
    s32 v13;

    v1 = a1 - 0x20;
    v2 = a0 - 0x20;
    v3 = (v2 + (v1 << 5) << 1) + 0x1800;
    v4 = a0 + (a1 << 5) << 1;
    v5 = (a0 + (v1 << 5) << 1) + 0x1000;
    v6 = (v2 + (a1 << 5) << 1) + 0x800;
    v7 = -1;
    v8 = 1;
    v9 = 5;
    do {
        v10 = a0 < 0x20 ? a1 < 0x20 ? v4 : v5 : a1 < 0x20 ? v6 : v3;
        v11 = data_ov004_0216e3c0;
        if ((v11->mUnk_c1a[6][v8] & 0x3ff) == (*(u16 *) (G2S_GetBG2ScrPtr() + v10) & 0x3ff)) {
            v12 = v8 << 0x18;
            v8 = 5;
            v7 = v12 >> 0x18;
        }
        v8++;
    } while (v8 < 5);
    if (v7 == -1) {
        return 1;
    }
    v13 = 0;
    do {
        if (v7 == v11->mUnk_12da[v13].mUnk_02 && a0 == v11->mUnk_12da[v13].mUnk_00 &&
            a1 == v11->mUnk_12da[v13].mUnk_01) {
            return 0;
        }
        v13++;
    } while (v13 < 5);
    return 1;
}

static inline s32 func_ov004_02160654_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 func_ov004_02160654_inline2(u16 a0) {
    s32 i;

    for (i = 0; i < data_ov004_0216dde8.mUnk_00[0]; i++) {
        if ((a0 & 0x3ff) == (data_ov004_0216e3c0->mUnk_c1a[0][i] & 0x3ff)) {
            return 0;
        }
    }
    return 1;
}

static inline void func_ov004_02160654_inline3(u16 a0, s32 a1) {
    s32 v1 = a1 >> 1;

    ((u16 *) &data_ov004_0216e3c0->mUnk_36c4->mUnk_264)[v1] = a0;
}

// non-matching: size: the and at +0x10c: ip vs lr; ldrb at +0x12c: lr vs r3; mla at +0x13c: r3 vs ip; bic at
// +0x200, +0x28c, +0x324 vs asr; from +0x304: sub then mla vs mla by v2; 4 bytes smaller
s32 func_ov004_02160654(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_02160654 b0 = data_ov004_0216e0f0;
    s32 v2;
    s32 i;
    s32 k;
    u16 v1;

    v1 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + func_ov004_02160654_inline(a0, a1));
    v2 = 10;
    if (func_ov004_02160654_inline2(v1) == 0) {
        return 0;
    }
    for (i = 1; i < 10; i++) {
        s32 v3 = data_ov004_0216dde8.mUnk_00[i];

        for (k = 0; k < v3; k++) {
            if (((i == 1 || i == 6) && (v1 & 0x3ff) == (data_ov004_0216e3c0->mUnk_c1a[i][k] & 0x3ff)) ||
                v1 == data_ov004_0216e3c0->mUnk_c1a[i][k]) {
                v2 = i;
                k = 72;
            }
        }
        if (v2 != 10) {
            i = 10;
        }
    }
    if (v2 == 1) {
        func_ov004_02160654_inline3(data_ov004_0216e3c0->mUnk_be0[a2], func_ov004_02160654_inline(a0, a1));
    } else if (v2 == 6) {
        func_ov004_02160654_inline3(data_ov004_0216e3c0->mUnk_c18, func_ov004_02160654_inline(a0, a1));
    } else {
        func_ov004_02160654_inline3(data_ov004_0216e3c0->mUnk_be0[b0.mUnk_00[v2 - 2][a2]],
                                    func_ov004_02160654_inline(a0, a1));
    }
    return 1;
}
