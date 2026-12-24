#include "ov003/code_021734f8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_020325d0.h"
#include "code_02033bf4.h"
#include "code_0203574c.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02044898.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217cd3c.h"
#include "ov003/code_0217cf38.h"
#include "ov003/code_02189794.h"
#include "ov003/code_0218ac1c.h"
#include "registers.h"
#include "ov003/code_0216fc78.h"
#include "code_02074848.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0200f0ac.h"
#include "code_020142a4.h"
#include "code_0201fcf8.h"
#include "code_02024d30.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_0218c834.h"
#include "main/data_0213aa1c.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_020168e0.h"
#include "code_0201bd9c.h"
#include "code_0200347c.h"
#include "code_0200e3f4.h"
#include "code_02025f1c.h"
#include "code_02006724.h"
#include "code_0200fd80.h"
#include "code_0202a0bc.h"
#include "code_0202c55c.h"
#include "fixed_arctangent.h"
#include "code_02025254.h"
#include "code_020230ec.h"
#include "code_020399a4.h"
#include "main/code_020298c0.h"
#include "ov003/code_0216bda8.h"
#include "code_02043bbc.h"
#include "ov003/code_0216b108.h"
#include "ov003/code_0216bcb0.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "fixed_divide_and_square_root.h"
#include "ov003/code_0218b5b8.h"
#include "code_020362a8.h"
#include "code_02067c84.h"
#include "code_020aa218.h"

s8 data_ov003_021987e0[8] = {7, 7, 7, 7, 4, 4, 0, 0};

void func_ov003_0217c568(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v11;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    Vec3 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    void *v17;
    struct Unk020b89fc *v18;
    s32 v19;
    Vec3 b20;

    v1 = 0;
    v2 = func_02022ddc(a0, 1, 1);
    v3 = func_02022ddc(a0, 1, 3);
    v4 = 0;
    v5 = func_0202dfe4(a0);
    v6 = (reg_GX_POWCNT & 0x8000) >> 0xf == 0;
    v7 = 0;
    if (func_020a5d38() != 0) {
        v8 = 1;
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0 && v2 == 0) {
            v8 = 0;
        }
        if (v8 != 0) {
            v7 = 1;
        }
    }
    v10 = (u32) ((s8) (a0->mUnk_8b - 4) & 0xff) <= 1 ? 0x2000 : 0x8000;
    if (a0->mUnk_fc < 0x1e) {
        func_020a5c2c((Vec3 *) &a0->mUnk_26c);
        if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4) != 0) {
            a0->mUnk_93 = data_ov003_021987e0[a0->mUnk_8b];
        } else {
            a0->mUnk_93 = 0;
        }
        func_0203910c(a0);
        v11 = func_02037130(a0, 0x301);
    } else {
        func_020285d8(a0, &a0->mUnk_26c, &a0->mUnk_3b4);
        if (data_02159e94->mUnk_b8 == 0) {
            a0->mUnk_93 = data_ov003_021987e0[a0->mUnk_8b];
        } else {
            a0->mUnk_93 = 0;
        }
        if (v5 != 0) {
            v12 = &a0->mUnk_26c;
            v13 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
            v14 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
            b20.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
            b20.y = v13;
            b20.z = v14;
            func_01ff832c(-0x5000, &b20, v12, v12);
        }
        func_0203910c(a0);
        v15 = func_02037130(a0, 0x313);
        v11 = v15;
        if (v15 < 0x19000) {
            func_02033e78(a0);
            v4 = 1;
        }
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() &&
        v11 < 0x10000) {
        v1 = func_02026e58(a0);
    }
    for (v16 = 0; v16 < 3; v16++) {
        if (func_0203278c(a0, v16) != 0) {
            v17 = func_01ffdb08(v16);
            if (v17 != 0 && func_0203614c((struct Unk0200cf88 *) v17) == 0) {
                func_0202706c((struct Unk0200cf88 *) v17, 5);
                func_02027484((struct Unk02027484Y *) v17, (struct Unk02027484X *) &a0->mUnk_2a0);
            }
        }
    }
    if (v3 == 0 && func_020a5d54() == -1 && func_0204496c() == -1 && a0->mUnk_464 == 0) {
        a0->mUnk_464 = 1;
        v18 = &func_020a5fcc()->mUnk_88;
        v18->mUnk_6c = 1;
        func_020a5a1c(0, -1);
    }
    if (v5 == 0) {
        func_02037d34(a0);
    }
    if (a0->mUnk_f0 == 1) {
        func_0202d3cc(a0);
    }
    if (v2 != 0 || v3 != 0) {
        func_ov003_0217cd3c(a0);
    } else {
        func_020394f8(a0);
    }
    if (func_02022e04(a0, 1) == 0 && func_0202cde8(a0, 0, 0, 1) != 0) {
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (func_02026de0(a0) != 0) {
        switch (func_020382c4(a0)) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
        } else if (func_02022e04(a0, 1) != 0) {
            func_02029248(a0);
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (v1 != 0) {
        switch (v1) {
            case 1:
                func_0203e5e8(a0, 0xf5);
                break;
            case 2:
                func_0203e5e8(a0, 0xfe);
                break;
            case 3:
                func_0203e5e8(a0, 0x107);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (func_020a5d54() != -1 && func_0204496c() != -1 && a0->mUnk_88 != func_0204496c()) {
        func_0203e5e8(a0, 0x35a);
        func_02033dd4(a0);
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (v4 != 0 && (v7 != 0 || v6 != 0 || v5 != 0)) {
        v19 = func_02028114(a0);
        if (v11 < (s32) (((s64) v10 * v19 + 0x800) >> 12)) {
            if (v3 != 0) {
                func_ov003_02189adc(a0);
            } else {
                a0->mUnk_488 = 0;
                func_ov003_0218ac1c(a0);
            }
            if (a0->mUnk_f0 == 1) {
                func_02029248(a0);
                return;
            }
            if (func_02022e04(a0, 1) == 0) {
                return;
            }
            func_02029248(a0);
            return;
        }
    }
    if (a0->mUnk_fc <= 0x258) {
        return;
    }
    switch (func_020382c4(a0)) {
        case 0:
            func_0203e5e8(a0, 0x30f);
            break;
        case 1:
            func_0203e5e8(a0, 0x311);
            break;
        case 2:
            func_0203e5e8(a0, 0x312);
            break;
        case 3:
            func_0203e5e8(a0, 0x313);
            break;
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248(a0);
    } else if (func_02022e04(a0, 1) != 0) {
        func_02029248(a0);
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248(a0);
        return;
    }
    if (func_02022e04(a0, 1) == 0) {
        return;
    }
    func_02029248(a0);
}

static inline void func_ov003_0217c21c_inline(struct Unk0200cf88 *a0) {
    s32 v1;

    func_0203910c(a0);
    v1 = func_02037130(a0, 0x392);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (a0->mUnk_fc > 0x28 && func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1 < func_02028114(a0) << 6) {
        func_0202f9a0(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x190) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217c55c(struct Unk0200cf88 *a0) {
    func_ov003_0217c568(a0);
}

void func_ov003_0217c550(struct Unk0200cf88 *a0) {
    func_ov003_0217c568(a0);
}

void func_ov003_0217c544(struct Unk0200cf88 *a0) {
    func_ov003_0217c568(a0);
}

void func_ov003_0217c538(struct Unk0200cf88 *a0) {
    func_ov003_0217c568(a0);
}

void func_ov003_0217c52c(struct Unk0200cf88 *a0) {
    func_ov003_0217c568(a0);
}

void func_ov003_0217c468(struct Unk0200cf88 *a0) {
    func_ov003_0217c21c_inline(a0);
}

void func_ov003_0217c3a4(struct Unk0200cf88 *a0) {
    func_ov003_0217c21c_inline(a0);
}

void func_ov003_0217c2e0(struct Unk0200cf88 *a0) {
    func_ov003_0217c21c_inline(a0);
}

void func_ov003_0217c21c(struct Unk0200cf88 *a0) {
    func_ov003_0217c21c_inline(a0);
}

static inline u16 func_ov003_0217b5e4_inline(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_0217c158(struct Unk0200cf88 *a0) {
    s32 v1;

    func_0203910c(a0);
    v1 = func_02037130(a0, 0x392);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (a0->mUnk_fc > 0x28 && func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_020354a8(a0, 0) != 0) {
        return;
    }
    if (v1 < func_02028114(a0) << 6) {
        func_0202f9a0(a0);
        return;
    }
    if (a0->mUnk_fc <= 0x190) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217bda0(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u16 v9;
    s32 v10;

    v1 = func_020350fc(a0);
    v2 = a0->mUnk_f0 + 3;
    switch (v2) {
        case 0:
        case 1:
        case 2:
            func_02029144((struct Unk02029144 *) a0);
        case 3:
            if (a0->mUnk_8b != 2) {
                v3 = a0->mUnk_8d;
                switch (v3) {
                    case 2:
                    case 3:
                    case 4:
                    default:
                        v4 = 0x12c;
                        break;
                    case 0:
                    case 1:
                    case 5:
                    case 6:
                        v4 = 0xc8;
                        break;
                }
            } else {
                v4 = 0x32;
            }
            break;
        case 4:
        case 5:
        case 6:
            if (a0->mUnk_8b != 2) {
                v5 = a0->mUnk_8d;
                switch (v5) {
                    case 1:
                    case 2:
                    case 5:
                    case 6:
                    default:
                        v4 = 0x14;
                        break;
                    case 0:
                    case 3:
                        v4 = 0x28;
                        break;
                    case 4:
                    case 7:
                    case 8:
                        v4 = 0x3c;
                        break;
                }
            } else {
                v4 = 0x28;
            }
            break;
        case 7:
            v4 = 0x30c;
            break;
        default:
            v4 = 0x50;
            break;
    }
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    func_02014b14(a0, a1);
    func_ov003_0218414c(a0);
    v6 = a0->mUnk_8b;
    switch (v6) {
        case 5:
            func_02039588(a0);
            break;
        case 4:
            func_020395c4(a0);
            break;
        case 3:
            func_02039600(a0);
            break;
        case 2:
            a0->mUnk_97 = 1;
            func_0203e5ac(a0, 2, 0x10);
            break;
        case 1:
            func_0203968c(a0);
            break;
        case 0:
            func_020396cc(a0);
            break;
    }
    if (v1 != 0) {
        func_0203e5ac(a0, 2, 1);
    }
    if (a0->mUnk_f0 == 4) {
        func_0203e5ac(a0, 3, (s16) (data_0213aa1c[a0->mUnk_9e8->mUnk_00].mUnk_11 + 8));
        func_0203e5ac(a0, 2, 0);
    }
    if (a0->mUnk_100.mUnk_04 != 0 && (a0->mUnk_f0 == 1 || func_02022e04(a0, 1) != 0)) {
        v9 = func_ov003_0217b5e4_inline(3);
        switch (v9) {
            case 0:
                func_02028ec4(a0, 0x3e, 2);
                break;
            case 1:
                func_02028ec4(a0, 0x3f, 2);
                break;
            case 2:
                func_02028ec4(a0, 0x40, 2);
                break;
        }
    }
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    v10 = a0->mUnk_fc;
    if (v10 < v4) {
        if (v10 <= v4 - 0x14) {
            return;
        }
        if (func_ov003_0217b5e4_inline(0x14) != 0) {
            return;
        }
    }
    if (func_0202cde8(a0, (s16) a1, v1, 1) != 0) {
        return;
    }
    if (v1 != 0) {
        func_ov003_021964c0(a0, v1, a1);
        return;
    }
    func_ov003_0218a480(a0, a1, a2);
}

static inline void func_ov003_0217b9d4_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_ov003_0217bda0(a0, 0, -1);
    v1 = a0->mUnk_95;
    switch (v1) {
        default:
            func_0203e5ac(a0, 0, 0);
            return;
        case 1:
            v2 = a0->mUnk_152[0];
            if (v2 == 0x15e) {
                return;
            }
            if (v2 == 0x15f) {
                return;
            }
            func_0203e5ac(a0, 0, 0x15e);
            return;
        case 2:
            v3 = a0->mUnk_152[0];
            if (v3 == 0x160) {
                return;
            }
            if (v3 == 0x161) {
                return;
            }
            func_0203e5ac(a0, 0, 0x160);
            return;
    }
}

void func_ov003_0217bd18(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, ((s64) v1 * 0x5d + 0x800) >> 12);
    func_020394f8(a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x354);
}

void func_ov003_0217bc8c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8(a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x354);
}

void func_ov003_0217bc00(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, ((s64) v1 * 0x5d + 0x800) >> 12);
    func_020394f8(a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x355);
}

void func_ov003_0217bb70(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8(a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x355);
}

void func_ov003_0217bb5c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0, -1);
}

void func_ov003_0217ba98(struct Unk0200cf88 *a0) {
    func_ov003_0217b9d4_inline(a0);
}

void func_ov003_0217b9d4(struct Unk0200cf88 *a0) {
    func_ov003_0217b9d4_inline(a0);
}

void func_ov003_0217b9bc(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 1, 0x31f);
}

void func_ov003_0217b9a4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 1, 0x31f);
}

