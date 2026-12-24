#include "ov003/code_02175d98.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_0200fd80.h"
#include "code_0201ca60.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202a0bc.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_02175210.h"
#include "ov003/code_021766e8.h"
#include "ov003/code_02177348.h"
#include "ov003/code_02177c58.h"
#include "registers.h"

void func_ov003_021766d8(struct Unk0200cf88 *a0) {
    func_ov003_02176e10(a0, 1);
}

// non-matching: size: 36 bytes larger (0x3a4 vs 0x380); 118 words differ (first +0x8)
void func_ov003_02176358(struct Unkov003_02176358 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020285d8B *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0203b934_108 *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk0214da84 *v17;
    s32 v18;
    struct Unkov003_02176358Y b32;
    struct Unk020285d8B b44;

    v1 = NNS_G3dGlb.mUnk_60;
    v2 = NNS_G3dGlb.mUnk_6c;
    b44.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b44.mUnk_04 = v1;
    b44.mUnk_08 = v2;
    v3 = 0;
    v4 = 0x3c;
    v5 = func_02028120((struct Unk02027b28 *) a0);
    v6 = &b44;
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v5 * 0x1338 + 0x800) >> 12)), (struct Unk0206ab00 *) v6,
                  (struct Unk020285d8B *) a0->mUnk_2dc, v6);
    func_020dc53c(data_0214da80, &b32, &b44);
    v7 = func_02028120((struct Unk02027b28 *) a0);
    b32.mUnk_00.mUnk_04 = b32.mUnk_00.mUnk_04 + (s32) (((s64) v7 * 0x802 + 0x800) >> 12);
    VEC_Subtract((Vec3 *) (&a0->mUnk_278), (Vec3 *) (&b32), (Vec3 *) (&b44));
    if (a0->mUnk_a1 == 0) {
        v8 = b44.mUnk_00;
        v9 = b44.mUnk_08;
        v10 = func_02028120((struct Unk02027b28 *) a0);
        if ((s32) (((s64) v8 * v8 + 0x800) >> 12) + (s32) (((s64) v9 * v9 + 0x800) >> 12) >
            (s32) (((s64) v10 * 0x1004 + 0x800) >> 12)) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = b32.mUnk_00;
        }
    } else {
        func_02039128((struct Unk02024f08 *) a0);
        a0->mUnk_278 = b32.mUnk_00;
    }
    a0->mUnk_3b4 = b32.mUnk_00;
    v11 = data_02159e94;
    if ((v11->mUnk_84 & 1) != 0) {
        v12 = v11->mUnk_88;
        v4 = 0x12c;
        if (v12 > 0x14) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x85);
        } else if (v12 > -0x28) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x86);
        } else {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x87);
        }
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v13 = func_02028120((struct Unk02027b28 *) a0);
            v14 = func_02028120((struct Unk02027b28 *) a0);
            v15 = (s32) (((s64) v14 * v13 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_2dc,
                              (s32) (((s64) v15 * 0x1806 + 0x800) >> 12)) != 0) {
                a0->mUnk_93 = 0x10;
                v3 = 1;
            } else {
                a0->mUnk_93 = 7;
            }
        } else {
            a0->mUnk_93 = 7;
        }
    } else {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
        a0->mUnk_93 = 3;
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v16 = 0;
    if (a0->mUnk_fc > 0x28) {
        v17 = data_0214da84;
        v18 = v17->mUnk_00 * 0x10dcd + 1;
        v17->mUnk_00 = v18;
        if ((u16) ((u32) (v4 * (u16) v18) >> 0x10) == 0) {
            v16 = 1;
        }
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x1f8, 1, 0, 1, v3, v16, 0, 0, 3, 0);
    if (a0->mUnk_93 == 0x10) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

void func_ov003_021761d8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_154;
    switch (v1) {
        case 0:
            v2 = data_0214da84;
            v3 = v2->mUnk_00 * 0x10dcd + 1;
            v2->mUnk_00 = v3;
            v4 = (u32) ((u16) v3 * 5) >> 0x10;
            switch (v4) {
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x49);
                    break;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x4a);
                    break;
            }
            break;
        case 0x49:
            if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0x4b);
            }
            break;
        case 0x4a:
            if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0x4c);
            }
            break;
    }
    v5 = 0;
    if (a0->mUnk_fc > 0x64) {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        if ((u16) ((u32) ((u16) v7 * 0x3c) >> 0x10) == 0) {
            v5 = 1;
        }
    }
    v8 = a0->mUnk_154;
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v5, v8, v8, 3, 0);
}

// non-matching: size, frame: 4 bytes larger (0x1e4 vs 0x1e0); 24 words differ (first +0x14)
void func_ov003_02175ff8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_02175ff8Z b32;

    v1 = 1;
    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    v2 = NNS_G3dGlb.mUnk_58;
    v3 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v2;
    b32.mUnk_08 = v3;
    func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) (&b32),
                  (struct Unk020285d8B *) (&a0->mUnk_2a0), (struct Unk020285d8B *) (&a0->mUnk_278));
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v4 = a0->mUnk_152;
    if (v4 != 0x1e3 && v4 != 0x1e4) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() &&
            func_02026e58(a0) != 0) {
            if (func_0202a350((s32) a0) == 1) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e3);
            } else {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e4);
            }
            a0->mUnk_93 = 0;
        }
    } else if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() &&
               func_02035450((struct Unk02012dc8 *) a0, 0x1e) != 0) {
        if (func_020399a4(a0) != 0) {
            func_020a5a1c(4, (struct Unk020b89fc *) a0->mUnk_88);
            func_02039948(a0);
        }
        a0->mUnk_48c = 0;
        func_0203e5e8(a0, 0x3a8);
        v1 = 0;
    }
    v5 = a0->mUnk_fc;
    v6 = 1;
    if (v5 > 0xb4) {
        v5 = 1;
    }
    v7 = 1;
    if (v5 <= 0xb4) {
        v5 = 0;
    }
    func_ov003_02177c58(a0, 0, 0x1ff, v1, v6, v7, 0, v5, 0x30, 0, 1, 1);
}

void func_ov003_02175d98(struct Unk02024f08 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;

    v1 = 0;
    func_ov003_02177a60((struct Unkov003_02177a60 *) a0);
    v2 = a0->mUnk_152;
    switch (v2) {
        case 0x168:
            v3 = func_02028114(a0);
            func_02024f08(a0, 1, (s32) (((s64) v3 * 0x1eb + 0x800) >> 12));
            break;
        case 0x169:
            v4 = func_02028114(a0);
            func_02024f08(a0, 1, -(s32) (((s64) v4 * 0x1eb + 0x800) >> 12));
            break;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
        v5 = data_0214da84;
        v1 = 1;
        v6 = v5->mUnk_00 * 0x10dcd + 1;
        v5->mUnk_00 = v6;
        v7 = (u32) ((u16) v6 * 5) >> 0x10;
        switch (v7) {
            case 0:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x168);
                func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                break;
            case 1:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x169);
                func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                break;
            case 2:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x165);
                func_0203e5ac((struct Unk0202644c *) a0, 3, 0);
                break;
            default:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
                func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
                break;
        }
    }
    v8 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        if ((u16) ((u32) (v10 << 0x10) >> 0x1f) == 0) {
            v8 = 1;
        }
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x1ff, 1, 1, 1, 1, v8, 0x30, 0, 3, 0);
}
