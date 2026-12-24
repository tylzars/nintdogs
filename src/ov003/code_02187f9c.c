#include "ov003/code_02187f9c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_02188bb0.h"

// non-matching: size, frame: 8 bytes larger (0x2cc vs 0x2c4); 24 words differ (first +0x8)
void func_ov003_021888ec(struct Unkov003_021888ec *a0, s32 a1, s32 a2) {
    struct Unkov003_021888ecZ *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    struct Unkov003_021888ecY *v8;
    struct Unkov003_021888ecB *v9;
    s32 v10;
    s32 v11;
    void *v12;
    void *v13;
    struct Unkov003_021888ecB *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unkov003_021888ecC *v20;
    struct Unkov003_021888ecC *v21;
    s32 v22;
    s32 v23;
    struct Unkov003_021888ecZ b8;
    u8 b20[12];
    struct Unkov003_021888ecX b32;
    struct Unkov003_021888ecW b44;
    struct Unkov003_021888ecV b56;
    struct Unkov003_021888ecY b68;
    struct Unkov003_021888ecU b80;
    struct Unkov003_021888ecT b92;
    u8 b104[16];

    v1 = &b8;
    v1->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_020dc53c(data_0214da80, b20, &a0->mUnk_2dc);
    switch (a1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            v2 = NNS_G3dGlb.mUnk_58;
            v3 = NNS_G3dGlb.mUnk_64;
            b32.mUnk_00 = NNS_G3dGlb.mUnk_4c;
            b32.mUnk_04 = v2;
            b32.mUnk_08 = v3;
            VEC_Subtract((Vec3 *) b20, (Vec3 *) (&a0->mUnk_2dc), (Vec3 *) (&b44));
            func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b44),
                          (struct Unk020285d8B *) (&b8), (struct Unk020285d8B *) (&a0->mUnk_3b4));
            a0->mUnk_3b8 = a0->mUnk_3b8 + (b44.mUnk_04 * 3 - 0x6000);
            if (VEC_DotProduct((Vec3 *) (&b44), (Vec3 *) (&b32)) > 0) {
                a0->mUnk_12e = 0xf400;
            } else {
                a0->mUnk_12e = 0xc00;
            }
            break;
        case 5:
        case 6:
            v4 = NNS_G3dGlb.mUnk_50;
            v5 = NNS_G3dGlb.mUnk_5c;
            v6 = NNS_G3dGlb.mUnk_68;
            if (a1 == 6) {
                v1 = (struct Unkov003_021888ecZ *) 0x1;
            }
            v7 = b20;
            v8 = &b68;
            v9 = &a0->mUnk_2dc;
            if (a1 != 6) {
                v1 = 0;
            }
            b56.mUnk_00 = v4;
            b56.mUnk_04 = v5;
            b56.mUnk_08 = v6;
            VEC_Subtract(v7, (Vec3 *) v9, (Vec3 *) v8);
            func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b68),
                          (struct Unk020285d8B *) (&b8), (struct Unk020285d8B *) (&a0->mUnk_3b4));
            a0->mUnk_3b8 = a0->mUnk_3b8 + (b68.mUnk_04 * 3 - 0x5000);
            if (VEC_DotProduct((Vec3 *) (&b68), (Vec3 *) (&b56)) > 0) {
                v10 = v1 ? 0x1400 : -0x1400;
                a0->mUnk_12e = v10;
            } else {
                v11 = v1 ? 0x2c00 : -0x2c00;
                a0->mUnk_12e = v11;
            }
            break;
        case 7:
        case 8:
            if (a1 == 8) {
                v1 = (struct Unkov003_021888ecZ *) 0x1;
            }
            v12 = b20;
            v13 = b104;
            v14 = &a0->mUnk_2dc;
            if (a1 != 8) {
                v1 = 0;
            }
            VEC_Subtract(v12, (Vec3 *) v14, v13);
            v15 = NNS_G3dGlb.mUnk_5c;
            v16 = NNS_G3dGlb.mUnk_68;
            v17 = NNS_G3dGlb.mUnk_54;
            b80.mUnk_00 = NNS_G3dGlb.mUnk_50;
            v18 = NNS_G3dGlb.mUnk_60;
            v19 = NNS_G3dGlb.mUnk_6c;
            b80.mUnk_04 = v15;
            b80.mUnk_08 = v16;
            b92.mUnk_00 = v17;
            b92.mUnk_04 = v18;
            b92.mUnk_08 = v19;
            func_01ff832c((struct Unkov003_0218927cY *) 0x2000, (struct Unk0206ab00 *) b104,
                          (struct Unk020285d8B *) (&b8), (struct Unk020285d8B *) (&a0->mUnk_3b4));
            v20 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) 0x2000, (struct Unk0206ab00 *) (&b80),
                          (struct Unk020285d8B *) v20, (struct Unk020285d8B *) v20);
            v21 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) (&b92),
                          (struct Unk020285d8B *) v21, (struct Unk020285d8B *) v21);
            if (VEC_DotProduct((Vec3 *) b104, (Vec3 *) (&b80)) > 0) {
                v22 = v1 ? 0x4400 : -0x4400;
                a0->mUnk_12e = v22;
            } else {
                v23 = v1 ? 0x5c00 : -0x5c00;
                a0->mUnk_12e = v23;
            }
            break;
    }
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, a1, a2, a0->mUnk_378, 0x1004, 0);
}

