#include "ov005/code_0215ad5c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02041914.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov005/code_0215b870_ov005.h"
#include "ov005/code_0215bc8c.h"
#include "registers.h"

// non-matching: order: 6 words differ (first +0x28)
void func_ov005_0215b76c(void *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    struct Unk0214da84 *v5;
    s32 v6;
    u16 v7;

    if (func_ov005_0215b870(a0) != 0) {
        return;
    }
    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        if (v2->mUnk_20 <= v1) {
            v3 = 0;
        } else {
            v3 = v2->mUnk_04[v1];
        }
    } else {
        v3 = 0;
    }
    if (v3 && v3->mUnk_8c.mUnk_0a == 0xa) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        return;
    }
    v5 = data_0214da84;
    v6 = v5->mUnk_00 * 0x10dcd + 1;
    v5->mUnk_00 = v6;
    v7 = (u32) ((u16) v6 * 0x64) >> 0x10;
    switch (v7) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x43e);
            return;
        case 1:
            func_0203e5e8(a0, 0x43f);
            return;
    }
}

void func_ov005_0215b728(void *a0) {
    if (func_ov005_0215b870(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x43d);
}

void func_ov005_0215b6e4(void *a0) {
    if (func_ov005_0215b870(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x43d);
}

void func_ov005_0215b6a8(struct Unk0200cf88 *a0) {
    func_02027ed0(a0, 5, -0x32);
    if (a0->mUnk_fc <= 0x50) {
        return;
    }
    func_0203e5e8(a0, 0x43d);
}

// non-matching: regs, order: 95 words differ (first +0x3c)
void func_ov005_0215b238(struct Unk02027b28 *a0, u8 *a1, s32 a2) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0203b934_108 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    struct Unk0214da84 *v13;
    s32 v14;
    u32 v15;
    s32 v16;
    struct Unk021555f8B *v17;
    struct Unk021249c8 *v18;
    s32 v19;
    struct Unk021555f8B *v20;
    struct Unk021249c8 *v21;
    s32 v22;
    s32 v23;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        v1 = data_02159e94;
        if ((v1->mUnk_84 & 1) != 0) {
            v2 = v1->mUnk_98;
            v3 = v1->mUnk_94;
            if (v2 <= 0) {
                v2 = -v2;
            }
            if (v3 <= 0) {
                v3 = -v3;
            }
            if (v3 + v2 > 0xa) {
                func_02027ed0(a0, 1, 0x1e);
                func_02027ed0(a0, 2, -3);
            } else {
                a0->mUnk_128 = a0->mUnk_128 + 1;
                if (a0->mUnk_128 >= 0x3c) {
                    a0->mUnk_128 = 0;
                    func_02027b28(a0, -0x14);
                }
                func_02027ed0(a0, 1, -0xa);
                func_02027ed0(a0, 5, -0xa);
                func_02027ed0(a0, 2, 1);
            }
        }
    }
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    v4 = func_02028120(a0);
    v5 = func_02028120(a0);
    v6 = (s32) (((s64) v5 * v4 + 0x800) >> 12);
    if (func_020dc448((struct Unk020dc448 *) data_0214da80, a1, (s32) (((s64) v6 * a2 + 0x800) >> 12)) == 0) {
        a0->mUnk_11c = a0->mUnk_11c + 1;
    } else {
        a0->mUnk_11c = 0;
    }
    v7 = data_02159e94;
    v8 = v7->mUnk_98;
    v9 = v7->mUnk_94;
    if (v8 <= 0) {
        v8 = -v8;
    }
    if (v9 <= 0) {
        v9 = -v9;
    }
    if (v9 + v8 > 2) {
        a0->mUnk_11e = a0->mUnk_11e + 1;
    } else {
        v10 = a0->mUnk_11e;
        if (v10 != 0) {
            a0->mUnk_11e = v10 - 1;
        }
    }
    v11 = a0->mUnk_11e;
    if (v11 > 0x3c) {
        v12 = a0->mUnk_156;
        if (v12 != 0 && v12 != 3) {
            if (v12 == 4) {
                v13 = data_0214da84;
                v14 = v13->mUnk_00 * 0x10dcd + 1;
                v13->mUnk_00 = v14;
                if ((u16) ((u32) ((u16) v14 * 0x3c) >> 0x10) == 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 2, 3);
                }
            }
        } else if (func_020352ec(a0, 2, 0xa) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 2, 4);
        }
    } else if (v11 > 0x14) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 4);
        a0->mUnk_97 = 4;
        a0->mUnk_98 = 9;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    v15 = a0->mUnk_11c;
    if (v15 <= 0x14) {
        if (((data_02159e94->mUnk_84 & 2) != 0 || v15 > 1) && func_ov005_0215bc8c(a0, 1) != 0) {
            return;
        }
        v16 = data_02159e94->mUnk_7a;
        if (v16 >= 0) {
            v17 = data_021555f8;
            v18 = v17->mUnk_20 <= v16 ? 0 : v17->mUnk_04[v16];
        } else {
            v18 = 0;
        }
        v19 = v18 && v18->mUnk_8c.mUnk_0a == 9 && v18->mUnk_8c.mUnk_04 == 3;
        if (v19 == 0) {
            if (v16 >= 0) {
                v20 = data_021555f8;
                v21 = v20->mUnk_20 <= v16 ? 0 : v20->mUnk_04[v16];
            } else {
                v21 = 0;
            }
            v22 = v21 && v21->mUnk_8c.mUnk_0a == 0xa;
            if (v22 == 0) {
                return;
            }
        }
        if (a0->mUnk_8b != 2) {
            return;
        }
        v23 = func_02027f68(a0, 5);
        if (v23 <= func_02041be4(a0)) {
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
        return;
    }
    if ((data_02159e94->mUnk_84 & 1) != 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x43d);
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x440);
}

