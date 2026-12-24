#include "ov005/code_0215c670.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_02164d60.h"
#include "code_02074848.h"

static inline struct Unk021249c8 *func_ov005_0215c9ac_inline(s32 a0) {
    return a0 < 0 || data_021555f8->mUnk_20 <= a0 ? 0 : data_021555f8->mUnk_04[a0];
}

static inline s32 func_ov005_0215c9ac_inline2(struct Unk021249c8 *a0) {
    if (a0 && a0->mUnk_8c.mUnk_0a == 8) {
        return 1;
    }
    return 0;
}

static inline void func_ov005_0215c9ac_inline3(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline s32 func_ov005_0215c9ac_inline4(Vec3 *a0, Vec3 *a1) {
    struct Unk0203b934_108 *v1;
    s16 v2;
    struct Unk021249c8 *v3;
    Vec3 b0;

    v1 = data_02159e94;
    v2 = v1->mUnk_7a;
    v3 = func_ov005_0215c9ac_inline(v2);
    if (func_ov005_0215c9ac_inline2(v3) != 0 && (v1->mUnk_82.mUnk_02 & 1) != 0) {
        v3 = func_ov005_0215c9ac_inline(v2);
        if (v3 && func_ov005_02165308(v3, a0) != 0) {
            func_ov005_0215c9ac_inline3(&b0, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                                        NNS_G3dGlb.mCameraMtx.mRows[2].z);
            VEC_Add(a0, &b0, a1);
            return 1;
        }
    }
    return 0;
}

static inline s32 func_ov005_0215c9ac_inline5(struct Unk0203b934_108 *a0) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_98;
    v2 = a0->mUnk_94;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    return v2 + v1;
}

static inline s32 func_ov005_0215c9ac_inline6(s32 a0, s32 a1) {
    return a0 * a1;
}

void func_ov005_0215c9ac(struct Unk020145e8 *a0) {
    s32 v2;
    s32 v12;
    s32 v13;
    s32 v14;
    Vec3 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unk0203b934_108 *v27;
    s32 v28;
    s32 v29;
    struct Unk0203b934_108 *v31;
    struct Unk0203b934_108 *v34;
    s32 v37;
    struct Unk0214da84 *v38;
    s32 v39;
    u16 v40;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v2 = 0;
    if (func_ov005_0215c9ac_inline4(&b0, &b12) != 0) {
        v12 = func_02028120((struct Unk02027b28 *) a0);
        v13 = func_02028120((struct Unk02027b28 *) a0);
        v14 = ((s64) v13 * v12 + 0x800) >> 12;
        if (func_0200b890(a0->mUnk_2f4, &b0, &b12) < (s32) (((s64) v14 * 0x4ce + 0x800) >> 12)) {
            v15 = &a0->mUnk_3c0;
            *v15 = b0;
            VEC_Subtract(v15, a0->mUnk_2dc, &b24);
            v16 = b24.z;
            v17 = b24.x;
            v18 = b24.y;
            v19 = (s32) (((s64) v16 * v16 + 0x800) >> 12) +
                  ((s32) (((s64) v17 * v17 + 0x800) >> 12) + (s32) (((s64) v18 * v18 + 0x800) >> 12));
            v20 = func_02028120((struct Unk02027b28 *) a0);
            v21 = ((s64) v20 * 0x19a0 + 0x800) >> 12;
            if (v19 < (s32) (((s64) v21 * v21 + 0x800) >> 12)) {
                func_01ff832c(func_02067ca0(v21, FX_Sqrt(v19)), &b24, a0->mUnk_2dc, &a0->mUnk_3c0);
            }
            v2 = 1;
        }
    }
    func_ov005_0215c9ac_inline3(&b36, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                                NNS_G3dGlb.mCameraMtx.mRows[2].x);
    func_ov005_0215c9ac_inline3(&b48, NNS_G3dGlb.mCameraMtx.mRows[0].z, NNS_G3dGlb.mCameraMtx.mRows[1].z,
                                NNS_G3dGlb.mCameraMtx.mRows[2].z);
    v27 = data_02159e94;
    v28 = v27->mUnk_86;
    func_01ff832c(func_ov005_0215c9ac_inline6(func_02028120((struct Unk02027b28 *) a0), v28 - 0x3c >> 3), &b48,
                  a0->mUnk_2a0, &a0->mUnk_3b4);
    v29 = data_02159e94->mUnk_88;
    func_01ff832c(func_ov005_0215c9ac_inline6(func_02028120((struct Unk02027b28 *) a0), 0xa - v29 >> 3), &b36,
                  &a0->mUnk_3b4, &a0->mUnk_3b4);
    v31 = data_02159e94;
    if ((v31->mUnk_82.mUnk_02 & 1) != 0) {
        if (func_ov005_0215c9ac_inline5(v31) > 0xa) {
            func_02027ed0(a0, 1, 0x1e);
        } else {
            a0->mUnk_128 = a0->mUnk_128 + 1;
            if (a0->mUnk_128 >= 0x3c) {
                a0->mUnk_128 = 0;
                func_02027b28((struct Unk02027b28 *) a0, -0x14);
            }
            func_02027ed0(a0, 1, -0xa);
        }
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v34 = data_02159e94;
    if (func_ov005_0215c9ac_inline5(v34) > 2) {
        a0->mUnk_11e = 0xc;
    } else {
        v37 = a0->mUnk_11e;
        if (v37 != 0) {
            a0->mUnk_11e = v37 - 1;
        }
    }
    func_0203964c(a0);
    if (v2 != 0) {
        return;
    }
    v38 = data_0214da84;
    v39 = v38->mUnk_00 * 0x10dcd + 1;
    v40 = (u32) ((u16) v39 * 6) >> 0x10;
    v38->mUnk_00 = v39;
    switch (v40) {
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x461);
            return;
        case 1:
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x464);
            return;
        case 3:
        case 4:
        case 5:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x465);
            return;
    }
}

