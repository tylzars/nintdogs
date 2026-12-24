#include "ov005/code_0215ce94.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200b890.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02012a80.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "ov005/code_0215db2c.h"
#include "ov005/code_0215e51c.h"
#include "ov005/code_02164d60.h"

void func_ov005_0215dafc(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x452);
}

void func_ov005_0215dacc(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x45f);
}

void func_ov005_0215da50(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x14) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0x460);
}

void func_ov005_0215da20(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x453);
}

void func_ov005_0215d9f0(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x462);
}

void func_ov005_0215d974(struct Unk02012dc8 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    func_02012dc8(a0);
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x14) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x463);
}

void func_ov005_0215d944(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x453);
}

// non-matching: size, frame: 4 bytes smaller (0x1c4 vs 0x1c8); 41 words differ (first +0x0)
void func_ov005_0215d77c(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0203b934_108 *v6;
    s32 v7;
    s32 v8;
    struct Unk021399dc *v9;
    struct Unk0203b934_108 *v10;
    s32 v11;
    s32 v12;
    struct Unkov005_0215d77cZ b4;
    struct Unkov005_0215d77cY b16;

    v1 = NNS_G3dGlb.mUnk_4c;
    v2 = NNS_G3dGlb.mUnk_58;
    v3 = NNS_G3dGlb.mUnk_64;
    v4 = NNS_G3dGlb.mUnk_60;
    v5 = NNS_G3dGlb.mUnk_6c;
    b16.mUnk_00 = NNS_G3dGlb.mUnk_54;
    v6 = data_02159e94;
    b4.mUnk_04 = v2;
    b4.mUnk_08 = v3;
    b16.mUnk_04 = v4;
    b16.mUnk_08 = v5;
    b4.mUnk_00 = v1;
    v7 = v6->mUnk_86;
    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) * (v7 - 0x3c >> 3)), (struct Unk0206ab00 *) (&b16),
                  (struct Unk020285d8B *) a0->mUnk_2a0, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    v8 = data_02159e94->mUnk_88;
    v9 = &a0->mUnk_3b4;
    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) * (0xa - v8 >> 3)), (struct Unk0206ab00 *) (&b4),
                  (struct Unk020285d8B *) v9, (struct Unk020285d8B *) v9);
    v10 = data_02159e94;
    if ((v10->mUnk_84 & 1) != 0) {
        v11 = v10->mUnk_98;
        v12 = v10->mUnk_94;
        if (v11 <= 0) {
            v11 = -v11;
        }
        if (v12 <= 0) {
            v12 = -v12;
        }
        if (v12 + v11 > 0xa) {
            func_02027ed0(a0, 1, 0x1e);
        } else {
            a0->mUnk_128 = a0->mUnk_128 + 1;
            if (a0->mUnk_128 >= 0x3c) {
                a0->mUnk_128 = 0;
                func_02027b28(a0, -0x14);
            }
            func_02027ed0(a0, 1, -0xa);
        }
    }
    func_ov005_0215e288(a0, a0->mUnk_2dc, 0x668, 0, 0);
    if (func_ov005_0215e07c((struct Unk0202644c *) a0, 0x3c, 0xc, 0) == 0) {
        func_020396cc((struct Unk020145e8 *) a0);
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (a0->mUnk_11c > 0x14) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x451);
        return;
    }
    func_ov005_0215e51c((s32) a0, 1);
}

