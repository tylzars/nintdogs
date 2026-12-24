#include "ov004/code_0215f9ec.h"
#include "code_0206906c.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215fd54.h"

static inline s32 func_ov004_0215fb1c_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline void func_ov004_0215fb1c_inline2(u16 a0, s32 a1) {
    u32 v1 = a1 >> 1;

    data_ov004_0216e3c0->mUnk_36c4->mUnk_264[v1] = a0;
}

static inline s32 func_ov004_0215fb1c_inline3(u32 a0, u32 a1) {
    if (a0 < 0x20) {
        if (a1 < 0x20) {
            return a0 + (a1 << 5) << 1;
        }
        return (a0 + (a1 - 0x20 << 5) << 1) + 0x1000;
    }
    if (a1 < 0x20) {
        return (a0 - 0x20 + (a1 << 5) << 1) + 0x800;
    }
    return (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline u16 func_ov004_0215fb1c_inline4(s32 a0) {
    return *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + a0);
}

void func_ov004_0215fb1c(void) {
    s32 v2;
    struct Unkov004_0215b5a4 *v3;
    s32 v4;
    s32 v1;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v25;

    v1 = -1;
    v2 = 0;
    v3 = data_ov004_0216e3c0->mUnk_36c4;
    v4 = v3->mUnk_08;
    v5 = (v3->mUnk_0c - 1)[v4][0];
    v6 = (v3->mUnk_0c - 1)[v4][1];
    v3->mUnk_08 = v4 - 1;
    do {
        v7 = v5 + data_ov004_0216dddc[v2].mUnk_00;
        v8 = v6 + data_ov004_0216dddc[v2].mUnk_01;
        if (v7 >= 0 && v7 < 0x40 && v8 >= 0 && v8 < 0x30) {
            func_ov004_0215fb1c_inline2(data_ov004_0216e3c0->mUnk_28[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][v2],
                                        func_ov004_0215fb1c_inline((u8) v7, (u8) v8));
        }
        v2++;
    } while (v2 < 5);
    for (v2 = 1; v2 < 5; v2++) {
        if ((data_ov004_0216e3c0->mUnk_c1a[6][v2] & 0x3ff) ==
            (func_ov004_0215fb1c_inline4(func_ov004_0215fb1c_inline3(v5, v6)) & 0x3ff)) {
            v1 = (s8) v2;
            v2 = 5;
        }
    }
    if (v1 == -1) {
        return;
    }
    for (v25 = 0; v25 < 5; v25++) {
        if (v1 == data_ov004_0216e3c0->mUnk_12da[v25].mUnk_02 && v5 == data_ov004_0216e3c0->mUnk_12da[v25].mUnk_00 &&
            v6 == data_ov004_0216e3c0->mUnk_12da[v25].mUnk_01) {
            data_ov004_0216e3c0->mUnk_12da[v25].mUnk_02 = -1;
            v25 = 5;
        }
    }
}

void func_ov004_0215f9ec(u8 a0, u8 a1) {
    struct Unkov004_0215b5a4 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov004_0216e3c0B *v5;
    struct Unkov004_0216e3c0B *v6;
    struct Unkov004_0216e3c0B *v7;
    struct Unkov004_0216e3c0B *v8;
    struct Unkov004_0216e3c0B *v9;

    v1 = data_ov004_0216e3c0->mUnk_36c4;
    v2 = v1->mUnk_08;
    v3 = (v1->mUnk_0c - 2)[v2][0];
    v4 = (v1->mUnk_0c - 2)[v2][1];
    if (v2 > 1 && (a0 == v3 - 1 || a0 == v3 + 1) && (a1 == v4 - 1 || a1 == v4 + 1)) {
        func_ov004_0215fb1c();
    }
    func_ov004_0215fd54(a0, a1);
    v5 = data_ov004_0216e3c0;
    v5->mUnk_33bb[v5->mUnk_33ba] = 0x30;
    v6 = data_ov004_0216e3c0;
    v6->mUnk_33c1[v6->mUnk_33ba].mUnk_00 = a0;
    v7 = data_ov004_0216e3c0;
    v7->mUnk_33c1[v7->mUnk_33ba].mUnk_01 = a1;
    v8 = data_ov004_0216e3c0;
    (v8->mUnk_33ba)++;
    v9 = data_ov004_0216e3c0;
    if (v9->mUnk_33ba >= 6) {
        v9->mUnk_33ba = 0;
    }
}

const struct Unkov004_0216dddc data_ov004_0216dddc[5] = {{0, 0}, {-1, 0}, {1, 0}, {0, -1}, {0, 1}};
