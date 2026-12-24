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

void func_ov003_021888ec(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    struct Unk021399dc *v8;
    struct Unk020285d8B *v9;
    s32 v10;
    s32 v11;
    void *v12;
    void *v13;
    struct Unk020285d8B *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk021399dc *v20;
    struct Unk021399dc *v21;
    s32 v22;
    s32 v23;
    struct Unk021399dc b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    struct Unk021399dc b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;

    b8 = data_02159e94->mUnk_1c->mUnk_30;
    func_020dc53c(data_0214da80, &b20, &a0->mUnk_2dc);
    switch (a1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            v2 = NNS_G3dGlb.mUnk_58;
            v3 = NNS_G3dGlb.mUnk_64;
            b32.x = NNS_G3dGlb.mUnk_4c;
            b32.y = v2;
            b32.z = v3;
            VEC_Subtract(&b20, (Vec3 *) (&a0->mUnk_2dc), &b44);
            func_01ff832c(0x3000, &b44, (Vec3 *) &b8, (Vec3 *) &a0->mUnk_3b4);
            a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + (b44.y * 3 - 0x6000);
            if (VEC_DotProduct(&b44, &b32) > 0) {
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
            v1 = a1 == 6;
            v7 = &b20;
            v8 = &b68;
            v9 = &a0->mUnk_2dc;
            b56.x = v4;
            b56.y = v5;
            b56.z = v6;
            VEC_Subtract(v7, (Vec3 *) v9, (Vec3 *) v8);
            func_01ff832c(0x3000, (Vec3 *) &b68, (Vec3 *) &b8, (Vec3 *) &a0->mUnk_3b4);
            a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 =
                a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + (b68.mUnk_00.mUnk_00.mUnk_04 * 3 - 0x5000);
            if (VEC_DotProduct((Vec3 *) (&b68), &b56) > 0) {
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
                v1 = 1;
            } else {
                v1 = 0;
            }
            v12 = &b20;
            v13 = &b104;
            v14 = &a0->mUnk_2dc;
            VEC_Subtract(v12, (Vec3 *) v14, v13);
            v15 = NNS_G3dGlb.mUnk_5c;
            v16 = NNS_G3dGlb.mUnk_68;
            v17 = NNS_G3dGlb.mUnk_54;
            b80.x = NNS_G3dGlb.mUnk_50;
            v18 = NNS_G3dGlb.mUnk_60;
            v19 = NNS_G3dGlb.mUnk_6c;
            b80.y = v15;
            b80.z = v16;
            b92.x = v17;
            b92.y = v18;
            b92.z = v19;
            func_01ff832c(0x2000, &b104, (Vec3 *) &b8, (Vec3 *) &a0->mUnk_3b4);
            v20 = &a0->mUnk_3b4;
            func_01ff832c(0x2000, &b80, (Vec3 *) v20, (Vec3 *) v20);
            v21 = &a0->mUnk_3b4;
            func_01ff832c(0x5000, &b92, (Vec3 *) v21, (Vec3 *) v21);
            if (VEC_DotProduct(&b104, &b80) > 0) {
                v22 = v1 ? 0x4400 : -0x4400;
                a0->mUnk_12e = v22;
            } else {
                v23 = v1 ? 0x5c00 : -0x5c00;
                a0->mUnk_12e = v23;
            }
            break;
    }
    func_ov003_02188bb0(a0, a1, a2, a0->mUnk_378, 0x1004, 0);
}

void func_ov003_021888d4(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 0, 0x1ff);
}

void func_ov003_021888c0(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 1, 0x1f);
}

void func_ov003_021888b4(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021888a0(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 3, 0x1f);
}

void func_ov003_0218888c(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 4, 0x1f);
}

void func_ov003_02188878(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 5, 0x57);
}

void func_ov003_02188864(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 6, 0x2f);
}

void func_ov003_02188850(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 7, 0x7f);
}

void func_ov003_0218883c(struct Unk0200cf88 *a0) {
    func_ov003_021888ec(a0, 8, 0x7f);
}

