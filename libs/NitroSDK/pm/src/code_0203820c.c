#include "code_0203820c.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02037a8c.h"
#include "code_020ab418.h"
#include "code_02006724.h"
#include "code_02038ce8.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"

s8 data_0213ef80[137][12] = {{0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0xa, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0, 0xa, 0, 0xa, 0, 0, 0, 5},
                             {0x14, 0xa, 0xa, 0xa, 0, 0xa, 0, 0xa, 0, 0, 0, 5},
                             {0x14, 0xa, 0, 0, 0xa, 0xa, 0, 0, 0, 0xa, 0, 5},
                             {0x14, 0, 0, 0xa, 0xa, 0xa, 0, 0, 0, 0xa, 0, 5},
                             {0x14, 0xa, 0xa, 0, 0, 0xa, 0, 0, 0, 0xa, 0, 5},
                             {0x14, 0xa, 0x14, 0x14, 0xa, 0xa, 0, 0, 0, 0xa, 0, 5},
                             {0x14, 0xa, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0xa, 0xa, 0, 0, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0xa, 0, 0, 0xa, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0xa, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0, 0, 0, 0, 0xa, 0, 5, 5},
                             {0x14, 0xa, 0xa, 0, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0xa, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0xa, 0, 0xa, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0xa, 0, 0xa, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0, 0, 0xa, 0, 0, 0, 0, 5},
                             {0x14, 0, 0, 0, 0, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0, 0xa, 0xa, 0xa, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0, 0xa, 0, 0xa, 0, 0, 0, 0xa, 0, 0, 5},
                             {0xa, 0, 0xa, 0x14, 0xa, 0, 0, 0, 0xa, 0, 0, 5},
                             {0xa, 0x14, 0, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 5},
                             {0xa, 0x14, 0xa, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0xa, 0, 0, 0, 0, 0, 0xa, 0, 0, 5},
                             {0, 0xa, 0x14, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0xa, 0xa, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0x14, 0xa, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0x14, 0x14, 0x14, 0x14, 0xa, 0, 0, 0, 0, 0, 5},
                             {0xa, 0, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 5},
                             {0x14, 0, 0x14, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0, 0x14, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0, 0x14, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0xa, 0xa, 0, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0xa, 0xa, 0, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0xa, 0, 0x14, 0x14, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0xa, 0x14, 0xa, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0xa, 0x14, 0xa, 0xa, 0, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0, 0x14, 0xa, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0, 0x14, 0xa, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0, 0x14, 0xa, 0xa, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0, 0, 0, 0, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0xa, 0, 0x14, 0x14, 0xa, 0xa, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0xa, 0, 0xa, 0, 0, 0xa, 0, 0, 0, 0, 5},
                             {0x14, 0x14, 0xa, 0xa, 0, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0, 0xa, 0xa, 0, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0xa, 0, 0, 0, 0xa, 0, 0, 5},
                             {0x14, 0xa, 0, 0xa, 0, 0, 0xa, 0, 0, 0, 0, 5},
                             {0xa, 0x14, 0x14, 0x14, 0, 0, 0, 0, 0, 0x64, 0, 0},
                             {0xa, 0x14, 0xa, 0x14, 0, 0, 0, 0, 0, 0x64, 0, 0},
                             {0xa, 0x14, 0, 0x14, 0, 0, 0, 0, 0, 0x64, 0, 0},
                             {0xa, 0x14, 0xa, 0x14, 0, 0, 0, 0, 0, 0, 0x64, 0},
                             {0xa, 0x14, 0xa, 0x14, 0, 0, 0, 0, 0, 0, 0x64, 0},
                             {0xa, 0x14, 0xa, 0x14, 0, 0, 0, 0, 0, 0xa, 0, 5},
                             {0xa, 0x14, 0xa, 0x14, 0, 0, 0, 0, 0, 0xa, 0, 5},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0x14, 0x14, 0, 0, 0x14, 0, 0, 0, 0xa, 0, 0, 0x64},
                             {0x14, 0x14, 0, 0, 0x14, 0, 0, 0, 0xa, 0, 0, 0x64},
                             {0x14, 0xa, 0xa, 0x14, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0xa, 0, 0xa, 0x14, 0, 0, 0, 0xa, 0, 0, 0x64},
                             {0x14, 0xa, 0, 0xa, 0x14, 0, 0, 0, 0xa, 0, 0, 0x64},
                             {0x1e, 0x1e, 0x1e, 0x1e, 0x1e, 0, 0, 0, 0xa, 0, 0, 5},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0x14, 0, 0xa, 0x14, 0xa, 0, 0, 0, 0xa, 0, 0, 5},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0xa, 0xa, 0, 0x14, 0xa, 0, 0, 0xa, 0xa, 0, 0, 5},
                             {0x14, 0xa, 0x14, 0, 0xa, 0, 0xa, 0, 0xa, 0, 0, 5},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0x64},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

