#include "ov003/code_0218f30c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_020a54c0.h"
#include "code_020ab418.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218ffd0.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219803c.h"

void func_ov003_0218ffc0(struct Unk02025bfc *a0) {
    func_ov003_0218ffd0(a0, 0x154);
}

void func_ov003_0218ffac(struct Unk02025bfc *a0) {
    func_ov003_0218ffd0(a0, 0x155);
}

// non-matching: size: 28 bytes larger (0x294 vs 0x278); 25 words differ (first +0xe0)
void func_ov003_0218fd34(struct Unkov003_0218fd34 *a0) {
    struct Unkov003_0218fd34Z *v1;
    struct Unkov003_0218fd34Y *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov003_0218fd34Z *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unkov003_0218fd34Y b0;

    v1 = (struct Unkov003_0218fd34Z *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = &b0;
        v2->mUnk_00 = v1->mUnk_bc;
        a0->mUnk_3b4 = v2->mUnk_00;
        v3 = a0->mUnk_2a0;
        v4 = b0.mUnk_00.mUnk_00 - v3;
        v5 = b0.mUnk_00.mUnk_08 - a0->mUnk_2a8;
        v6 = a0->mUnk_18c;
        v7 = a0->mUnk_194;
        if ((s32) (((s64) v4 * v6 + 0x800) >> 12) + (s32) (((s64) v5 * v7 + 0x800) >> 12) > 0) {
            a0->mUnk_26c = v3 + (v4 >> 2) - v5;
            a0->mUnk_270 = a0->mUnk_2a4;
            a0->mUnk_274 = v4 + (a0->mUnk_2a8 + (v5 >> 2));
        } else {
            a0->mUnk_26c = v5 + (v3 + (v4 >> 2));
            a0->mUnk_270 = a0->mUnk_2a4;
            a0->mUnk_274 = a0->mUnk_2a8 + (v5 >> 2) - v4;
        }
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x392);
    }
    v8 = (struct Unkov003_0218fd34Z *) func_020361ac((struct Unk02027f7c *) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, (struct Unk0203560cB *) v8) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v11 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v11 = 0;
    } else if (v8) {
        v9 = v8->mUnk_90;
        v10 = v9 == 0 || v9 == 2 ? 1 : v8->mUnk_94 == 0x35 && func_020abb3c(v8) == 0;
        if (v10 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v11 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v8) == 0) {
            v11 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v11 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v11 = 1;
    }
    if (v11 != 0) {
        return;
    }
    if (v8 && func_020362a8(a0, v8) == 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408((struct Unk02027f7c *) a0);
}

