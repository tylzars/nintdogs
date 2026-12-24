#include "code_0202f2dc.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02028490.h"
#include "code_0202fd60.h"
#include "code_02030d5c.h"
#include "code_020315a8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"
#include "main/code_020300c0.h"
#include "main/code_020306f0.h"
#include "main/code_02031854.h"
#include "main/code_02031f6c.h"
#include "main/code_02037130.h"
#include "ov004/code_02169ec8.h"
#include "code_02074848.h"
#include "code_02099940.h"
#include "code_02014f54.h"

struct Unk02135154 data_02135154[4] = {{{{{30, 35, 35, 0}},
                                         {{20, 50, 30, 0}},
                                         {{40, 35, 25, 0}},
                                         {{50, 30, 20, 0}},
                                         {{65, 20, 15, 0}},
                                         {{50, 50, 0, 0}},
                                         {{50, 50, 0, 0}},
                                         {{80, 20, 0, 0}},
                                         {{60, 40, 0, 0}}}},
                                       {{{{0, 35, 45, 20}},
                                         {{0, 20, 50, 30}},
                                         {{20, 45, 35, 0}},
                                         {{10, 40, 40, 10}},
                                         {{30, 50, 20, 0}},
                                         {{30, 50, 20, 0}},
                                         {{30, 50, 20, 0}},
                                         {{30, 50, 20, 0}},
                                         {{30, 50, 20, 0}}}},
                                       {{{{0, 35, 65, 0}},
                                         {{0, 20, 80, 0}},
                                         {{0, 65, 35, 0}},
                                         {{0, 50, 50, 0}},
                                         {{0, 80, 20, 0}},
                                         {{0, 80, 20, 0}},
                                         {{0, 50, 50, 0}},
                                         {{0, 80, 20, 0}},
                                         {{0, 60, 40, 0}}}},
                                       {{{{0, 0, 45, 65}},
                                         {{0, 0, 20, 80}},
                                         {{0, 40, 30, 30}},
                                         {{0, 50, 25, 25}},
                                         {{0, 20, 80, 0}},
                                         {{0, 20, 80, 0}},
                                         {{0, 20, 80, 0}},
                                         {{0, 20, 80, 0}},
                                         {{0, 20, 80, 0}}}}};

struct Unk02139a24 data_02139a24 = {(s32(*)()) func_0201d1dc, (s32(*)()) func_0202f694, (s32(*)()) func_0202f5a8,
                                    (s32(*)()) func_0202f4b8, (s32(*)()) func_0202f3cc, (s32(*)()) func_0202f2dc};

u16 data_02139acc[5] = {0x1f40, 0x1b58, 0x1770, 0x1388, 0xfa0};

u16 data_02139bbc[9] = {0x1770, 0x1770, 0xe10, 0xe10, 0xe10, 0x1770, 0x1770, 0xe10, 0xe10};

u16 data_02139be4[9] = {200, 100, 300, 100, 900, 200, 200, 900, 900};

s32 data_02139ffc[32] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
                         1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0};

static inline BOOL func_0202fa6c_inline(s32 v1) {
    return v1 > 0xc && v1 < 0x6f;
}

