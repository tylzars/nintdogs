#include "ov004/code_0216caec.h"
#include "code_02002e40.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208f0e4.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020bbab0.h"
#include "code_020bc788.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c9720.h"
#include "main/code_020d73dc.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "ov004/code_0216c0c4.h"
#include "code_02074848.h"

static inline s32 func_ov004_0216caec_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline BOOL func_ov004_0216caec_inline2(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z < data_02124d24) {
        return FALSE;
    }
    return func_02006a20(a0, a0);
}

static inline void func_ov004_0216caec_inline3(Vec3 *a0, s32 x, s32 y, s32 z) {
    a0->x = x;
    a0->y = y;
    a0->z = z;
}

static inline void func_ov004_0216caec_inline4(Vec3 *a0) {
    a0->x = -a0->x;
    a0->y = -a0->y;
    a0->z = -a0->z;
}

static inline void func_ov004_0216caec_inline5(Vec3 *a0, s32 a1) {
    a0->x = func_ov004_0216caec_inline(a0->x, a1);
    a0->y = func_ov004_0216caec_inline(a0->y, a1);
    a0->z = func_ov004_0216caec_inline(a0->z, a1);
}

static inline void func_ov004_0216caec_inline6(Vec3 *a0) {
    a0->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    a0->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    a0->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
}

static inline void func_ov004_0216caec_inline7(Vec3 *a0) {
    a0->x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    a0->y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    a0->z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
}

