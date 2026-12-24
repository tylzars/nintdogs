#include "ov003/code_021747b4.h"
#include "itcm/code_01ff8058.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202cde8.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"

enum func_ov003_021747b4_enum { func_ov003_021747b4_enum_0 };

static inline u16 func_ov003_021747b4_inline2(u32 *a0, u32 a1) {
    u32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) (((u32) (u16) v1 * a1) >> 16);
}

static inline void func_ov003_021747b4_inline(struct Unk0200cf88 *a0) {
    Vec3 v1;

    func_0202d804(a0, 0);
    v1.x = NNS_G3dGlb.mUnk_4c;
    v1.y = NNS_G3dGlb.mUnk_58;
    v1.z = NNS_G3dGlb.mUnk_64;
    if (VEC_DotProduct(&v1, &a0->mUnk_198) < 0) {
        a0->mUnk_488 = 0;
        func_0203e5e8(a0, 0x20b);
    } else {
        a0->mUnk_488 = 0;
        func_0203e5e8(a0, 0x20c);
    }
}

s32 func_ov003_021747b4(struct Unk0200cf88 *a0) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;
    Vec3 v7;
    Vec3 v8;
    Vec3 v9;
    Vec3 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    enum func_ov003_021747b4_enum v20;
    enum func_ov003_021747b4_enum v21;

    v11 = 0;
    v12 = 0;
    v13 = MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x2ca6);
    func_020447ac(&v2);
    v3.x = NNS_G3dGlb.mUnk_50;
    v3.y = NNS_G3dGlb.mUnk_5c;
    v3.z = NNS_G3dGlb.mUnk_68;
    v4.x = NNS_G3dGlb.mUnk_54;
    v4.y = NNS_G3dGlb.mUnk_60;
    v4.z = NNS_G3dGlb.mUnk_6c;
    v5 = *(Vec3 *) &data_02159e94->mUnk_1c->mUnk_3c;
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x5000), &v4, &v5, &v6);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), -0x2000), &v4, &v5, &v7);
    v8.x = 0;
    v8.y = 0x10000;
    v8.z = 0;
    func_01ff832c(-0x1000, &v2, &v8, &v8);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &v1, &v6, &v8);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &a0->mUnk_3b4, &v7, &v8);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), -0x3800), &v4, &v1, &v1);
    func_01ff832c((s32) (((1 - (s64) func_02028120((struct Unk02027b28 *) a0)) * 0x800) >> 12), &v2, &v1, &v1);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0xf000), &v4,
                  (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_3b4);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x1000), &v3,
                  (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_3b4);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), -0x1800), &v2, &v1,
                  (Vec3 *) &a0->mUnk_26c);
    func_0203910c(a0);
    func_02037130((struct Unk02037130 *) a0, 0x200);
    a0->mUnk_390 = v1;
    v14 = a0->mUnk_48c < 8 ? a0->mUnk_48c << 9 : 0x1000;
    VEC_Subtract(&v1, (Vec3 *) &a0->mUnk_2a0, &v9);
    v15 = MUL_FIXED12_ROUNDED_S64(v13, v13) - MUL_FIXED12_ROUNDED_S64(v9.y, v9.y);
    v16 = 0;
    if (v15 > 0) {
        v16 = FX_Sqrt(v15);
    }
    v17 = MUL_FIXED12_ROUNDED_S64(v9.x, v9.x) + MUL_FIXED12_ROUNDED_S64(v9.z, v9.z);
    if (v17 != 0) {
        v17 = FX_Sqrt(v17);
        if (v17 < v16) {
            v19 = v17 - v16;
            v19 = -MUL_FIXED12_ROUNDED_S64(v19, v14);
            v18 = &v2;
        } else {
            v19 = func_01ff8958(v17 - v16, v17);
            v19 = MUL_FIXED12_ROUNDED_S64(v19, v14);
            v18 = &v9;
        }
        if (a0->mUnk_2a0.mUnk_00.mUnk_04 > 0) {
            v19 = MUL_FIXED12_ROUNDED_S64(v19, 0xe0);
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 =
                MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00, 0xf00) +
                MUL_FIXED12_ROUNDED_S64(v18->x, v19);
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 =
                MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08, 0xf00) +
                MUL_FIXED12_ROUNDED_S64(v18->z, v19);
        } else {
            v19 = MUL_FIXED12_ROUNDED_S64(v19, 0x80);
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 += MUL_FIXED12_ROUNDED_S64(v18->x, v19);
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 += MUL_FIXED12_ROUNDED_S64(v18->z, v19);
        }
    }
    if (a0->mUnk_ea == 0x3a8) {
        VEC_Subtract(&v1, &a0->mUnk_2c4, &v10);
        v20 = v10.z;
        v21 = MUL_FIXED12_ROUNDED_S64(v10.x, v10.x) + MUL_FIXED12_ROUNDED_S64(v10.y, v10.y) +
              MUL_FIXED12_ROUNDED_S64(v20, v20);
        if (v21 > MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x200)) {
            if (VEC_DotProduct((Vec3 *) a0->mUnk_18c, &v10) > 0) {
                v11 = 1;
            } else {
                v12 = 1;
            }
        }
    }
    switch (a0->mUnk_152) {
        case 0x120:
            if (func_ov003_021747b4_inline2((u32 *) data_0214da84, 0x28) == 0) {
                break;
            }
        case 0:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x121);
            break;
        case 1:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x122);
            break;
        case 0x121:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x122);
            }
            break;
        case 0x122:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x121);
            }
            break;
    }
    a0->mUnk_48c++;
    func_0208a418((void *) &a0->mUnk_95c, 0x26);
    a0->mUnk_b9 = 2;
    if (func_02026de0(a0) != 0) {
        func_0202fa5c(a0);
        return 1;
    }
    if (a0->mUnk_48c > 300) {
        func_ov003_021747b4_inline(a0);
        return 1;
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        func_ov003_021747b4_inline(a0);
        return 1;
    }
    if (v11 != 0) {
        func_0203e5e8(a0, 0x3a9);
        return 1;
    }
    if (v12 != 0) {
        func_0203e5e8(a0, 0x3aa);
        return 1;
    }
    return 0;
}