void func_ov003_0217b98c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 1, 0x31f);
}

void func_ov003_0217b974(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 2, 0x323);
}

void func_ov003_0217b95c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 2, 0x323);
}

void func_ov003_0217b944(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 2, 0x323);
}

void func_ov003_0217b92c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 3, 0x327);
}

void func_ov003_0217b914(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 3, 0x327);
}

void func_ov003_0217b8fc(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 3, 0x327);
}

void func_ov003_0217b8e4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 4, 0x32b);
}

void func_ov003_0217b8cc(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 4, 0x32b);
}

void func_ov003_0217b8b4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 4, 0x32b);
}

void func_ov003_0217b89c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 5, 0x32f);
}

void func_ov003_0217b884(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 5, 0x32f);
}

void func_ov003_0217b86c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 5, 0x32f);
}

void func_ov003_0217b854(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 6, 0x333);
}

void func_ov003_0217b83c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 6, 0x333);
}

void func_ov003_0217b824(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 6, 0x333);
}

void func_ov003_0217b80c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 7, 0x337);
}

void func_ov003_0217b7f4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 7, 0x337);
}

void func_ov003_0217b7dc(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 7, 0x337);
}

void func_ov003_0217b7c4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 8, 0x33b);
}

void func_ov003_0217b7ac(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 8, 0x33b);
}

void func_ov003_0217b794(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 8, 0x33b);
}

void func_ov003_0217b77c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 9, 0x33f);
}

void func_ov003_0217b764(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 9, 0x33f);
}

void func_ov003_0217b74c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 9, 0x33f);
}

void func_ov003_0217b734(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xa, 0x343);
}

void func_ov003_0217b71c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xa, 0x343);
}

void func_ov003_0217b704(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xa, 0x343);
}

void func_ov003_0217b6ec(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xb, 0x347);
}

void func_ov003_0217b6d4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xb, 0x347);
}

void func_ov003_0217b6bc(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xb, 0x347);
}

void func_ov003_0217b6a4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xc, 0x34b);
}

void func_ov003_0217b68c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xc, 0x34b);
}

void func_ov003_0217b674(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xc, 0x34b);
}

void func_ov003_0217b65c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xd, 0x34f);
}

void func_ov003_0217b644(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xd, 0x34f);
}

void func_ov003_0217b62c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xd, 0x34f);
}

void func_ov003_0217b614(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xe, 0x353);
}

void func_ov003_0217b5fc(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xe, 0x353);
}

void func_ov003_0217b5e4(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0xe, 0x353);
}

static inline void func_ov003_0217a910_inline(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;

    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = func_020350fc(a0);
    if (func_0202cde8(a0, 0, v1, 1) != 0) {
        return;
    }
    if (v1) {
        func_ov003_021964c0(a0, v1, 0);
        return;
    }
    func_ov003_0218a480(a0, 0, 0);
}