// non-matching: frame: 12 words differ (first +0x4)
void func_ov005_0215b14c(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov005_0215b14cZ b0;
    u8 b12[12];
    struct Unkov005_0215b14cY b24;
    struct Unkov005_0215b14cX b36;

    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_020dc53c(data_0214da80, b12, a0->mUnk_2dc);
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    b24.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b24.mUnk_04 = v1;
    b24.mUnk_08 = v2;
    VEC_Subtract((Vec3 *) b12, (Vec3 *) a0->mUnk_2dc, (Vec3 *) (&b36));
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b36), (struct Unk020285d8B *) (&b0),
                  (struct Unk020285d8B *) (&a0->mUnk_3b4));
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + (b36.mUnk_04 * 3 - 0x6000);
    if (VEC_DotProduct((Vec3 *) (&b36), (Vec3 *) (&b24)) > 0) {
        a0->mUnk_12e = 0xf400;
    } else {
        a0->mUnk_12e = 0xc00;
    }
    func_ov005_0215b238(a0, a0->mUnk_378, 0x1004);
}

// non-matching: frame, order: 10 words differ (first +0xbc)
void func_ov005_0215af78(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    s32 v5;
    s32 v6;
    struct Unk0203b934_108 *v7;
    s32 v8;
    struct Unk021555f8B *v9;
    struct Unk021249c8 *v10;
    s32 v11;
    s32 v12;
    struct Unkov005_0215af78Z b0;
    struct Unkov005_0215af78Y b12;
    struct Unkov005_0215af78X b24;
    u8 b36[16];

    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b12.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b12.mUnk_04 = v1;
    b12.mUnk_08 = v2;
    func_020dc53c(v3, b36, a0->mUnk_384);
    v4 = b36;
    VEC_Subtract(v4, (Vec3 *) a0->mUnk_384, v4);
    func_01ff832c((struct Unkov003_0218927cY *) 0x7000, (struct Unk0206ab00 *) b36, (struct Unk020285d8B *) (&b0),
                  (struct Unk020285d8B *) (&a0->mUnk_3b4));
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + 0x8000;
    if (VEC_DotProduct((Vec3 *) b36, (Vec3 *) (&b12)) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    v5 = NNS_G3dGlb.mUnk_60;
    v6 = NNS_G3dGlb.mUnk_6c;
    v7 = data_02159e94;
    b24.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b24.mUnk_08 = v6;
    b24.mUnk_04 = v5;
    v8 = v7->mUnk_7a;
    if (v8 >= 0) {
        v9 = data_021555f8;
        if (v9->mUnk_20 <= v8) {
            v10 = 0;
        } else {
            v10 = v9->mUnk_04[v8];
        }
    } else {
        v10 = 0;
    }
    if (v10 && v10->mUnk_8c.mUnk_0a == 9 && v10->mUnk_8c.mUnk_04 == 3) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    if (v11 != 0 && a0->mUnk_fc > 0x64) {
        v12 = func_02009dec((struct Unk0206ab00 *) (&b24), (struct Unk02009dec *) (&a0->mUnk_1a4),
                            (struct Unk02009decB *) a0->mUnk_18c);
        switch (v12) {
            case 1:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x19e);
                break;
            case 2:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x19f);
                break;
            default:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 1);
                break;
        }
    }
    func_ov005_0215b238(a0, a0->mUnk_384, 0x2008);
}