void func_ov003_021888d4(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 0, 0x1ff);
}

void func_ov003_021888c0(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 1, 0x1f);
}

void func_ov003_021888b4(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021888a0(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 3, 0x1f);
}

void func_ov003_0218888c(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 4, 0x1f);
}

void func_ov003_02188878(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 5, 0x57);
}

void func_ov003_02188864(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 6, 0x2f);
}

void func_ov003_02188850(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 7, 0x7f);
}

void func_ov003_0218883c(struct Unkov003_021888ec *a0) {
    func_ov003_021888ec(a0, 8, 0x7f);
}

// non-matching: size, frame: 12 bytes larger (0x3dc vs 0x3d0); 97 words differ (first +0x8)
void func_ov003_0218846c(struct Unkov003_02188258 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov005_021639d8B *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020dc250 *v12;
    void *v13;
    struct Unkov003_0218846cB *v14;
    void *v15;
    s32 v16;
    struct Unk020285d8B *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    struct Unk020dc250 *v30;
    void *v31;
    struct Unkov003_0218846c *v32;
    void *v33;
    struct Unkov003_0218927cY *v34;
    struct Unkov003_0218846cC *v35;
    s32 v36;
    struct Unkov003_0218846cC *v37;
    s32 v38;
    s32 v39;
    s32 v40;
    struct Unkov003_0218846cY b8;
    struct Unkov003_0218846cX b20;
    u8 b32[12];
    struct Unkov003_0218846cW b44;
    struct Unkov003_0218846cV b56;
    struct Unkov003_0218846cU b68;
    struct Unk020285d8B b80;
    u8 b92[12];
    struct Unkov003_0218846cT b104;
    struct Unkov003_0218846cS b116;
    struct Unkov003_0218846c_108 b128;
    u8 b140[16];

    switch (a1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            b8.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
            v1 = NNS_G3dGlb.mUnk_58;
            v2 = NNS_G3dGlb.mUnk_64;
            v3 = data_0214da80;
            b20.mUnk_00 = NNS_G3dGlb.mUnk_4c;
            b20.mUnk_04 = v1;
            b20.mUnk_08 = v2;
            func_020dc53c(v3, b32, a0->mUnk_384);
            v4 = b32;
            VEC_Subtract(v4, (Vec3 *) a0->mUnk_384, v4);
            func_01ff832c((struct Unkov003_0218927cY *) 0x7000, (struct Unk0206ab00 *) b32,
                          (struct Unk020285d8B *) (&b8), (struct Unk020285d8B *) (&a0->mUnk_3b4));
            a0->mUnk_3b8 = a0->mUnk_3b8 + 0x8000;
            if (VEC_DotProduct((Vec3 *) b32, (Vec3 *) (&b20)) > 0) {
                a0->mUnk_12e = 0x1000;
            } else {
                a0->mUnk_12e = 0xf000;
            }
            break;
        case 5:
        case 6:
            v5 = data_02159e94->mUnk_1c;
            if (a1 == 6) {
                v6 = 1;
            }
            b44.mUnk_00 = v5->mUnk_30;
            v7 = NNS_G3dGlb.mUnk_64;
            v8 = NNS_G3dGlb.mUnk_50;
            v9 = NNS_G3dGlb.mUnk_5c;
            v10 = NNS_G3dGlb.mUnk_68;
            v11 = NNS_G3dGlb.mUnk_4c;
            b56.mUnk_04 = NNS_G3dGlb.mUnk_58;
            b56.mUnk_00 = v11;
            v12 = data_0214da80;
            v13 = b92;
            v14 = &a0->mUnk_33c;
            if (a1 != 6) {
                v6 = 0;
            }
            b56.mUnk_08 = v7;
            b68.mUnk_00 = v8;
            b68.mUnk_04 = v9;
            b68.mUnk_08 = v10;
            func_020dc53c(v12, v13, v14);
            v15 = b92;
            VEC_Subtract(v15, (Vec3 *) a0->mUnk_384, v15);
            VEC_Subtract((Vec3 *) a0->mUnk_384, (Vec3 *) (&a0->mUnk_33c), (Vec3 *) (&b80));
            b80.mUnk_04 = b80.mUnk_04 + 0x400;
            v16 = v6 != 0 ? -VEC_DotProduct((Vec3 *) b92, (Vec3 *) (&b56))
                          : VEC_DotProduct((Vec3 *) b92, (Vec3 *) (&b56));
            if (v16 > 0) {
                v17 = &b80;
                func_01ff832c((struct Unkov003_0218927cY *) 0x2000, (struct Unk0206ab00 *) v17,
                              (struct Unk020285d8B *) b92, v17);
            }
            func_01ff832c((struct Unkov003_0218927cY *) 0x14000, (struct Unk0206ab00 *) (&b80),
                          (struct Unk020285d8B *) (&b44), (struct Unk020285d8B *) (&a0->mUnk_3b4));
            if (VEC_DotProduct((Vec3 *) b92, (Vec3 *) (&b68)) > 0) {
                v18 = v6 != 0 ? 0x5000 : -0x5000;
                a0->mUnk_12e = v18;
            } else {
                v19 = v6 != 0 ? 0x4000 : -0x4000;
                a0->mUnk_12e = v19;
            }
            break;
        case 7:
        case 8:
            v20 = NNS_G3dGlb.mUnk_4c;
            v21 = NNS_G3dGlb.mUnk_58;
            v22 = NNS_G3dGlb.mUnk_64;
            v23 = NNS_G3dGlb.mUnk_50;
            v24 = NNS_G3dGlb.mUnk_5c;
            v25 = NNS_G3dGlb.mUnk_68;
            v26 = NNS_G3dGlb.mUnk_54;
            v27 = NNS_G3dGlb.mUnk_60;
            v28 = NNS_G3dGlb.mUnk_6c;
            if (a1 == 8) {
                v29 = 1;
            }
            b104.mUnk_00 = v20;
            b104.mUnk_04 = v21;
            v30 = data_0214da80;
            v31 = b140;
            v32 = &a0->mUnk_2d0;
            if (a1 != 8) {
                v29 = 0;
            }
            b104.mUnk_08 = v22;
            b116.mUnk_00 = v23;
            b116.mUnk_04 = v24;
            b116.mUnk_08 = v25;
            b128.mUnk_00 = v26;
            b128.mUnk_04 = v27;
            b128.mUnk_08 = v28;
            func_020dc53c(v30, v31, v32);
            v33 = b140;
            VEC_Subtract(v33, (Vec3 *) (&a0->mUnk_2d0), v33);
            v34 = (struct Unkov003_0218927cY *) (v29 != 0 ? -0x4000 : 0x4000);
            func_01ff832c(v34, (struct Unk0206ab00 *) (&b104), (struct Unk020285d8B *) a0->mUnk_384,
                          (struct Unk020285d8B *) (&a0->mUnk_3b4));
            v35 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) (-0x800), (struct Unk0206ab00 *) (&b116),
                          (struct Unk020285d8B *) v35, (struct Unk020285d8B *) v35);
            v36 = v29 != 0 ? -(VEC_DotProduct((Vec3 *) b140, (Vec3 *) (&b104)) >> 3)
                           : VEC_DotProduct((Vec3 *) b140, (Vec3 *) (&b104)) >> 3;
            v37 = &a0->mUnk_3b4;
            func_01ff832c((struct Unkov003_0218927cY *) ((0x12c - v36) * 0x29), (struct Unk0206ab00 *) (&b128),
                          (struct Unk020285d8B *) v37, (struct Unk020285d8B *) v37);
            if (VEC_DotProduct((Vec3 *) b140, (Vec3 *) (&b116)) > 0) {
                v38 = a0->mUnk_12e;
                a0->mUnk_12e = v38 + (a0->mUnk_450 * -v38 >> 0xc);
            } else {
                v39 = a0->mUnk_12e;
                v40 = v29 != 0 ? -0x1800 : 0x1800;
                a0->mUnk_12e = v39 + (a0->mUnk_450 * (v40 - v39) >> 0xc);
            }
            break;
    }
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, a1, a2, a0->mUnk_384, 0x2008, 1);
}

