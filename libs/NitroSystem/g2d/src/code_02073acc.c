#include "code_02073acc.h"

// non-matching: size, frame: 48 bytes smaller (0x2c8 vs 0x2f8); 166 words differ (first +0x4)
s32 func_02073acc(struct Unk02073accY *a0, u32 a1, NNSG2dCellDataWithBR *a2, s32 *a3, s32 *a4, s32 a5, s32 a6) {
    u32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02073accY *v7;
    NNSG2dCellOAMAttrData *v8;
    NNSG2dCellOAMAttrData *v9;
    s16 v10;
    s16 v11;
    s32 *v12;
    s32 *v13;
    s32 v14;
    s32 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    s64 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s64 v23;
    s32 *v24;
    s32 v25;
    s64 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 b12[2];
    s32 b20[2];

    v1 = a2->mNumOAMAttrs;
    v2 = a6;
    if (a1 >= v1) {
        a1 = v1;
    }
    a6 = v2;
    v3 = 0;
    if (a1 > 0) {
        v4 = a5 << 0x19;
        v5 = 0x100;
        v6 = 0x300;
        do {
            v7 = &a0[v3];
            v8 = a2->mPOamAttrArray;
            v9 = &v8[v3];
            a0[v3].mUnk_00 = v8[v3].mAttr0;
            v7->mUnk_02 = v9->mAttr1;
            v7->mUnk_04 = v9->mAttr2;
            if (a3 != 0 || a4 != 0) {
                v10 = (u32) (v7->mUnk_00B & 0x1ff0000) >> 0x10;
                if (v10 > 0x7f) {
                    v10 |= 0xff00;
                }
                b12[0] = v10 << 0xc;
                v11 = v7->mUnk_00B & 0xff;
                if (v11 > 0x7f) {
                    v11 |= 0xff00;
                }
                b12[1] = v11 << 0xc;
                if (a3 != 0) {
                    v12 = b12;
                    v13 = v12;
                    v14 = a3[2];
                    v15 = b12[1];
                    v16 = (s64) v14 * v15;
                    if (v12 == v12) {
                        v13 = b20;
                    }
                    v17 = a3[0];
                    v18 = b12[0];
                    v19 = v16 + 0x1000 + (s64) v17 * v18;
                    v13[0] = (s32) (v19 >> 12);
                    v20 = a3[3];
                    v21 = b12[1];
                    v22 = a3[1];
                    v23 = (s64) v20 * v21;
                    v24 = b20;
                    v25 = b12[0];
                    v26 = v23 + 0x1000 + (s64) v22 * v25;
                    v13[1] = (s32) (v26 >> 12);
                    if (v13 == v24) {
                        v27 = b20[0];
                        b12[1] = b20[1];
                        b12[0] = v27;
                    }
                    v28 = a6;
                    v29 = v7->mUnk_00B & 0xc000c000;
                    v30 = (v29 & 0xc000) >> 0xe;
                    v31 = data_021290ec[v30][(u32) (v29 & 0xc0000000) >> 0x1e] >> 1;
                    v32 = data_021290d4[v30][(u32) (v29 & 0xc0000000) >> 0x1e] >> 1;
                    v33 = b12[0] + (v31 * (a3[0] - 0x1000) + a3[2] * v32);
                    v34 = b12[1];
                    b12[0] = v33;
                    v35 = v34 + (v32 * (a3[3] - 0x1000) + a3[1] * v31);
                    b12[1] = v35;
                    if (v28 != 0) {
                        b12[1] = v35 - (v32 << 0xc);
                        v36 = v33 - (v31 << 0xc);
                    }
                    v37 = a6;
                    if (v28 != 0) {
                        b12[0] = v36;
                    }
                    v38 = v37 != 0 ? 0x300 : 0x100;
                    if (v38 != 0x100 && v38 != 0x300) {
                        v7->mUnk_00B = (v7->mUnk_00B & 0xc1fffcff) | v38;
                    } else {
                        v7->mUnk_00B = v4 | ((v7->mUnk_00B & 0xc1fffcff) | v38);
                    }
                }
                if (a4 != 0) {
                    v39 = b12[1];
                    b12[0] += a4[0];
                    b12[1] = v39 + a4[1];
                }
                v7->mUnk_00B = (v7->mUnk_00B & 0xfe00ff00) | (b12[1] + 0x800 >> 0xc) & 0xff |
                               (0x1ff & (b12[0] + 0x800 >> 0xc)) << 0x10;
            }
            v3++;
        } while (v3 < a1);
    }
    return a1;
}
