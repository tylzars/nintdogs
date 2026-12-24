#include "main/code_0210e4ac.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020742bc.h"
#include "code_020780c4.h"
#include "code_02080f80.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020b2a54.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210f100.h"
#include "code_02074848.h"

s16 data_0215a060;
struct Unk0215a064 data_0215a064;

void func_0210f0ac(struct Unk021249c8 *a0) {
    s32 v1;

    v1 = a0->mUnk_8c.mUnk_04;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 2:
            func_020afbc4(a0);
            return;
        case 1:
            func_0210f100(a0);
            return;
    }
}

s32 func_0210f094(struct Unk020b35b4 *a0) {
    return a0->mUnk_214->mUnk_04 > 0;
}

void func_0210efa4(struct Unk0210efa4X *a0) {
    s16 v2;
    s32 v1;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk021249c8 *v9;
    s32 v10;
    struct Unk021249c8 *v11;

    v1 = func_020a6d60(0x45);
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0xa;
    do {
        v9 = a0->mUnk_1a8[v2].mUnk_08;
        v9->mUnk_8c.mUnk_10 = v7;
        func_0210ee70(v9, a0->mUnk_28);
        if (v2 == 0) {
            func_020ca7a0(&v9->mUnk_00, v8);
            v10 = 0;
            v9->mUnk_18c = 0;
            v9->mUnk_8c.mUnk_1a = v10;
        } else {
            v11 = (&a0->mUnk_1a8[v1] - 1)[(u32) v2].mUnk_08;
            func_020a78ac(v9, v11);
            NNS_G3dMdlSetMdlAlpha(v11->mUnk_00.mUnk_1c->mUnk_04.mResMdl, v5, 8);
            func_020ca7ac(&v11->mUnk_00, 8);
        }
        func_020a67c0(v9);
        v2++;
    } while (v2 < v1);
}

void func_0210ef28(struct Unk02159e0c *a0) {
    s32 v1;
    s32 v2;

    v1 = func_020a6d60(0x45);
    func_020c85b4(a0);
    func_020c83b8(a0, 0x1d, 1, 0x218);
    v2 = v1 - 1;
    func_020c83b8(a0, 0x1e, (s16) v2, 0x218);
    func_020c83b8(a0, 0x5e, (s16) (s32) v2, 0x88);
    func_020c83a0(a0);
}

void func_0210ef0c(void) {
    func_020a7108((s32(*)()) func_0210ef28, func_0210efa4);
}

void func_0210ee70(struct Unk021249c8 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210e4acC *v1;

    func_020a7924(a0, 0x45);
    a0->mUnk_1f4 = (s32(*)()) func_0210ed0c;
    a0->mUnk_1f8 = (s32(*)()) func_0210de0c;
    a0->mUnk_1f0 = (s32(*)()) func_0210edfc;
    a0->mUnk_200 = (s32(*)()) func_0210ddd0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x20);
    a0->mUnk_00.mUnk_24.x = 0x6000;
    a0->mUnk_00.mUnk_24.y = 0x6000;
    a0->mUnk_00.mUnk_24.z = 0x6000;
    v1 = a0->mUnk_214;
    v1->mUnk_04 = 0;
    v1->mUnk_14 = 0;
    v1->mUnk_18 = 1;
    v1->mUnk_08 = 0;
    v1->mUnk_1c = 0;
    a0->mUnk_8c.mUnk_20 = 0x3e8;
}

void func_0210edfc(struct Unk021249c8 *a0, s32 a1, s32 a2) {
    struct Unk0210e4acC *v1;
    struct Unk02081174 *v2;
    struct Unk02111fc4 *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;

    if (a0->mUnk_88 == 0) {
        func_020a7460(a0);
        return;
    }
    v1 = a0->mUnk_214;
    v2 = v1->mUnk_1c;
    if (v2 == 0) {
        return;
    }
    v3 = data_0215a070;
    v4 = v3 ? v3->mUnk_00 : 0;
    if (!v4) {
        return;
    }
    v5 = v3 ? v3->mUnk_00 : 0;
    func_02081174(v5, v2);
    v1->mUnk_1c = 0;
}

static inline void func_0210ed0c_inline(Vec3 *a0, s32 a1) {
    a0->x = a1;
    a0->y = a1;
    a0->z = a1;
}

