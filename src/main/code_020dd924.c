#include "main/code_020dd924.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_020681f8.h"
#include "code_02096a2c.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_02112af0.h"
#include "registers.h"

static inline void func_020dd924_inline(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    a0->x = NNS_G3dGlb.mUnk_4c;
    a0->y = NNS_G3dGlb.mUnk_58;
    a0->z = NNS_G3dGlb.mUnk_64;
    a1->x = NNS_G3dGlb.mUnk_50;
    a1->y = NNS_G3dGlb.mUnk_5c;
    a1->z = NNS_G3dGlb.mUnk_68;
    a2->x = NNS_G3dGlb.mUnk_54;
    a2->y = NNS_G3dGlb.mUnk_60;
    a2->z = NNS_G3dGlb.mUnk_6c;
}

static inline void func_020dd924_inline2(struct Unk020e85f4B *a0, u32 a1, u32 a2) {
    s16 v1;
    s16 v2;

    v1 = a1;
    v2 = a2;
    a0->mUnk_00 = v1 - 0x7f;
    a0->mUnk_02 = 0x5f - v2;
}

void func_020dd924(struct Unk0203b934_108 *a0) {
    struct Unkov005_021639d8B *v1;
    struct Unk020e85f4B *v2;
    struct Unk02096ffc *v3;
    s32 v4;
    s32 v5;
    s16 i;

    v1 = a0->mUnk_1c;
    v2 = a0->mUnk_86B;
    func_020dc074((struct Unk020dc074 *) a0);
    a0->mUnk_70 = 1;
    if ((a0->mUnk_20 & 1) != 0) {
        *(struct Unk0214d624 *) &a0->mUnk_82 = data_0214d624;
    } else {
        func_0200669c((struct Unk0200669c *) &a0->mUnk_82);
    }
    a0->mUnk_b4 &= ~2;
    if (a0->mUnk_b6 != -1) {
        a0->mUnk_b4 &= ~1;
    }
    a0->mUnk_b6 = -1;
    if ((data_02159e94->mUnk_84 & 2) != 0) {
        func_020dd924_inline2(v2, ((struct Unk0200669c *) &a0->mUnk_82)->mUnk_00,
                              ((struct Unk0200669c *) &a0->mUnk_82)->mUnk_01);
        a0->mUnk_86B[1] = *v2;
        a0->mUnk_86B[2] = *v2;
        a0->mUnk_94 = 0;
        a0->mUnk_98 = 0;
        a0->mUnk_b4 |= 1;
        a0->mUnk_b8 = 0x78;
        a0->mUnk_bc = 0;
        a0->mUnk_c0 = 0;
    } else if ((data_02159e94->mUnk_84 & 1) != 0) {
        a0->mUnk_86B[2] = a0->mUnk_86B[1];
        a0->mUnk_86B[1] = a0->mUnk_86B[0];
        func_020dd924_inline2(v2, ((struct Unk0200669c *) &a0->mUnk_82)->mUnk_00,
                              ((struct Unk0200669c *) &a0->mUnk_82)->mUnk_01);
        a0->mUnk_b8 = 0x78;
        a0->mUnk_bc = 0;
        a0->mUnk_c0 = 0;
        a0->mUnk_94 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_86B[0].mUnk_00 - a0->mUnk_86B[2].mUnk_00, 0xb36);
        a0->mUnk_98 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_86B[0].mUnk_02 - a0->mUnk_86B[2].mUnk_02, 0xb36);
    } else {
        if (a0->mUnk_b8 != 0) {
            a0->mUnk_b8--;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0xcf3) == 0 && a0->mUnk_34 < 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (a0->mUnk_bc < 0xe10) {
                a0->mUnk_bc++;
            }
        } else {
            a0->mUnk_bc = 0;
        }
        if (data_02159e7c->mUnk_00 == 0) {
            if ((u16) (data_0214d5fc.mUnk_02 & 0xcf3) == 0) {
                if (a0->mUnk_c0 < 0x2a30) {
                    a0->mUnk_c0++;
                }
            } else {
                a0->mUnk_c0 = 0;
            }
        }
    }
    v3 = (struct Unk02096ffc *) data_02158ac4->mUnk_0c;
    a0->mUnk_c4 = 0;
    if (func_02096ff4((s32 *) v3) != 0) {
        a0->mUnk_c4 |= 1;
    }
    if (func_02096ffc(v3) != 0) {
        a0->mUnk_c4 |= 2;
    }
    if ((a0->mUnk_20 & 2) != 0 && a0->mUnk_2e == 1) {
        a0->mUnk_34 = -1;
        if (a0->mUnk_3c != -1) {
            v4 = 0;
            if (a0->mUnk_3c == -4) {
                if (func_020219c8(func_01ffdb08(func_020a5d54())) != 0) {
                    a0->mUnk_34 = a0->mUnk_3c;
                    a0->mUnk_3a = a0->mUnk_42;
                    a0->mUnk_38 = a0->mUnk_40;
                    v4 = 1;
                }
            } else {
                a0->mUnk_34 = a0->mUnk_3c;
                a0->mUnk_3a = a0->mUnk_42;
                a0->mUnk_38 = a0->mUnk_40;
                v4 = 1;
            }
            if (v4 != 0) {
                a0->mUnk_3c = -1;
                a0->mUnk_42 = 0;
                a0->mUnk_40 = 0;
            }
        } else {
            func_020de854((struct Unk020de854 *) a0);
        }
    }
    if (a0->mUnk_130 >= 0) {
        a0->mUnk_130--;
        if (a0->mUnk_130 == 0) {
            a0->mUnk_130 = -3;
            a0->mUnk_138 = 2;
        }
    }
    if (a0->mUnk_134 >= 0) {
        a0->mUnk_134--;
        if (a0->mUnk_134 == 0) {
            a0->mUnk_134 = -3;
        }
    }
    if (a0->mUnk_74 > 0) {
        a0->mUnk_74--;
    }
    switch (a0->mUnk_26) {
        case 1:
            func_020e9868(a0);
            break;
        case 2:
            func_020e9b70(a0);
            break;
        case 4:
            func_020dfb3c(a0);
            break;
        case 5:
            func_020dfe10(a0);
            break;
        case 6:
            func_020e0418(a0);
            break;
        case 0xb:
            func_020ec8f8(a0);
            break;
        case 0xc:
            func_020e8424(a0);
            break;
        case 0xd:
            func_020e8324(a0);
            break;
        case 0xe:
            func_020e81fc(a0);
            break;
        case 0xf:
            func_020e814c(a0);
            break;
        case 7:
            func_020e42f4(a0);
            break;
        case 8:
            func_020e4110(a0);
            break;
        case 9:
            func_020e9a9c(a0);
            break;
        case 0xa:
            func_020e99ac(a0);
            break;
        case 0x10:
            func_020e9558(a0);
            break;
        case 0x11:
            func_020e93dc(a0);
            break;
        case 0x12:
            func_020eaf70(a0);
            break;
        case 0x13:
            func_020eaef0(a0);
            break;
        case 0x14:
            func_020eae70(a0);
            break;
        case 0x15:
            func_020eaac4(a0);
            break;
        case 0x16:
            func_020ea99c(a0);
            break;
        case 0x17:
            func_020ea908(a0);
            break;
        case 0x18:
            func_020ea630(a0);
            break;
        case 0x19:
            func_020ea53c(a0);
            break;
        case 0x1a:
            func_020e0cd8(a0);
            break;
        case 0x1b:
            func_020e6378(a0);
            break;
        case 0x1c:
            func_020e600c(a0);
            break;
        case 0x1d:
            func_020e6320(a0);
            break;
        case 0x1e:
            func_020ec89c(a0);
            break;
        case 0x1f:
            func_020ec7ec(a0);
            break;
        case 0x20:
            func_020ec844(a0);
            break;
        case 0x21:
            func_020e2220(a0);
            break;
        case 3:
            func_020e2a94(a0);
            break;
        case 0x22:
            func_020e4d04(a0);
            break;
        case 0x26:
            func_020e5300(a0);
            break;
        case 0x27:
            func_020e5188(a0);
            break;
        case 0x28:
            func_020e5eb4(a0);
            break;
        case 0x29:
            func_020e5dec(a0);
            break;
        case 0x2a:
            func_020e5be4(a0);
            break;
        case 0x2b:
            func_020e5b50(a0);
            break;
        case 0x2c:
            func_020e8c40(a0);
            break;
        case 0x23:
            func_020e88d4(a0);
            break;
        case 0x24:
            func_020e86b4(a0);
            break;
        case 0:
        case 0x25:
        case 0x2d:
            break;
    }
    if ((a0->mUnk_20 & 8) != 0) {
        func_020de73c((struct Unk020de73c *) a0);
    }
    if (a0->mUnk_70 != 0) {
        Vec3 b4;
        Vec3 b16;
        Vec3 b28;
        Vec3 b40;
        Vec3 b52;
        Vec3 b64;
        Vec3 b76;
        Vec3 b88;
        Vec3 b100;
        Vec3 b112;
        Vec3 b124;
        Vec3 b136;
        Vec3 b148;
        Vec3 b160;
        struct Unk02027f7c *b172[3];

        func_020dd924_inline(&b4, &b16, &b28);
        a0->mUnk_a8 = a0->mUnk_9c;
        v5 = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(func_01ff8958(v1->mUnk_6c, v1->mUnk_6e), 0x6018), 0x2b);
        func_01ff832c(-0x6018, &b28, (Vec3 *) &a0->mUnk_1c->mUnk_30, (Vec3 *) &a0->mUnk_9c);
        b52 = *(Vec3 *) &a0->mUnk_9c;
        b40 = b52;
        func_01ff832c(v5 * v2->mUnk_00, &b4, (Vec3 *) &a0->mUnk_9c, (Vec3 *) &a0->mUnk_9c);
        func_01ff832c(v5 * v2->mUnk_02, &b16, (Vec3 *) &a0->mUnk_9c, (Vec3 *) &a0->mUnk_9c);
        func_020a5c2c((struct Unk0206ab00 *) &b136);
        if (a0->mUnk_cc != -1) {
            u16 v6;
            s32 v7;

            v6 = FX_Atan2Idx(-b136.x, -b136.z);
            b148.x = ((s16 *) data_02124e64)[(v6 >> 4) * 2];
            b148.y = 0;
            b148.z = ((s16 *) data_02124e64)[(v6 >> 4) * 2 + 1];
            b160.x = -b148.z;
            b160.y = 0;
            b160.z = b148.x;
            v7 = 0x2008 - data_02159e78->mUnk_0c;
            b100.x = MUL_FIXED12_ROUNDED_S64(b148.x, v7);
            b100.y = MUL_FIXED12_ROUNDED_S64(b148.y, v7);
            b100.z = MUL_FIXED12_ROUNDED_S64(b148.z, v7);
            func_020dc53c((struct Unk020dc250 *) a0, &b64, &b100);
            func_01ff832c(v5 * -0x7f, &b160, &b40, &b40);
            func_01ff832c(v5 * 0x80, &b160, &b52, &b52);
            func_0200b634(&b76, &b136, &b40, &b100, &b148);
            func_0200b634(&b88, &b136, &b52, &b100, &b148);
            for (i = 0; i < 3; i++) {
                a0->mUnk_d0[i] = *(struct Unk0215a054 *) &b64;
            }
            for (i = 0; i < 3; i++) {
                if (a0->mUnk_c6[i] != -1) {
                    b172[a0->mUnk_c6[i]] = func_01ffdb08(i);
                }
            }
            switch (a0->mUnk_cc) {
                case 1:
                    func_01ff832c(-func_02027528((struct Unk02027528 *) b172[0]), &b160, &b64,
                                  (Vec3 *) &a0->mUnk_d0[0]);
                    func_01ff832c(func_02027528((struct Unk02027528 *) b172[1]), &b160, &b64, (Vec3 *) &a0->mUnk_d0[1]);
                    break;
                case 2: {
                    struct Unk02027f7c *v8 = b172[1];

                    func_01ff832c(
                        -(func_02027528((struct Unk02027528 *) b172[0]) + func_02027528((struct Unk02027528 *) v8)),
                        &b160, &b64, (Vec3 *) &a0->mUnk_d0[0]);
                    func_01ff832c(func_02027528((struct Unk02027528 *) b172[2]) +
                                      func_02027528((struct Unk02027528 *) v8),
                                  &b160, &b64, (Vec3 *) &a0->mUnk_d0[2]);
                    break;
                }
            }
            func_01ff832c(-func_02027528((struct Unk02027528 *) b172[0]), &b160, (Vec3 *) &a0->mUnk_d0[0], &b112);
            func_01ff832c(func_02027528((struct Unk02027528 *) b172[a0->mUnk_cc]), &b160,
                          (Vec3 *) &a0->mUnk_d0[a0->mUnk_cc], &b124);
            b112.x -= b76.x;
            b112.z -= b76.z;
            b124.x -= b88.x;
            b124.z -= b88.z;
            if (MUL_FIXED12_ROUNDED_S64(b112.x, b160.x) + MUL_FIXED12_ROUNDED_S64(b112.z, b160.z) < 0) {
                for (i = 0; i <= a0->mUnk_cc; i++) {
                    a0->mUnk_d0[i].mUnk_00.mUnk_00.mUnk_00.mUnk_00 -= b112.x;
                    a0->mUnk_d0[i].mUnk_00.mUnk_00.mUnk_00.mUnk_08 -= b112.z;
                }
            }
            if (MUL_FIXED12_ROUNDED_S64(b124.x, b160.x) + MUL_FIXED12_ROUNDED_S64(b124.z, b160.z) > 0) {
                for (i = 0; i <= a0->mUnk_cc; i++) {
                    a0->mUnk_d0[i].mUnk_00.mUnk_00.mUnk_00.mUnk_00 -= b124.x;
                    a0->mUnk_d0[i].mUnk_00.mUnk_00.mUnk_00.mUnk_08 -= b124.z;
                }
            }
        }
        if (a0->mUnk_b8 != 0) {
            *(Vec3 *) &a0->mUnk_f4 = b64;
        } else {
            *(Vec3 *) &a0->mUnk_f4 = *(Vec3 *) &a0->mUnk_1c->mUnk_30;
        }
    }
    {
        Vec3 b184;

        VEC_Subtract((Vec3 *) &a0->mUnk_9c, (Vec3 *) &a0->mUnk_a8, &b184);
        func_02112bb8(&a0->mUnk_50, (struct Unk0206ab00 *) &b184, 0, a0->mUnk_34 != -1, 0);
    }
    a0->mUnk_10e = -1;
    a0->mUnk_110 = -1;
}
