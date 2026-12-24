#include "main/code_02024148.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02009f80.h"
#include "code_020073e4.h"
#include "code_02041bfc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "ov006/code_02160a3c.h"

static inline struct Unk02027f7c *func_02024148_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return data_0214da84->mUnk_54[i];
}

static inline void func_02024148_inline2(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

// non-matching: frame, regs, order: +0xe4 to +0x3b4: r6, r7, r5, r4 vs r7, r4, r6, r5; +0x83c to +0x9c4: r7, r5, r8, r5
// vs r8, r7, r5, r8; loads and adds from +0x9cc to +0xa70: y, z, x vs x, y, z
void func_02024148(void) {
    s16 i;
    s16 j;
    s16 k;
    s16 k1;
    struct Unk02027f7c *v13;
    struct Unk02027f7c *v1;
    struct Unk02027f7c *v2;
    struct Unk02027f7c *v14;
    struct Unk02024148B *v3;
    struct Unkov006_02161328 *v4;
    s32 v22;
    s32 v21;
    s32 v23;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v5;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v11;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    for (i = 0; i < 3; i++) {
        v13 = func_02024148_inline(i);
        if (v13) {
            v13->mUnk_934.mUnk_00.x = 0;
            v13->mUnk_934.mUnk_00.y = 0;
            v13->mUnk_934.mUnk_00.z = 0;
            v13->mUnk_924 = 0;
        }
    }

    for (i = 0; i < 2; i++) {
        v1 = func_02024148_inline(i);
        if (!v1) {
            continue;
        }
        for (j = i + 1; j < 3; j++) {
            v2 = func_02024148_inline(j);
            if (!v2) {
                continue;
            }
            v5 = v1->mUnk_91c + v2->mUnk_91c;
            v6 = v2->mUnk_928.x - v1->mUnk_928.x;
            if ((v6 > 0 ? v6 : -v6) >= v5) {
                continue;
            }
            v7 = v2->mUnk_928.y - v1->mUnk_928.y;
            if ((v7 > 0 ? v7 : -v7) >= v5) {
                continue;
            }
            v8 = v2->mUnk_928.z - v1->mUnk_928.z;
            if ((v8 > 0 ? v8 : -v8) >= v5) {
                continue;
            }
            v9 = MUL_FIXED12_ROUNDED_S64(v6, v6) + MUL_FIXED12_ROUNDED_S64(v7, v7) + MUL_FIXED12_ROUNDED_S64(v8, v8);
            if (v9 == 0 || v9 >= MUL_FIXED12_ROUNDED_S64(v5, v5)) {
                continue;
            }
            v10 = FX_Sqrt(v9);
            v5 = func_01ff8958(v5 - v10, v10);
            if (v1->mUnk_af == v2->mUnk_af) {
                v9 = func_01ff8930(v1->mUnk_9e8->mUnk_08 + v2->mUnk_9e8->mUnk_08);
                v12 = MUL_FIXED12_ROUNDED_S64(v9, -v2->mUnk_9e8->mUnk_08);
                v11 = MUL_FIXED12_ROUNDED_S64(v9, v1->mUnk_9e8->mUnk_08);
            } else if (v1->mUnk_af < v2->mUnk_af) {
                v12 = -FIXED12_UNIT;
                v11 = 0;
            } else if (v1->mUnk_af > v2->mUnk_af) {
                v12 = 0;
                v11 = FIXED12_UNIT;
            } else {
                v11 = v12 = 0;
            }
            v6 = MUL_FIXED12_ROUNDED_S64(v6, v5);
            v1->mUnk_934.mUnk_00.x += MUL_FIXED12_ROUNDED_S64(v6, v12);
            v8 = MUL_FIXED12_ROUNDED_S64(v8, v5);
            v1->mUnk_934.mUnk_00.z += MUL_FIXED12_ROUNDED_S64(v8, v12);
            v2->mUnk_934.mUnk_00.x += MUL_FIXED12_ROUNDED_S64(v6, v11);
            v2->mUnk_934.mUnk_00.z += MUL_FIXED12_ROUNDED_S64(v8, v11);
            v1->mUnk_924 |= 1 << j;
            v2->mUnk_924 |= 1 << i;
        }
    }

    for (i = 0; i < 3; i++) {
        v14 = func_02024148_inline(i);
        if (!v14) {
            continue;
        }
        if (v14->mUnk_b0 & 2) {
            for (k = 0; k < data_0214da7c->mUnk_20[6].mUnk_02; k++) {
                v3 = func_0200c488(6, k);
                if (v3 && v3->mUnk_20 == 1) {
                    if (func_0200a638((Vec3 *) &v14->mUnk_2a0, &v14->mUnk_2ac, v14->mUnk_91c, &v14->mUnk_934.mUnk_00,
                                      &v3->mUnk_08, v3->mUnk_04, v3->mUnk_18, v3->mUnk_14, v3->mUnk_1c)) {
                        v14->mUnk_924 |= 0x20000000;
                    }
                }
            }
        }
        if (v14->mUnk_b0 & 1) {
            Vec3 b0 = *(Vec3 *) &v14->mUnk_2a0;
            Vec3 b1 = v14->mUnk_2ac;

            b0.y += v14->mUnk_91c;
            b1.y += v14->mUnk_91c;
            for (k = 0; k < data_0214da7c->mUnk_20[6].mUnk_02; k++) {
                v3 = func_0200c488(6, k);
                if (v3 && v3->mUnk_20 == 0) {
                    if (func_0200aa64(&b0, &b1, v14->mUnk_91c, &v14->mUnk_934.mUnk_00, &v3->mUnk_08, v3->mUnk_04,
                                      v3->mUnk_18, v3->mUnk_14, v3->mUnk_1c)) {
                        v14->mUnk_924 |= 0x20000000;
                    }
                }
            }
        }
        if (v14->mUnk_b0 & 4) {
            Vec3 b2 = *(Vec3 *) &v14->mUnk_2a0;

            b2.y += v14->mUnk_91c;
            for (k = 0; k < data_0214da7c->mUnk_20[7].mUnk_02; k++) {
                v3 = func_0200c488(7, k);
                if (!v3) {
                    continue;
                }
                v15 = v14->mUnk_91c + v3->mUnk_14;
                v16 = b2.x - v3->mUnk_08.x;
                if ((v16 > 0 ? v16 : -v16) >= v15) {
                    continue;
                }
                v17 = b2.y - v3->mUnk_08.y;
                if ((v17 > 0 ? v17 : -v17) >= v15) {
                    continue;
                }
                v18 = b2.z - v3->mUnk_08.z;
                if ((v18 > 0 ? v18 : -v18) >= v15) {
                    continue;
                }
                v19 = MUL_FIXED12_ROUNDED_S64(v16, v16) + MUL_FIXED12_ROUNDED_S64(v17, v17) +
                      MUL_FIXED12_ROUNDED_S64(v18, v18);
                if (v19 == 0 || v19 >= MUL_FIXED12_ROUNDED_S64(v15, v15)) {
                    continue;
                }
                v20 = FX_Sqrt(v19);
                v15 = func_01ff8958(v15 - v20, v20);
                v14->mUnk_934.mUnk_00.x += MUL_FIXED12_ROUNDED_S64(v16, v15);
                v14->mUnk_934.mUnk_00.z += MUL_FIXED12_ROUNDED_S64(v18, v15);
                v14->mUnk_924 |= 0x20000000;
            }
        }
        if (v14->mUnk_b0 & 8) {
            Vec3 b3 = *(Vec3 *) &v14->mUnk_2a0;
            Vec3 b4 = v14->mUnk_2ac;

            b3.y += v14->mUnk_91c;
            b4.y += v14->mUnk_91c;
            v14->mUnk_484 = -1;
            for (k1 = 0; k1 < data_0214da7c->mUnk_20[8].mUnk_02; k1++) {
                v3 = func_0200c488(8, k1);
                if (!v3) {
                    continue;
                }
                v4 = func_ov006_02161328((s16) v3->mUnk_20);
                switch (func_02009f80(&b3, (s32) &b4, v14->mUnk_91c, &v14->mUnk_934.mUnk_00, v4, v3->mUnk_18,
                                      v3->mUnk_14, v3->mUnk_1c, v14->mUnk_ea == 0x4ec ? 1 : 0)) {
                    case 1:
                        v14->mUnk_924 |= 0x20000000;
                        v14->mUnk_924 |= 0x40000000;
                        v14->mUnk_924 |= 0x10000000;
                        v14->mUnk_9e = 3;
                        v14->mUnk_484 = (s16) v3->mUnk_20;
                        func_02024148_inline2((Vec3 *) &v14->mUnk_378[0x18], v4->mUnk_00.mUnk_0c.x,
                                              v4->mUnk_00.mUnk_0c.y, v4->mUnk_00.mUnk_0c.z);
                        break;
                    case 2:
                        v14->mUnk_924 |= 0x20000000;
                        v14->mUnk_924 |= 0x8000000;
                        v14->mUnk_9e = 0;
                        break;
                    case 0:
                        v14->mUnk_9e = 0;
                        break;
                }
            }
        }
        v21 = ((Vec3 *) &v14->mUnk_2a0)->x + v14->mUnk_934.mUnk_00.x;
        v22 = ((Vec3 *) &v14->mUnk_2a0)->y + v14->mUnk_934.mUnk_00.y;
        v23 = ((Vec3 *) &v14->mUnk_2a0)->z + v14->mUnk_934.mUnk_00.z;
        v19 = MUL_FIXED12_ROUNDED_S64(v21, v21) + MUL_FIXED12_ROUNDED_S64(v23, v23);
        v15 = data_02159e78->mUnk_0c - MUL_FIXED12_ROUNDED_S64(v14->mUnk_9e8->mUnk_08, 0x14cc);
        if ((v14->mUnk_b0 & 0x10) && v19 > MUL_FIXED12_ROUNDED_S64(v15, v15)) {
            v20 = FX_Sqrt(v19);
            v15 = func_01ff8958(v15 - v20, v20);
            v14->mUnk_934.mUnk_00.x += MUL_FIXED12_ROUNDED_S64(v21, v15);
            v14->mUnk_934.mUnk_00.z += MUL_FIXED12_ROUNDED_S64(v23, v15);
            v14->mUnk_924 |= 0x80000000;
        }
        if (v22 <= v14->mUnk_918) {
            v14->mUnk_934.mUnk_00.y += v14->mUnk_918 - v22;
            v14->mUnk_924 |= 0x40000000;
        }
        if ((v14->mUnk_924 & 0x40000000) && v14->mUnk_260.mUnk_00.mUnk_00.mUnk_04 < 0) {
            v14->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = 0;
        }
        VEC_Add((Vec3 *) &v14->mUnk_2a0, &v14->mUnk_934.mUnk_00, (Vec3 *) &v14->mUnk_2a0);
        VEC_Subtract((Vec3 *) &v14->mUnk_2a0, &v14->mUnk_2ac, &v14->mUnk_2b8);
    }
    data_0214da84->mUnk_64 = 0;
}