void func_0210ed0c(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unk021249c8 *v2;
    struct Unk021249c8 *v3;
    struct Unk021249c8 *v7;
    struct Unk021249c8 *v8;
    struct Unk0210dbb4 *v9;
    struct Unk0210dbb4 *v10;

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 0:
            a0->mUnk_00.mUnk_20 = a0->mUnk_00.mUnk_20 | 1;
            v2 = a0->mUnk_18c;
            if (v2) {
                v2->mUnk_00.mUnk_20 = v2->mUnk_00.mUnk_20 | 1;
            }
            return;
        case 2:
            v9 = a0->mUnk_214;
            v9->mUnk_14 = 0;
            if (a0->mUnk_88 == 0) {
                func_020a7470(a0);
                return;
            }
            func_020a7460(a0);
            v3 = a0->mUnk_18c;
            v3->mUnk_00.mUnk_20 = v3->mUnk_00.mUnk_20 | 1;
            func_0210ed0c_inline(&a0->mUnk_18c->mUnk_00.mUnk_24, a0->mUnk_8c.mUnk_20);
            return;
        case 1:
            v10 = a0->mUnk_214;
            v10->mUnk_14 = 0x12c0;
            a0->mUnk_8c.mUnk_1a = 2;
            a0->mUnk_8c.mUnk_1c = 0x7d0000;
            v7 = a0->mUnk_18c;
            v7->mUnk_00.mUnk_20 = v7->mUnk_00.mUnk_20 & ~1;
            v8 = a0->mUnk_18c;
            v8->mUnk_00.mUnk_00.mUnk_01 = v8->mUnk_00.mUnk_00.mUnk_01 & ~1;
            return;
        case 3:
        default:
            return;
    }
}

void func_0210ec74(struct Unk02081174 *a0) {
    s32 v1;

    if (!a0) {
        return;
    }
    a0->mUnk_20.x = data_0215a064.mUnk_00.x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = data_0215a064.mUnk_00.y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = data_0215a064.mUnk_00.z + a0->mUnk_18->mHeader->mPositionOffset.z;
    v1 = data_0215a060;
    a0->mUnk_54 = v1;
    a0->mUnk_4c = (s16) ((s16) v1 * (s16) 6);
}

void func_0210ebdc(struct Unk02081174 *a0) {
    s32 v1;

    if (!a0) {
        return;
    }
    a0->mUnk_20.x = data_0215a064.mUnk_00.x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = data_0215a064.mUnk_00.y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = data_0215a064.mUnk_00.z + a0->mUnk_18->mHeader->mPositionOffset.z;
    v1 = data_0215a060;
    a0->mUnk_54 = v1;
    a0->mUnk_4c = (s16) ((s16) v1 * (s16) 6);
}

void func_0210eb1c(struct Unk021249c8 *a0) {
    struct Unk02111fc4 *v1;
    struct Unk0210e4acC *v2;
    struct Unk02081174 *v3;
    struct Unk0215a070 *v4;
    struct Unk02111fc4 *v5;
    struct Unk0215a070 *v6;
    u8 b0[12];

    v1 = data_0215a070;
    v2 = a0->mUnk_214;
    v3 = v2->mUnk_1c;
    if (v1) {
        v6 = v1->mUnk_00;
    } else {
        v6 = 0;
    }
    func_02081174(v6, v3);
    v4 = 0;
    v2->mUnk_1c = 0;
    data_0215a064.mUnk_00 = a0->mUnk_b0.mUnk_0c;
    data_0215a060 = v2->mUnk_0c >> 5;
    v5 = data_0215a070;
    if (v5) {
        v4 = v5->mUnk_00;
    }
    func_02081208(v4, 0x14, (s32(*)()) func_0210ec74);
    v2->mUnk_04 = 0;
    func_020c9bf0(func_020a5fcc(), &a0->mUnk_b0.mUnk_0c, (Vec3 *) b0);
    func_0208b908(&a0->mUnk_190, 7, b0);
    func_020afc24(a0);
}

static inline void *func_0210e99c_inline(s32 i) {
    if (i < 0 || data_021555f8->mUnk_20 <= i) {
        return 0;
    }
    return data_021555f8->mUnk_04[i];
}

static inline struct Unk0210e4acC *func_0210eb1c_inline(struct Unk021249c8 *a0) {
    return a0->mUnk_214;
}

void func_0210e99c(struct Unk021249c8 *a0) {
    struct Unk0210e4acC *v1;
    s32 v2;
    s32 i;
    s32 v3;
    u32 v4;
    struct Unk021249c8 *v5;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    if (v1->mUnk_00 > 0) {
        v1->mUnk_00--;
        return;
    }
    if (!(data_02159e94->mUnk_c4 & 2)) {
        return;
    }
    v2 = func_020a6d60(0x45);
    v3 = -1;
    v4 = 0x12c0;
    for (i = 1; i < v2; i = (s16) (i + 1)) {
        v5 = func_0210e99c_inline(i);
        if (func_0210eb1c_inline(v5)->mUnk_04 == 0) {
            v3 = i;
            i = v2;
        }
    }
    if (v3 == -1) {
        for (i = 1; i < v2; i = (s16) (i + 1)) {
            v5 = func_0210e99c_inline(i);
            if ((u32) func_0210eb1c_inline(v5)->mUnk_14 <= v4) {
                v4 = func_0210eb1c_inline(v5)->mUnk_14;
                v3 = i;
            }
        }
    }
    v5 = func_0210e99c_inline(v3);
    func_0210eb1c_inline(v5)->mUnk_08 = 1;
    v1->mUnk_00 = 6;
    func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 6);
}