s32 func_0202fa6c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    u16 v5;
    s32 v6;
    struct Unk02023674B *v7;
    s32 v8;
    struct Unk020cf098 *v9;
    struct Unk0214da84 *v10;
    s32 v11;
    struct Unk0214da84 *v12;
    s32 v13;
    struct Unk020cf098 *v14;
    struct Unk0202fa6c *v15 = a0;

    if (v15->mUnk_104 != 0) {
        func_0202fd60(v15, a1);
        return;
    }
    v1 = v15->mUnk_152;
    if (v1 >= 0x14 && v1 <= 0x16) {
        v15->mUnk_ea = 0x260;
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return 1;
    }
    v4 = 0;
    if (func_0202fa6c_inline(v15->mUnk_f0)) {
        v4 = 1;
    }
    if (v4) {
        v5 = v15->mUnk_f0 - 0xc;
        v6 = v15->mUnk_a5;
        v7 = (v5 >= 0x4f && v5 < 0x63) ? &data_02138ed4.mUnk_13c[v6] : &data_02138ed4.mUnk_00[v5][v6];
        if (v7 != 0 && v15->mUnk_ea == v7->mUnk_08 && v15->mUnk_88 == data_0214da84->mUnk_07 && v7->mUnk_04 == 0) {
            v15->mUnk_ea = a1;
            return 1;
        }
    }
    v8 = v15->mUnk_8b;
    switch (v8) {
        default:
            v9 = v15->mUnk_9e8;
            if (v9->mUnk_18[7] < 0x3e8) {
                func_02031854(v15, a1);
                return;
            }
            if (v9->mUnk_18[3] == 0x2710) {
                func_020315a8(v15, a1);
                return;
            }
            func_02031f6c(v15, a1);
            return;
        case 3:
            if (v15->mUnk_9e8->mUnk_18[6] > data_02139bbc[v15->mUnk_8d] + 0xf0) {
                v10 = data_0214da84;
                v11 = v10->mUnk_00 * 0x10dcd + 1;
                v10->mUnk_00 = v11;
                if ((u16) ((u32) ((u16) v11 * 0x5dc) >> 0x10) > (u32) data_02139be4[v15->mUnk_8d]) {
                    func_0203114c(v15, a1);
                    return;
                }
                func_02031f6c(v15, a1);
                return;
            }
            v12 = data_0214da84;
            v13 = v12->mUnk_00 * 0x10dcd + 1;
            v12->mUnk_00 = v13;
            if ((u16) ((u32) ((u16) v13 * 0x3e8) >> 0x10) > (u32) data_02139be4[v15->mUnk_8d]) {
                func_0203114c(v15, a1);
                return;
            }
            func_02031f6c(v15, a1);
            return;
        case 4:
            func_02030d5c(v15, a1);
            return;
        case 5:
            v14 = v15->mUnk_9e8;
            if (v14->mUnk_18[2] > data_02139acc[v14->mUnk_10[1] - 1] + 0x3e8) {
                func_020300c0(v15, a1);
                return;
            }
            func_020306f0(v15, a1);
            return;
    }
}

s32 func_0202fa5c(void *a0) {
    return func_0202fa6c(a0, 0);
}

void func_0202fa18(void *a0) {
    if (data_02159e7c->mUnk_00 == 9) {
        func_ov004_0216a128(a0);
        return;
    }
    func_0202fa6c(a0, 0);
}