void func_ov003_0217b518(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217b44c(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217b380(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217b2b4(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217b1e8(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217b11c(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217b050(struct Unk0200cf88 *a0) {
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217af3c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217ae2c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217ad18(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217ac08(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217aaf4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217a9e4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30(a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_ov003_0217a910_inline(a0);
}

void func_ov003_0217a910(struct Unk0200cf88 *a0) {
    func_0201bd9c(a0, 1);
    func_ov003_0217a910_inline(a0);
}

static inline u16 func_ov003_02179cf4_inline(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline void func_ov003_02179cf4_inline2(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_020382c4(a0);
    switch (v1) {
        case 0:
            func_0203e5e8(a0, 0x30f);
            break;
        case 1:
            func_0203e5e8(a0, 0x311);
            break;
        case 2:
            func_0203e5e8(a0, 0x312);
            break;
        case 3:
            func_0203e5e8(a0, 0x313);
            break;
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248(a0);
        return;
    }
    if (func_02022e04(a0, 1) == 0) {
        return;
    }
    func_02029248(a0);
}

void func_ov003_0217a83c(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;

    func_0201bd9c(a0, -1);
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    v1 = func_020350fc(a0);
    if (func_0202cde8(a0, 0, v1, 1) != 0) {
        return;
    }
    if (v1) {
        func_ov003_021964c0(a0, v1, 0);
        return;
    }
    func_ov003_0218a480(a0, 0, 0);
}

void func_ov003_0217a7f0(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (func_0202cde8(a0, 0, func_020350fc(a0), 1) != 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a790(struct Unk0200cf88 *a0) {
    if (a0->mUnk_fc <= 0x1e) {
        return;
    }
    if (func_0202cde8(a0, 0, func_020350fc(a0), 0) != 0) {
        func_0203e5e8(a0, 0x31f);
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a6a8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_152[0];
    v2 = 0;
    switch (v1) {
        case 0x90:
            a0->mUnk_26c = data_02159e94->mUnk_1c->mUnk_30;
            func_0203910c(a0);
            func_02037130(a0, 0x300);
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, v2, 0x111);
                func_0203e5ac(a0, 3, func_02034e44(a0));
                func_02026b9c(a0);
                a0->mUnk_93 = 0xa;
            }
            break;
        case 0x111:
            if (func_0203535c(a0) != 0) {
                v2 = 1;
            }
            break;
    }
    if (v2 == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a5ec(struct Unk0200cf88 *a0) {
    func_02039128(a0);
    func_02037130(a0, 0x300);
    if (a0->mUnk_a0 == 0 && a0->mUnk_a1 == 0) {
        func_0203e5ac(a0, 0, 0x118);
    }
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    if (a0->mUnk_fc <= 0x96) {
        return;
    }
    if (func_ov003_02179cf4_inline(0x1e) != 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a53c(struct Unk0200cf88 *a0) {
    s32 v1;
    Vec3 *v2;
    Vec3 *v3;

    v1 = func_02028114(a0);
    func_0202507c(a0, 0x10, 0x26, (s32) (((s64) v1 * 0x117 + 0x800) >> 12));
    func_02039128(a0);
    v2 = &a0->mUnk_278;
    v3 = &a0->mUnk_3b4;
    *v2 = data_02159e94->mUnk_1c->mUnk_30;
    *v3 = *v2;
    func_02037130(a0, 0x300);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a4d4(struct Unk0200cf88 *a0) {
    Vec3 *v1;
    Vec3 *v2;

    func_02039128(a0);
    v1 = &a0->mUnk_278;
    v2 = &a0->mUnk_3b4;
    *v1 = data_02159e94->mUnk_1c->mUnk_30;
    *v2 = *v1;
    func_02037130(a0, 0x300);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_ov003_0217a4a8(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a47c(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a44c(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a41c(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x380);
}

void func_ov003_0217a330(struct Unk0200cf88 *a0) {
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_fc <= 0x50) {
        return;
    }
    func_ov003_02179cf4_inline2(a0);
}

void func_ov003_0217a300(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a2d0(void *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a29c(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a268(void *a0) {
    if (func_02035424(a0, 6) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x385);
}

void func_ov003_0217a190(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc > 0x50) {
        v1 = 1;
        func_ov003_02179cf4_inline2(a0);
    }
    func_0201408c(a0, v1);
}

void func_ov003_02179cf4(struct Unk0200cf88 *a0, s32 a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    u16 v14;
    Vec3 b0;
    Vec3 b12;

    v1 = func_01ffdb08(func_0204496c());
    if (v1 != 0) {
        switch (a1) {
            case 0:
                func_02027658(v1, &b0);
                func_02027644(v1, &a0->mUnk_3b4);
                v2 = func_02009bc0(&b0, &a0->mUnk_2a0);
                v3 = data_02159e78->mUnk_0c;
                v4 = (s32) (((s64) v3 * v3 + 0x800) >> 12);
                if (a0->mUnk_464 != 0) {
                    func_02039128(a0);
                    func_02027644(v1, &a0->mUnk_278);
                    func_02037130(a0, 0x300);
                    if (v2 < (s32) (((s64) v4 * 0x5c4 + 0x800) >> 12)) {
                        a0->mUnk_464 = 0;
                    }
                } else {
                    func_02027680(v1, (struct Unk0206ab00 *) (&b12));
                    v5 = (s32) (((s64) v3 * 0x99c + 0x800) >> 12);
                    v6 = b12.x;
                    a0->mUnk_26c.x = (s32) (((s64) v6 * v5 + 0x800) >> 12);
                    a0->mUnk_26c.y = 0;
                    v7 = b12.z;
                    a0->mUnk_26c.z = (s32) (((s64) v7 * v5 + 0x800) >> 12);
                    func_0203910c(a0);
                    func_02037130(a0, 0x392);
                    if (v2 > (s32) (((s64) v4 * 0x7d9 + 0x800) >> 12)) {
                        a0->mUnk_464 = 1;
                    }
                }
                break;
            case 1:
                func_02039128(a0);
                func_02027644(v1, &a0->mUnk_278);
                a0->mUnk_3b4 = a0->mUnk_278;
                func_02037130(a0, 0x300);
                break;
        }
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_02026de0(a0) != 0 || func_02026d2c(a0) != 0) {
        func_ov003_02179cf4_inline2(a0);
        return;
    }
    if (func_020a5d54() == -1) {
        v9 = func_0203820c(a0);
        switch (v9) {
            case 0:
                func_0203e5e8(a0, 0x30a);
                return;
            case 1:
                func_0203e5e8(a0, 0x30c);
                return;
            case 2:
                func_0203e5e8(a0, 0x30d);
                return;
            case 3:
                func_0203e5e8(a0, 0x30e);
                return;
            default:
                goto done;
        }
    } else {
        if (a0->mUnk_470 != 0) {
            return;
        }
        if (func_ov003_02179cf4_inline(0x28) != 0) {
            return;
        }
        v14 = func_ov003_02179cf4_inline(4);
        switch (v14) {
            case 0:
                func_0203e5e8(a0, 0x35b);
                return;
            case 1:
                func_0203e5e8(a0, 0x35c);
                return;
            case 2:
                func_0203e5e8(a0, 0x35d);
                return;
            default:
                func_0203e5e8(a0, 0x35a);
                return;
        }
    }
done:;
}

void func_ov003_02179ce4(struct Unk0200cf88 *a0) {
    func_ov003_02179cf4(a0, 0);
}

void func_ov003_02179cd4(struct Unk0200cf88 *a0) {
    func_ov003_02179cf4(a0, 1);
}

void func_ov003_02179cc4(struct Unk0200cf88 *a0) {
    func_ov003_02179cf4(a0, 1);
}

void func_ov003_02179cb4(struct Unk0200cf88 *a0) {
    func_ov003_02179cf4(a0, 1);
}

void func_ov003_02179a58(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b0;

    v1 = 0;
    if (func_0202dfe4(a0) == 0 && func_020a5d38() != 0) {
        v1 = 1;
    }
    func_02039128(a0);
    func_02028490(a0, &a0->mUnk_278);
    func_020285d8(a0, &b0, &a0->mUnk_3b4);
    func_02037130(a0, 0x300);
    a0->mUnk_488 = a0->mUnk_488 + a1;
    if (func_0202c9f0(a0, 0) != 0) {
        return;
    }
    if (func_0202a3a0(a0, 0) != 0) {
        return;
    }
    if (func_02026de0(a0) != 0 || func_02026d2c(a0) != 0) {
        v2 = func_020382c4(a0);
        switch (v2) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (func_0202a5a8(a0) != 0) {
        a0->mUnk_488 = 0;
        func_0203e5e8(a0, 0x35a);
        func_02033dd4(a0);
        return;
    }
    if (v1 == 0) {
        return;
    }
    v3 = func_0203820c(a0);
    switch (v3) {
        case 0:
            func_0203e5e8(a0, 0x30a);
            return;
        case 1:
            func_0203e5e8(a0, 0x30c);
            return;
        case 2:
            func_0203e5e8(a0, 0x30d);
            return;
        case 3:
            func_0203e5e8(a0, 0x30e);
            return;
        default:
            return;
    }
}

void func_ov003_02179a34(struct Unk0200cf88 *a0) {
    func_02010464(a0, 0);
    func_ov003_02179a58(a0, 0xa);
}

void func_ov003_02179a10(struct Unk0200cf88 *a0) {
    func_02010464(a0, 0);
    func_ov003_02179a58(a0, 1);
}

void func_ov003_021794dc(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v3;
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    const s16 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    Vec3 b0;

    func_02039128(a0);
    func_02028490(a0, &a0->mUnk_278);
    func_020285d8(a0, &b0, &a0->mUnk_3b4);
    func_02037130(a0, 0x300);
    v1 = b0.x - a0->mUnk_2a0.x;
    v2 = b0.z - a0->mUnk_2a0.z;
    v3 = (s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
    if (a3 != 0 && func_02035450(a0, a1) != 0 && func_02035424(a0, a2) != 0) {
        v4 = a0->mUnk_8b;
        switch (v4) {
            case 4:
            case 5:
                v7 = func_02028114(a0);
                v6 = (s32) (((s64) v7 * 0x60 + 0x800) >> 12);
                break;
            default:
                v5 = func_02028114(a0);
                v6 = (s32) (((s64) v5 * 0x11c + 0x800) >> 12);
                break;
        }
        v8 = (s32) (((s64) v6 * v6 + 0x800) >> 12);
        if (v3 < v8) {
            a0->mUnk_260.x = v1;
            a0->mUnk_260.z = v2;
        } else {
            v9 = FX_Atan2Idx(v1, v2) >> 4 << 1;
            v10 = data_02124e64;
            v11 = v10[v9];
            a0->mUnk_260.x = (s32) (((s64) v11 * v6 + 0x800) >> 12);
            v12 = v10[v9 + 1];
            a0->mUnk_260.z = (s32) (((s64) v12 * v6 + 0x800) >> 12);
        }
    }
    a0->mUnk_100.mUnk_1c = 1;
    a0->mUnk_100.mUnk_1e = 0;
    if (a0->mUnk_8e == 1) {
        a0->mUnk_93 = 0x17;
    } else if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        a0->mUnk_93 = *(s8 *) &a6;
    } else {
        a0->mUnk_93 = *(s8 *) &a7;
    }
    v13 = 0;
    if (a0->mUnk_8b == 3) {
        a0->mUnk_488 = a0->mUnk_488 + 2;
    } else {
        a0->mUnk_488 = a0->mUnk_488 + 1;
    }
    if (a0->mUnk_f0 == 1) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            v13 = 1;
        }
        func_02029248(a0);
    }
    if (v13 != 0) {
        v15 = func_0203820c(a0);
        switch (v15) {
            case 0:
                func_0203e5e8(a0, 0x30a);
                return;
            case 1:
                func_0203e5e8(a0, 0x30c);
                return;
            case 2:
                func_0203e5e8(a0, 0x30d);
                return;
            case 3:
                func_0203e5e8(a0, 0x30e);
                return;
        }
    } else {
        if (func_02022e04(a0, 1) != 0) {
            func_ov003_02189adc(a0);
            return;
        }
        if (func_0202c55c(a0, 1) != 0) {
            return;
        }
        if (a4 != 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && func_0202a3a0(a0, 1) != 0) {
            return;
        }
        if (func_02026de0(a0) != 0 || func_02026d2c(a0) != 0) {
            v14 = func_020382c4(a0);
            switch (v14) {
                case 0:
                    func_0203e5e8(a0, 0x30f);
                    break;
                case 1:
                    func_0203e5e8(a0, 0x311);
                    break;
                case 2:
                    func_0203e5e8(a0, 0x312);
                    break;
                case 3:
                    func_0203e5e8(a0, 0x313);
                    break;
            }
            if (a0->mUnk_f0 == 1) {
                func_02029248(a0);
                return;
            }
            if (func_02022e04(a0, 1) == 0) {
                return;
            }
            func_02029248(a0);
            return;
        }
        if (func_0202a5a8(a0) != 0) {
            a0->mUnk_488 = 0;
            func_0203e5e8(a0, 0x35a);
            func_02033dd4(a0);
            return;
        }
        if (func_020a5d38() == 0) {
            func_0203e5e8(a0, 0x35e);
            return;
        }
        if (a3 == 0 && v3 > 0x400) {
            func_ov003_0218a6e4(a0);
            return;
        }
        if (a5 == 0) {
            return;
        }
        func_ov003_0218ac1c(a0);
    }
}

void func_ov003_02179494(void *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_02179404(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x50) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

static inline u16 func_ov003_02178740_inline(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_0217935c(struct Unk0200cf88 *a0) {
    s32 v1;

    func_ov003_021794dc(a0, 2, 0x26, 1, 1, func_0203535c(a0), 0x13, 0x13);
    if (func_0203547c(a0, 1) == 0) {
        return;
    }
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x1e + 0x800) >> 12);
    a0->mUnk_260.y = a0->mUnk_25c * -0x12;
}

void func_ov003_02179318(void *a0) {
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_021792d0(void *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_02179224(struct Unk0200cf88 *a0) {
    s32 v1;

    func_ov003_021794dc(a0, 0x18, 0x38, 1, 0, func_0203535c(a0), 0x13, 0x13);
    if (func_0203547c(a0, 0x18) == 0) {
        return;
    }
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x40 + 0x800) >> 12);
    a0->mUnk_260.y = -(a0->mUnk_25c << 4);
}

void func_ov003_02179074(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v4;
    u16 v7;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
    v4 = a0->mUnk_152[1];
    switch (v4) {
        default:
            return;
        case 0:
            v7 = func_ov003_02178740_inline(0x3c);
            switch (v7) {
                default:
                    return;
                case 0:
                    func_0203e5ac(a0, 1, 0x28);
                    return;
                case 1:
                    func_0203e5ac(a0, 1, 0x29);
                    return;
            }
            break;
        case 0x28:
            if (func_02035264(a0, 1) == 0) {
                return;
            }
            func_0203e5ac(a0, 1, 0x2a);
            return;
        case 0x29:
            if (func_02035264(a0, 1) == 0) {
                return;
            }
            func_0203e5ac(a0, 1, 0x2b);
            return;
    }
}

void func_ov003_02178fe0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x17);
}

void func_ov003_02178f50(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178f04(struct Unk0200cf88 *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_02035264(a0, 2), 0x13, 0x13);
}

void func_ov003_02178e74(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x14, 0x14);
}

void func_ov003_02178de0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x50) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x17);
}

void func_ov003_02178d50(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178cc0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178c30(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x13, 0x13);
}

void func_ov003_02178be4(struct Unk0200cf88 *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_02035264(a0, 2), 0x13, 0x13);
}

void func_ov003_02178b18(void *a0) {
    s32 v1;

    v1 = 0;
    if (func_0203547c(a0, 0x12) != 0 || func_0203547c(a0, 0x38) != 0 || func_0203547c(a0, 0x4b) != 0 ||
        func_0203547c(a0, 0x69) != 0) {
        if (func_ov003_02178740_inline(2) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_02178a88(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x1e) {
        if (func_ov003_02178740_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_021789f8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

void func_ov003_021787d0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v4;
    u16 v11;
    Vec3 b16;

    b16 = a0->mUnk_3b4;
    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x14, 0x14);
    v4 = a0->mUnk_97;
    switch (v4) {
        default:
            if (func_ov003_02178740_inline(0x14) == 0) {
                a0->mUnk_97 = 5;
            }
            func_02025d60(a0);
            return;
        case 5:
            if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
                a0->mUnk_464 = 0;
            } else {
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
            if (a0->mUnk_464 > 0x64) {
                if (func_ov003_02178740_inline(0xc8) == 0) {
                    a0->mUnk_97 = 4;
                }
            }
            func_02025d60(a0);
            return;
        case 4:
            if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
                v11 = func_ov003_02178740_inline(0xc8);
                if (v11 != 0) {
                    if (v11 == 1) {
                        a0->mUnk_97 = 5;
                    }
                } else {
                    a0->mUnk_97 = 0;
                }
            }
            a0->mUnk_3b4 = b16;
            func_02026c14(a0);
            return;
    }
}

void func_ov003_02178740(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_fc >= 0x3c) {
        if (func_ov003_02178740_inline(0x3c) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x14, 0x14);
}

void func_ov003_021786fc(void *a0) {
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, func_0203535c(a0), 0x17, 0x17);
}

void func_ov003_021786b4(void *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_02178624(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_fc >= 0x1e) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_ov003_021794dc(a0, -1, -1, 0, 1, v1, 0x17, 0x17);
}

static inline void func_ov003_021783bc_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_8b;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, func_0203535c(a0), v2, v2);
    func_020394f8(a0);
}

void func_ov003_021785b8(struct Unk0200cf88 *a0) {
    func_ov003_021783bc_inline(a0);
}

void func_ov003_0217854c(struct Unk0200cf88 *a0) {
    func_ov003_021783bc_inline(a0);
}

static inline void func_ov003_021783bc_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_8b;
    v2 = v1 == 4 || v1 == 5 ? 0x14 : 0x13;
    func_ov003_021794dc(a0, 7, 0x19, 1, 1, func_0203535c(a0), v2, v2);
    if (func_0203547c(a0, 7) != 0) {
        v3 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v3 * -0xf + 0x800) >> 12);
        a0->mUnk_260.y = a0->mUnk_25c * -9;
    }
    func_020394f8(a0);
}

void func_ov003_02178484(struct Unk0200cf88 *a0) {
    func_ov003_021783bc_inline2(a0);
}

void func_ov003_021783bc(struct Unk0200cf88 *a0) {
    func_ov003_021783bc_inline2(a0);
}

static inline s32 func_ov003_02177c58_inline(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    s32 v3;

    v1 = data_02159e94;
    v2 = v1->mUnk_98;
    v3 = v1->mUnk_94;
    if (v2 <= 0) {
        v2 = -v2;
    }
    if (v3 <= 0) {
        v3 = -v3;
    }
    return v3 + v2 > 2;
}

static inline u16 func_ov003_02177c58_inline2(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov003_02177c58(struct Unk0200cf88 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s16 a8, s16 a9,
                         s8 a10, s8 a11) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v11;
    struct Unk0203b934_108 *v12;
    s32 v13;
    s32 v14;
    struct Unk0202a610 *v15;
    s32 v16;
    s32 v17;
    s32 v22;
    s32 v23;
    s32 v24;

    v1 = a0->mUnk_8b;
    v2 = 0;
    v3 = 0x3c;
    if (v1 != 1) {
        if (v1 == 2) {
            v3 += 0xf0;
        }
    } else {
        v3 += 0x3c;
    }
    v4 = a0->mUnk_8e;
    switch (v4) {
        case 0:
        case 1:
            v3 += 0x78;
            break;
    }
    a0->mUnk_464 = 0;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
            func_02027ed0(a0, 1, 5);
        } else {
            func_02027ed0(a0, 1, -0x32);
        }
        if (a4 != 0) {
            func_020394f8(a0);
        }
        v5 = func_02026e58(a0);
        func_ov003_0218a0f0(a0, v5);
        if (v5 != 0 && func_ov003_02177c58_inline() != 0) {
            a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
        } else {
            if (a0->mUnk_100.mUnk_1e != 0) {
                a0->mUnk_100.mUnk_1e--;
            }
        }
        if (a6 != 0) {
            a0->mUnk_464 = v5;
            v11 = a0->mUnk_100.mUnk_1e;
            if ((u32) v11 > 0x14 && v11 > v3 - 0x14) {
                func_0203e5ac(a0, 1, a8);
                a0->mUnk_97 = a10;
            } else {
                func_0203e5ac(a0, 1, a9);
                a0->mUnk_97 = a11;
            }
            if (a0->mUnk_464 != 0) {
                a0->mUnk_b9 = 1;
            } else {
                a0->mUnk_b9 = 0;
            }
        }
        if (func_02022e04(a0, 0x25) != 0) {
            if (func_020399a4(a0) != 0) {
                func_020a5a1c(8, a0->mUnk_88);
                func_02039948(a0);
            }
        } else if (a3 != 0) {
            if (a0->mUnk_100.mUnk_1a > 0x64) {
                func_0202d804(a0, 0);
            } else {
                v12 = data_02159e94;
                v13 = v12->mUnk_86;
                if (v13 > -0x46 && v13 < 0x46 && v12->mUnk_88 > 0x4b) {
                    if (func_020399a4(a0) != 0) {
                        func_020a5a1c(0xe, a0->mUnk_88);
                        func_02039948(a0);
                    }
                    v2 = (data_02159e94->mUnk_82.mUnk_02 & 1) != 0;
                } else if (v12->mUnk_88 < -0xa) {
                    func_0202d804(a0, 0);
                }
            }
        }
    }
    if (a0->mUnk_8b != 1 && func_02022dc0(a0) == 0) {
        a0->mUnk_488 = a0->mUnk_488 + 1;
    }
    if (a0->mUnk_f0 == 1) {
        func_02029248(a0);
    }
    if (func_02022e04(a0, 1) != 0) {
        if (data_02159e7c->mUnk_00 != 0x11) {
            func_0203df68(a0, func_020234f8(a0, (u16) (a0->mUnk_f0 - 0xc), a0->mUnk_a5));
            func_02028ec4(a0, 0xe, (a1 + 1) & 0xff);
        } else {
            func_02029248(a0);
        }
    }
    if (a5 != 0 && func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) == 0 && func_0202c55c(a0, a1) != 0) {
        return;
    }
    if (func_020298c0((struct Unk020298c0 *) a0, a1, a2, 0) != 0) {
        return;
    }
    if (func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) == 0 && (func_02026de0(a0) != 0 || func_02026d2c(a0) != 0)) {
        if (func_02026de0(a0) != 0) {
            v15 = func_020350fc(a0);
            if (v15) {
                func_ov003_021964c0(a0, v15, data_02139d70[a1]);
                return;
            }
            func_0202fa5c(a0);
            return;
        }
        v14 = func_020382c4(a0);
        switch (v14) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
            return;
        }
        if (func_02022e04(a0, 1) == 0) {
            return;
        }
        func_02029248(a0);
        return;
    }
    if (func_0202a520(a0) != 0) {
        if (a7 == 0) {
            return;
        }
        func_0203e5e8(a0, 0x35a);
        func_02033dd4(a0);
        return;
    }
    v16 = a0->mUnk_100.mUnk_1e;
    if (v16 > v3) {
        v17 = a0->mUnk_464;
        switch (v17) {
            default:
                return;
            case 1:
                func_0203e5e8(a0, (s16) (a1 + 0xf5));
                return;
            case 2:
                func_0203e5e8(a0, (s16) (a1 + 0xfe));
                return;
            case 3:
                func_0203e5e8(a0, (s16) (a1 + 0x107));
                return;
        }
    } else {
        if (v2 != 0 && data_02139e0c[0][a0->mUnk_8d] > func_ov003_02177c58_inline2(0x14)) {
            v22 = a0->mUnk_8b;
            switch (v22) {
                case 0:
                case 2:
                case 3:
                    func_0203e5e8(a0, 0x38f);
                    break;
                case 1:
                    func_0203e5e8(a0, 0x391);
                    break;
                case 4:
                case 5:
                    break;
            }
        } else {
            if (a7 == 0) {
                return;
            }
            v23 = data_02159e7c->mUnk_00;
            if (v23 == 1 || v23 == 4) {
                func_0203e5e8(a0, 0x3ab);
                return;
            }
            v24 = func_020382c4(a0);
            switch (v24) {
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
    }
}

static inline s32 func_ov003_02177348_inline(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 func_ov003_02177348_inline2(struct Unk0200cf88 *a) {
    s32 b;
    s32 c;

    b = func_02028120(a);
    c = func_02028120(a);
    return (s32) (((s64) c * b + 0x800) >> 12);
}

static inline u16 func_ov003_02177348_inline3(s32 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_02177ba8(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128(a0);
    if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&b32)) != 0) {
        a0->mUnk_278 = b32;
    }
    func_02037130(a0, 0x300);
    a0->mUnk_3b4 = b32;
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 0, 1, 1, func_02035264(a0, 1), 0x30, 7, 3, 0);
}

s32 func_ov003_02177a60(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    s32 v6;
    Vec3 b0;
    Vec3 b12;

    func_02039128(a0);
    v1 = func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&b0));
    if (v1 != 0) {
        a0->mUnk_278 = b0;
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b12.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b12.y = v2;
        b12.z = v3;
        v4 = func_02028120(a0);
        v5 = &b12;
        func_01ff832c((s32) (((s64) v4 * 0x19a + 0x800) >> 12), v5, &a0->mUnk_2e8, v5);
        func_020dc53c(data_0214da80, &a0->mUnk_3b4, &b12);
        v6 = func_02028120(a0);
        a0->mUnk_3b4.y = a0->mUnk_3b4.y + (s32) (((s64) v6 * 0x802 + 0x800) >> 12);
        if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
            a0->mUnk_450 = 0;
            a0->mUnk_454 = 0;
        }
    } else {
        a0->mUnk_3b4 = b0;
    }
    func_02037130(a0, 0x300);
    return v1;
}

