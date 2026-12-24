#include "ov004/code_0215fd54.h"
#include "code_0206906c.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215f9ec.h"
#include "ov004/code_02160654.h"

static inline s32 func_ov004_0215fd54_inline(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 << 5) << 1 : (a0 + (a1 - 0x20 << 5) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 << 5) << 1) + 0x800
                       : (a0 - 0x20 + (a1 - 0x20 << 5) << 1) + 0x1800;
}

static inline s32 func_ov004_0215fd54_inline5(u32 a0, u32 a1) {
    return a0 < 0x20   ? a1 < 0x20 ? a0 + (a1 * 32) << 1 : (a0 + ((a1 - 0x20) * 32) << 1) + 0x1000
           : a1 < 0x20 ? (a0 - 0x20 + (a1 * 32) << 1) + 0x800
                       : (a0 - 0x20 + ((a1 - 0x20) * 32) << 1) + 0x1800;
}

static inline u16 func_ov004_0215fd54_inline2(s32 a0) {
    u32 v1 = a0 >> 1;

    return ((u16 *) &data_ov004_0216e3c0->mUnk_36c4->mUnk_264)[v1];
}

static inline s32 func_ov004_0215fd54_inline3(s32 a0) {
    struct Unkov004_0216e3c0B *v3 = data_ov004_0216e3c0;
    u32 v1 = a0 >> 1;
    u16 v2 = ((u16 *) &v3->mUnk_36c4->mUnk_264)[v1];
    s32 i;

    for (i = 0; i < 0x1d; i++) {
        if (v2 == v3->mUnk_be0[i]) {
            return i;
        }
    }
    return 0;
}

static inline void func_ov004_0215fd54_inline4(u32 a0, u32 a1, const u8 *a2) {
    func_ov004_02160654(a0, a1, a2[func_ov004_0215fd54_inline3(func_ov004_0215fd54_inline5(a0, a1))]);
}

static inline void func_ov004_0215fd54_inline7(u8 a0, u32 a1, const u8 *a2) {
    func_ov004_02160654(a0, a1, a2[func_ov004_0215fd54_inline3(func_ov004_0215fd54_inline5(a0, a1))]);
}

static inline void func_ov004_0215fd54_inline8(u32 a0, u8 a1, const u8 *a2) {
    func_ov004_02160654(a0, a1, a2[func_ov004_0215fd54_inline3(func_ov004_0215fd54_inline5(a0, a1))]);
}

static inline s32 func_ov004_0215fd54_inline6(u32 a0, u32 a1) {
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

static inline u16 func_ov004_0215fd54_inline9(s32 a0) {
    return *(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + a0);
}

// non-matching: regs: the counter of the first tile search in r0 vs r2, its array address in r2 vs r0
void func_ov004_0215fd54(u32 a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v18;
    struct Unkov004_0215b5a4 *v12;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v36;
    s32 v42;
    s32 v53;
    s32 v65;
    s32 v66;
    s32 v78;
    struct Unkov004_0216e164 b8;

    for (v1 = 0; v1 < 5; v1++) {
        v2 = a0 + data_ov004_0216dddc[v1].mUnk_00;
        v3 = a1 + data_ov004_0216dddc[v1].mUnk_01;
        if (v2 >= 0 && v2 < 0x40 && v3 >= 0 && v3 < 0x30) {
            data_ov004_0216e3c0->mUnk_28[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][v1] =
                func_ov004_0215fd54_inline2(func_ov004_0215fd54_inline((u8) v2, (u8) v3));
        }
    }
    v12 = data_ov004_0216e3c0->mUnk_36c4;
    v12->mUnk_0c[v12->mUnk_08][0] = a0;
    data_ov004_0216e3c0->mUnk_36c4->mUnk_0c[data_ov004_0216e3c0->mUnk_36c4->mUnk_08][1] = a1;
    v18 = -1;
    for (v1 = 1; v1 < 5; v1++) {
        if ((data_ov004_0216e3c0->mUnk_c1a[6][v1] & 0x3ff) ==
            (func_ov004_0215fd54_inline9(func_ov004_0215fd54_inline6(a0, a1)) & 0x3ff)) {
            v18 = v1;
            v1 = 5;
        }
    }
    if (v18 != -1) {
        s8 v23 = a0;
        s8 v24 = a1;

        for (v1 = 0; v1 < 5; v1++) {
            if (data_ov004_0216e3c0->mUnk_12da[v1].mUnk_02 == -1) {
                data_ov004_0216e3c0->mUnk_12da[v1].mUnk_00 = v23;
                data_ov004_0216e3c0->mUnk_12da[v1].mUnk_01 = v24;
                data_ov004_0216e3c0->mUnk_12da[v1].mUnk_02 = v18;
                v1 = 5;
            }
        }
    }
    func_ov004_02160654(a0, a1, 1);
    data_ov004_0216e3c0->mUnk_36c4->mUnk_08++;
    b8 = data_ov004_0216e164;
    v39 = data_ov004_0216e3c0->mUnk_1c;
    v40 = data_ov004_0216e3c0->mUnk_36c4->mUnk_08;
    v41 = data_ov004_0216e3c0->mUnk_1d;
    if (v40 >= 2) {
        v39 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 2)[v40][0];
        v41 = (data_ov004_0216e3c0->mUnk_36c4->mUnk_0c - 2)[v40][1];
    }
    v36 = a0 - 1;
    if (v39 == v36) {
        v42 = a1 - 1;
        if (v41 == v42) {
            func_ov004_0215fd54_inline7(v36, a1, b8.mUnk_00[3]);
            func_ov004_0215fd54_inline8(a0, v42, b8.mUnk_00[0]);
        }
    }
    if (v39 == v36) {
        v53 = a1 + 1;
        if (v41 == v53) {
            func_ov004_0215fd54_inline7(v36, a1, b8.mUnk_00[1]);
            func_ov004_0215fd54_inline8(a0, v53, b8.mUnk_00[2]);
        }
    }
    v65 = a0 + 1;
    if (v39 == v65) {
        v66 = a1 - 1;
        if (v41 == v66) {
            func_ov004_0215fd54_inline7(v65, a1, b8.mUnk_00[2]);
            func_ov004_0215fd54_inline8(a0, v66, b8.mUnk_00[1]);
        }
    }
    if (v39 == v65) {
        v78 = a1 + 1;
        if (v41 == v78) {
            func_ov004_0215fd54_inline7(v65, a1, b8.mUnk_00[0]);
            func_ov004_0215fd54_inline8(a0, v78, b8.mUnk_00[3]);
        }
    }
}