void *func_0202f9b4(struct Unk0200cf88 *a0) {
    s16 v3;
    void *v4;
    s32 v1;
    struct Unk0214da84 *v2;

    v1 = a0->mUnk_88;
    v2 = data_0214da84;
    for (v3 = 0; v3 < 3; v3++) {
        if (v3 != v1) {
            v4 = (void *) (v3 < 0 || v3 >= 3 ? 0 : v2->mUnk_54[v3]);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

s32 func_0202f9a0(struct Unk0200cf88 *a0) {
    a0->mUnk_ea = 0x257;
    return 1;
}

static inline u16 func_0202f818_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

s32 func_0202f818(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v7;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v9;

    v1 = a0->mUnk_152[0];
    if (v1 >= 0x14 && v1 <= 0x16) {
        a0->mUnk_ea = 0x260;
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return 1;
    }
    v3 = data_0214da84;
    v5 = data_02139ffc[data_02159e78->mUnk_06];
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v3->mUnk_00 = v4;
    v6 = (u16) ((u32) ((u16) v4 * 0x64) >> 0x10);
    v7 = 0;
    do {
        v6 -= data_02135154[v5].mUnk_00[a0->mUnk_8d].mUnk_00[v7];
        if (v6 < 0) {
            break;
        }
        v7 = (s16) (v7 + 1);
    } while (v7 < 4);
    v9 = a0->mUnk_8b;
    switch (v9) {
        case 5:
        case 4:
            v7 = 0;
            break;
        case 1:
            v7++;
            if (v7 >= 4) {
                v7--;
            }
            break;
    }
    switch (v7) {
        case 0:
            a0->mUnk_ea = 0x46c;
            return 1;
        case 1:
            a0->mUnk_ea = 0x46d;
            return 1;
        case 2:
        case 3:
            a0->mUnk_ea = 0x46e;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202f6e8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    v1 = a0->mUnk_f0;
    if (v1 == 0x34) {
        a0->mUnk_ea = 0x473;
        a0->mUnk_a8 = 0;
        a0->mUnk_100.mUnk_12 = 0;
        a0->mUnk_f0 = 0x6f;
        a0->mUnk_a5 = 0;
        a0->mUnk_a3 = 0;
        return 1;
    }
    if (v1 == 0x35) {
        a0->mUnk_ea = 0x472;
        a0->mUnk_a8 = 0;
        a0->mUnk_100.mUnk_12 = 0;
        a0->mUnk_f0 = 0x6f;
        a0->mUnk_a5 = 0;
        a0->mUnk_a3 = 0;
        return 1;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v4 = (u32) (v3 << 0x10) >> 0x1e;
    v2->mUnk_00 = v3;
    switch (v4) {
        case 0:
            a0->mUnk_ea = 0x470;
            return 1;
        case 1:
            a0->mUnk_ea = 0x471;
            return 1;
        case 2:
            a0->mUnk_ea = 0x472;
            return 1;
        case 3:
            a0->mUnk_ea = 0x473;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202f694(void *a0) {
    struct Unk0200cf88 *v1;

    v1 = a0;
    v1->mUnk_26c = v1->mUnk_2a0;
    v1->mUnk_278 = data_02159e94->mUnk_1c->mUnk_30;
    return func_02037130(a0, 0x300);
}

void func_0202f5a8(void *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    Vec3 *v3;
    void *v4;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (data_0214da84->mUnk_64 == 0) {
        data_0214da84->mUnk_64 = data_0214da80;
        v2 = &data_0214da84->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_48;
        func_01ff8980(v2);
    }
    v3 = &v1->mUnk_278;
    b12 = data_0214da84->mUnk_68;
    func_01ff832c(0x5000, &b0, &v1->mUnk_2a0, v3);
    v4 = &v1->mUnk_278;
    func_01ff832c(-0x5000, &b12, v4, v4);
    v1->mUnk_26c = v1->mUnk_2a0;
    func_02037130(a0, 0x200);
}

void func_0202f4b8(void *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    void *v3;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (data_0214da84->mUnk_64 == 0) {
        data_0214da84->mUnk_64 = data_0214da80;
        v2 = &data_0214da84->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_48;
        func_01ff8980(v2);
    }
    b12 = data_0214da84->mUnk_68;
    func_01ff832c(-0x5000, &b0, &v1->mUnk_2a0, &v1->mUnk_278);
    v3 = &v1->mUnk_278;
    func_01ff832c(-0x5000, &b12, v3, v3);
    v1->mUnk_26c = v1->mUnk_2a0;
    func_02037130(a0, 0x200);
}

void func_0202f3cc(void *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    Vec3 *v3;
    void *v4;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (data_0214da84->mUnk_64 == 0) {
        data_0214da84->mUnk_64 = data_0214da80;
        v2 = &data_0214da84->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_48;
        func_01ff8980(v2);
    }
    v3 = &v1->mUnk_278;
    b12 = data_0214da84->mUnk_68;
    func_01ff832c(0x5000, &b0, &v1->mUnk_2a0, v3);
    v4 = &v1->mUnk_278;
    func_01ff832c(-0x3000, &b12, v4, v4);
    v1->mUnk_26c = v1->mUnk_2a0;
    func_02037130(a0, 0x200);
}

void func_0202f2dc(void *a0) {
    struct Unk0200cf88 *v1;
    Vec3 *v2;
    void *v3;
    Vec3 b0;
    Vec3 b12;

    v1 = a0;
    b0.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b0.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b0.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (data_0214da84->mUnk_64 == 0) {
        data_0214da84->mUnk_64 = data_0214da80;
        v2 = &data_0214da84->mUnk_68;
        *v2 = data_02159e94->mUnk_1c->mUnk_48;
        func_01ff8980(v2);
    }
    b12 = data_0214da84->mUnk_68;
    func_01ff832c(-0x5000, &b0, &v1->mUnk_2a0, &v1->mUnk_278);
    v3 = &v1->mUnk_278;
    func_01ff832c(-0x3000, &b12, v3, v3);
    v1->mUnk_26c = v1->mUnk_2a0;
    func_02037130(a0, 0x200);
}