void func_ov003_021778b0(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v6;

    v1 = 0;
    v2 = 0x3c;
    func_ov003_02177a60(a0);
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
        func_020dc448(data_0214da80, &a0->mUnk_2e8,
                      func_ov003_02177348_inline(func_ov003_02177348_inline2(a0), 0x19a)) != 0) {
        v2 = 0x12c;
        v1 = 1;
        func_0203e5ac(a0, 2, 0x15);
    } else if (a0->mUnk_152[2] == 0x15 && func_02035264(a0, 2) != 0) {
        func_0203e5ac(a0, 2, 0x12);
    }
    v6 = 0;
    if (a0->mUnk_fc > 0x28) {
        if (func_ov003_02177348_inline3(v2) == 0) {
            v6 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, 1, 0, 1, v1, v6, 0x30, 0, 3, 0);
    if (a0->mUnk_152[2] == 0x15) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

void func_ov003_0217758c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v13;

    v1 = 0;
    v2 = func_ov003_02177a60(a0);
    v3 = data_02159e94;
    v4 = (v3->mUnk_82.mUnk_02 & 1) != 0;
    if (v4 != 0) {
        v5 = v3->mUnk_88 > 0;
        a0->mUnk_468 = v5;
    }
    v6 = a0->mUnk_152[0];
    switch (v6) {
        case 0x166:
            if (func_0203535c(a0) != 0) {
                v1 = 1;
                func_0203e5ac(a0, 0, 0);
            }
            break;
        case 0x16a:
            if (func_02035450(a0, 0x12) != 0) {
                func_02035424(a0, 0x57);
            }
            if (func_0203535c(a0) != 0) {
                v1 = 1;
                func_0203e5ac(a0, 0, 0);
            }
            break;
        default:
            if (a0->mUnk_468 != 0) {
                func_0203e5ac(a0, 0, 0x149);
                if (func_02035450(a0, 0xd) != 0) {
                    func_02035424(a0, 0x2e);
                }
                if (func_0203535c(a0) != 0) {
                    if (func_ov003_02177348_inline3(3) == 0) {
                        func_0203e5ac(a0, 0, 0x16a);
                    } else {
                        func_0203e5ac(a0, 0, 0);
                    }
                    v1 = 1;
                }
            } else {
                if (v2 == 0) {
                    func_01ff832c(func_02028120(a0) << 2, &a0->mUnk_1a4, &a0->mUnk_2a0, &a0->mUnk_3b4);
                }
                func_0203e5ac(a0, 0, 0x8d);
                if (func_ov003_02177348_inline3(0x96) == 0) {
                    func_0203e5ac(a0, 0, 0x166);
                }
                if (func_0203535c(a0) != 0) {
                    v1 = 1;
                }
            }
            break;
    }
    if (v1 != 0) {
        if (func_ov003_02177348_inline3(2) == 0) {
            a0->mUnk_468 = 1 - a0->mUnk_468;
        }
    }
    if (v1 != 0 && v4 == 0) {
        func_ov003_0216bfc4(a0);
    }
    v13 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        if (func_ov003_02177348_inline3(2) == 0) {
            v13 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v13, 0x30, 0, 3, 0);
}