void func_ov005_0215c684(struct Unk020145e8 *a0) {
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0203b934_108 *v14;
    struct Unk0203b934_108 *v17;
    s32 v20;
    Vec3 b0;
    Vec3 b12;

    a0->mUnk_464 = a0->mUnk_464 + 1;
    if (func_ov005_0215c9ac_inline4(&b0, &b12) != 0) {
        v11 = func_02028120((struct Unk02027b28 *) a0);
        v12 = func_02028120((struct Unk02027b28 *) a0);
        v13 = ((s64) v12 * v11 + 0x800) >> 12;
        if (func_0200b890(a0->mUnk_360, &b0, &b12) < (s32) (((s64) v13 * 0x802 + 0x800) >> 12)) {
            a0->mUnk_420 = b0;
            a0->mUnk_464 = 0;
        }
    }
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_152 == 0x21c && func_0203535c((struct Unk02025bfc *) a0) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x2f);
    }
    v14 = data_02159e94;
    if ((v14->mUnk_82.mUnk_02 & 1) != 0) {
        if (func_ov005_0215c9ac_inline5(v14) > 0xa) {
            func_02027ed0(a0, 1, 0x1e);
        } else {
            a0->mUnk_128 = a0->mUnk_128 + 1;
            if (a0->mUnk_128 >= 0x3c) {
                a0->mUnk_128 = 0;
                func_02027b28((struct Unk02027b28 *) a0, -0x14);
            }
            func_02027ed0(a0, 1, -0xa);
        }
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v17 = data_02159e94;
    if (func_ov005_0215c9ac_inline5(v17) > 2) {
        a0->mUnk_11e = 0xc;
    } else {
        v20 = a0->mUnk_11e;
        if (v20 != 0) {
            a0->mUnk_11e = v20 - 1;
        }
    }
    func_0203964c(a0);
    if (a0->mUnk_464 <= 5) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x453);
}

s32 func_ov005_0215c670(struct Unk0200cf88 *a0) {
    return a0->mUnk_ea == 0x440;
}