void func_ov005_0215d444(struct Unk02027b28 *a0) {
    s32 v10;
    s32 v9;
    struct Unk0203b934_108 *v8;
    u16 v7;
    s32 v6;
    struct Unk0214da84 *v5;
    s32 v4;
    struct Unk0214da84 *v3;
    s32 v2;
    s32 v1;

    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120(a0) << 1), &a0->mUnk_1a4,
                  (struct Unk020285d8B *) a0->mUnk_2dc, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    v1 = func_02028120(a0);
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 =
        (a0->mUnk_11e - 0xa) * (s32) ((((s64) v1 << 6) + 0x800) >> 12) + a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04;
    v2 = a0->mUnk_152[0];
    switch (v2) {
        case 0x2d:
            v3 = data_0214da84;
            v4 = v3->mUnk_00 * 0x10dcd + 1;
            v3->mUnk_00 = v4;
            if ((u16) ((u32) ((u16) v4 * 0x2710) >> 0x10) < a0->mUnk_11e) {
                v5 = data_0214da84;
                v6 = v5->mUnk_00 * 0x10dcd + 1;
                v7 = (u32) (v6 << 0x10) >> 0x1d;
                v5->mUnk_00 = v6;
                switch (v7) {
                    case 0:
                    case 1:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1b6);
                        break;
                    case 2:
                    case 3:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1b7);
                        break;
                    case 4:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1bc);
                        break;
                    case 5:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1bd);
                        break;
                    case 6:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0xcf);
                        break;
                    case 7:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0xd0);
                        break;
                }
            }
            break;
        case 0xcf:
        case 0xd0:
        case 0x1b6:
        case 0x1b7:
        case 0x1bc:
        case 0x1bd:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x2d);
            }
            break;
    }
    v8 = data_02159e94;
    if ((v8->mUnk_84 & 1) != 0) {
        v9 = v8->mUnk_98;
        v10 = v8->mUnk_94;
        if (v9 <= 0) {
            v9 = -v9;
        }
        if (v10 <= 0) {
            v10 = -v10;
        }
        if (v10 + v9 > 0xa) {
            func_02027ed0(a0, 1, 0x1e);
        } else {
            a0->mUnk_128 = a0->mUnk_128 + 1;
            if (a0->mUnk_128 >= 0x3c) {
                a0->mUnk_128 = 0;
                func_02027b28(a0, -0x14);
            }
            func_02027ed0(a0, 1, -0xa);
        }
    }
    func_ov005_0215e288(a0, a0->mUnk_384, 0x802, a0->mUnk_348, 0x802);
    if (func_ov005_0215e07c((struct Unk0202644c *) a0, 0x3c, 0xc, 0) == 0) {
        func_020396cc((struct Unk020145e8 *) a0);
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (a0->mUnk_11c > 0x14) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x451);
        return;
    }
    func_ov005_0215e51c((s32) a0, 1);
}

