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
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"

s32 func_0203b920(struct Unk0200cf88 *a0) {
    return (u16) (a0->mUnk_f0 - 0xc);
}

void *func_0203b8e8(u32 a0, s32 a1) {
    if (a0 >= 0x4f && a0 < 0x63) {
        return data_02138ed4.mUnk_13c + a1;
    }
    return data_02138ed4.mUnk_00[a0] + a1;
}

static inline s32 func_0203b474_inline(struct Unk0200cf88 *a0) {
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

static inline s32 func_0203b474_inline2(struct Unk0200cf88 *a0) {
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

static inline s32 func_0203b474_inline4(struct Unk0200cf88 *a0) {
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

static inline s32 func_0203b474_inline6(struct Unk0200cf88 *a0) {
    if (a0->mUnk_9e8->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    if (a0->mUnk_9e8->mUnk_18[4] >= 0x2710) {
        return 1;
    }
    return 0;
}

static inline s32 func_0203b474_inline8(struct Unk0200cf88 *a0) {
    return a0->mUnk_f0 > 0xc && a0->mUnk_f0 < 0x6f;
}

static inline void func_0203b474_inline7(struct Unk0200cf88 *a0, s32 a1, s32 a3) {
    s16 a2;

    a2 = a0->mUnk_9e8->mUnk_18[a1] + a3;
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

void func_0203b474(struct Unk0200cf88 *a0) {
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
    if (func_0203b474_inline8(a0)) {
        v2 = func_0203b474_inline5(a0->mUnk_f0 - 0xc, a0->mUnk_a5);
        if (v2 && a0->mUnk_ee == v2->mUnk_08) {
            a0->mUnk_a8 = 0;
            a0->mUnk_100.mUnk_12 = 0;
            a0->mUnk_f0 = 0x6f;
            a0->mUnk_a5 = 0;
            a0->mUnk_a3 = 0;
            if (a0->mUnk_88 == data_0214da84->mUnk_07 && v2->mUnk_04 == 0) {
                v3 = (s16) ((s32 *) &data_02139dd0)[data_0213b3e0[a0->mUnk_152[0]].mUnk_07];
                if (func_0203b474_inline2(a0)) {
                    a0->mUnk_a8 = 0;
                    a0->mUnk_100.mUnk_12 = 0;
                    a0->mUnk_f0 = 0xb;
                    a0->mUnk_a5 = v3;
                }
                a0->mUnk_13e = 0xa;
            }
        }
    }
    a0->mUnk_152[1] = 0;
    a0->mUnk_152[2] = 0;
    a0->mUnk_158 = 0;
    a0->mUnk_8f = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_91[0] = 0;
    a0->mUnk_91[1] = 0;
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
    a0->mUnk_148 = a0->mUnk_152[0];
    a0->mUnk_94 = a0->mUnk_93;
    if (data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_04 < 0 || !func_0203b474_inline6(a0)) {
        func_0203b474_inline7(a0, 0, data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_04);
    }
    func_0203b474_inline7(a0, 1, data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_06);
}

void func_0203b458(struct Unk02026b58 *a0) {
    a0->mUnk_250 = a0->mUnk_240;
    a0->mUnk_254 = a0->mUnk_244;
    a0->mUnk_258 = a0->mUnk_24c;
}

void func_0203b40c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2dc.x;
    a0->mUnk_3b4.x = v1 + (a0->mUnk_2e8.x - v1 << 4);
    v2 = a0->mUnk_2dc.y;
    a0->mUnk_3b4.y = v2 + (a0->mUnk_2e8.y - v2 << 4);
    v3 = a0->mUnk_2dc.z;
    a0->mUnk_3b4.z = v3 + (a0->mUnk_2e8.z - v3 << 4);
    a0->mUnk_12e = 0;
}

void func_0203b3c4(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_a0 == 1) {
        a0->mUnk_3b4 = a0->mUnk_26c;
    } else {
        a0->mUnk_3b4 = a0->mUnk_278;
    }
    func_02033c98(a0);
}

void func_0203b384(struct Unk0200cf88 *a0) {
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    func_02033c98(a0);
}

static inline u16 func_0203b0dc_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

static inline void *func_0203b0dc_inline2(void) {
    if (data_0215a070 != 0) {
        return data_0215a070->mUnk_00;
    }
    return 0;
}

void func_0203b0dc(struct Unk02040ea8 *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    struct Unk0200cf88 *v4;
    struct Unk020cf098 *v5;

    v4 = (struct Unk0200cf88 *) a0;
    v5 = v4->mUnk_9e8;
    v1 = v5->mUnk_18[7] >> 9;
    {
        struct Unk02139bd0 b0 = {{-2, -1, -2, -2, -2, -2, -2, -2, -2}};

        if (data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_00 < 0 ||
            !(v5->mUnk_18[3] >= 0x2710 ? 1 : v5->mUnk_18[4] >= 0x2710)) {
            func_0203b474_inline7(v4, 0, data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_00);
        }
        func_0203b474_inline7(v4, 1, data_02135274[data_021357d4[a0->mUnk_ea]].mUnk_02);
        func_0203b474_inline7(v4, 5, b0.mUnk_00[a0->mUnk_8d]);
    }
    func_02041a2c(a0);
    if (a0->mUnk_112 != 0) {
        a0->mUnk_112--;
    }
    for (v3 = 0; v3 < 2; v3++) {
        if (a0->mUnk_144[v3] > 0) {
            a0->mUnk_144[v3]--;
        }
        if (a0->mUnk_144[v3] == 0) {
            a0->mUnk_140[v3] = -1;
        }
    }
    if (v1 >= 5) {
        return;
    }
    if (a0->mUnk_10a != 0) {
        a0->mUnk_10a--;
        if (a0->mUnk_10a != 0) {
            return;
        }
        v2 = a0->mUnk_88;
        func_02081208(func_0203b0dc_inline2(), 0x33, data_02138444[v2]);
        return;
    }
    a0->mUnk_10a = (v1 + 1) * 0x28 + func_0203b0dc_inline(0xd);
}

s32 func_0203b0ac(struct Unk0200cf88 *a0) {
    struct Unk020cf098 *v1;

    v1 = a0->mUnk_9e8;
    if (v1->mUnk_18[3] >= 0x2710) {
        return 1;
    }
    return v1->mUnk_18[4] >= 0x2710;
}