void func_ov003_021774cc(struct Unk0200cf88 *a0) {

    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    if (a0->mUnk_a0 == 0) {
        func_0203e5ac(a0, 0, 0);
        func_02039128(a0);
        func_02025d60(a0);
    }
    func_02037130(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0x64, 0x30, 3, 0, 0);
}

void func_ov003_021774c8(void) {}

void func_ov003_02177408(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x5000, &b32, &a0->mUnk_2a0, &a0->mUnk_278);
    func_02037130(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0xb4, 0x30, 0, 5, 5);
}

void func_ov003_02177348(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x1000, &b32, &a0->mUnk_3b4, &a0->mUnk_278);
    func_02037130(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0x96, 0x30, 0, 5, 5);
}

static inline s32 func_ov003_021766e8_inline(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 func_ov003_021766e8_inline2(struct Unk0200cf88 *a) {
    s32 b;
    s32 c;

    b = func_02028120(a);
    c = func_02028120(a);
    return (s32) (((s64) c * b + 0x800) >> 12);
}

static inline u16 func_ov003_021766e8_inline3(s32 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

void func_ov003_02177254(struct Unk0200cf88 *a0) {
    s32 v1;

    func_02039128(a0);
    func_02037130(a0, 0x300);
    if (a0->mUnk_a0 == 0 && a0->mUnk_a1 == 0) {
        func_0203e5ac(a0, 0, 0x118);
    }
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    v1 = 0;
    if (a0->mUnk_fc >= 0x96) {
        if (func_ov003_021766e8_inline3(0x1e) == 0) {
            v1 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x180, 1, 0, 1, 0, v1, 0x30, 0, 3, 0);
}

void func_ov003_02176e10(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v7;

    v1 = a0->mUnk_46c;
    switch (v1) {
        case 0:
        case 4:
        default:
            func_02039128(a0);
            func_02037130(a0, 0x100);
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (a0->mUnk_fc != 0 && a0->mUnk_a1 == 0) {
                func_0203e5ac(a0, 0, 0x17e);
                a0->mUnk_46c = 1;
            }
            break;
        case 1:
            if (func_02035424(a0, 0xd) != 0) {
                func_02039128(a0);
                func_02037130(a0, 0x100);
            }
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x17f);
                a0->mUnk_46c = 3;
            }
            break;
        case 2:
            if (func_02035450(a0, 0x14) != 0 && func_02035424(a0, 0x28) != 0) {
                func_02039128(a0);
                func_02037130(a0, 0x100);
            }
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x17f);
                func_02026484(a0);
                a0->mUnk_46c = 3;
            }
            break;
        case 5:
        case 6:
            if (func_0203547c(a0, 8) != 0) {
                v2 = func_02028114(a0);
                a0->mUnk_25c = (s32) (((s64) v2 * -0x31 + 0x800) >> 12);
                a0->mUnk_260.y = a0->mUnk_25c * -5;
            }
            if (a0->mUnk_46c == 5) {
                v3 = func_02028114(a0);
                func_02024d30(a0, 8, 0x1a, (s32) (((s64) v3 * 0x13e + 0x800) >> 12));
            } else {
                v4 = func_02028114(a0);
                func_02024d30(a0, 8, 0x1a, -(s32) (((s64) v4 * 0x13e + 0x800) >> 12));
            }
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x17f);
                a0->mUnk_46c = 3;
            }
            break;
        case 3:
            v7 = func_ov003_021766e8_inline3(0x64);
            func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
            if (v7 == 0) {
                if (a0->mUnk_8b == 1) {
                    func_0203e5ac(a0, 0, 0x182);
                    func_02025e44(a0);
                    if (a1 != 0) {
                        func_ov003_0216bda8(a0);
                    } else {
                        func_ov003_0216bcb0(a0);
                    }
                    a0->mUnk_46c = 2;
                }
            } else if (v7 == 1) {
                if (a0->mUnk_8b == 1) {
                    func_0203e5ac(a0, 0, 0x183);
                    a0->mUnk_46c = 5;
                }
            } else if (v7 == 2) {
                if (a0->mUnk_8b == 1) {
                    func_0203e5ac(a0, 0, 0x184);
                    a0->mUnk_46c = 6;
                }
            } else if (v7 <= 0x14) {
                func_0203e5ac(a0, 0, 0x180);
            }
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > 0x3c) {
                a0->mUnk_46c = 4;
            }
            break;
    }
    func_02022b6c(a0);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_46c == 4, 0x30, 0, 3, 0);
}

void func_ov003_02176e00(struct Unk0200cf88 *a0) {
    func_ov003_02176e10(a0, 0);
}

void func_ov003_02176ce8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
    Vec3 b32;

    if (func_0203547c(a0, 0x26) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x40 + 0x800) >> 12);
        a0->mUnk_260.y = -(a0->mUnk_25c << 4);
    }
    v2 = func_02035450(a0, 0x46);
    func_020447ac(&b32);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &a0->mUnk_26c, &a0->mUnk_2dc, &b32);
    v3 = &a0->mUnk_26c;
    a0->mUnk_278 = *v3;
    a0->mUnk_3b4 = *v3;
    func_02037130(a0, 0x300);
    func_02022b6c(a0);
    func_ov003_02177c58(a0, 0, 0, 1, 1, v2, 0, func_0203535c(a0), 0x30, 0, 3, 0);
}

void func_ov003_02176bdc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b32;

    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = v1;
    b32.z = v2;
    func_01ff832c(0x1000, &b32, &a0->mUnk_3b4, &a0->mUnk_278);
    func_02037130(a0, 0x300);
    func_02022b6c(a0);
    v3 = 0;
    if (a0->mUnk_fc > 0x64) {
        if (func_ov003_021766e8_inline3(0x3c) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 3, 0);
}

void func_ov003_02176ac4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    Vec3 *v3;
    Vec3 b32;

    if (func_0203547c(a0, 0x12) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x6d + 0x800) >> 12);
        a0->mUnk_260.y = a0->mUnk_25c * -0xf;
    }
    v2 = func_02035450(a0, 0x30);
    func_020447ac(&b32);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &a0->mUnk_26c, &a0->mUnk_2dc, &b32);
    v3 = &a0->mUnk_26c;
    a0->mUnk_278 = *v3;
    a0->mUnk_3b4 = *v3;
    func_02037130(a0, 0x300);
    func_02022b6c(a0);
    func_ov003_02177c58(a0, 0, 0, 1, 1, v2, 0, func_0203535c(a0), 0x30, 0, 3, 0);
}