void func_ov003_0218fd28(struct Unkov003_0218fd34 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd1c(struct Unkov003_0218fd34 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd10(struct Unkov003_0218fd34 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fd04(struct Unkov003_0218fd34 *a0) {
    func_ov003_0218fd34(a0);
}

void func_ov003_0218fc44(struct Unk0200cbb4 *a0) {
    s32 v1;

    func_0200ccc4(a0);
    if (func_ov003_02195e78((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (a0->mUnk_fc < 0x50) {
        if (a0->mUnk_a0 != 0) {
            return;
        }
        if (a0->mUnk_a1 != 0) {
            return;
        }
    }
    v1 = data_ov003_02198830[a0->mUnk_8d] * (0xbb8 - func_02027eb8(a0, 5));
    a0->mUnk_48c = v1 / 0xbb8;
    if (a0->mUnk_48c < 0xe) {
        a0->mUnk_48c = 0xe;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x414);
}

// non-matching: size: 44 bytes larger (0x3b0 vs 0x384); 44 words differ (first +0x14)
void func_ov003_0218f8c0(struct Unk02027b28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020dc250 *v6;
    struct Unkov003_0218f8c0Z *v7;
    struct Unk0203b934_108 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov003_0218f8c0Y b4;
    struct Unkov003_0218f8c0X b16;
    struct Unkov003_0218f8c0Z b28;

    if (func_020361ac((struct Unk02027f7c *) a0) != 0) {
        if (data_02159e94->mUnk_88 > -0xa) {
            v1 = func_02028120(a0);
            v2 = func_02028120(a0);
            v3 = (s32) (((s64) v2 * v1 + 0x800) >> 12);
            if (func_020dc448((struct Unk020dc448 *) data_0214da80, a0->mUnk_378,
                              (s32) (((s64) v3 * 0x1004 + 0x800) >> 12)) != 0) {
                a0->mUnk_464 = 0;
            } else {
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
        } else {
            a0->mUnk_464 = a0->mUnk_464 + 1;
        }
        func_0202f694(a0);
        if (a0->mUnk_464 == 0) {
            b4.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
            v4 = NNS_G3dGlb.mUnk_58;
            v5 = NNS_G3dGlb.mUnk_64;
            v6 = data_0214da80;
            b16.mUnk_00 = NNS_G3dGlb.mUnk_4c;
            b16.mUnk_04 = v4;
            b16.mUnk_08 = v5;
            func_020dc53c(v6, &b28, a0->mUnk_2dc);
            v7 = &b28;
            VEC_Subtract((Vec3 *) v7, (Vec3 *) a0->mUnk_2dc, (Vec3 *) v7);
            func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b28),
                          (struct Unk020285d8B *) (&b4), (struct Unk020285d8B *) (&a0->mUnk_3b4));
            a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + ((b28.mUnk_04 >> 5) - 0x1400);
            if (VEC_DotProduct((Vec3 *) (&b28), (Vec3 *) (&b16)) > 0) {
                a0->mUnk_12e = 0xf400;
            } else {
                a0->mUnk_12e = 0xc00;
            }
        } else {
            a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
            a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 - 0x1000;
            a0->mUnk_12e = 0;
        }
        if (a0->mUnk_464 == 0) {
            v8 = data_02159e94;
            v9 = v8->mUnk_98;
            v10 = v8->mUnk_94;
            if (v9 <= 0) {
                v9 = -v9;
            }
            if (v10 <= 0) {
                v10 = -v10;
            }
            if (v10 + v9 > 2) {
                a0->mUnk_48c = a0->mUnk_48c - 2;
                if (a0->mUnk_48c < 0x11) {
                    a0->mUnk_48c = 0x11;
                }
                a0->mUnk_468 = a0->mUnk_468 + 1;
            } else {
                a0->mUnk_468 = a0->mUnk_468 - 2;
                if (a0->mUnk_468 < 0) {
                    a0->mUnk_468 = 0;
                }
            }
        } else {
            a0->mUnk_468 = a0->mUnk_468 - 2;
            if (a0->mUnk_468 < 0) {
                a0->mUnk_468 = 0;
            }
        }
        if (a0->mUnk_468 > 0x28) {
            a0->mUnk_97 = 4;
            a0->mUnk_98 = 9;
            v11 = a0->mUnk_b6;
            if ((v11 & 0x20) != 0) {
                a0->mUnk_b6 = v11 & ~0x20;
                v12 = 1;
            } else {
                v12 = 0;
            }
            if (v12 != 0) {
                func_02027e54((struct Unk02014188 *) a0, 5, 0x19);
                func_02022124(a0, a0->mUnk_88, 0, -1, 0);
            }
        } else if (a0->mUnk_464 == 0) {
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x30);
            a0->mUnk_97 = 3;
        } else {
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
            a0->mUnk_97 = 0;
        }
    }
    if (a0->mUnk_464 <= 2) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    if (func_ov003_02195e78((struct Unk0200cf88 *) a0) != 0) {
        func_020448ac(a0->mUnk_88);
        return;
    }
    if (func_020a5d1c() != 0) {
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
    func_02033dd4((struct Unk02025bfc *) a0);
    func_0202fa5c(a0);
    func_02035fd8(a0);
    func_020448ac(a0->mUnk_88);
}

// non-matching: order: 14 words differ (first +0x14)
void func_ov003_0218f848(struct Unk0200cf88 *a0) {
    func_0202f694(a0);
    if (func_020446fc() == 2) {
        if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
            return;
        }
        func_02029248((struct Unk0202d3cc *) a0);
        func_02033dd4((struct Unk02025bfc *) a0);
        a0->mUnk_488 = 0;
        func_0203e5e8(a0, 0x3f0);
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
    func_02033dd4((struct Unk02025bfc *) a0);
    func_ov003_0218c67c(a0);
}

// non-matching: size, frame: 84 bytes larger (0x590 vs 0x53c); 262 words differ (first +0x0)
void func_ov003_0218f30c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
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
    s64 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s64 v19;
    s32 v20;
    s32 v21;
    s64 v22;
    s32 v23;
    s32 v24;
    s64 v25;
    s32 v26;
    s64 v27;
    s32 v28;
    s32 v29;
    s64 v30;
    s32 v31;
    s32 v32;
    s64 v33;
    s32 v34;
    s64 v35;
    void *v36;
    Vec3 *v37;
    s32 v38;
    s64 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s64 v45;
    u32 v46;
    s32 v47;
    s32 v48;
    s64 v49;
    u32 v50;
    s64 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    u16 v58;
    u8 b0[12];
    u8 b12[12];
    u8 b24[12];
    u8 b36[12];
    u8 b48[12];
    u8 b60[12];
    u8 b72[12];
    u8 b84[12];
    u8 b96[12];
    u8 b108[12];
    u8 b120[12];

    v1 = 0;
    v2 = 0;
    func_0202f694(a0);
    v3 = (Vec3 *) ((s32) a0 + 0x3b4);
    *(struct Unkov003_0218f30cZ *) ((u8 *) v3) =
        *(struct Unkov003_0218f30cZ *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x9c);
    VEC_Subtract(v3, (Vec3 *) ((s32) a0 + 0x2c4), (Vec3 *) ((s32) b0));
    v4 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    *(s32 *) ((u8 *) b48 + 4) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v5 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x50);
    *(s32 *) ((u8 *) b48) = v4;
    v6 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    *(s32 *) ((u8 *) b60) = v5;
    v7 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x68);
    *(s32 *) ((u8 *) b48 + 8) = v6;
    v8 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x5c);
    *(s32 *) ((u8 *) b60 + 8) = v7;
    v9 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x60);
    *(s32 *) ((u8 *) b60 + 4) = v8;
    v10 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x54);
    *(s32 *) ((u8 *) b72 + 4) = v9;
    v11 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x6c);
    *(s32 *) ((u8 *) b72) = v10;
    *(s32 *) ((u8 *) b72 + 8) = v11;
    v12 = VEC_DotProduct((Vec3 *) ((s32) b48), (Vec3 *) ((s32) b0));
    v13 = *(s32 *) ((u8 *) b48);
    v14 = (s64) v13 * v12;
    *(s32 *) ((u8 *) b12) = (u32) ((s32) v14 + 0x800) >> 0xc | (s32) ((v14 + 0x800) >> 32) << 0x14;
    v15 = *(s32 *) ((u8 *) b48 + 4);
    v16 = *(s32 *) ((u8 *) b48 + 8);
    v17 = (s64) v15 * v12;
    v18 = (u32) ((s32) v17 + 0x800) >> 0xc | (s32) ((v17 + 0x800) >> 32) << 0x14;
    v19 = (s64) v16 * v12;
    *(s32 *) ((u8 *) b12 + 8) = (u32) ((s32) v19 + 0x800) >> 0xc | (s32) ((v19 + 0x800) >> 32) << 0x14;
    *(s32 *) ((u8 *) b12 + 4) = v18;
    v20 = VEC_DotProduct((Vec3 *) ((s32) b60), (Vec3 *) ((s32) b0));
    v21 = *(s32 *) ((u8 *) b60);
    v22 = (s64) v21 * v20;
    *(s32 *) ((u8 *) b24) = (u32) ((s32) v22 + 0x800) >> 0xc | (s32) ((v22 + 0x800) >> 32) << 0x14;
    v23 = *(s32 *) ((u8 *) b60 + 4);
    v24 = *(s32 *) ((u8 *) b60 + 8);
    v25 = (s64) v23 * v20;
    v26 = (u32) ((s32) v25 + 0x800) >> 0xc | (s32) ((v25 + 0x800) >> 32) << 0x14;
    v27 = (s64) v24 * v20;
    *(s32 *) ((u8 *) b24 + 8) = (u32) ((s32) v27 + 0x800) >> 0xc | (s32) ((v27 + 0x800) >> 32) << 0x14;
    *(s32 *) ((u8 *) b24 + 4) = v26;
    v28 = VEC_DotProduct((Vec3 *) ((s32) b72), (Vec3 *) ((s32) b0));
    v29 = *(s32 *) ((u8 *) b72);
    v30 = (s64) v29 * v28;
    *(s32 *) ((u8 *) b36) = (u32) ((s32) v30 + 0x800) >> 0xc | (s32) ((v30 + 0x800) >> 32) << 0x14;
    v31 = *(s32 *) ((u8 *) b72 + 4);
    v32 = *(s32 *) ((u8 *) b72 + 8);
    v33 = (s64) v31 * v28;
    v34 = (u32) ((s32) v33 + 0x800) >> 0xc | (s32) ((v33 + 0x800) >> 32) << 0x14;
    v35 = (s64) v32 * v28;
    *(s32 *) ((u8 *) b36 + 8) = (u32) ((s32) v35 + 0x800) >> 0xc | (s32) ((v35 + 0x800) >> 32) << 0x14;
    *(s32 *) ((u8 *) b36 + 4) = v34;
    func_01ff832c((struct Unkov003_0218927cY *) 0x2008, (struct Unk0206ab00 *) ((s32) b12),
                  (struct Unk020285d8B *) ((s32) a0 + 0x2c4), (struct Unk020285d8B *) ((s32) a0 + 0x3b4));
    v36 = (void *) ((s32) a0 + 0x3b4);
    func_01ff832c((struct Unkov003_0218927cY *) 0x300c, (struct Unk0206ab00 *) ((s32) b24), v36, v36);
    v37 = (Vec3 *) ((s32) a0 + 0x3b4);
    VEC_Add((Vec3 *) ((s32) b36), v37, v37);
    if (a1 != 0) {
        if (func_0203547c(a0, 7) != 0) {
            v38 = func_02028114(a0);
            v39 = (u64) v38 * -0xf;
            *(s32 *) ((u8 *) a0 + 0x25c) =
                (u32) ((s32) v39 + 0x800) >> 0xc |
                (s32) ((((s64) ((v38 >> 0x1f) * -0xf + (v38 * -1 + (s32) (v39 >> 32))) << 32 | (u32) (s32) v39) +
                        0x800) >>
                       32)
                    << 0x14;
            *(s32 *) ((u8 *) a0 + 0x264) = *(s32 *) ((u8 *) a0 + 0x25c) * -9;
        }
        if (func_02035450(a0, 7) != 0 && func_02035424(a0, 0x19) != 0) {
            v40 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
            v41 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
            *(s32 *) ((u8 *) b84) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
            *(s32 *) ((u8 *) b84 + 4) = v40;
            *(s32 *) ((u8 *) b84 + 8) = v41;
            VEC_Subtract((Vec3 *) ((s32) a0 + 0x3b4), (Vec3 *) ((s32) a0 + 0x2e8), (Vec3 *) ((s32) b96));
            v42 = VEC_DotProduct((Vec3 *) ((s32) b84), (Vec3 *) ((s32) b96));
            v43 = *(s32 *) ((u8 *) b84);
            v44 = *(s32 *) ((u8 *) b84 + 4);
            v45 = (s64) v43 * v42;
            v46 = (s32) v45 + 0x800;
            v47 = (s32) ((v45 + 0x800) >> 32);
            v48 = *(s32 *) ((u8 *) b84 + 8);
            v49 = (s64) v44 * v42;
            v50 = (s32) v49 + 0x800;
            v51 = (s64) v48 * v42;
            v52 = (v46 >> 0xc) | (v47 << 0x14);
            *(s32 *) ((u8 *) b96) = v52;
            *(s32 *) ((u8 *) b96 + 4) = (v50 >> 0xc) | (s32) ((v49 + 0x800) >> 32) << 0x14;
            *(s32 *) ((u8 *) b96 + 8) = (u32) ((s32) v51 + 0x800) >> 0xc | (s32) ((v51 + 0x800) >> 32) << 0x14;
            *(s32 *) ((u8 *) a0 + 0x260) = v52 >> 5;
            *(s32 *) ((u8 *) a0 + 0x268) = *(s32 *) ((u8 *) b96 + 8) >> 5;
        }
    } else {
        v53 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
        v54 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
        *(s32 *) ((u8 *) b108) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
        *(s32 *) ((u8 *) b108 + 4) = v53;
        *(s32 *) ((u8 *) b108 + 8) = v54;
        VEC_Subtract((Vec3 *) ((s32) a0 + 0x3b4), (Vec3 *) ((s32) a0 + 0x2a0), (Vec3 *) ((s32) b120));
        v55 = VEC_DotProduct((Vec3 *) ((s32) b108), (Vec3 *) ((s32) b120));
        if (v55 > 0x2000) {
            v1 = 1;
        } else if (v55 < -0x2000) {
            v2 = 1;
        }
    }
    v56 = *(s32 *) ((u8 *) &data_0214da84);
    v57 = *(s32 *) ((u8 *) v56) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v56) = v57;
    v58 = (u32) ((u16) v57 * 0x1e) >> 0x10;
    switch (v58) {
        default:
            if (v58 == 2) {
                *(u16 *) ((u8 *) a0 + 0x12e) = 0xfc00;
            }
            break;
        case 0:
            *(u16 *) ((u8 *) a0 + 0x12e) = 0;
            break;
        case 1:
            *(u16 *) ((u8 *) a0 + 0x12e) = 0x400;
            break;
    }
    func_0208a418((struct Unk0208a3cc *) ((s32) a0 + 0x95c), 0x27);
    (*(s32 *) ((u8 *) a0 + 0x48c))--;
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if (func_020a5d1c() != 0) {
        if (*(s32 *) ((u8 *) a0 + 0x48c) > 0) {
            if (v1 != 0) {
                func_0203e5e8(a0, 0x417);
                return;
            }
            if (v2 != 0) {
                func_0203e5e8(a0, 0x418);
                return;
            }
            if (a1 == 0) {
                return;
            }
            if (func_0203535c(a0) == 0) {
                return;
            }
            func_0203e5e8(a0, 0x416);
            return;
        }
        func_02027e54(a0, 5, 0x19);
        func_0203e5e8(a0, 0x415);
        return;
    }
    func_02029248(a0);
    func_02033dd4(a0);
    func_0202fa5c(a0);
    func_02035fd8(a0);
}
