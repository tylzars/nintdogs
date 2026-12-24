#include "code_02073acc.h"

const u16 data_021290d4[3][4] = {{8, 0x10, 0x20, 0x40}, {8, 8, 0x10, 0x20}, {0x10, 0x20, 0x20, 0x40}};
const u16 data_021290ec[3][4] = {{8, 0x10, 0x20, 0x40}, {0x10, 0x20, 0x20, 0x40}, {8, 8, 0x10, 0x20}};

static inline s16 func_02073acc_inline(s16 a0) {
    if (a0 > 0x7f) {
        a0 |= 0xff00;
    }
    return a0;
}

static inline void func_02073acc_inline2(const NNSG2dCellDataWithBR *a0, u16 a1, struct Unk02073accY *a2) {
    const NNSG2dCellOAMAttrData *v0;

    v0 = &a0->mPOamAttrArray[a1];
    a2->mUnk_00 = v0->mAttr0;
    a2->mUnk_02 = v0->mAttr1;
    a2->mUnk_04 = v0->mAttr2;
}

static inline void func_02073acc_inline3(const struct Unk02073accY *a0, s32 *a1) {
    a1[0] = func_02073acc_inline((s16) ((a0->mUnk_00B & 0x1ff0000) >> 0x10)) << 0xc;
    a1[1] = func_02073acc_inline((s16) (a0->mUnk_00B & 0xff)) << 0xc;
}

static inline void func_02073acc_inline4(const s32 *a0, const s32 *a1, s32 *a2) {
    s32 b0[2];
    s32 *v0;

    v0 = a2;
    if (a0 == a2) {
        v0 = b0;
    }
    v0[0] = (s32) (((s64) a1[2] * a0[1] + 0x1000 + (s64) a1[0] * a0[0]) >> 12);
    v0[1] = (s32) (((s64) a1[3] * a0[1] + 0x1000 + (s64) a1[1] * a0[0]) >> 12);
    if (v0 == b0) {
        a2[0] = b0[0];
        a2[1] = b0[1];
    }
}

static inline void func_02073acc_inline5(struct Unk02073accY *a0, u32 a1, s32 a2) {
    switch (a1) {
        default:
            a0->mUnk_00B = (a0->mUnk_00B & 0xc1fffcff) | a1;
            break;
        case 0x100:
        case 0x300:
            a0->mUnk_00B = (a0->mUnk_00B & 0xc1fffcff) | a1 | (a2 << 0x19);
            break;
    }
}

static inline void func_02073acc_inline6(struct Unk02073accY *a0, s32 a1, s32 a2) {
    a0->mUnk_00B = (a0->mUnk_00B & 0xfe00ff00) | (a2 & 0xff) | ((a1 & 0x1ff) << 0x10);
}

s32 func_02073acc(struct Unk02073accY *a0, u32 a1, NNSG2dCellDataWithBR *a2, s32 *a3, s32 *a4, u16 a5, s32 a6) {
    u32 v1;
    u16 v2;
    struct Unk02073accY *v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 b0[2];

    v1 = a1 < a2->mNumOAMAttrs ? a1 : a2->mNumOAMAttrs;
    for (v2 = 0; v2 < v1; v2++) {
        v3 = &a0[v2];
        func_02073acc_inline2(a2, v2, v3);
        if (a3 != 0 || a4 != 0) {
            func_02073acc_inline3(v3, b0);
            if (a3 != 0) {
                func_02073acc_inline4(b0, a3, b0);
                v4 = v3->mUnk_00B & 0xc000c000;
                v5 = data_021290ec[(s32) (v4 & 0xc000) >> 0xe][(v4 & 0xc0000000) >> 0x1e] >> 1;
                v6 = data_021290d4[(s32) (v4 & 0xc000) >> 0xe][(v4 & 0xc0000000) >> 0x1e] >> 1;
                b0[0] += v5 * (a3[0] - 0x1000) + a3[2] * v6;
                b0[1] += v6 * (a3[3] - 0x1000) + a3[1] * v5;
                if (a6 != 0) {
                    b0[0] -= v5 << 0xc;
                    b0[1] -= v6 << 0xc;
                }
                v7 = a6 != 0 ? 0x300 : 0x100;
                func_02073acc_inline5(v3, v7, a5);
            }
            if (a4 != 0) {
                b0[0] += a4[0];
                b0[1] += a4[1];
            }
            func_02073acc_inline6(v3, (b0[0] + 0x800) >> 0xc, (b0[1] + 0x800) >> 0xc);
        }
    }
    return v1;
}