void func_ov003_021766e8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    s32 v6;
    s32 v13;
    Vec3 b32;

    v1 = 1;
    func_02039128(a0);
    if (func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_278)) != 0) {
        v2 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
        v3 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
        b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
        b32.y = v2;
        b32.z = v3;
        v4 = func_02028120(a0);
        v5 = &b32;
        func_01ff832c((s32) (((s64) v4 * 0x19a + 0x800) >> 12), v5, &a0->mUnk_2e8, v5);
        func_020dc53c(data_0214da80, &a0->mUnk_3b4, &b32);
        v6 = func_02028120(a0);
        a0->mUnk_3b4.y = a0->mUnk_3b4.y + (s32) (((s64) v6 * 0x802 + 0x800) >> 12);
        if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
            a0->mUnk_450 = 0;
            a0->mUnk_454 = 0;
        }
    } else {
        a0->mUnk_3b4 = a0->mUnk_278;
    }
    func_02037130(a0, 0x300);
    if (a0->mUnk_152[0] == 0x111) {
        if (a0->mUnk_fc > 0x78 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (func_020dc448(data_0214da80, &a0->mUnk_2e8,
                              func_ov003_021766e8_inline(func_ov003_021766e8_inline2(a0), 0x802)) != 0) {
                func_0203e5ac(a0, 0, 0x166);
                func_0203e5ac(a0, 3, 0);
                func_02026468(a0);
                a0->mUnk_93 = 8;
            }
        }
    } else if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() && func_0203547c(a0, 0x1b) != 0 &&
               func_020dc448(data_0214da80, &a0->mUnk_2e8,
                             func_ov003_021766e8_inline(func_ov003_021766e8_inline2(a0), 0x802)) != 0) {
        if (func_020399a4(a0) != 0) {
            func_020a5a1c(4, a0->mUnk_88);
            func_02039948(a0);
        }
        a0->mUnk_48c = 0;
        func_0203e5e8(a0, 0x3a8);
        v1 = 0;
    } else if (func_0203535c(a0) != 0) {
        func_0203e5ac(a0, 0, 0x111);
        func_0203e5ac(a0, 3, func_02034e44(a0));
        func_02026484(a0);
        a0->mUnk_93 = 5;
    }
    v13 = 0;
    if (a0->mUnk_fc > 0x64 && func_ov003_021766e8_inline3(0x3c) == 0) {
        v13 = 1;
    }
    func_ov003_02177c58(a0, 0, 0x1f8, v1, 0, 1, 0, v13, 0x30, 0, 3, 0);
}

void func_ov003_021766d8(struct Unk0200cf88 *a0) {
    func_ov003_02176e10(a0, 1);
}

static inline s32 func_ov003_02175d98_inline4(s32 a0, s32 a1, struct Unk0200cf88 *a2) {
    s32 v1;
    s32 v2;

    v1 = MUL_FIXED12_ROUNDED_S64(a0, a0);
    v2 = func_02028120(a2);
    v1 += MUL_FIXED12_ROUNDED_S64(a1, a1);
    return v1 > MUL_FIXED12_ROUNDED_S64(v2, 0x1004);
}

static inline s32 func_ov003_02175d98_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    return MUL_FIXED12_ROUNDED_S64(v2, v1);
}

static inline u16 func_ov003_02175d98_inline3(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_02176358(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 *v6;
    s32 v7;
    struct Unk0203b934_108 *v11;
    s32 v12;
    s32 v16;
    Vec3 b32;
    Vec3 b44;

    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    b44.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    b44.y = v1;
    b44.z = v2;
    v3 = 0;
    v4 = 0x3c;
    v5 = func_02028120(a0);
    v6 = &b44;
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(v5, 0x1338), v6, &a0->mUnk_2dc, v6);
    func_020dc53c(data_0214da80, &b32, &b44);
    v7 = func_02028120(a0);
    b32.y = b32.y + MUL_FIXED12_ROUNDED_S64(v7, 0x802);
    VEC_Subtract(&a0->mUnk_278, &b32, &b44);
    if (a0->mUnk_a1 != 0 || func_ov003_02175d98_inline4(b44.x, b44.z, a0)) {
        func_02039128(a0);
        a0->mUnk_278 = b32;
    }
    a0->mUnk_3b4 = b32;
    v11 = data_02159e94;
    if ((v11->mUnk_82.mUnk_02 & 1) != 0) {
        v12 = v11->mUnk_88;
        v4 = 0x12c;
        if (v12 > 0x14) {
            func_0203e5ac(a0, 0, 0x85);
        } else if (v12 > -0x28) {
            func_0203e5ac(a0, 0, 0x86);
        } else {
            func_0203e5ac(a0, 0, 0x87);
        }
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
            func_020dc448(data_0214da80, &a0->mUnk_2dc,
                          MUL_FIXED12_ROUNDED_S64(func_ov003_02175d98_inline2(a0), 0x1806)) != 0) {
            a0->mUnk_93 = 0x10;
            v3 = 1;
        } else {
            a0->mUnk_93 = 7;
        }
    } else {
        func_0203e5ac(a0, 0, 0);
        a0->mUnk_93 = 3;
    }
    func_02037130(a0, 0x300);
    v16 = 0;
    if (a0->mUnk_fc > 0x28) {
        if (func_ov003_02175d98_inline3(v4) == 0) {
            v16 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1f8, 1, 0, 1, v3, v16, 0, 0, 3, 0);
    if (a0->mUnk_93 == 0x10) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
}

void func_ov003_021761d8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v5;
    s32 v8;

    v1 = a0->mUnk_152[1];
    switch (v1) {
        case 0:
            switch (func_ov003_02175d98_inline3(5)) {
                case 0:
                    func_0203e5ac(a0, 1, 0x49);
                    break;
                case 1:
                    func_0203e5ac(a0, 1, 0x4a);
                    break;
            }
            break;
        case 0x49:
            if (func_02035264(a0, 1) != 0) {
                func_0203e5ac(a0, 1, 0x4b);
            }
            break;
        case 0x4a:
            if (func_02035264(a0, 1) != 0) {
                func_0203e5ac(a0, 1, 0x4c);
            }
            break;
    }
    v5 = 0;
    if (a0->mUnk_fc > 0x64) {
        if (func_ov003_02175d98_inline3(0x3c) == 0) {
            v5 = 1;
        }
    }
    v8 = a0->mUnk_152[1];
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v5, v8, v8, 3, 0);
}

void func_ov003_02175ff8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v4;
    Vec3 b32;

    v1 = 1;
    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x5000, &b32, &a0->mUnk_2a0, &a0->mUnk_278);
    func_02037130(a0, 0x300);
    v4 = a0->mUnk_152[0];
    if (v4 != 0x1e3 && v4 != 0x1e4) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() &&
            func_02026e58(a0) != 0) {
            if (func_0202a350((s32) a0) == 1) {
                func_0203e5ac(a0, 0, 0x1e3);
            } else {
                func_0203e5ac(a0, 0, 0x1e4);
            }
            a0->mUnk_93 = 0;
        }
    } else if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c() && func_02035450(a0, 0x1e) != 0) {
        if (func_020399a4(a0) != 0) {
            func_020a5a1c(4, a0->mUnk_88);
            func_02039948(a0);
        }
        a0->mUnk_48c = 0;
        func_0203e5e8(a0, 0x3a8);
        v1 = 0;
    }
    func_ov003_02177c58(a0, 0, 0x1ff, v1, 1, 1, 0, a0->mUnk_fc > 0xb4, 0x30, 0, 1, 1);
}

void func_ov003_02175d98(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;

    v1 = 0;
    func_ov003_02177a60(a0);
    v2 = a0->mUnk_152[0];
    switch (v2) {
        case 0x168:
            v3 = func_02028114(a0);
            func_02024f08(a0, 1, MUL_FIXED12_ROUNDED_S64(v3, 0x1eb));
            break;
        case 0x169:
            v4 = func_02028114(a0);
            func_02024f08(a0, 1, -MUL_FIXED12_ROUNDED_S64(v4, 0x1eb));
            break;
    }
    if (func_0203535c(a0) != 0) {
        v1 = 1;
        switch (func_ov003_02175d98_inline3(5)) {
            case 0:
                func_0203e5ac(a0, 0, 0x168);
                func_0203e5ac(a0, 3, 0);
                break;
            case 1:
                func_0203e5ac(a0, 0, 0x169);
                func_0203e5ac(a0, 3, 0);
                break;
            case 2:
                func_0203e5ac(a0, 0, 0x165);
                func_0203e5ac(a0, 3, 0);
                break;
            default:
                func_0203e5ac(a0, 0, 0x111);
                func_0203e5ac(a0, 3, func_02034e44(a0));
                break;
        }
    }
    v8 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        if (func_ov003_02175d98_inline3(2) == 0) {
            v8 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v8, 0x30, 0, 3, 0);
}

static inline s32 func_ov003_021756c4_inline(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028120(a0);
    v2 = func_02028120(a0);
    return MUL_FIXED12_ROUNDED_S64(v2, v1);
}

static inline u16 func_ov003_02175b98_inline(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_02175b98(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v8;

    v1 = 0;
    func_ov003_02177a60(a0);
    v2 = a0->mUnk_152[0];
    switch (v2) {
        case 0x168:
            v3 = func_02028114(a0);
            func_02024f08(a0, 1, MUL_FIXED12_ROUNDED_S64(v3, 0x1eb));
            break;
        case 0x169:
            v4 = func_02028114(a0);
            func_02024f08(a0, 1, -MUL_FIXED12_ROUNDED_S64(v4, 0x1eb));
            break;
    }
    if (func_0203535c(a0) != 0) {
        v1 = 1;
        switch (func_ov003_02175b98_inline(3)) {
            case 0:
                func_0203e5ac(a0, 0, 0x168);
                break;
            case 1:
                func_0203e5ac(a0, 0, 0x169);
                break;
            case 2:
                func_0203e5ac(a0, 0, 0x165);
                break;
        }
    }
    v8 = 0;
    if (a0->mUnk_fc > 0x3c && v1 != 0) {
        if (func_ov003_02175b98_inline(2) == 0) {
            v8 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v8, 0x30, 0, 3, 0);
}

void func_ov003_02175aa4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b32;

    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = v1;
    b32.z = v2;
    func_01ff832c(0x1000, &b32, &a0->mUnk_3b4, &a0->mUnk_278);
    v3 = 0;
    if (a0->mUnk_fc > 0xc8) {
        if (func_ov003_02175b98_inline(0x64) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 1, 1);
}

void func_ov003_021759e8(struct Unk0200cf88 *a0) {
    Vec3 b32;

    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) &a0->mUnk_3b4);
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    b32.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    func_01ff832c(0x1000, &b32, &a0->mUnk_3b4, &a0->mUnk_278);
    func_02037130(a0, 0x300);
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, a0->mUnk_fc > 0x96, 0x30, 0, 1, 1);
}

