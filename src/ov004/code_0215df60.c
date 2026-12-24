#include "ov004/code_0215df60.h"
#include "code_0206906c.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "vram_transfer_queue.h"

static inline s32 func_ov004_0215e258_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 func_ov004_0215e258_inline2(s32 a0) {
    return a0 > 0 ? a0 : -a0;
}

// non-matching: size, frame: the spilled -y of the first pass at sp #60 vs a second copy at sp #0; one pool word for
// the array address vs two; 4 bytes smaller
s32 func_ov004_0215e258(void) {
    s32 i;
    s32 x;
    s32 y;
    s32 v2;
    s32 v3;
    s32 k;
    s32 j;
    u16 v1;
    s32 v27;
    s32 v35;
    s32 b20[8];
    struct Unkov004_0215e258V b52 = data_ov004_0216dfec.mUnk_00;

    for (i = 0; i < 8; i++) {
        b20[i] = 0;
    }
    for (y = -2; y <= 2; y++) {
        for (x = -2; x <= 2; x++) {
            v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00 + x;
            v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01 + y;
            if (v2 >= 0 && v2 <= 0x3f && v3 >= 0 && v3 <= 0x2f &&
                (func_ov004_0215e258_inline2(x) < 2 || func_ov004_0215e258_inline2(y) < 2)) {
                v1 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + func_ov004_0215e258_inline((u8) v2, (u8) v3)) & 0x3ff;
                for (k = 2; k < 8; k++) {
                    for (j = 0; j < ((u8 *) &data_ov004_0216ddd4)[k]; j++) {
                        if (v1 == (data_ov004_0216e3c0->mUnk_11ba[k][j] & 0x3ff)) {
                            b20[k] = 1;
                        }
                    }
                }
            }
        }
    }
    v27 = data_ov004_0216ddd4.mUnk_01;
    for (y = -2; y <= 2; y++) {
        for (x = -2; x <= 2; x++) {
            v2 = data_ov004_0216e3c0->mUnk_36c4->mUnk_00 + x;
            v3 = data_ov004_0216e3c0->mUnk_36c4->mUnk_01 + y;
            if (v2 >= 0 && v2 <= 0x3f && v3 >= 0 && v3 <= 0x2f) {
                v1 = *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + func_ov004_0215e258_inline((u8) v2, (u8) v3)) & 0x3ff;
                v35 = 0;
                for (j = 0; j < v27; j++) {
                    if (v1 == (data_ov004_0216e3c0->mUnk_11ba[1][j] & 0x3ff)) {
                        v35 = 1;
                    }
                }
                if (v35 == 0) {
                    if (func_ov004_0215e258_inline2(x) <= 1 && y <= 0) {
                        b52.mUnk_00 = 0;
                    }
                    if (x >= 0 && y <= 0) {
                        b52.mUnk_04 = 0;
                    }
                    if (x >= 0 && func_ov004_0215e258_inline2(y) <= 1) {
                        b52.mUnk_08 = 0;
                    }
                    if (x >= 0 && y >= 0) {
                        b52.mUnk_0c = 0;
                    }
                    if (func_ov004_0215e258_inline2(x) <= 1 && y >= 0) {
                        b52.mUnk_10 = 0;
                    }
                    if (x <= 0 && y >= 0) {
                        b52.mUnk_14 = 0;
                    }
                    if (x <= 0 && func_ov004_0215e258_inline2(y) <= 1) {
                        b52.mUnk_18 = 0;
                    }
                    if (x <= 0 && y <= 0) {
                        b52.mUnk_1c = 0;
                    }
                }
            } else {
                if (v2 < 0) {
                    b52.mUnk_14 = 0;
                    b52.mUnk_18 = 0;
                    b52.mUnk_1c = 0;
                }
                if (v2 > 0x3f) {
                    b52.mUnk_04 = 0;
                    b52.mUnk_0c = 0;
                    b52.mUnk_08 = 0;
                }
                if (v3 < 0) {
                    b52.mUnk_00 = 0;
                    b52.mUnk_04 = 0;
                    b52.mUnk_1c = 0;
                }
                if (v3 > 0x2f) {
                    b52.mUnk_0c = 0;
                    b52.mUnk_10 = 0;
                    b52.mUnk_14 = 0;
                }
            }
        }
    }
    if (b20[3] != 0) {
        return 3;
    }
    if (b20[2] != 0) {
        return 2;
    }
    if (b20[5] != 0) {
        return 5;
    }
    if (b20[4] != 0) {
        return 4;
    }
    if (b20[6] != 0) {
        return 6;
    }
    if (b20[7] != 0) {
        return 7;
    }
    if (b52.mUnk_00 != 0 || b52.mUnk_04 != 0 || b52.mUnk_08 != 0 || b52.mUnk_0c != 0 || b52.mUnk_10 != 0 ||
        b52.mUnk_14 != 0 || b52.mUnk_18 != 0 || b52.mUnk_1c != 0) {
        return 1;
    }
    return 0;
}

