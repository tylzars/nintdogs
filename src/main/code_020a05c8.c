#include "main/code_020a05c8.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085d7c.h"
#include "code_0209b160.h"
#include "code_0209dc90.h"
#include "code_0209ea14.h"
#include "code_020a0bf0.h"
#include "main/code_02102570.h"

static inline void func_020a05c8_inline(s32 a0, u16 a1, s32 a2) {
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;

    v1 = func_0210303c(a0, a1);
    v2 = a1;
    for (v3 = 0; v3 < a2 - 1; v3++) {
        v4 = func_0210306c(a0, (u16) v2);
        func_02102e30(a0, (u16) (u32) v2, v4, func_0210303c(a0, (u16) (v2 + 1)));
        v2++;
    }
    v4 = a1 + a2 - 1;
    func_02102e30(a0, (u16) v4, func_0210306c(a0, (u16) (u32) v4), v1);
}

static inline void func_020a05c8_inline2(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < a0->mUnk_3c; v1++) {
        for (v2 = 0; v2 < a0->mUnk_14; v2++) {
            func_02102ecc(2, (u16) (v1 + a0->mUnk_18[v2]), 0, a0->mUnk_5c);
        }
    }
}

// non-matching: regs, order: r9/r2/r1 vs r2/r1/r9 for the width, height and bounds of the hit test; r7/r6 vs r6/r7 for
// i and the count of the rotate loop (36 words differ)
void func_020a05c8(struct Unk0209fea8 *a0) {
    s32 v1;
    u16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0215a028 *v8;
    struct Unk02085e3c *v9;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v39;
    s32 v16;
    s32 v10;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 *v26;
    s32 v27;
    s32 v28;
    s32 v36;
    s32 v37;
    s32 v15;
    s32 v40;
    s32 v41;
    s32 v38;
    s32 v42;
    s32 v46;
    s32 v47;
    s32 v48;

    v1 = a0->mUnk_04;
    v2 = v1 + 7;
    v3 = (u16) (v2 + 1);
    v4 = data_0214d624.mUnk_00;
    v5 = data_0214d624.mUnk_01;
    v6 = func_0210303c(2, v2);
    v7 = v6 + func_02102eac(2, v2);
    v8 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    if (v8->mUnk_4000.mUnk_860 != 0 && (data_0214d624.mUnk_02 & 1) != 0) {
        v9 = func_02085e3c((struct Unk02085e3cZ *) v8->mUnk_1dec.mUnk_528.mUnk_04, (u16) (a0->mUnk_08 + 2));
        v10 = 1;
        v11 = v9->mUnk_04 + 1;
        v12 = v11 + (v11 >> 0x1f);
        v13 = v9->mUnk_00 << 0x14 >> 0x14;
        v14 = v9->mUnk_05 + 1;
        v15 = 1;
        v16 = 1;
        v17 = v12 >> 1;
        v18 = v14 / 2;
        if (v4 >= v13 - (v12 >> 1) - 0x1e && v4 <= v13 + v17 + 0x1e) {
            v16 = 0;
        }
        if (v16 == 0 && v5 >= (v9->mUnk_02 << 0x14 >> 0x14) - v18 - 0x1e) {
            v15 = 0;
        }
        if (v15 == 0 && v5 <= v18 + (v9->mUnk_02 << 0x14 >> 0x14) + 0x1e) {
            v10 = 0;
        }
        if (v10 == 0) {
            v19 = a0->mUnk_10;
            v20 = v5 - v7;
            if (v20 <= 0) {
                v20 = -v20;
            }
            if (v20 <= 1) {
                v5 = v7;
            }
            v21 = v5;
            if (v21 > v19) {
                v5 = v19;
            } else {
                v22 = a0->mUnk_0c;
                if (v21 < v22) {
                    v5 = v22;
                }
            }
            v23 = v5 - v6;
            func_02102ecc(2, v2, 0, v23);
            func_02102ecc(2, v3, 0, v23);
            a0->mUnk_4c = func_020a147c(a0, v5);
            v24 = a0->mUnk_48;
            v25 = a0->mUnk_4c;
            if (v25 > v24) {
                v26 = &a0->mUnk_48;
                do {
                    *v26 = *v26 + 1;
                    func_020a1514(a0);
                    v24 = a0->mUnk_48;
                    v25 = a0->mUnk_4c;
                } while (v25 > v24);
            }
            if (v25 < v24) {
                v27 = 0;
                do {
                    a0->mUnk_48 = a0->mUnk_48 - 1;
                    for (v28 = 0; v28 < a0->mUnk_14; v28++) {
                        func_020a05c8_inline(2, a0->mUnk_18[v28], a0->mUnk_3c);
                    }
                    a0->mUnk_50 = a0->mUnk_50 - 1;
                    if (a0->mUnk_50 < 0) {
                        a0->mUnk_50 = a0->mUnk_3c - 1;
                    }
                    v36 = a0->mUnk_48;
                    v37 = v36 - 1;
                    if (v37 >= 0 && v36 - a0->mUnk_3c < a0->mUnk_4c) {
                        a0->mUnk_00(a0->mUnk_50, v37);
                    }
                    v24 = a0->mUnk_48;
                } while (a0->mUnk_4c < v24);
            }
            v38 = a0->mUnk_0c;
            v39 = a0->mUnk_10 - v38;
            v40 = a0->mUnk_44 - a0->mUnk_3c + 2;
            v41 = v38 + v39 * v24 / v40;
            v42 = a0->mUnk_40;
            a0->mUnk_5c = -(v42 * (v5 - v41) / (v38 + v39 * (v24 + 1) / v40 - v41)) % v42;
            func_020a05c8_inline2(a0);
            if (v5 == a0->mUnk_10) {
                func_02102c14(2, (u16) a0->mUnk_04, 0);
                func_02102c14(2, (u16) (a0->mUnk_04 + 2), 1);
            } else {
                func_02102c14(2, (u16) a0->mUnk_04, 1);
                func_02102c14(2, (u16) (a0->mUnk_04 + 2), 0);
            }
            if (v5 == a0->mUnk_0c) {
                func_02102c14(2, (u16) (a0->mUnk_04 + 3), 0);
                func_02102c14(2, (u16) (a0->mUnk_04 + 5), 1);
            } else {
                func_02102c14(2, (u16) (a0->mUnk_04 + 3), 1);
                func_02102c14(2, (u16) (a0->mUnk_04 + 5), 0);
            }
            return;
        }
    }
    v46 = a0->mUnk_5c;
    v47 = a0->mUnk_40;
    if (v46 <= 0) {
        v46 = -v46;
    }
    if (v46 > v47 / 2 && (v48 = a0->mUnk_4c) < a0->mUnk_44 - a0->mUnk_3c + 2) {
        a0->mUnk_4c = v48 + 1;
        a0->mUnk_48 = a0->mUnk_48 + 1;
        func_020a1514(a0);
        a0->mUnk_5c = a0->mUnk_5c + a0->mUnk_40;
        func_020a05c8_inline2(a0);
    }
    a0->mUnk_38 = 3;
}