void func_0210e8dc(struct Unk021249c8 *a0) {
    void *v1;
    struct Unk0210e4acC *v2;

    v1 = func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = a0->mUnk_214;
    func_020a7fdc(a0, &a0->mUnk_b0.mUnk_18);
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_88 == 0) {
        func_020a80bc(a0, &a0->mUnk_b0.mUnk_0c, 0x4010);
        if (func_020dc448(v1, &a0->mUnk_b0.mUnk_0c, 0x333) != 0) {
            func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
            func_020afbf4(a0);
        }
        func_0210e99c(a0);
        return;
    }
    if (v2->mUnk_08 == 0) {
        return;
    }
    func_020afbf4(a0);
    v2->mUnk_08 = 0;
    v2->mUnk_04 = 1;
}

static inline u16 func_0210e4ac_inline(void) {
    struct Unk021555f8B *v1;
    u32 v2;

    v1 = data_021555f8;
    v2 = v1->mUnk_00[0] * 0x10dcd + 1;
    v1->mUnk_00[0] = v2;
    return v2 & 0xfff;
}

void func_0210e4ac(struct Unk021249c8 *a0) {
    struct Unk0203b934_108 *v1;
    struct Unk0210e4acC *v2;
    Vec3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 b0;

    v1 = func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = a0->mUnk_214;
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_88 == 0) {
        func_020a80bc(a0, &b0, 0x4010);
        func_020dc53c(v1, &a0->mUnk_b0.mUnk_0c, &b0);
        if (data_02159e94->mUnk_82.mUnk_02 & 2) {
            func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
        }
        func_0210e99c(a0);
        a0->mUnk_8c.mUnk_1c = 0;
        return;
    }
    v3 = &((struct Unk021249c8 *) func_0210e99c_inline(0))->mUnk_b0.mUnk_0c;
    if (v2->mUnk_1c != 0) {
        func_02081174(data_0215a070 ? data_0215a070->mUnk_00 : 0, v2->mUnk_1c);
        v2->mUnk_1c = 0;
    }
    {
        Vec3 b1;
        Vec3 b2;
        Vec3 b3;
        Vec3 b4;
        Vec3 b5;
        Vec3 b6;

        b1 = data_02159e94->mUnk_1c->mUnk_00.mUnk_48;
        func_01ff832c(0x4cd, &b1, v3, &a0->mUnk_b0.mUnk_0c);
        a0->mUnk_b0.mUnk_0c.y += 0xee2;
        v2->mUnk_1c = func_0208129c(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0xe, &a0->mUnk_b0.mUnk_0c);
        if (v2->mUnk_1c == 0) {
            return;
        }
        v2->mUnk_0c = MUL_FIXED12_ROUNDED_S64((s16) func_0210e4ac_inline(), 0x800) + 0xccd;
        v2->mUnk_1c->mUnk_54 = (s16) v2->mUnk_0c;
        v4 = (s16) func_0210e4ac_inline();
        v5 = MUL_FIXED12_ROUNDED_S64((s16) func_0210e4ac_inline(), 0x290) - 0x148;
        b3 = data_02159e94->mUnk_1c->mUnk_00.mUnk_30;
        VEC_Subtract(&a0->mUnk_b0.mUnk_0c, &b3, &b4);
        b4.y = 0;
        b6 = b1;
        b6.y = 0;
        VEC_CrossProduct(&b6, &b4, &b5);
        v5 -= b5.y >> 4;
        v6 = MUL_FIXED12_ROUNDED_S64(v4, 0x333) + 0x333;
        a0->mUnk_b0.mUnk_00.x = MUL_FIXED12_ROUNDED_S64(b1.x, v6);
        a0->mUnk_b0.mUnk_00.y = MUL_FIXED12_ROUNDED_S64(b1.y, v6);
        a0->mUnk_b0.mUnk_00.z = MUL_FIXED12_ROUNDED_S64(b1.z, v6);
        b2.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        b2.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        b2.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        func_01ff832c(v5, &b2, &a0->mUnk_b0.mUnk_00, &a0->mUnk_b0.mUnk_00);
        v4 = MUL_FIXED12_ROUNDED_S64((s16) func_0210e4ac_inline(), 0xcd);
        a0->mUnk_b0.mUnk_00.y = v4 + MUL_FIXED12_ROUNDED_S64(a0->mUnk_b0.mUnk_0c.y - 0x6000, 0x19a);
        func_020afbc4(a0);
    }
}
