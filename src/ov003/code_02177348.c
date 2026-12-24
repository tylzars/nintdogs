#include "ov003/code_02177348.h"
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
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0216bda8.h"
#include "ov003/code_02175210.h"
#include "ov003/code_02177c58.h"
#include "registers.h"

void func_ov003_02177ba8(struct Unk0200cf88 *a0) {
    struct Unkov003_02177ba8Z b32;

    func_02039128((struct Unk02024f08 *) a0);
    if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&b32)) != 0) {
        a0->mUnk_278 = b32.mUnk_00;
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    a0->mUnk_3b4 = b32.mUnk_00;
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 0, 1, 1, func_02035264((struct Unk02035264Y *) a0, 1), 0x30, 7, 3, 0);
}

s32 func_ov003_02177a60(struct Unkov003_02177a60 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020285d8B *v5;
    s32 v6;
    struct Unkov003_02177a60Y b0;
    struct Unk020285d8B b12;

    func_02039128((struct Unk02024f08 *) a0);
    v1 = func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&b0));
    if (v1 != 0) {
        a0->mUnk_278 = b0.mUnk_00;
        v2 = NNS_G3dGlb.mUnk_60;
        v3 = NNS_G3dGlb.mUnk_6c;
        b12.mUnk_00 = NNS_G3dGlb.mUnk_54;
        b12.mUnk_04 = v2;
        b12.mUnk_08 = v3;
        v4 = func_02028120((struct Unk02027b28 *) a0);
        v5 = &b12;
        func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v4 * 0x19a + 0x800) >> 12)),
                      (struct Unk0206ab00 *) v5, (struct Unk020285d8B *) a0->mUnk_2e8, v5);
        func_020dc53c(data_0214da80, &a0->mUnk_3b4, &b12);
        v6 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_3b4.mUnk_04 = a0->mUnk_3b4.mUnk_04 + (s32) (((s64) v6 * 0x802 + 0x800) >> 12);
        if ((data_02159e94->mUnk_84 & 2) != 0) {
            a0->mUnk_450 = 0;
            a0->mUnk_454 = 0;
        }
    } else {
        a0->mUnk_3b4 = b0.mUnk_00;
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    return v1;
}

// non-matching: size: 56 bytes larger (0x1e8 vs 0x1b0); 25 words differ (first +0x18)
void func_ov003_021778b0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;

    v1 = 0;
    v2 = 0x3c;
    func_ov003_02177a60((struct Unkov003_02177a60 *) a0);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v3 = func_02028120((struct Unk02027b28 *) a0);
        v4 = func_02028120((struct Unk02027b28 *) a0);
        v5 = (s32) (((s64) v4 * v3 + 0x800) >> 12);
        if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_2e8,
                          (s32) (((s64) v5 * 0x19a + 0x800) >> 12)) != 0) {
            v2 = 0x12c;
            v1 = 1;
            func_0203e5ac((struct Unk0202644c *) a0, 2, 0x15);
        } else if (a0->mUnk_156 == 0x15 && func_02035264((struct Unk02035264Y *) a0, 2) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 2, 0x12);
        }
    } else if (a0->mUnk_156 == 0x15 && func_02035264((struct Unk02035264Y *) a0, 2) != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0x12);
    }
    v6 = 0;
    if (a0->mUnk_fc > 0x28) {
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v7->mUnk_00 = v8;
        if ((u16) ((u32) (v2 * (u16) v8) >> 0x10) == 0) {
            v6 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, 1, 0, 1, v1, v6, 0x30, 0, 3, 0);
    if (a0->mUnk_156 == 0x15) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

// non-matching: size, frame: 8 bytes smaller (0x31c vs 0x324); 34 words differ (first +0x14)
void func_ov003_0217758c(struct Unkov003_0217758c *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;
    struct Unk0214da84 *v11;
    s32 v12;
    s32 v13;
    struct Unk0214da84 *v14;
    s32 v15;

    v1 = 0;
    v2 = func_ov003_02177a60((struct Unkov003_02177a60 *) a0);
    v3 = data_02159e94;
    v4 = (v3->mUnk_84 & 1) != 0;
    if (v4 != 0) {
        v5 = v3->mUnk_88 > 0;
        a0->mUnk_468 = v5;
    }
    v6 = a0->mUnk_152;
    switch (v6) {
        case 0x166:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                v1 = 1;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            }
            break;
        case 0x16a:
            if (func_02035450((struct Unk02012dc8 *) a0, 0x12) != 0) {
                func_02035424((struct Unk02012dc8 *) a0, 0x57);
            }
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                v1 = 1;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            }
            break;
        default:
            if (a0->mUnk_468 != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x149);
                if (func_02035450((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    func_02035424((struct Unk02012dc8 *) a0, 0x2e);
                }
                if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                    v7 = data_0214da84;
                    v8 = v7->mUnk_00 * 0x10dcd + 1;
                    v7->mUnk_00 = v8;
                    if ((u16) ((u32) ((u16) v8 * 3) >> 0x10) == 0) {
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x16a);
                    } else {
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                    }
                    v1 = 1;
                }
            } else {
                if (v2 == 0) {
                    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120((struct Unk02027b28 *) a0) << 2),
                                  &a0->mUnk_1a4, (struct Unk020285d8B *) a0->mUnk_2a0,
                                  (struct Unk020285d8B *) a0->mUnk_3b4);
                }
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8d);
                v9 = data_0214da84;
                v10 = v9->mUnk_00 * 0x10dcd + 1;
                v9->mUnk_00 = v10;
                if ((u16) ((u32) ((u16) v10 * 0x96) >> 0x10) == 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x166);
                }
                if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                    v1 = 1;
                }
            }
            break;
    }
    if (v1 != 0) {
        v11 = data_0214da84;
        v12 = v11->mUnk_00 * 0x10dcd + 1;
        v11->mUnk_00 = v12;
        if ((u16) ((u32) (v12 << 0x10) >> 0x1f) == 0) {
            a0->mUnk_468 = 1 - a0->mUnk_468;
        }
        if (v4 == 0) {
            func_ov003_0216bfc4((s32) a0);
        }
    }
    v13 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        v14 = data_0214da84;
        v15 = v14->mUnk_00 * 0x10dcd + 1;
        v14->mUnk_00 = v15;
        if ((u16) ((u32) (v15 << 0x10) >> 0x1f) == 0) {
            v13 = 1;
        }
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x1ff, 1, 1, 1, 1, v13, 0x30, 0, 3, 0);
}