// non-matching: frame, order: 10 words differ (first +0xbc)
void func_ov005_0215ad5c(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov005_0215ad5cZ *v5;
    struct Unk021399dc *v6;
    s32 v7;
    s32 v8;
    struct Unk0203b934_108 *v9;
    s32 v10;
    struct Unk021555f8B *v11;
    struct Unk021249c8 *v12;
    s32 v13;
    s32 v14;
    struct Unkov005_0215ad5cY b0;
    struct Unkov005_0215ad5cX b12;
    u8 b24[12];
    struct Unkov005_0215ad5cZ b36;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b0.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b0.mUnk_04 = v1;
    b0.mUnk_08 = v2;
    func_020dc53c(v3, b24, a0->mUnk_2c4);
    v4 = b24;
    VEC_Subtract(v4, (Vec3 *) a0->mUnk_2c4, v4);
    v5 = &b36;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b24, (struct Unk020285d8B *) v5,
                  (struct Unk020285d8B *) v6);
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + 0xa000;
    if (VEC_DotProduct((Vec3 *) b24, (Vec3 *) (&b0)) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    v7 = NNS_G3dGlb.mUnk_60;
    v8 = NNS_G3dGlb.mUnk_6c;
    v9 = data_02159e94;
    b12.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b12.mUnk_08 = v8;
    b12.mUnk_04 = v7;
    v10 = v9->mUnk_7a;
    if (v10 >= 0) {
        v11 = data_021555f8;
        if (v11->mUnk_20 <= v10) {
            v12 = 0;
        } else {
            v12 = v11->mUnk_04[v10];
        }
    } else {
        v12 = 0;
    }
    if (v12 && v12->mUnk_8c.mUnk_0a == 9 && v12->mUnk_8c.mUnk_04 == 3) {
        v13 = 1;
    } else {
        v13 = 0;
    }
    if (v13 != 0 && a0->mUnk_fc > 0x64) {
        v14 = func_02009dec((struct Unk0206ab00 *) (&b12), (struct Unk02009dec *) (&a0->mUnk_1a4),
                            (struct Unk02009decB *) a0->mUnk_18c);
        switch (v14) {
            case 1:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e1);
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                a0->mUnk_93 = 0;
                a0->mUnk_12e = 0;
                break;
            case 2:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e2);
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                a0->mUnk_93 = 0;
                a0->mUnk_12e = 0;
                break;
            default:
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                break;
        }
    }
    func_ov005_0215b238(a0, a0->mUnk_348, 0x14d2);
}