static inline s32 func_020387f0_inline2(s32 a0) {
    return MUL_FIXED12_ROUNDED_S64(a0, a0);
}

static inline struct Unk02027f7c *func_020387f0_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

void func_020387f0(struct Unk02037130 *a0, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02038ce8 b1;
    struct Unk02027f7c *v4;
    struct Unk02036164B *v5;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v6;
    u16 v7;
    s16 i;

    b1.mUnk_00 = a0->mUnk_26c;
    if (a7 & 1) {
        if (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2a0, a0->mUnk_2a0) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_2a8, a0->mUnk_2a8) >
            func_020387f0_inline2(data_02159e78->mUnk_0c - 0x3000)) {
            b1.mUnk_00.mUnk_00 = 0;
            b1.mUnk_00.mUnk_04 = 0;
            b1.mUnk_00.mUnk_08 = 0;
        }
    }
    if (a7 & 0x76) {
        v7 = FX_Atan2Idx(a4, a5);
        v1 = FX_Sqrt(a6);
        v2 = data_02124e64->mUnk_00[(v7 >> 4) * 2];
        v3 = data_02124e64->mUnk_00[(v7 >> 4) * 2 + 1];
        if (a7 & 2) {
            for (i = 0; i < 3; i++) {
                if (i == a0->mUnk_88) {
                    continue;
                }
                v4 = func_020387f0_inline(i);
                if (v4 == 0) {
                    continue;
                }
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v4->mUnk_2a0, v2, v3, v1, a6, 8);
            }
        } else if (a7 & 4) {
            for (i = 0; i < 3; i++) {
                if (i == a0->mUnk_88) {
                    continue;
                }
                v4 = func_020387f0_inline(i);
                if (v4 == 0) {
                    continue;
                }
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v4->mUnk_2a0, v2, v3, v1, a6, 5);
            }
        }
        if (a7 & 0x10) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v5->mUnk_08, v2, v3, v1, a6, 8);
            }
        } else if (a7 & 0x20) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v5->mUnk_08, v2, v3, v1, a6, 3);
            }
        } else if (a7 & 0x40) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v5->mUnk_08, v2, v3, v1, a6, 2);
            }
        }
    }
    if (a7 & 0x200) {
        v6 = data_02159e78->mUnk_0c - MUL_FIXED12_ROUNDED_S64(a0->mUnk_9e8->mUnk_08, 0x14cc);
        if (MUL_FIXED12_ROUNDED_S64(b1.mUnk_00.mUnk_00, b1.mUnk_00.mUnk_00) +
                MUL_FIXED12_ROUNDED_S64(b1.mUnk_00.mUnk_08, b1.mUnk_00.mUnk_08) >
            MUL_FIXED12_ROUNDED_S64(v6, v6)) {
            v7 = FX_Atan2Idx(b1.mUnk_00.mUnk_00, b1.mUnk_00.mUnk_08);
            b1.mUnk_00.mUnk_00 = MUL_FIXED12_ROUNDED_S64(v6, data_02124e64->mUnk_00[(v7 >> 4) * 2]);
            b1.mUnk_00.mUnk_08 = MUL_FIXED12_ROUNDED_S64(v6, data_02124e64->mUnk_00[(v7 >> 4) * 2 + 1]);
        }
    }
    func_02038ce8(a0, &b1, a1, a2, a3);
}

static inline s8 *func_02038620_inline(const struct Unk021249c8 *a0) {
    return data_0213ef80[a0->mUnk_8c.mUnk_08];
}