// non-matching: size, frame: 4 bytes larger (0xc4 vs 0xc0); 7 words differ (first +0x8)
void func_ov003_021774cc(struct Unk0200cf88 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_a0 == 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
        func_02039128((struct Unk02024f08 *) a0);
        func_02025d60((struct Unk02025bfc *) a0);
    }
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v1 = a0->mUnk_fc;
    v2 = 1;
    if (v1 > 0x64) {
        v1 = 1;
    }
    v3 = 1;
    if (v1 <= 0x64) {
        v1 = 0;
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, v2, v3, 1, v1, 0x30, 3, 0, 0);
}

void func_ov003_021774c8(void) {}

// non-matching: size, frame: 4 bytes larger (0xc4 vs 0xc0); 8 words differ (first +0x10)
void func_ov003_02177408(struct Unkov003_02177408 *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_02177408Z b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) a0->mUnk_3b4);
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v1;
    b32.mUnk_08 = v2;
    func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) (&b32),
                  (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v3 = a0->mUnk_fc;
    v4 = 1;
    if (v3 > 0xb4) {
        v3 = 1;
    }
    v5 = 1;
    if (v3 <= 0xb4) {
        v3 = 0;
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x1ff, 1, v4, v5, 1, v3, 0x30, 0, 5, 5);
}

// non-matching: size, frame: 4 bytes larger (0xc4 vs 0xc0); 8 words differ (first +0x10)
void func_ov003_02177348(struct Unkov003_02177348 *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_02177348Z b32;

    func_02039128((struct Unk02024f08 *) a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) a0->mUnk_3b4);
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b32.mUnk_04 = v1;
    b32.mUnk_08 = v2;
    func_01ff832c((struct Unkov003_0218927cY *) 0x1000, (struct Unk0206ab00 *) (&b32),
                  (struct Unk020285d8B *) a0->mUnk_3b4, (struct Unk020285d8B *) a0->mUnk_278);
    func_02037130((struct Unk02037130 *) a0, 0x300);
    v3 = a0->mUnk_fc;
    v4 = 1;
    if (v3 > 0x96) {
        v3 = 1;
    }
    v5 = 1;
    if (v3 <= 0x96) {
        v3 = 0;
    }
    func_ov003_02177c58((struct Unk0200cf88 *) a0, 0, 0x1ff, 1, v4, v5, 1, v3, 0x30, 0, 5, 5);
}