void func_ov004_0216caec(struct Unkov004_0216d678 *a0) {
    struct Unk02027f7c *v1;
    struct Unk020dc250 *v2;
    s32 v3;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 j;
    s32 i;
    Vec3 b24;

    v1 = func_ov004_0216c5a8(a0->mUnk_dc);
    v2 = func_02044980(0);
    if ((a0->mUnk_20 & 1) != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v3 = func_02115354((struct Unk020280c8 *) v1);
    if (v3 == -1) {
        v3 = 0;
    }
    func_02115084(&b24, v1, v3);
    func_020bd04c(a0->mUnk_88, 8, &b24);
    if (a0->mUnk_a4 == 1) {
        Vec3 b36 = {0, 0, 0x1000};
        Vec3 b48 = {0, 0, 0x1000};

        func_020dc4bc((struct Unk020dc4bc *) v2, &a0->mUnk_a8, (u8 *) &b36, &b48);
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0 || func_ov004_0216c5e0() == 0) {
            a0->mUnk_a4 = 0;
        }
    } else if (a0->mUnk_a4 == 0) {
        v5 = a0->mUnk_a8.x;
        v4 = v5 - b24.x;
        v3 = func_ov004_0216caec_inline(func_02028120((struct Unk02027b28 *) v1), 0x99a) * 9;
        if ((v4 > 0 ? v4 : -v4) > v3) {
            if (v4 > 0) {
                v5 = b24.x + v3;
            } else {
                v5 = b24.x - v3;
            }
        }
        a0->mUnk_a8.x += (v5 - a0->mUnk_a8.x) / 10;
        if (func_ov004_0216c5e0() != 0) {
            Vec3 b60;
            Vec3 b72;
            Vec3 b84;
            Vec3 b96;
            Vec3 b108;
            Vec3 b120;
            Vec3 b132;
            Vec3 b144;
            Vec3 b156;
            Vec3 b168;
            Vec3 b180;
            Vec3 b192;
            Vec3 b204;

            b60 = data_02159e94->mUnk_1c->mUnk_30;
            b72 = data_02159e94->mUnk_1c->mUnk_48;
            func_ov004_0216caec_inline7(&b84);
            func_01ff832c(0x1000, &b72, &b60, &b96);
            func_01ff832c(func_02067ca0(((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_24,
                                        ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26),
                          &b84, &b96, &b96);
            func_ov004_0216caec_inline3(&b108, 0, 0, a0->mUnk_a8.z);
            func_ov004_0216caec_inline3(&b120, 0, 0, 0x1000);
            func_0200b634(&b96, &b60, &b96, &b108, &b120);
            v4 = b96.y - 0xccd;
            if (a0->mUnk_a8.y > v4) {
                a0->mUnk_a8.y += (v4 - a0->mUnk_a8.y) / 10;
            }
            v5 = func_ov004_0216caec_inline(
                func_02067ca0(((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_24,
                              ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26),
                ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_28);
            b132 = data_02159e94->mUnk_1c->mUnk_30;
            b144 = data_02159e94->mUnk_1c->mUnk_48;
            func_ov004_0216caec_inline6(&b156);
            func_ov004_0216caec_inline4(&b156);
            func_01ff832c(0x1000, &b144, &b132, &b180);
            func_01ff832c(v5, &b156, &b180, &b168);
            func_01ff832c(-v5, &b156, &b180, &b180);
            func_ov004_0216caec_inline3(&b192, 0, 0, a0->mUnk_a8.z);
            func_ov004_0216caec_inline3(&b204, 0, 0, 0x1000);
            func_0200b634(&b168, &b132, &b168, &b192, &b204);
            func_0200b634(&b180, &b132, &b180, &b192, &b204);
            v4 = b180.x - 0xccd;
            if (a0->mUnk_a8.x > v4) {
                a0->mUnk_a8.x += (v4 - a0->mUnk_a8.x) / 10;
            } else {
                v4 = b168.x + 0xccd;
                if (a0->mUnk_a8.x < v4) {
                    a0->mUnk_a8.x += (v4 - a0->mUnk_a8.x) / 10;
                }
            }
        }
        if (a0->mUnk_e0 == 0 && func_ov004_0216c5e0() != 0 && func_020dc3d4(v2, &a0->mUnk_a8, 0xccd) != 0) {
            Vec3 b216;

            func_020c9bf0(func_020a5fcc(), &a0->mUnk_a8, &b216);
            func_0208f0e4(5, (struct Unk020e2924Z *) &b216);
            a0->mUnk_a4 = 1;
        }
    }
    if (a0->mUnk_a8.y < 0x333) {
        a0->mUnk_a8.y = 0x333;
    }
    if (a0->mUnk_e0 != 0) {
        func_02028120((struct Unk02027b28 *) v1);
    }
    VEC_Subtract(&b24, &a0->mUnk_a8, &a0->mUnk_cc);
    if (!func_ov004_0216caec_inline2(&a0->mUnk_cc)) {
        a0->mUnk_cc = data_02159e94->mUnk_1c->mUnk_48;
    }
    func_ov004_0216caec_inline3(&a0->mUnk_c0, NNS_G3dGlb.mCameraMtx.mRows[0].y, NNS_G3dGlb.mCameraMtx.mRows[1].y,
                                NNS_G3dGlb.mCameraMtx.mRows[2].y);
    VEC_CrossProduct(&a0->mUnk_c0, &a0->mUnk_cc, &a0->mUnk_b4);
    if (!func_ov004_0216caec_inline2(&a0->mUnk_b4)) {
        func_ov004_0216caec_inline3(&a0->mUnk_b4, NNS_G3dGlb.mCameraMtx.mRows[0].x, NNS_G3dGlb.mCameraMtx.mRows[1].x,
                                    NNS_G3dGlb.mCameraMtx.mRows[2].x);
        func_ov004_0216caec_inline4(&a0->mUnk_b4);
    }
    VEC_CrossProduct(&a0->mUnk_cc, &a0->mUnk_b4, &a0->mUnk_c0);
    {
        Vec3 b228;

        func_01ff832c(0x1000, &a0->mUnk_cc, &a0->mUnk_a8, &b228);
        func_020bd04c(a0->mUnk_88, 0, &b228);
    }
    if (v1 != 0) {
        Vec3 b240;
        Vec3 b252;
        Vec3 b264[4];
        s32 b312[4];
        s32 b328[4];
        Vec3 b344;
        Vec3 b356;
        Vec3 b368;

        v6 = (s32) (((s64) func_02028120((struct Unk02027b28 *) v1) * 0x99a + 0x800) >> 12);
        v7 = data_02159e94->mUnk_94;
        v8 = data_02159e94->mUnk_98;
        func_ov004_0216caec_inline6(&b240);
        func_ov004_0216caec_inline7(&b252);
        func_ov004_0216caec_inline5(&b240, v7);
        func_ov004_0216caec_inline5(&b252, v8);
        VEC_Add(&b240, &b252, &b240);
        if (a0->mUnk_a4 == 1 && VEC_DotProduct(&b240, &a0->mUnk_cc) < 0 && v7 * v7 + v8 * v8 > 100) {
            a0->mUnk_a0 = func_ov004_0216caec_inline(a0->mUnk_a0, 0x400);
        } else {
            a0->mUnk_a0 += v6 >> 5;
            if (a0->mUnk_a0 > v6) {
                a0->mUnk_a0 = v6;
            }
        }
        a0->mUnk_d8 = a0->mUnk_a0 * 9;
        func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) &b264[0]);
        func_02027608((struct Unk02027608Y *) v1, &b264[1]);
        func_020275f4((struct Unk020275f4Y *) v1, (struct Unk020275f4X *) &b264[2]);
        func_020275e0((struct Unk020275e0 *) v1, &b264[3]);
        b312[0] = func_ov004_0216caec_inline(func_02028120((struct Unk02027b28 *) v1), 0xd00);
        b312[1] = func_ov004_0216caec_inline(func_02028120((struct Unk02027b28 *) v1), 0xb00);
        b312[2] = func_ov004_0216caec_inline(func_02028120((struct Unk02027b28 *) v1), 0xe00);
        b312[3] = func_ov004_0216caec_inline(func_02028120((struct Unk02027b28 *) v1), 0xb00);
        for (j = 0; j < 4; j++) {
            b328[j] = func_ov004_0216caec_inline(b312[j], b312[j]);
        }
        for (i = 0; i < 8; i++) {
            func_ov004_0216caec_inline3(&b356, 0, 0, 0);
            func_020bd064(a0->mUnk_88, i, &b344);
            for (j = 0; j < 4; j++) {
                VEC_Subtract(&b344, &b264[j], &b368);
                if (b368.y < 0) {
                    b368.y = -b368.y;
                }
                if (b368.z < 0) {
                    b368.z = -b368.z;
                }
                v3 = func_ov004_0216caec_inline(b368.x, b368.x) + func_ov004_0216caec_inline(b368.y, b368.y) +
                     func_ov004_0216caec_inline(b368.z, b368.z);
                if (v3 < b328[j]) {
                    func_01ff832c(func_02067ca0(b312[j], FX_Sqrt(v3)), &b368, &b356, &b356);
                }
            }
            func_ov004_0216caec_inline5(&b356, 0x200);
            func_020bd018((struct Unk020bcfb0 *) a0->mUnk_88, i, &b356);
        }
        if (a0->mUnk_e0 == 0 && func_ov004_0216c5e0() != 0) {
            func_0202818c((struct Unk0202818cW *) v1);
        }
    }
    func_020bcf5c((struct Unk020bcfb0 *) a0->mUnk_88);
    func_020bccdc((struct Unk020bcfb0 *) a0->mUnk_88, 0xfd7, 0x7b);
    func_020bcbb4((struct Unk020bcfb0 *) a0->mUnk_88, 0x19a, 0xccd);
    func_020bc580((struct Unk020bc580 *) a0->mUnk_88);
    func_020bcdf0((struct Unk020bcfb0 *) a0->mUnk_88, 0xcd);
    func_01ffe160(a0);
}