static inline void func_ov003_0218846c_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov003_0218846c(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc b8;
    Vec3 b20;
    Vec3 b32;
    struct Unk021399dc b44;
    Vec3 b56;
    Vec3 b68;
    struct Unk020285d8B b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;

    switch (a1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        default:
            b8 = data_02159e94->mUnk_1c->mUnk_30;
            func_ov003_0218846c_inline(&b20, NNS_G3dGlb.mUnk_4c, NNS_G3dGlb.mUnk_58, NNS_G3dGlb.mUnk_64);
            func_020dc53c(data_0214da80, &b32, a0->mUnk_384);
            VEC_Subtract(&b32, (Vec3 *) a0->mUnk_384, &b32);
            func_01ff832c(0x7000, &b32, (Vec3 *) &b8, (Vec3 *) &a0->mUnk_3b4);
            a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + 0x8000;
            if (VEC_DotProduct(&b32, &b20) > 0) {
                a0->mUnk_12e = 0x1000;
            } else {
                a0->mUnk_12e = 0xf000;
            }
            break;
        case 5:
        case 6:
            if (a1 == 6) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            b44 = data_02159e94->mUnk_1c->mUnk_30;
            func_ov003_0218846c_inline(&b56, NNS_G3dGlb.mUnk_4c, NNS_G3dGlb.mUnk_58, NNS_G3dGlb.mUnk_64);
            func_ov003_0218846c_inline(&b68, NNS_G3dGlb.mUnk_50, NNS_G3dGlb.mUnk_5c, NNS_G3dGlb.mUnk_68);
            func_020dc53c(data_0214da80, &b92, &a0->mUnk_33c);
            VEC_Subtract(&b92, (Vec3 *) a0->mUnk_384, &b92);
            VEC_Subtract((Vec3 *) a0->mUnk_384, (Vec3 *) (&a0->mUnk_33c), (Vec3 *) (&b80));
            b80.mUnk_04 = b80.mUnk_04 + 0x400;
            if ((v1 != 0 ? -VEC_DotProduct(&b92, &b56) : VEC_DotProduct(&b92, &b56)) > 0) {
                func_01ff832c(0x2000, (Vec3 *) &b80, &b92, (Vec3 *) &b80);
            }
            func_01ff832c(0x14000, (Vec3 *) &b80, (Vec3 *) &b44, (Vec3 *) &a0->mUnk_3b4);
            if (VEC_DotProduct(&b92, &b68) > 0) {
                a0->mUnk_12e = v1 != 0 ? 0x5000 : -0x5000;
            } else {
                a0->mUnk_12e = v1 != 0 ? 0x4000 : -0x4000;
            }
            break;
        case 7:
        case 8:
            if (a1 == 8) {
                v1 = 1;
            } else {
                v1 = 0;
            }
            func_ov003_0218846c_inline(&b104, NNS_G3dGlb.mUnk_4c, NNS_G3dGlb.mUnk_58, NNS_G3dGlb.mUnk_64);
            func_ov003_0218846c_inline(&b116, NNS_G3dGlb.mUnk_50, NNS_G3dGlb.mUnk_5c, NNS_G3dGlb.mUnk_68);
            func_ov003_0218846c_inline(&b128, NNS_G3dGlb.mUnk_54, NNS_G3dGlb.mUnk_60, NNS_G3dGlb.mUnk_6c);
            func_020dc53c(data_0214da80, &b140, &a0->mUnk_2d0);
            VEC_Subtract(&b140, &a0->mUnk_2d0, &b140);
            func_01ff832c(v1 != 0 ? -0x4000 : 0x4000, &b104, (Vec3 *) a0->mUnk_384, (Vec3 *) &a0->mUnk_3b4);
            func_01ff832c(-0x800, &b116, (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_3b4);
            v2 = v1 != 0 ? -(VEC_DotProduct(&b140, &b104) >> 3) : VEC_DotProduct(&b140, &b104) >> 3;
            func_01ff832c((0x12c - v2) * 0x29, &b128, (Vec3 *) &a0->mUnk_3b4, (Vec3 *) &a0->mUnk_3b4);
            if (VEC_DotProduct(&b140, &b116) > 0) {
                v2 = (s16) a0->mUnk_12e;
                a0->mUnk_12e = v2 + (a0->mUnk_450 * -v2 >> 0xc);
            } else {
                v2 = (s16) a0->mUnk_12e;
                v3 = v1 != 0 ? -0x1800 : 0x1800;
                a0->mUnk_12e = v2 + (a0->mUnk_450 * (v3 - v2) >> 0xc);
            }
            break;
    }
    func_ov003_02188bb0(a0, a1, a2, a0->mUnk_384, 0x2008, 1);
}

void func_ov003_02188454(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 0, 0x1ff);
}

