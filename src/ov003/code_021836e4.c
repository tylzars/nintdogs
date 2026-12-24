#include "ov003/code_021836e4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200fd80.h"
#include "code_020168e0.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202ba94.h"
#include "code_0202c55c.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"
#include "registers.h"

// non-matching: size, frame: 24 bytes larger (0x88 vs 0x70); 27 words differ (first +0x0)
void func_ov003_02184338(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf2);
}

// non-matching: size, frame: 24 bytes larger (0x88 vs 0x70); 27 words differ (first +0x0)
void func_ov003_021842c8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf3);
}

// non-matching: size, frame: 24 bytes larger (0x88 vs 0x70); 27 words differ (first +0x0)
void func_ov003_02184258(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0203535c(a0);
    v2 = func_02026e58(a0);
    func_ov003_0218a0f0(a0, v2);
    *(u16 *) ((u8 *) a0 + 0x11c) = 1;
    if (v2 != 0) {
        v3 = (s32) a0 + 0xb9;
    }
    *(u16 *) ((u8 *) a0 + 0x11e) = 0;
    if (v2 != 0) {
        *(u8 *) ((u8 *) v3) = 1;
    } else {
        *(u8 *) ((u8 *) a0 + 0xb9) = 0;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0xf4);
}

void func_ov003_0218414c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        v1 = a0->mUnk_152;
        switch (v1) {
            case 0x15c:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15d);
                break;
            case 0x15e:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15f);
                break;
            case 0x160:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x161);
                break;
        }
    }
    if (func_02035264((struct Unk02035264Y *) a0, 1) == 0) {
        return;
    }
    v2 = a0->mUnk_154;
    switch (v2) {
        default:
            return;
        case 0x18:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x19);
            return;
        case 0x1a:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x1b);
            return;
        case 0x1c:
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x1d);
            return;
    }
}

// non-matching: size: 8 bytes larger (0x520 vs 0x518); 105 words differ (first +0x8)
void func_ov003_02183c34(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk0214da84 *v25;
    s32 v26;
    u16 v27;
    s32 v28;
    s32 v29;
    struct Unk0214da84 *v30;
    s32 v31;
    u16 v32;
    struct Unkov003_02183c34Z b0;

    func_020dc53c(data_0214da80, &a0->mUnk_420, &a0->mUnk_360);
    VEC_Subtract((Vec3 *) (&a0->mUnk_420), (Vec3 *) a0->mUnk_348, (Vec3 *) (&b0));
    v1 = b0.mUnk_08;
    v2 = b0.mUnk_00;
    v3 = b0.mUnk_04;
    v4 = (s32) (((s64) v1 * v1 + 0x800) >> 12) +
         ((s32) (((s64) v2 * v2 + 0x800) >> 12) + (s32) (((s64) v3 * v3 + 0x800) >> 12));
    v5 = func_02028120((struct Unk02027b28 *) a0);
    v6 = (s32) (((s64) v5 * 0x19a0 + 0x800) >> 12);
    if (v4 < (s32) (((s64) v6 * v6 + 0x800) >> 12)) {
        func_01ff832c((struct Unkov003_0218927cY *) func_02067ca0(v6, FX_Sqrt(v4)), (struct Unk0206ab00 *) (&b0),
                      (struct Unk020285d8B *) a0->mUnk_348, (struct Unk020285d8B *) (&a0->mUnk_420));
    }
    a0->mUnk_3b4 = a0->mUnk_420;
    func_ov003_0218414c(a0);
    v7 = a0->mUnk_95;
    switch (v7) {
        default:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            break;
        case 1:
            v8 = a0->mUnk_152;
            if (v8 != 0x15e && v8 != 0x15f) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15e);
            }
            break;
        case 2:
            v9 = a0->mUnk_152;
            if (v9 != 0x160 && v9 != 0x161) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x160);
            }
            break;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v10 = func_02028120((struct Unk02027b28 *) a0);
        v11 = func_02028120((struct Unk02027b28 *) a0);
        v12 = (s32) (((s64) v11 * v10 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, &a0->mUnk_360,
                          (s32) (((s64) v12 * 0x802 + 0x800) >> 12)) != 0) {
            a0->mUnk_474 = 0;
            a0->mUnk_478 = a0->mUnk_478 + 1;
            v13 = a0->mUnk_47c;
            v14 = data_02159e94->mUnk_94;
            if (v14 <= 0) {
                v14 = -v14;
            }
            a0->mUnk_47c = v13 + v14;
            v15 = data_02159e94->mUnk_98;
            v16 = a0->mUnk_47c;
            if (v15 <= 0) {
                v15 = -v15;
            }
            a0->mUnk_47c = v16 + v15;
        } else {
            a0->mUnk_474 = a0->mUnk_474 + 1;
        }
    } else {
        a0->mUnk_474 = a0->mUnk_474 + 1;
    }
    func_02027ed0(a0, 5, 0xa);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 1);
    a0->mUnk_100.mUnk_1c = 0;
    v17 = data_02159e94;
    v18 = v17->mUnk_98;
    v19 = v17->mUnk_94;
    if (v18 <= 0) {
        v18 = -v18;
    }
    if (v19 <= 0) {
        v19 = -v19;
    }
    if (v19 + v18 > 2) {
        a0->mUnk_100.mUnk_1e = 0xc;
    } else {
        v20 = a0->mUnk_100.mUnk_1e;
        if (v20 != 0) {
            a0->mUnk_100.mUnk_1e = v20 - 1;
        }
    }
    a0->mUnk_b9 = 1;
    if (a0->mUnk_474 > 5) {
        func_0203e5e8(a0, 0xec);
        return;
    }
    if (func_0202df7c(a0) != 0) {
        return;
    }
    if (func_02029874(a0, 0) != 0) {
        return;
    }
    v21 = a0->mUnk_8b;
    if (v21 != 1 || a0->mUnk_478 <= 0x3c) {
        if (a0->mUnk_478 <= 0xc8) {
            return;
        }
        switch (v21) {
            default:
                v22 = v21 == 5 ? 0 : 2;
                break;
            case 4:
                v22 = 1;
                break;
            case 1:
                v22 = 3;
                break;
        }
        v23 = a0->mUnk_95;
        v24 = 0;
        switch (v23) {
            case 1:
            case 5:
                break;
            case 0:
            case 3:
            case 4:
            default:
                v25 = data_0214da84;
                v26 = v25->mUnk_00 * 0x10dcd + 1;
                v25->mUnk_00 = v26;
                v27 = (u32) (v26 << 0x10) >> 0x1f;
                if (v27 != 0) {
                    if (v27 == 1) {
                        v24 = 1;
                    }
                } else {
                    v24 = 0;
                }
                break;
            case 2:
            case 6:
                v24 = 1;
                break;
        }
        func_0203e5e8(a0, (s16) (v24 + ((v22 << 1) + 0x39c)));
        return;
    }
    v28 = a0->mUnk_95;
    v29 = 0;
    switch (v28) {
        case 1:
        case 5:
            break;
        case 0:
        case 3:
        case 4:
        default:
            v30 = data_0214da84;
            v31 = v30->mUnk_00 * 0x10dcd + 1;
            v30->mUnk_00 = v31;
            v32 = (u32) (v31 << 0x10) >> 0x1f;
            if (v32 != 0) {
                if (v32 == 1) {
                    v29 = 1;
                }
            } else {
                v29 = 0;
            }
            break;
        case 2:
        case 6:
            v29 = 1;
            break;
    }
    func_0203e5e8(a0, (s16) (v29 + 0x3a2));
}

