#include "ov003/code_021734f8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_020aa73c.h"
#include "code_020ab418.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "ov003/code_02193124.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_021985b0.h"

static inline s32 func_ov003_021734f8_inline(struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_04 == 0 || a0->mUnk_8c.mUnk_04 == 2) {
        return 1;
    }
    if (a0->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(a0) == 0) {
        return 1;
    }
    return 0;
}

static inline u16 func_ov003_021734f8_inline2(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 16;
}

static inline s32 func_ov003_021734f8_inline3(struct Unk0200cf88 *a0, Vec3 *a1) {
    if (a1->y - a0->mUnk_484 > MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x54e2)) {
        return 2;
    }
    if (a1->y - a0->mUnk_484 > MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x34da)) {
        return 1;
    }
    return 0;
}

static inline s32 func_ov003_021734f8_inline4(s32 a0) {
    return MUL_FIXED12_ROUNDED_S64(a0, a0);
}

static inline s32 func_ov003_021734f8_inline5(Vec3 *a0) {
    return MUL_FIXED12_ROUNDED_S64(a0->x, a0->x) + MUL_FIXED12_ROUNDED_S64(a0->y, a0->y) +
           MUL_FIXED12_ROUNDED_S64(a0->z, a0->z);
}

s32 func_ov003_021734f8(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk021249c8 *v5;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 i;
    s32 b24[2];
    Vec3 b40;
    Vec3 b52;
    Vec3 b64;
    Vec3 *b76[3];
    Vec3 b88[2];
    Vec3 b112;
    Vec3 b124;

    v5 = func_020361ac((struct Unk02027f7c *) a0);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (v5 != 0 && !func_ov003_021734f8_inline(v5)) {
        s32 v6 = NNS_G3dGlb.mUnk_5c;

        func_020447ac(&b52);
        if (v5->mUnk_8c.mUnk_0a == 6) {
            func_020ab3d4((struct Unk020ab3d4 *) v5, (struct Unkov003_0218ed04_109 *) &b40);
        } else {
            b40 = *(Vec3 *) &data_02159e94->mUnk_9c;
        }
        func_01ff832c(func_02028120((struct Unk02027b28 *) a0) * -3, &b52, &b40, (Vec3 *) &a0->mUnk_26c);
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_00 = b40.x;
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_04, 0x3000) +
                                               MUL_FIXED12_ROUNDED_S64(v6, -0x8000);
        a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_08 = b40.z;
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, a3);
        if (a2 == 2) {
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00, 0xf80);
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04, 0xf80);
            a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08, 0xf80);
            a0->mUnk_490.mUnk_00.mUnk_00.mUnk_00 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_490.mUnk_00.mUnk_00.mUnk_00, 0xf80);
            a0->mUnk_490.mUnk_00.mUnk_00.mUnk_04 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_490.mUnk_00.mUnk_00.mUnk_04, 0xf80);
            a0->mUnk_490.mUnk_00.mUnk_00.mUnk_08 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_490.mUnk_00.mUnk_00.mUnk_08, 0xf80);
            a0->mUnk_490.mUnk_00.mUnk_00.mUnk_04 += a0->mUnk_25c;
            VEC_Add((Vec3 *) &a0->mUnk_384[0xc], (Vec3 *) &a0->mUnk_490, (Vec3 *) &a0->mUnk_384[0xc]);
            {
                s32 b32[2] = {0x800, 0x1000};

                b76[0] = &b40;
                b76[1] = (Vec3 *) &a0->mUnk_384[0xc];
                b76[2] = (Vec3 *) &a0->mUnk_2a0;
                b88[0] = *b76[1];
                b88[1] = *b76[2];
                if (a0->mUnk_46c < 0x1000) {
                    a0->mUnk_46c += 0x100;
                    if (a0->mUnk_46c > 0x1000) {
                        a0->mUnk_46c = 0x1000;
                    }
                }
                a0->mUnk_464 += MUL_FIXED12_ROUNDED_S64(a0->mUnk_46c, (a0->mUnk_484 - a0->mUnk_464));
                b24[0] = a0->mUnk_464;
                b24[1] = MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x4cbc);
                for (i = 1; i < 3; i++) {
                    Vec3 *v8 = b76[i];
                    Vec3 *v7 = b76[i - 1];

                    VEC_Subtract(v8, v7, &b64);
                    v9 = func_ov003_021734f8_inline4(b64.z) +
                         (MUL_FIXED12_ROUNDED_S64(b64.x, b64.x) + func_ov003_021734f8_inline4(b64.y));
                    if (v9 != 0) {
                        v9 = func_02067ca0(b24[i - 1], FX_Sqrt(v9));
                        b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, v9);
                        b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, v9);
                        b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, v9);
                        VEC_Add(v7, &b64, v8);
                    }
                }
                VEC_Subtract((Vec3 *) &a0->mUnk_384[0xc], &b88[0], &b64);
                b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, b32[0]);
                b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, b32[0]);
                b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, b32[0]);
                VEC_Add((Vec3 *) &a0->mUnk_490, &b64, (Vec3 *) &a0->mUnk_490);
                VEC_Subtract((Vec3 *) &a0->mUnk_2a0, &b88[1], &b64);
                b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, b32[1]);
                b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, b32[1]);
                b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, b32[1]);
                VEC_Add((Vec3 *) &a0->mUnk_260, &b64, (Vec3 *) &a0->mUnk_260);
                v9 = MUL_FIXED12_ROUNDED_S64(func_02028120((struct Unk02027b28 *) a0), 0x280a);
                if ((a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 > 0 ? a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00
                                                              : -a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00) +
                        (a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 > 0 ? a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08
                                                                  : -a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08) >
                    v9) {
                    v3 = 1;
                }
            }
        } else {
            VEC_Subtract(&b40, (Vec3 *) a0->mUnk_2e8, &b112);
            v9 = func_ov003_021734f8_inline4(a0->mUnk_484) - MUL_FIXED12_ROUNDED_S64(b112.y, b112.y);
            v10 = 0;
            if (v9 > 0) {
                v10 = FX_Sqrt(v9);
            }
            v9 = func_ov003_021734f8_inline4(b112.x) + func_ov003_021734f8_inline4(b112.z);
            if (v9 > func_ov003_021734f8_inline4(v10)) {
                v9 = FX_Sqrt(v9);
                v9 = func_01ff8958(v9 - v10, v9);
                if (a7 == 0) {
                    a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 += MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 5));
                    a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 += MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 5));
                } else if (a0->mUnk_2a0.mUnk_00.mUnk_04 > 0) {
                    a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 = MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 2));
                    a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 = MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 2));
                } else {
                    a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 += MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 4));
                    a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 += MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 4));
                }
            }
        }
        if (a8 != 0) {
            VEC_Subtract(&b40, (Vec3 *) a0->mUnk_2e8, &b124);
            if (func_ov003_021734f8_inline5(&b124) > func_ov003_021734f8_inline4(a0->mUnk_484)) {
                if (VEC_DotProduct((Vec3 *) a0->mUnk_18c, &b124) > 0) {
                    v1 = 1;
                } else {
                    v2 = 1;
                }
            }
        }
        if (a0->mUnk_9e == 2) {
            *(Vec3 *) &a0->mUnk_384[0xc] = b40;
            *(s32 *) &a0->mUnk_384[0x10] *= 2;
        }
        v11 = data_02159e94->mUnk_94;
        v12 = data_02159e94->mUnk_98;
        if (v11 * v11 + v12 * v12 < 0x32) {
            a0->mUnk_468 = 0x64;
        } else if (a0->mUnk_468 > 10) {
            a0->mUnk_468 -= 10;
        }
        if (a6 != 0) {
            func_0200c564((struct Unk02014188 *) a0, (struct Unk0215a054 *) &b40);
        }
    }
    func_02014188((struct Unk02014188 *) a0, a4);
    v4 = func_ov003_021734f8_inline3(a0, &b40);
    a0->mUnk_48c++;
    if (v3 == 0) {
        v3 = a0->mUnk_48c > data_02139e1e[a0->mUnk_8d] * 0x12c;
    }
    if (a2 == 2 && a0->mUnk_468 != 0x64) {
        func_0208a3cc((struct Unk0208a2b4 *) &a0->mUnk_95c, 0x25, 1);
    } else {
        func_0208a3cc((struct Unk0208a2b4 *) &a0->mUnk_95c, 0x25, 0);
    }
    if (v5 == 0 || func_ov003_021734f8_inline(v5)) {
        func_0202fa5c(a0);
        func_02035fd8(a0);
        return 1;
    }
    if (func_ov003_02196338(a0) != 0) {
        return 1;
    }
    if (v5->mUnk_8c.mUnk_04 == 4) {
        func_ov003_021986f8(a0);
        return 1;
    }
    if (v3 != 0) {
        a0->mUnk_b2 = 4;
        func_0203e5e8(a0, 0x3da);
        return 1;
    }
    if (v5 != 0 && func_020362a8(a0, v5) != 2) {
        func_0202fa5c(a0);
        return 1;
    }
    if (a2 == 2 && a0->mUnk_46c == 0x1000 && a0->mUnk_2a0.mUnk_00.mUnk_04 <= 0 &&
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 <= 0) {
        func_0203e5e8(a0, (s16) (a1 + 2));
    } else if (a2 != 2 && v4 == 2) {
        func_0203e5e8(a0, (s16) (a1 + 5));
        return 1;
    } else if (a2 != 2 && a2 != 1 && v4 == 1) {
        func_0203e5e8(a0, (s16) (a1 + 2));
        return 1;
    } else if (a2 != 2 && a2 != 0 && v4 == 0) {
        func_0203e5e8(a0, a1);
        return 1;
    } else if (v1 != 0) {
        func_0203e5e8(a0, (s16) (a1 + 3));
        return 1;
    } else if (v2 != 0) {
        func_0203e5e8(a0, (s16) (a1 + 4));
        return 1;
    } else if (a5 != 0 && func_ov003_021734f8_inline2(a0->mUnk_468) == 0) {
        if (func_ov003_021734f8_inline2(3) != 0) {
            func_0203e5e8(a0, (s16) (a1 + 1));
            return 1;
        }
        if (MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mUnk_4c, a0->mUnk_2a0.mUnk_00.mUnk_00 - b40.x) +
                MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mUnk_64, a0->mUnk_2a0.mUnk_00.mUnk_08 - b40.z) >
            0) {
            func_0203e5e8(a0, (s16) (a1 + 6));
            return 1;
        }
        func_0203e5e8(a0, (s16) (a1 + 7));
        return 1;
    }
    return 0;
}
