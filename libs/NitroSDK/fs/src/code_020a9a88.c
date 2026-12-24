#include "code_020a9a88.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02029144.h"
#include "code_02033bf4.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020a9624.h"
#include "code_020aa73c.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020bc788.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_0203ec80.h"
#include "main/code_020dbb00.h"

void func_020aa550(struct Unk021249c8 *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    struct Unk02027f7c *v4;
    s32 v5;
    struct Unk020bcfb0 *v6;
    u8 b0[12];

    v1 = (s32) a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v3 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v4 = func_01ffdb08(v2);
        if (v4 && v2 != a0->mUnk_8c.mUnk_0c && func_020bc9d4(v1, v2, data_0213e9f4)) {
            v3 = 1;
            if (a0->mUnk_8c.mUnk_04 == 1) {
                v5 = a0->mUnk_8c.mUnk_28;
                if (v5 <= 0) {
                    v5 = -v5;
                }
                if (v5 > data_0213e9e0) {
                    func_020b19f8((struct Unk020b19f8 *) a0, (struct Unk0200cf88 *) v4, 1);
                }
            }
        }
    }
    if (v3) {
        v6 = (struct Unk020bcfb0 *) a0->mUnk_214;
        if (a0->mUnk_8c.mUnk_04 == 1) {
            func_020bd030(v6, 2, b0);
            func_0208b948(&a0->mUnk_190, 2, VEC_Mag((Vec3 *) b0));
        }
    }
    for (v2 = 0; v2 < 3; v2++) {
        v4 = func_01ffdb08(v2);
        if (v4 && v2 != a0->mUnk_8c.mUnk_0c && func_020bc938((struct Unk020bc938 *) v1, v2, data_0213e9dc) &&
            func_020344e8((struct Unk020344e8 *) v4) && func_02034208((struct Unk02034208 *) v4)) {
            switch (a0->mUnk_8c.mUnk_04) {
                case 3:
                    func_020af9d8(a0, 0x2ccc, v2);
                    return;
                case 1:
                    func_020afb54(a0, v2);
                    return;
                case 4:
                case 5:
                    func_020af930(a0, 0x2ccc, v2);
                    return;
            }
            break;
        }
    }
}

// non-matching: size, frame: 4 bytes larger (0x1d4 vs 0x1d0); 65 words differ (first +0x8)
void func_020aa380(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    struct Unk0206ccdc *v2;
    s32 v3;
    struct Unk02124e64 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s64 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    void *v16;
    u8 b0[12];
    u8 b12[12];
    struct Unk020aa380Z b24;
    u8 b36[48];
    u8 b84[48];
    u8 b132[48];

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    v2 = &v1->mUnk_20;
    v3 = 0;
    v4 = data_02124e64;
    do {
        func_020bd064(v1, v3, b0);
        func_020bd064(v1, v3 + 1, b12);
        VEC_Subtract((Vec3 *) b12, (Vec3 *) b0, (Vec3 *) (&b24));
        v5 = b24.mUnk_08;
        v6 = b24.mUnk_00;
        v7 = func_020682a4(b24.mUnk_04,
                           FX_Sqrt((s32) (((s64) v5 * v5 + 0x800) >> 12) + (s32) (((s64) v6 * v6 + 0x800) >> 12)));
        v8 = ((s64) v7 * 0x28be60db9391LL + 0x80000000000);
        v9 = func_020682a4(b24.mUnk_00, b24.mUnk_08);
        v10 = ((s64) v9 * 0x28be60db9391LL + 0x80000000000);
        v11 = (s32) (v10 >> 32) >> 0xc;
        v12 = b24.mUnk_04;
        if (v12 > 0) {
            v13 = -v11;
        }
        v14 = v4->mUnk_00[(u16) - (u16) ((s32) (v8 >> 32) >> 0xc) >> 4 << 1];
        v15 = v4->mUnk_00[((u16) - (u16) ((s32) (v8 >> 32) >> 0xc) >> 4 << 1) + 1];
        v16 = b36;
        if (v12 <= 0) {
            v13 = v11;
        }
        MTX_RotX43_(v16, v14, v15);
        MTX_RotY43_(b84, v4->mUnk_00[v11 >> 4 << 1], v4->mUnk_00[(v11 >> 4 << 1) + 1]);
        MTX_RotZ43_(b132, v4->mUnk_00[(u16) v13 >> 4 << 1], v4->mUnk_00[((u16) v13 >> 4 << 1) + 1]);
        func_01ff810c(b36, b84, v2);
        func_01ff810c(b132, v2, v2);
        v3++;
        v2++;
    } while (v3 < 3);
}