void func_ov005_0215d3c0(struct Unkov005_0215d3c0 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = data_02159e94->mUnk_84;
    v2 = a0->mUnk_fc > 0x3c;
    if ((v1 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    if (v2 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x451);
}

void func_ov005_0215d34c(struct Unk02025bfc *a0) {
    s32 v1;

    v1 = func_0203535c(a0);
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 1;
    a0->mUnk_11e = 0;
    if (v1 == 0) {
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x451);
}

// non-matching: frame, regs, order: 59 words differ (first +0x4)
void func_ov005_0215ce94(struct Unkov005_0215ce94 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    struct Unk021555f8B *v5;
    struct Unk021249c8 *v6;
    s32 v7;
    struct Unk021555f8B *v8;
    struct Unk021249c8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0203b934_108 *v14;
    struct Unkov005_0215ce94Z *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 *v23;
    s32 v24;
    struct Unk0203b934_108 *v25;
    s32 v26;
    s32 v27;
    struct Unk0203b934_108 *v28;
    s32 v29;
    s32 v30;
    s32 v31;
    struct Unkov005_0215ce94Z b4;
    struct Unkov005_0215ce94Y b16;
    s32 b28;
    struct Unkov005_0215ce94X b40;
    u8 b52[12];
    struct Unkov005_0215ce94W b64;
    struct Unkov005_0215ce94V b112;
    struct Unk020285d8B b160;
    struct Unkov005_0215ce94T b172;

    v1 = 0;
    v2 = a0->mUnk_464;
    if (a0->mUnk_fc < 3) {
        v1 = 1;
    } else {
        v3 = data_02159e94;
        v4 = v3->mUnk_7a;
        if (v4 >= 0) {
            v5 = data_021555f8;
            if (v5->mUnk_20 <= v4) {
                v6 = 0;
            } else {
                v6 = v5->mUnk_04[v4];
            }
        } else {
            v6 = 0;
        }
        if (v6 && v6->mUnk_8c.mUnk_0a == 8) {
            v7 = 1;
        } else {
            v7 = 0;
        }
        if (v7 != 0 && (v3->mUnk_84 & 1) != 0) {
            if (v4 >= 0) {
                v8 = data_021555f8;
                if (v8->mUnk_20 <= v4) {
                    v9 = 0;
                } else {
                    v9 = v8->mUnk_04[v4];
                }
            } else {
                v9 = 0;
            }
            if (v9 && func_ov005_02165308(v9, &b40) != 0) {
                func_020271a8((s32) a0, &b64, 2);
                func_020271a8((s32) a0, &b112, 4);
                v10 = b64.mUnk_28;
                b160.mUnk_00 = b64.mUnk_24;
                b160.mUnk_08 = b64.mUnk_2c;
                v11 = b112.mUnk_28;
                b160.mUnk_04 = v10;
                v12 = b112.mUnk_24;
                b172.mUnk_04 = v11;
                v13 = b112.mUnk_2c;
                v14 = data_02159e94;
                b172.mUnk_00 = v12;
                b172.mUnk_08 = v13;
                v15 = &b4;
                v15->mUnk_00 = v14->mUnk_1c->mUnk_30;
                v16 = NNS_G3dGlb.mUnk_54;
                v17 = NNS_G3dGlb.mUnk_6c;
                b16.mUnk_04 = NNS_G3dGlb.mUnk_60;
                b16.mUnk_08 = v17;
                b16.mUnk_00 = v16;
                func_0200b634(b52, v15, &b40, &b160, &b16);
                v18 = func_02028120((struct Unk02027b28 *) a0);
                v19 = func_02028120((struct Unk02027b28 *) a0);
                v20 = (s32) (((s64) v19 * v18 + 0x800) >> 12);
                if (func_0200b890(&b172, &b40, b52) < (s32) (((s64) v20 * 0x2008 + 0x800) >> 12)) {
                    VEC_Subtract((Vec3 *) b52, (Vec3 *) (&b160), (Vec3 *) (&b28));
                    v21 = func_02028120((struct Unk02027b28 *) a0);
                    v22 = (s32) (((s64) v21 * -0x200 + 0x800) >> 12);
                    v23 = &b28;
                    if (b28 > v22) {
                        b28 = v22;
                    }
                    func_01ff89d0((struct Unk0206ab00 *) v23);
                    func_01ff832c((struct Unkov003_0218927cY *) (func_02028120((struct Unk02027b28 *) a0) << 1),
                                  (struct Unk0206ab00 *) (&b28), &b160, (struct Unk020285d8B *) a0->mUnk_3f0);
                    v24 = data_02159e94->mUnk_88;
                    if (v24 > 0x1e) {
                        a0->mUnk_464 = 2;
                        a0->mUnk_93 = 0;
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1c4);
                        v1 = 1;
                    } else if (v24 > -0x14) {
                        a0->mUnk_464 = 1;
                        if (v2 <= 1) {
                            a0->mUnk_93 = 0;
                            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1c3);
                            v1 = 1;
                        }
                    } else {
                        a0->mUnk_464 = 0;
                        a0->mUnk_93 = 5;
                        a0->mUnk_3b4 = b40.mUnk_00;
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x2d);
                        v1 = 1;
                    }
                }
            }
        }
    }
    v25 = data_02159e94;
    if ((v25->mUnk_84 & 1) != 0) {
        v26 = v25->mUnk_98;
        v27 = v25->mUnk_94;
        if (v26 <= 0) {
            v26 = -v26;
        }
        if (v27 <= 0) {
            v27 = -v27;
        }
        if (v27 + v26 > 0xa) {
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
    if ((data_02159e94->mUnk_84 & 1) == 0) {
        a0->mUnk_11a = a0->mUnk_11a + 1;
    } else {
        a0->mUnk_11a = 0;
    }
    a0->mUnk_11c = 0;
    v28 = data_02159e94;
    v29 = v28->mUnk_98;
    v30 = v28->mUnk_94;
    if (v29 <= 0) {
        v29 = -v29;
    }
    if (v30 <= 0) {
        v30 = -v30;
    }
    if (v30 + v29 > 2) {
        a0->mUnk_11e = 0xc;
    } else {
        v31 = a0->mUnk_11e;
        if (v31 != 0) {
            a0->mUnk_11e = v31 - 1;
        }
    }
    if (v1 != 0) {
        return;
    }
    switch (v2) {
        default:
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x459);
            return;
        case 1:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x45b);
            return;
        case 2:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x458);
            return;
    }
}