void func_ov003_02183b9c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    if (func_02035424((struct Unk02012dc8 *) a0, 6) != 0) {
        v1 = a0->mUnk_152;
        switch (v1) {
            case 0x1e3:
                func_020390b8((s32) a0, 0x23c);
                break;
            case 0x1e4:
                func_020390b8((s32) a0, 0xfdc4);
                break;
        }
    }
    v2 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v2);
}

void func_ov003_02183b54(void *a0) {
    if (func_0202c0c0(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x1c9);
}

void func_ov003_02183ad0(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_0202c0c0(a0, 1) != 0) {
        return;
    }
    if (func_02022dc0(a0) != 0 && func_02022e04(a0, 0x1c) == 0) {
        func_0203e5e8(a0, 0x1ca);
        return;
    }
    if (a0->mUnk_fc <= 0x12c) {
        return;
    }
    func_0203e5e8(a0, 0x1ca);
}

void func_ov003_021839e8(void *a0) {
    s32 v1;
    s32 v2;

    if (func_0202c0c0(a0, 1) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4) {
        func_0203e5e8(a0, 0x3ab);
        return;
    }
    v2 = func_020382c4(a0);
    switch (v2) {
        case 0:
            func_0203e5e8(a0, 0x3ab);
            return;
        case 1:
            func_0203e5e8(a0, 0x3ad);
            return;
        case 2:
            func_0203e5e8(a0, 0x3ae);
            return;
        case 3:
            func_0203e5e8(a0, 0x3af);
            return;
        default:
            return;
    }
}

void func_ov003_02183994(struct Unk0200cf88 *a0) {
    func_020390b8((s32) a0, 0x178);
    func_02022b6c(a0);
    if (func_0202c55c(a0, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    func_0203e5e8(a0, 0x230);
}

void func_ov003_02183938(struct Unk0200cf88 *a0) {
    func_020390b8((s32) a0, 0xfe88);
    func_02022b6c(a0);
    if (func_0202c55c(a0, 1) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    func_0203e5e8(a0, 0x231);
}

void func_ov003_021838ec(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_0202c55c(a0, 2) != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    func_0203e5e8(a0, 0x233);
}

void func_ov003_021836e4(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;

    v1 = a1 == 1 ? -1 : 1;
    v2 = v1;
    if (a1 == 0) {
        func_0202f3cc(a0);
    } else {
        func_0202f2dc(a0);
    }
    v3 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 8, 0x23, v2 * (s32) (((s64) v3 * 0x97 + 0x800) >> 12)) == 0) {
        v4 = func_02028114(a0);
        if (func_02024d30((struct Unk02024d30Z *) a0, 0x23, 0x3b, v2 * (s32) (((s64) v4 * 0x36 + 0x800) >> 12)) == 0) {
            v5 = func_02028114(a0);
            func_02024d30((struct Unk02024d30Z *) a0, 0x3b, 0x56, v2 * (s32) (((s64) v5 * 0x97 + 0x800) >> 12));
        }
    }
    if (a0->mUnk_a3 != 0 && func_02022e04(a0, a0->mUnk_f2) != 0) {
        a0->mUnk_122 = a0->mUnk_122 + 1;
    }
    if (func_0202c55c(a0, (s16) (a1 + 7)) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    v6 = data_0214da84;
    v7 = v6->mUnk_00 * 0x10dcd + 1;
    v6->mUnk_00 = v7;
    if ((u16) ((u32) ((u16) v7 * 3) >> 0x10) == 0) {
        func_0203e5e8(a0, (s16) (a1 + 0xf3));
        return;
    }
    func_0203e5e8(a0, (s16) (a1 + 0x1ce));
}