void func_020aa218(struct Unk021249c8 *a0) {
    void *v1;
    struct Unk020bcfb0 *v2;
    u8 b8[12];
    u8 b20[12];
    u8 b32[16];

    v1 = func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_020a80bc(a0, b20, 0x8000);
    func_020dc53c(v1, b8, b20);
    if (v2->mUnk_1c == 0) {
        func_020aa73c(a0, b8, 0);
    } else {
        func_020aa73c(a0, 0, b8);
    }
    func_020aa550(a0);
    func_020aa380(a0);
    if ((data_02159e94->mUnk_84 & 1) != 0 && data_021555f8->mUnk_24 == 0) {
        return;
    }
    func_020a9734(v1, b8, data_0213e9ec, data_0213e9e8, data_0213e9e4, (struct Unk0206ab00 *) b32);
    if (v2->mUnk_1c == 0) {
        func_020bd018(v2, 0, b32);
        func_020bd010((struct Unk020bd010 *) v2, 0);
    } else {
        func_020bd018(v2, 3, b32);
        func_020bd010((struct Unk020bd010 *) v2, 1);
    }
    func_0208b948(&a0->mUnk_190, 4, VEC_Mag((Vec3 *) b32));
    func_02044838(func_020afbc4(a0));
}

void func_020aa160(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    u8 b0[16];

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    v2 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_020a8a94(a0, b0);
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, 0, b0);
    } else {
        func_020aa73c(a0, b0, 0);
    }
    func_020aa550(a0);
    func_020aa380(a0);
    if (func_02033ec4(v2) != 0) {
        return;
    }
    if (func_02033eb8(v2) != 0) {
        func_020afb00(a0);
        return;
    }
    func_020afbc4(a0);
}

void func_020aa02c(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    struct Unk020bcfb0 *v3;
    void *v4;
    s32 v5;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    if (v2 != 0) {
        func_020a8ac8(a0, v2, b0);
    }
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, 0, b0);
    } else {
        func_020aa73c(a0, b0, 0);
    }
    func_020aa550(a0);
    func_020aa380(a0);
    v3 = (struct Unk020bcfb0 *) a0->mUnk_214;
    v4 = func_02044980(a0->mUnk_8c.mUnk_10);
    func_020bd064(v3, 1, b12);
    func_020bd064(v3, 2, b24);
    v5 = func_020dc3d4(v4, b12, 0xe66) != 0 ? 1 : func_020dc3d4(v4, b24, 0xe66) != 0;
    if (v5 != 0) {
        func_020afa38(a0, 0x2ccc);
        return;
    }
    if (func_02033eb8(v2) != 0) {
        return;
    }
    func_020afbc4(a0);
}

s32 func_020a9f20(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    void *v3;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    v2 = func_02044980(a0->mUnk_8c.mUnk_10);
    v3 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    func_020a80bc(a0, b24, 0x8000);
    func_020dc53c(v2, b0, b24);
    func_020a8ac8(a0, v3, b12);
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, b0, b12);
    } else {
        func_020aa73c(a0, b12, b0);
    }
    func_020aa380(a0);
    if ((data_02159e94->mUnk_84 & 1) == 0 || data_021555f8->mUnk_24 != 0) {
        return 1;
    }
    if (func_02033eac(v3) == 0 && func_02033e94(v3) == 0) {
        return 2;
    }
    return 0;
}

