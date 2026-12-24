#include "code_0203b0ac.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_02025f1c.h"
#include "code_02033bf4.h"
#include "code_02041914.h"
#include "code_02080f80.h"
#include "code_0202a610.h"
#include "code_0202dabc.h"
#include "main/code_0203ec80.h"
#include "main/code_020208f4.h"

s32 func_0203b920(struct Unk02027f7c *a0) {
    return (u16) (a0->mUnk_f0 - 0xc);
}

// non-matching: size: 12 bytes larger (0x44 vs 0x38); 11 words differ
void *func_0203b8e8(u32 a0, s32 a1) {
    if (a0 >= 0x4f && a0 < 0x63) {
        return a1 * 0xa + data_02138ed4.mUnk_13c;
    }
    return a1 * 0xa + data_02138ed4.mUnk_00[a0];
}

static inline s32 func_0203b474_inline(struct Unk02027f7c *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203b474_inline2(struct Unk02027f7c *a0) {
    if (func_0203b474_inline(a0)) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_0203b474_inline3(s32 a0) {
    if (a0 >= 0 && a0 <= 0xe3) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203b474_inline4(struct Unk02027f7c *a0) {
    if (func_0203b474_inline3(a0->mUnk_ea)) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x318 && a0->mUnk_ea <= 0x33b && func_0203b474_inline3(a0->mUnk_ee)) {
        return 1;
    }
    return 0;
}

static inline struct Unk02023674B *func_0203b474_inline5(u16 a0, u8 a1) {
    if (a0 >= 0x4f && a0 < 0x63) {
        return data_02138ed4.mUnk_13c + a1;
    }
    return data_02138ed4.mUnk_00[a0] + a1;
}

static inline s32 func_0203b474_inline6(struct Unk02027f7c *a0) {
    if (a0->mUnk_9e8->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    if (a0->mUnk_9e8->mUnk_18[4] >= 0x2710) {
        return 1;
    }
    return 0;
}

static inline void func_0203b474_inline7(struct Unk02027f7c *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

// non-matching: size: 8 bytes smaller (0x46c vs 0x474); 12 words differ
void func_0203b474(struct Unk02027f7c *a0) {
    s16 v1;
    struct Unk02023674B *v2;
    u8 v3;

    if (a0->mUnk_ec == a0->mUnk_ea) {
        return;
    }
    a0->mUnk_fc = 0;
    for (v1 = 0; v1 < 8; v1++) {
        (&a0->mUnk_464)[v1] = 0;
    }
    a0->mUnk_ee = a0->mUnk_ec;
    a0->mUnk_ec = a0->mUnk_ea;
    if (a0->mUnk_f0 > 0xc && a0->mUnk_f0 < 0x6f) {
        v2 = func_0203b474_inline5(a0->mUnk_f0 - 0xc, a0->mUnk_a5);
        if (v2 && a0->mUnk_ee == v2->mUnk_08) {
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0x6f;
            a0->mUnk_a5 = 0;
            a0->mUnk_a3 = 0;
            if (a0->mUnk_88 == data_0214da84->mUnk_07 && v2->mUnk_04 == 0) {
                v3 = (s16) ((s32 *) &data_02139dd0)[data_0213b3e7[a0->mUnk_152].mUnk_00];
                if (func_0203b474_inline2(a0)) {
                    a0->mUnk_a8 = 0;
                    a0->mUnk_112 = 0;
                    a0->mUnk_f0 = 0xb;
                    a0->mUnk_a5 = v3;
                }
                a0->mUnk_13e = 0xa;
            }
        }
    }
    a0->mUnk_154 = 0;
    a0->mUnk_156 = 0;
    a0->mUnk_158 = 0;
    a0->mUnk_8f = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_91 = 0;
    a0->mUnk_92 = 0;
    a0->mUnk_93 = 0;
    a0->mUnk_97 = 0;
    a0->mUnk_98 = 0;
    a0->mUnk_99 = 0;
    a0->mUnk_9e = 0;
    a0->mUnk_12e = 0;
    a0->mUnk_25c = -0x148;
    a0->mUnk_ab = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_948 = 0;
    a0->mUnk_b9 = 0;
    if (!func_0203b474_inline4(a0)) {
        a0->mUnk_8c = a0->mUnk_8b;
    }
    data_02135cc4[a0->mUnk_ea](a0);
    a0->mUnk_148 = a0->mUnk_152;
    a0->mUnk_94 = a0->mUnk_93;
    if (data_02135278[data_021357d4[a0->mUnk_ea]].mUnk_00 < 0 || !func_0203b474_inline6(a0)) {
        func_0203b474_inline7(a0, 0, data_02135278[data_021357d4[a0->mUnk_ea]].mUnk_00 + a0->mUnk_9e8->mUnk_18[0]);
    }
    func_0203b474_inline7(a0, 1, data_0213527a[data_021357d4[a0->mUnk_ea]].mUnk_00 + a0->mUnk_9e8->mUnk_18[1]);
}

void func_0203b458(struct Unk02026b58 *a0) {
    a0->mUnk_250 = a0->mUnk_240;
    a0->mUnk_254 = a0->mUnk_244;
    a0->mUnk_258 = a0->mUnk_24c;
}

void func_0203b40c(struct Unk02027f7c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2dc.mUnk_00;
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_00 = v1 + (a0->mUnk_2e8 - v1 << 4);
    v2 = a0->mUnk_2dc.mUnk_04;
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = v2 + (a0->mUnk_2ec - v2 << 4);
    v3 = a0->mUnk_2dc.mUnk_08;
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_08 = v3 + (a0->mUnk_2f0 - v3 << 4);
    a0->mUnk_12e = 0;
}

void func_0203b3c4(struct Unk02027f7c *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_a0 == 1) {
        a0->mUnk_3b4 = a0->mUnk_26c.mUnk_00;
    } else {
        a0->mUnk_3b4 = a0->mUnk_278;
    }
    func_02033c98(a0);
}

void func_0203b384(struct Unk02027f7c *a0) {
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    func_02033c98(a0);
}

// non-matching: size: 60 bytes larger (0x2e4 vs 0x2a8); 91 words differ
void func_0203b0dc(struct Unk02040ea8 *a0) {
    struct Unk02041a2cB *v1;
    s32 v5;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s16 v15;
    struct Unk02041a2cB *v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    struct Unk0214da84 *v21;
    s32 v22;
    s32 v23;
    struct Unk0215a070 *v24;
    s32 (*v25)();
    struct Unk02139bd0 b0;

    v1 = a0->mUnk_9e8;
    b0 = data_02139bd0;
    v5 = v1->mUnk_26 >> 9;
    v10 = data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_00;
    if (v10 >= 0) {
        v11 = v1->mUnk_1e >= 0x2710 ? 1 : v1->mUnk_20 >= 0x2710;
        if (v11 == 0) {
            v12 = v10 + v1->mUnk_18;
            a0->mUnk_d2 = 1;
            if (v12 < 0) {
                v12 = 0;
            }
            if (v12 > 0x2710) {
                v12 = 0x2710;
            }
            a0->mUnk_9e8->mUnk_18 = v12;
        }
    } else {
        v12 = v10 + v1->mUnk_18;
        a0->mUnk_d2 = 1;
        if (v12 < 0) {
            v12 = 0;
        }
        if (v12 > 0x2710) {
            v12 = 0x2710;
        }
        a0->mUnk_9e8->mUnk_18 = v12;
    }
    v13 = data_02135276[data_021357d4[a0->mUnk_ea]].mUnk_00 + a0->mUnk_9e8->mUnk_1a;
    a0->mUnk_d2 = 1;
    if (v13 < 0) {
        v13 = 0;
    }
    if (v13 > 0x2710) {
        v13 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_1a = v13;
    v15 = b0.mUnk_00[a0->mUnk_8d] + a0->mUnk_9e8->mUnk_22;
    a0->mUnk_d2 = 1;
    if (v15 < 0) {
        v15 = 0;
    }
    v16 = a0->mUnk_9e8;
    if (v15 > 0x2710) {
        v15 = 0x2710;
    }
    v16->mUnk_22 = v15;
    func_02041a2c(a0);
    v17 = a0->mUnk_112;
    v18 = 0;
    if (v17 != 0) {
        a0->mUnk_112 = v17 - 1;
    }
    do {
        v19 = a0->mUnk_144[v18];
        if (v19 > 0) {
            a0->mUnk_144[v18] = v19 - 1;
        }
        if (a0->mUnk_144[v18] == 0) {
            a0->mUnk_140[v18] = -1;
        }
        v18++;
    } while (v18 < 2);
    if (v5 >= 5) {
        return;
    }
    v20 = a0->mUnk_10a;
    if (v20 == 0) {
        v21 = data_0214da84;
        v22 = v21->mUnk_00 * 0x10dcd + 1;
        v21->mUnk_00 = v22;
        a0->mUnk_10a = (v5 + 1) * 0x28 + (u16) ((u32) ((u16) v22 * 0xd) >> 0x10);
        return;
    }
    a0->mUnk_10a = v20 - 1;
    if (a0->mUnk_10a != 0) {
        return;
    }
    v23 = a0->mUnk_88;
    v24 = data_0215a070;
    if (v24 != 0) {
        v24 = v24->mUnk_00.mUnk_00;
    }
    v25 = data_02138444[v23];
    if (v24 == 0) {
        v24 = 0;
    }
    func_02081208(v24, 0x33, v25);
}

s32 func_0203b0ac(struct Unk0200cf88 *a0) {
    struct Unk02027f7cB *v1;

    v1 = a0->mUnk_9e8;
    if (v1->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    return v1->mUnk_18[4] >= 0x2710;
}