s32 func_02038620(struct Unk02027f7c *a0, struct Unk021249c8 *a1) {
    s16 v5;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 *v4;
    s32 v6;
    s32 v7;

    v1 = 0;
    if (a1->mUnk_8c.mUnk_0a == 0 && (func_020abb3c(a1) == 0 || a0->mUnk_9e8->mUnk_18[3] <= 0x12c)) {
        return 0;
    }
    if (a1->mUnk_8c.mUnk_0a == 1 && (func_020abb3c(a1) == 0 || a0->mUnk_9e8->mUnk_18[4] <= 0x96)) {
        return 0;
    }
    v2 = a0->mUnk_8e;
    v3 = data_0213ef80[a1->mUnk_8c.mUnk_08][v2];
    if (v3 != 0) {
        v1 += v3 * 0x29 * a0->mUnk_9e8->mUnk_50[(s16) v2];
    }
    v4 = func_02038620_inline(a1);
    for (v5 = 5; v5 < 0xc; v5++) {
        v6 = v4[v5];
        if (v6 != 0) {
            switch (v5) {
                case 5:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mUnk_9e8->mUnk_50[5];
                    break;
                case 6:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mUnk_9e8->mUnk_50[6];
                    break;
                case 7:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mUnk_9e8->mUnk_50[7];
                    break;
                case 8:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mUnk_9e8->mUnk_50[8];
                    break;
                case 9:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mUnk_9e8->mUnk_18[3];
                    break;
                case 0xa:
                    v7 = v6 * 0x29;
                    v1 += v7 * a0->mUnk_9e8->mUnk_18[4];
                    break;
                case 0xb:
                    v7 = v6 * 0x29;
                    v1 += v7 * (a1->mUnk_8c.mUnk_1c >> 0xc);
                    break;
            }
        }
    }
    return v1;
}

s32 func_02038588(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v5;
    s32 v6;
    struct Unk02027f7c *v7;

    v2 = *(s32 *) ((u8 *) data_02139ffc + (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 6) << 2));
    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0xc);
    if (v1 < 0xccd) {
        v3 = 0;
    } else if (v1 <= 0x119a) {
        v3 = 1;
    } else {
        v3 = 2;
    }
    for (v5 = 5; v5 > 0; v5--) {
        v6 = ((s16 *) ((s16) v3 * (s16) 0xc + (v2 * 0x24 + (s32) data_02135014)))[v5];
        if (v6 >= 0 && v6 <= a1) {
            return v5;
        }
    }
    return v5;
}

s32 func_02038514(struct Unk02027e3c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s16 v4;
    s32 v5;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    for (v4 = 5; v4 > 0; v4--) {
        v5 = data_02135014[2][(s16) v2][v4];
        if (v5 >= 0 && v5 <= a1) {
            return v4;
        }
    }
    return v4;
}

s32 func_020384a0(struct Unk020384a0 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s16 v4;
    s32 v5;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    for (v4 = 5; v4 > 0; v4--) {
        v5 = data_02135014[3][(s16) v2][v4];
        if (v5 >= 0 && v5 <= a1) {
            return v4;
        }
    }
    return v4;
}

static inline s32 func_020383b0_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u16) ((u32) ((u16) v2 * a0) >> 0x10);
}

s32 func_020383b0(struct Unk0200cf88 *a0) {
    s32 v5;
    s16 v4;
    s32 v8;
    s32 v3;
    s32 v7;

    v8 = data_02159e78->mUnk_06;
    v3 = data_02139ffc[v8] + 2;
    v4 = func_020383b0_inline(0x64);
    v5 = 0;
    do {
        v4 -= data_02135154[v3].mUnk_00[a0->mUnk_8d].mUnk_00[v5];
        if (v4 < 0) {
            break;
        }
        v5 = (s16) (v5 + 1);
    } while (v5 < 4);
    v7 = a0->mUnk_8b;
    switch (v7) {
        case 4:
        case 5:
            v5 = 0;
            break;
        case 1:
            v5++;
            if (v5 >= 4) {
                v5--;
            }
            break;
    }
    return v5;
}

s32 func_020382c4(struct Unk0200cf88 *a0) {
    s32 v3;
    s32 v5;
    s32 v7;
    s16 v4;

    v3 = data_02139ffc[data_02159e78->mUnk_06];
    v4 = func_020383b0_inline(0x64);
    v5 = 0;
    do {
        v4 -= data_02135154[v3].mUnk_00[a0->mUnk_8d].mUnk_00[v5];
        if (v4 < 0) {
            break;
        }
        v5 = (s16) (v5 + 1);
    } while (v5 < 4);
    v7 = a0->mUnk_8b;
    switch (v7) {
        case 4:
        case 5:
            v5 = 0;
            break;
        case 1:
            v5++;
            if (v5 >= 4) {
                v5--;
            }
            break;
    }
    return v5;
}

s32 func_0203820c(struct Unk020138fc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 4:
        case 5:
            return 1;
        case 1:
            return data_02139ffc[data_02159e78->mUnk_06] == 0 ? 2 : 3;
        default:
            v2 = a0->mUnk_8d;
            switch (v2) {
                default:
                    return data_02139ffc[data_02159e78->mUnk_06] == 0 ? 2 : 3;
                case 3:
                    return 2;
                case 4:
                case 7:
                case 8:
                    return 1;
            }
    }
}