static inline u32 func_ov004_0215df60_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a1 << 6 : (a1 - 0x20 << 6) + 0x1000
           : a1 < 0x20 ? (a1 << 6) + 0x800
                       : (a1 - 0x20 << 6) + 0x1800;
}

static inline void func_ov004_0215df60_inline2(u32 a0, u32 a1) {
    s32 v1 = a0 >> 1;

    NNS_GfdRegisterNewVramTransferTask(0x19, a0, &data_ov004_0216e3c0->mUnk_36c4->mUnk_264[v1], a1);
}

void func_ov004_0215df60(void) {
    struct Unkov004_0216e3c0B *v1;
    struct Unkov004_0215b5a4 *v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;

    v1 = data_ov004_0216e3c0;
    v2 = v1->mUnk_36c4;
    v3 = v1->mUnk_1a;
    v4 = v2->mUnk_00;
    v5 = v1->mUnk_1b;
    if (v4 < v3) {
        v6 = v4;
    } else {
        v6 = v3;
        v3 = v4;
    }
    v7 = v2->mUnk_01;
    if (v7 < v5) {
        v8 = v7;
    } else {
        v8 = v5;
        v5 = v7;
    }
    if (v6 != 0) {
        v6 = (v6 - 1) & 0xff;
    }
    if (v3 < 0x3f) {
        v3 = (v3 + 1) & 0xff;
    }
    if (v8 != 0) {
        v8 = (v8 - 1) & 0xff;
    }
    if (v5 < 0x2f) {
        v5 = (v5 + 1) & 0xff;
    }
    if (v6 < 0x20 && v3 >= 0x20) {
        if (v8 < 0x20 && v5 >= 0x20) {
            v9 = func_ov004_0215df60_inline(0, v8);
            v10 = func_ov004_0215df60_inline(0x20, v8);
            func_ov004_0215df60_inline2(v9, 0x20 - v8 << 6);
            func_ov004_0215df60_inline2(v10, 0x20 - v8 << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1000, data_ov004_0216e3c0->mUnk_36c4->mUnk_1264, v5 - 0x1f << 6);
            NNS_GfdRegisterNewVramTransferTask(0x19, 0x1800, data_ov004_0216e3c0->mUnk_36c4->mUnk_1a64, v5 - 0x1f << 6);
        } else {
            v9 = func_ov004_0215df60_inline(0, v8);
            v10 = func_ov004_0215df60_inline(0x20, v8);
            func_ov004_0215df60_inline2(v9, v5 - v8 + 1 << 6);
            func_ov004_0215df60_inline2(v10, v5 - v8 + 1 << 6);
        }
    } else {
        if (v8 < 0x20 && v5 >= 0x20) {
            v9 = func_ov004_0215df60_inline(0, v8);
            v10 = 0x1000;
            if (v6 >= 0x20) {
                v9 = func_ov004_0215df60_inline(0x20, v8);
                v10 = 0x1800;
            }
            func_ov004_0215df60_inline2(v9, 0x20 - v8 << 6);
            func_ov004_0215df60_inline2(v10, v5 - 0x1f << 6);
        } else {
            v9 = func_ov004_0215df60_inline(0, v8);
            if (v6 >= 0x20) {
                v9 = func_ov004_0215df60_inline(0x20, v8);
            }
            func_ov004_0215df60_inline2(v9, v5 - v8 + 1 << 6);
        }
    }
}