void func_ov003_02188440(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 1, 0x1f);
}

void func_ov003_02188434(struct Unk0200cf88 *a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02188420(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 3, 0x1f);
}

void func_ov003_0218840c(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 4, 0x1f);
}

void func_ov003_021883a8(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 5, 0x57);
    if (a0->mUnk_100.mUnk_1e > 0x28) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x72);
        return;
    }
    if (a0->mUnk_ee != 0x10c) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x74);
}

void func_ov003_0218833c(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 6, 0x2f);
    if (a0->mUnk_100.mUnk_1e > 0x28) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x73);
        return;
    }
    if (a0->mUnk_ee != 0x10d) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x75);
}

void func_ov003_021882c8(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 7, 0x7f);
    if (a0->mUnk_100.mUnk_1e > 0x1e) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18d);
        return;
    }
    if (a0->mUnk_ee != 0x10e) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18f);
}

void func_ov003_02188258(struct Unk0200cf88 *a0) {
    func_ov003_0218846c(a0, 8, 0x7f);
    if (a0->mUnk_100.mUnk_1e > 0x1e) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x18e);
        return;
    }
    if (a0->mUnk_ee != 0x10f) {
        return;
    }
    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x190);
}

void func_ov003_0218808c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unk021399dc *v5;
    struct Unk021399dc *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk021399dc b8;
    Vec3 b20;
    Vec3 b32;
    struct Unk021399dc b44;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b20.x = NNS_G3dGlb.mUnk_4c;
    b20.y = v1;
    b20.z = v2;
    func_020dc53c(v3, &b32, &a0->mUnk_2c4);
    v4 = &b32;
    VEC_Subtract(v4, (Vec3 *) &a0->mUnk_2c4, v4);
    v5 = &b44;
    v6 = &a0->mUnk_3b4;
    (*v5) = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c(0x3000, &b32, (Vec3 *) v5, (Vec3 *) v6);
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + 0xa000;
    if (VEC_DotProduct(&b32, &b20) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    func_ov003_02188bb0(a0, 0, 0x1ff, a0->mUnk_348, 0x14d2, 2);
    v7 = NNS_G3dGlb.mUnk_60;
    v8 = NNS_G3dGlb.mUnk_6c;
    b8.mUnk_00.mUnk_00.mUnk_00 = NNS_G3dGlb.mUnk_54;
    b8.mUnk_00.mUnk_00.mUnk_04 = v7;
    b8.mUnk_00.mUnk_00.mUnk_08 = v8;
    v9 = func_02009dec((struct Unk0206ab00 *) &b8, (struct Unk02009c1c *) &a0->mUnk_1a4,
                       (struct Unk02009c1c *) &a0->mUnk_18c);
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

void func_ov003_02187f9c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020dc250 *v3;
    void *v4;
    struct Unkov003_02187f9cZ *v5;
    struct Unk021399dc *v6;
    Vec3 b8;
    Vec3 b20;
    struct Unkov003_02187f9cZ b32;

    v1 = NNS_G3dGlb.mUnk_58;
    v2 = NNS_G3dGlb.mUnk_64;
    v3 = data_0214da80;
    b8.x = NNS_G3dGlb.mUnk_4c;
    b8.y = v1;
    b8.z = v2;
    func_020dc53c(v3, &b20, &a0->mUnk_2c4);
    v4 = &b20;
    VEC_Subtract(v4, (Vec3 *) &a0->mUnk_2c4, v4);
    v5 = &b32;
    v6 = &a0->mUnk_3b4;
    v5->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_01ff832c(0x3000, &b20, (Vec3 *) v5, (Vec3 *) v6);
    a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 + 0xa000;
    if (VEC_DotProduct(&b20, &b8) > 0) {
        a0->mUnk_12e = 0x1000;
    } else {
        a0->mUnk_12e = 0xf000;
    }
    func_ov003_02188bb0(a0, 1, 0x1f, a0->mUnk_348, 0x14d2, 2);
}