// non-matching: regs, order: 37 words differ (first +0xc4)
void func_020a9d9c(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    void *v2;
    void *v3;
    u8 b0[12];
    u8 b12[16];

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    if (v2 == 0) {
        return;
    }
    v3 = func_01ffdb08(a0->mUnk_8c.mUnk_0e);
    if (v3 == 0) {
        return;
    }
    func_020a8ac8(a0, v3, b0);
    func_020a8ac8(a0, v2, b12);
    if (v1->mUnk_1c == 0) {
        func_020aa73c(a0, b0, b12);
    } else {
        func_020aa73c(a0, b12, b0);
    }
    func_020aa380(a0);
    if (func_02033ea0(v2) != 0) {
        return;
    }
    if (func_02033ec4(v2) == 0) {
        if (func_02033ec4(v3) == 0) {
            func_020afbc4(a0);
            return;
        }
        if (func_020afb54(a0, a0->mUnk_8c.mUnk_0e) == 0) {
            return;
        }
        func_0202706c(v2, 0x28);
        func_0202706c(v3, 0x27);
        if (v1->mUnk_1c == 0) {
            v1->mUnk_1c = 1;
        } else {
            v1->mUnk_1c = 0;
        }
        return;
    }
    if (func_020afb54(a0, a0->mUnk_8c.mUnk_0c) == 0) {
        return;
    }
    func_0202706c(v2, 0x27);
    func_0202706c(v3, 0x28);
}

void func_020a9ae4(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unk020bcfb0 *v2;
    struct Unk020bcfb0 *v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 b0[12];
    u8 b12[12];
    u8 b24[16];

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 1:
            func_020aa73c(a0, 0, 0);
            func_020aa550(a0);
            func_020aa380(a0);
            return;
        case 2:
            func_02044980(a0->mUnk_8c.mUnk_10);
            v2 = (struct Unk020bcfb0 *) a0->mUnk_214;
            func_020a80bc(a0, b0, 0x8000);
            if (v2->mUnk_1c == 0) {
                func_020aa73c(a0, b0, 0);
            } else {
                func_020aa73c(a0, 0, b0);
            }
            func_020aa380(a0);
            if (data_021555f8->mUnk_24 != 0) {
                func_020afbc4(a0);
                return;
            }
            v3 = (struct Unk020bcfb0 *) a0->mUnk_214;
            v4 = func_02044980(a0->mUnk_8c.mUnk_10);
            func_020bd064(v3, 1, b12);
            func_020bd064(v3, 2, b24);
            v5 = func_020dc3d4(v4, b12, 0xe66) != 0 ? 1 : func_020dc3d4(v4, b24, 0xe66) != 0;
            if (v5 == 0) {
                return;
            }
            func_020afbf4(a0);
            func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
            return;
        case 3:
            func_020aa218(a0);
            return;
        case 4:
            func_020aa160(a0);
            return;
        case 5:
            func_020aa02c(a0);
            return;
        case 6:
            func_02044980(a0->mUnk_8c.mUnk_10);
            func_01ffdb08(a0->mUnk_8c.mUnk_0c);
            v6 = func_020a9f20(a0);
            if (v6 == 0) {
                return;
            }
            switch (v6) {
                default:
                    return;
                case 1:
                    func_020afb54(a0, a0->mUnk_8c.mUnk_0c);
                    return;
                case 2:
                    func_020afbf4(a0);
                    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 6);
                    return;
            }
            break;
        case 7:
            func_020a9d9c(a0);
            return;
        case 8:
            func_02044980(a0->mUnk_8c.mUnk_10);
            func_01ffdb08(a0->mUnk_8c.mUnk_0c);
            v7 = func_020a9f20(a0);
            if (v7 == 0) {
                return;
            }
            switch (v7) {
                default:
                    return;
                case 1:
                    func_020afb00(a0);
                    return;
                case 2:
                    func_020afbf4(a0);
                    func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 6);
                    return;
            }
            break;
        case 0:
        default:
            return;
    }
}

void func_020a9a88(struct Unk020a9a88 *a0) {
    struct Unk020a9a88B *v1;
    struct Unk020a9a88B *v2;

    if (a0) {
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
        a0->mUnk_38 = 0;
        MTX_Identity43_((MtxFx43 *) a0->mUnk_3c);
    }
    v1 = a0->mUnk_18c;
    if (!v1) {
        return;
    }
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v2 = a0->mUnk_18c;
    v2->mUnk_01 = v2->mUnk_01 | 1;
}