void func_ov003_02188454(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 0, 0x1ff);
}

void func_ov003_02188440(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 1, 0x1f);
}

void func_ov003_02188434(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02188420(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 3, 0x1f);
}

void func_ov003_0218840c(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 4, 0x1f);
}

void func_ov003_021883a8(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 5, 0x57);
    if (a0->mUnk_11e > 0x28) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x72);
        return;
    }
    if (a0->mUnk_ee != 0x10c) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x74);
}

void func_ov003_0218833c(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 6, 0x2f);
    if (a0->mUnk_11e > 0x28) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x73);
        return;
    }
    if (a0->mUnk_ee != 0x10d) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x75);
}

void func_ov003_021882c8(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 7, 0x7f);
    if (a0->mUnk_11e > 0x1e) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18d);
        return;
    }
    if (a0->mUnk_ee != 0x10e) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18f);
}

void func_ov003_02188258(struct Unkov003_02188258 *a0) {
    func_ov003_0218846c(a0, 8, 0x7f);
    if (a0->mUnk_11e > 0x1e) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18e);
        return;
    }
    if (a0->mUnk_ee != 0x10f) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x190);
}

void func_ov003_0218808c(struct Unkov003_0218808c *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov003_0218808cZ *v5;
    struct Unkov003_0218808cB *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov003_0218808cY b8;
    struct Unkov003_0218808cX b20;
    u8 b32[12];
    struct Unkov003_0218808cZ b44;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b20.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b20.mUnk_04 = v1;
    b20.mUnk_08 = v2;
    func_020dc53c(v3, b32, a0->mUnk_2c4);
    v4 = b32;
    VEC_Subtract(v4, (Vec3 *) a0->mUnk_2c4, v4);
    v5 = &b44;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b32, (struct Unk020285d8B *) v5,
                  (struct Unk020285d8B *) v6);
    a0->mUnk_3b8 = a0->mUnk_3b8 + 0xa000;
    if (VEC_DotProduct((Vec3 *) b32, (Vec3 *) (&b20)) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 0, 0x1ff, a0->mUnk_348, 0x14d2, 2);
    v7 = NNS_G3dGlb.mUnk_60;
    v8 = NNS_G3dGlb.mUnk_6c;
    b8.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b8.mUnk_04 = v7;
    b8.mUnk_08 = v8;
    v9 = func_02009dec((struct Unk0206ab00 *) (&b8), (struct Unk02009dec *) a0->mUnk_1a4,
                       (struct Unk02009decB *) a0->mUnk_18c);
    switch (v9) {
        case 1:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e1);
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
            a0->mUnk_93 = 0;
            a0->mUnk_12e = 0;
            return;
        case 2:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x1e2);
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
            a0->mUnk_93 = 0;
            a0->mUnk_12e = 0;
            return;
        default:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            return;
    }
}

void func_ov003_02187f9c(struct Unkov003_02187f9c *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov003_02187f9cZ *v5;
    struct Unkov003_02187f9cB *v6;
    struct Unkov003_02187f9cY b8;
    u8 b20[12];
    struct Unkov003_02187f9cZ b32;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b8.mUnk_00 = NNS_G3dGlb.mUnk_4c;
    b8.mUnk_04 = v1;
    b8.mUnk_08 = v2;
    func_020dc53c(v3, b20, a0->mUnk_2c4);
    v4 = b20;
    VEC_Subtract(v4, (Vec3 *) a0->mUnk_2c4, v4);
    v5 = &b32;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) b20, (struct Unk020285d8B *) v5,
                  (struct Unk020285d8B *) v6);
    a0->mUnk_3b8 = a0->mUnk_3b8 + 0xa000;
    if (VEC_DotProduct((Vec3 *) b20, (Vec3 *) (&b8)) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    func_ov003_02188bb0((struct Unk0200cf88 *) a0, 1, 0x1f, a0->mUnk_348, 0x14d2, 2);
}