void func_ov003_021758dc(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    Vec3 b32;

    func_02039128(a0);
    func_020dc574((struct Unk020dc574X *) data_0214da80, (struct Unk020dc574W *) (&a0->mUnk_3b4));
    v1 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v2 = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    b32.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    b32.y = v1;
    b32.z = v2;
    func_01ff832c(0x1000, &b32, &a0->mUnk_3b4, &a0->mUnk_278);
    func_02037130(a0, 0x300);
    func_02022b6c(a0);
    v3 = 0;
    if (a0->mUnk_fc > 0x64) {
        if (func_ov003_02175b98_inline(0x3c) == 0) {
            v3 = 1;
        }
    }
    func_ov003_02177c58(a0, 0, 0x1ff, 1, 1, 1, 1, v3, 0x30, 0, 3, 0);
}

void func_ov003_021756c4(struct Unk0200cf88 *a0) {
    if (func_020dc448(data_0214da80, &a0->mUnk_378, MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x1004)) !=
            0 ||
        func_020dc448(data_0214da80, &a0->mUnk_384, MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x14d2)) !=
            0 ||
        func_020dc448(data_0214da80, a0->mUnk_348, MUL_FIXED12_ROUNDED_S64(func_ov003_021756c4_inline(a0), 0x14d2)) !=
            0) {
        a0->mUnk_100.mUnk_1c = 0;
        a0->mUnk_100.mUnk_1e = 1;
    } else {
        a0->mUnk_100.mUnk_1c = 1;
        a0->mUnk_100.mUnk_1e = 0;
    }
    if (a0->mUnk_100.mUnk_1c == 0) {
        a0->mUnk_b9 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    func_ov003_02189ca8(a0, func_0202dabc(a0));
    func_0202f694(a0);
    if (a0->mUnk_a1 == 0) {
        func_0203e5e8(a0, 0xec);
        return;
    }
    if (func_0203614c(a0) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xec);
}

void func_ov003_021752cc(struct Unk0200cf88 *a0) {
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

    v1 = func_02022e04(a0, 0x23);
    a0->mUnk_3b4 = a0->mUnk_360;
    if (a0->mUnk_98 == 7) {
        a0->mUnk_26c.x = a0->mUnk_2a0.x + (a0->mUnk_18c.x - (a0->mUnk_1a4.x << 1));
        a0->mUnk_26c.y = a0->mUnk_2a0.y;
        a0->mUnk_26c.z = a0->mUnk_2a0.z + (a0->mUnk_18c.z - (a0->mUnk_1a4.z << 1));
    } else {
        a0->mUnk_26c.x = a0->mUnk_2a0.x - (a0->mUnk_18c.x + (a0->mUnk_1a4.x << 1));
        a0->mUnk_26c.y = a0->mUnk_2a0.y;
        a0->mUnk_26c.z = a0->mUnk_2a0.z - (a0->mUnk_18c.z + (a0->mUnk_1a4.z << 1));
    }
    func_0203910c(a0);
    func_02037130(a0, 0x300);
    func_02037ed0((struct Unk02037ed0 *) a0);
    if (a0->mUnk_f0 == 1) {
        func_02029248(a0);
    }
    if (v1 == 0 && func_0202c55c(a0, 0) != 0) {
        return;
    }
    if (a0->mUnk_a3 != 0 && v1 != 0) {
        (a0->mUnk_122)++;
        v9 = func_02022bac(a0);
        v10 = a0->mUnk_fc;
        if (v10 <= v9) {
            return;
        }
        v11 = data_02159e7c->mUnk_00;
        if (v11 == 1 || v11 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v12 = func_020382c4(a0);
        switch (v12) {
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
                break;
        }
    } else if (v1 != 0) {
        v2 = a0->mUnk_a5;
        v3 = 0x32;
        switch (v2) {
            case 1:
            case 2:
                v3 = 0x32;
                break;
            case 3:
            case 4:
                v3 = 0x26;
                break;
            case 5:
            case 6:
                v3 = 0x14;
                break;
            case 7:
            case 8:
                v3 = 0xf;
                break;
        }
        v4 = a0->mUnk_fc;
        if (v4 <= v3) {
            return;
        }
        v5 = data_02159e7c->mUnk_00;
        if (v5 == 1 || v5 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v6 = func_020382c4(a0);
        switch (v6) {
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
                break;
        }
    } else {
        if ((u32) a0->mUnk_fc <= 0xc8) {
            return;
        }
        v7 = data_02159e7c->mUnk_00;
        if (v7 == 1 || v7 == 4) {
            func_0203e5e8(a0, 0x3ab);
            return;
        }
        v8 = func_020382c4(a0);
        switch (v8) {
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
                break;
        }
    }
}

void func_ov003_02175290(void *a0) {
    func_020390b8(a0, 0x23c);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a4);
}

void func_ov003_02175250(void *a0) {
    func_020390b8(a0, 0xfdc4);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a4);
}

void func_ov003_02175210(void *a0) {
    func_020390b8(a0, 0x23c);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a5);
}

void func_ov003_021751cc(void *a0) {
    func_020390b8(a0, 0xfdc4);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a5);
}

void func_ov003_0217518c(void *a0) {
    func_020390b8(a0, 0x23c);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a6);
}

void func_ov003_02175148(void *a0) {
    func_020390b8(a0, 0xfdc4);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a6);
}

void func_ov003_02175108(void *a0) {
    func_020390b8(a0, 0x23c);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a7);
}

void func_ov003_021750c4(void *a0) {
    func_020390b8(a0, 0xfdc4);
    if (func_02035450(a0, 0x1e) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a7);
}

void func_ov003_021750b8(void *a0) {
    func_ov003_021752cc(a0);
}

void func_ov003_021750ac(void *a0) {
    func_ov003_021752cc(a0);
}

void func_ov003_021750a0(void *a0) {
    func_ov003_021752cc(a0);
}

void func_ov003_02175094(void *a0) {
    func_ov003_021752cc(a0);
}

enum func_ov003_021747b4_enum { func_ov003_021747b4_enum_0 };

static inline u16 func_ov003_021747b4_inline2(u32 *a0, u32 a1) {
    u32 v1;

    v1 = *a0 * 0x10dcd + 1;
    *a0 = v1;
    return (u16) (((u32) (u16) v1 * a1) >> 16);
}

static inline void func_ov003_021747b4_inline(struct Unk0200cf88 *a0) {
    Vec3 v1;

    func_0202d804(a0, 0);
    v1.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    v1.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    v1.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (VEC_DotProduct(&v1, &a0->mUnk_198) < 0) {
        a0->mUnk_488 = 0;
        func_0203e5e8(a0, 0x20b);
    } else {
        a0->mUnk_488 = 0;
        func_0203e5e8(a0, 0x20c);
    }
}

s32 func_ov003_021747b4(struct Unk0200cf88 *a0) {
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    Vec3 v4;
    Vec3 v5;
    Vec3 v6;
    Vec3 v7;
    Vec3 v8;
    Vec3 v9;
    Vec3 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    enum func_ov003_021747b4_enum v20;
    enum func_ov003_021747b4_enum v21;

    v11 = 0;
    v12 = 0;
    v13 = MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x2ca6);
    func_020447ac(&v2);
    v3.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    v3.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    v3.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    v4.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    v4.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    v4.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    v5 = *(Vec3 *) &data_02159e94->mUnk_1c->mUnk_3c;
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x5000), &v4, &v5, &v6);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120(a0), -0x2000), &v4, &v5, &v7);
    v8.x = 0;
    v8.y = 0x10000;
    v8.z = 0;
    func_01ff832c(-0x1000, &v2, &v8, &v8);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &v1, &v6, &v8);
    func_020dc4bc((struct Unk020dc4bc *) data_0214da80, &a0->mUnk_3b4, &v7, &v8);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120(a0), -0x3800), &v4, &v1, &v1);
    func_01ff832c((s32) (((1 - (s64) func_02028120(a0)) * 0x800) >> 12), &v2, &v1, &v1);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0xf000), &v4, &a0->mUnk_3b4, &a0->mUnk_3b4);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x1000), &v3, &a0->mUnk_3b4, &a0->mUnk_3b4);
    func_01ff832c(MUL_FIXED12_ROUNDED_S64(func_02028120(a0), -0x1800), &v2, &v1, &a0->mUnk_26c);
    func_0203910c(a0);
    func_02037130(a0, 0x200);
    a0->mUnk_390 = v1;
    v14 = a0->mUnk_48c < 8 ? a0->mUnk_48c << 9 : 0x1000;
    VEC_Subtract(&v1, &a0->mUnk_2a0, &v9);
    v15 = MUL_FIXED12_ROUNDED_S64(v13, v13) - MUL_FIXED12_ROUNDED_S64(v9.y, v9.y);
    v16 = 0;
    if (v15 > 0) {
        v16 = FX_Sqrt(v15);
    }
    v17 = MUL_FIXED12_ROUNDED_S64(v9.x, v9.x) + MUL_FIXED12_ROUNDED_S64(v9.z, v9.z);
    if (v17 != 0) {
        v17 = FX_Sqrt(v17);
        if (v17 < v16) {
            v19 = v17 - v16;
            v19 = -MUL_FIXED12_ROUNDED_S64(v19, v14);
            v18 = &v2;
        } else {
            v19 = func_01ff8958(v17 - v16, v17);
            v19 = MUL_FIXED12_ROUNDED_S64(v19, v14);
            v18 = &v9;
        }
        if (a0->mUnk_2a0.y > 0) {
            v19 = MUL_FIXED12_ROUNDED_S64(v19, 0xe0);
            a0->mUnk_260.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.x, 0xf00) + MUL_FIXED12_ROUNDED_S64(v18->x, v19);
            a0->mUnk_260.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.z, 0xf00) + MUL_FIXED12_ROUNDED_S64(v18->z, v19);
        } else {
            v19 = MUL_FIXED12_ROUNDED_S64(v19, 0x80);
            a0->mUnk_260.x += MUL_FIXED12_ROUNDED_S64(v18->x, v19);
            a0->mUnk_260.z += MUL_FIXED12_ROUNDED_S64(v18->z, v19);
        }
    }
    if (a0->mUnk_ea == 0x3a8) {
        VEC_Subtract(&v1, &a0->mUnk_2c4, &v10);
        v20 = v10.z;
        v21 = MUL_FIXED12_ROUNDED_S64(v10.x, v10.x) + MUL_FIXED12_ROUNDED_S64(v10.y, v10.y) +
              MUL_FIXED12_ROUNDED_S64(v20, v20);
        if (v21 > MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x200)) {
            if (VEC_DotProduct(&a0->mUnk_18c, &v10) > 0) {
                v11 = 1;
            } else {
                v12 = 1;
            }
        }
    }
    switch (a0->mUnk_152[0]) {
        case 0x120:
            if (func_ov003_021747b4_inline2((u32 *) data_0214da84, 0x28) == 0) {
                break;
            }
        case 0:
            func_0203e5ac(a0, 0, 0x121);
            break;
        case 1:
            func_0203e5ac(a0, 0, 0x122);
            break;
        case 0x121:
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x122);
            }
            break;
        case 0x122:
            if (func_0203535c(a0) != 0) {
                func_0203e5ac(a0, 0, 0x121);
            }
            break;
    }
    a0->mUnk_48c++;
    func_0208a418((void *) &a0->mUnk_95c, 0x26);
    a0->mUnk_b9 = 2;
    if (func_02026de0(a0) != 0) {
        func_0202fa5c(a0);
        return 1;
    }
    if (a0->mUnk_48c > 300) {
        func_ov003_021747b4_inline(a0);
        return 1;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) == 0) {
        func_ov003_021747b4_inline(a0);
        return 1;
    }
    if (v11 != 0) {
        func_0203e5e8(a0, 0x3a9);
        return 1;
    }
    if (v12 != 0) {
        func_0203e5e8(a0, 0x3aa);
        return 1;
    }
    return 0;
}

void func_ov003_021747a8(struct Unk0200cf88 *a0) {
    func_ov003_021747b4(a0);
}

void func_ov003_0217470c(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c(a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_260.y = -(a0->mUnk_25c << 3);
    }
    if (func_ov003_021747b4(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a8);
}

void func_ov003_02174670(struct Unk0200cf88 *a0) {
    s32 v1;

    if (func_0203547c(a0, 3) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v1 * -0x20 + 0x800) >> 12);
        a0->mUnk_260.y = -(a0->mUnk_25c << 3);
    }
    if (func_ov003_021747b4(a0) != 0) {
        return;
    }
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x3a8);
}

static inline s32 func_ov003_0217432c_inline(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_98;
    v2 = a0->mUnk_94;
    if (v1 <= 0) {
        v1 = -v1;
    }
    if (v2 <= 0) {
        v2 = -v2;
    }
    return v2 + v1;
}

void func_ov003_0217432c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v9;

    v1 = 0;
    if (data_02159e94->mUnk_b8 == 0) {
        a0->mUnk_93 = 7;
    } else {
        a0->mUnk_93 = v1;
    }
    func_0203910c(a0);
    v3 = func_02037130(a0, 0x300);
    v2 = a0->mUnk_8b;
    if (v2 != 2 && v2 != 1 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 && a0->mUnk_88 == func_020a5d54() &&
        a0->mUnk_88 == func_0204496c()) {
        v1 = func_02026e58(a0);
    }
    if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
        func_0200cdd4((struct Unk0200cbb4 *) a0);
    }
    func_02035780((struct Unk02035780 *) a0);
    func_ov003_0218a0f0(a0, v1);
    if (v1 != 0 && func_ov003_0217432c_inline(data_02159e94) > 2) {
        a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e + 1;
    } else if (a0->mUnk_100.mUnk_1e != 0) {
        a0->mUnk_100.mUnk_1e = a0->mUnk_100.mUnk_1e - 1;
    }
    func_020394f8(a0);
    if (a0->mUnk_8b != 1) {
        a0->mUnk_488 = a0->mUnk_488 + 1;
    }
    if (func_02022ddc(a0, 0x40, 1) == 0 && func_0202c55c(a0, 0) != 0) {
        return;
    }
    if (func_02026de0(a0) != 0 || func_02026d2c(a0) != 0) {
        v9 = func_020382c4(a0);
        switch (v9) {
            case 0:
                func_0203e5e8(a0, 0x30f);
                break;
            case 1:
                func_0203e5e8(a0, 0x311);
                break;
            case 2:
                func_0203e5e8(a0, 0x312);
                break;
            case 3:
                func_0203e5e8(a0, 0x313);
                break;
        }
        if (a0->mUnk_f0 == 1) {
            func_02029248(a0);
        } else if (func_02022e04(a0, 1) != 0) {
            func_02029248(a0);
        }
        func_02033dd4(a0);
        return;
    }
    if (func_0202a520(a0) != 0) {
        func_0203e5e8(a0, 0x35a);
        func_02033dd4(a0);
        return;
    }
    if (v1 != 0) {
        switch (v1) {
            case 1:
                func_0203e5e8(a0, 0xf5);
                break;
            case 2:
                func_0203e5e8(a0, 0xfe);
                break;
            case 3:
                func_0203e5e8(a0, 0x107);
                break;
        }
        return;
    }
    if (v3 >= func_02028114(a0) << 3) {
        return;
    }
    if (a0->mUnk_88 == func_020a5d54() && a0->mUnk_88 == func_0204496c()) {
        func_ov003_0218b960(a0);
        return;
    }
    func_ov003_0218ac1c(a0);
}

void func_ov003_02174320(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_02174314(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_02174308(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_021742fc(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

void func_ov003_021742f0(struct Unk0200cf88 *a0) {
    func_ov003_0217432c(a0);
}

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
    if (a1->y - a0->mUnk_484 > MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x54e2)) {
        return 2;
    }
    if (a1->y - a0->mUnk_484 > MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x34da)) {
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

    v5 = func_020361ac(a0);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (v5 != 0 && !func_ov003_021734f8_inline(v5)) {
        s32 v6 = NNS_G3dGlb.mCameraMtx.mRows[1].y;

        func_020447ac(&b52);
        if (v5->mUnk_8c.mUnk_0a == 6) {
            func_020ab3d4((struct Unk020ab3d4 *) v5, &b40);
        } else {
            b40 = data_02159e94->mUnk_9c;
        }
        func_01ff832c(func_02028120(a0) * -3, &b52, &b40, &a0->mUnk_26c);
        a0->mUnk_3b4.x = b40.x;
        a0->mUnk_3b4.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_26c.y, 0x3000) + MUL_FIXED12_ROUNDED_S64(v6, -0x8000);
        a0->mUnk_3b4.z = b40.z;
        func_0203910c(a0);
        func_02037130(a0, a3);
        if (a2 == 2) {
            a0->mUnk_260.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.x, 0xf80);
            a0->mUnk_260.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.y, 0xf80);
            a0->mUnk_260.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_260.z, 0xf80);
            a0->mUnk_490.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_490.x, 0xf80);
            a0->mUnk_490.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_490.y, 0xf80);
            a0->mUnk_490.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_490.z, 0xf80);
            a0->mUnk_490.y += a0->mUnk_25c;
            VEC_Add(&a0->mUnk_390, &a0->mUnk_490, &a0->mUnk_390);
            {
                s32 b32[2] = {0x800, 0x1000};

                b76[0] = &b40;
                b76[1] = &a0->mUnk_390;
                b76[2] = &a0->mUnk_2a0;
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
                b24[1] = MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x4cbc);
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
                VEC_Subtract(&a0->mUnk_390, &b88[0], &b64);
                b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, b32[0]);
                b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, b32[0]);
                b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, b32[0]);
                VEC_Add(&a0->mUnk_490, &b64, &a0->mUnk_490);
                VEC_Subtract(&a0->mUnk_2a0, &b88[1], &b64);
                b64.x = MUL_FIXED12_ROUNDED_S64(b64.x, b32[1]);
                b64.y = MUL_FIXED12_ROUNDED_S64(b64.y, b32[1]);
                b64.z = MUL_FIXED12_ROUNDED_S64(b64.z, b32[1]);
                VEC_Add(&a0->mUnk_260, &b64, &a0->mUnk_260);
                v9 = MUL_FIXED12_ROUNDED_S64(func_02028120(a0), 0x280a);
                if ((a0->mUnk_260.x > 0 ? a0->mUnk_260.x : -a0->mUnk_260.x) +
                        (a0->mUnk_260.z > 0 ? a0->mUnk_260.z : -a0->mUnk_260.z) >
                    v9) {
                    v3 = 1;
                }
            }
        } else {
            VEC_Subtract(&b40, &a0->mUnk_2e8, &b112);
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
                    a0->mUnk_260.x += MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 5));
                    a0->mUnk_260.z += MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 5));
                } else if (a0->mUnk_2a0.y > 0) {
                    a0->mUnk_260.x = MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 2));
                    a0->mUnk_260.z = MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 2));
                } else {
                    a0->mUnk_260.x += MUL_FIXED12_ROUNDED_S64(b112.x, (v9 >> 4));
                    a0->mUnk_260.z += MUL_FIXED12_ROUNDED_S64(b112.z, (v9 >> 4));
                }
            }
        }
        if (a8 != 0) {
            VEC_Subtract(&b40, &a0->mUnk_2e8, &b124);
            if (func_ov003_021734f8_inline5(&b124) > func_ov003_021734f8_inline4(a0->mUnk_484)) {
                if (VEC_DotProduct(&a0->mUnk_18c, &b124) > 0) {
                    v1 = 1;
                } else {
                    v2 = 1;
                }
            }
        }
        if (a0->mUnk_9e == 2) {
            a0->mUnk_390 = b40;
            a0->mUnk_390.y *= 2;
        }
        v11 = data_02159e94->mUnk_94;
        v12 = data_02159e94->mUnk_98;
        if (v11 * v11 + v12 * v12 < 0x32) {
            a0->mUnk_468 = 0x64;
        } else if (a0->mUnk_468 > 10) {
            a0->mUnk_468 -= 10;
        }
        if (a6 != 0) {
            func_0200c564((struct Unk02014188 *) a0, &b40);
        }
    }
    func_02014188((struct Unk02014188 *) a0, a4);
    v4 = func_ov003_021734f8_inline3(a0, &b40);
    a0->mUnk_48c++;
    if (v3 == 0) {
        v3 = a0->mUnk_48c > data_02139e0c[2][a0->mUnk_8d] * 0x12c;
    }
    if (a2 == 2 && a0->mUnk_468 != 0x64) {
        func_0208a3cc(&a0->mUnk_95c, 0x25, 1);
    } else {
        func_0208a3cc(&a0->mUnk_95c, 0x25, 0);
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
    if (a2 == 2 && a0->mUnk_46c == 0x1000 && a0->mUnk_2a0.y <= 0 && a0->mUnk_260.y <= 0) {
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
        if (MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[0].x, a0->mUnk_2a0.x - b40.x) +
                MUL_FIXED12_ROUNDED_S64(NNS_G3dGlb.mCameraMtx.mRows[2].x, a0->mUnk_2a0.z - b40.z) >
            0) {
            func_0203e5e8(a0, (s16) (a1 + 6));
            return 1;
        }
        func_0203e5e8(a0, (s16) (a1 + 7));
        return 1;
    }
    return 0;
}
