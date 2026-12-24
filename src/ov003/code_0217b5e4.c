#include "ov003/code_0217b5e4.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200f0ac.h"
#include "code_020142a4.h"
#include "code_0201fcf8.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202cde8.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "main/code_02037130.h"
#include "ov003/code_021836e4.h"
#include "ov003/code_0218a244.h"
#include "ov003/code_02195e78.h"

void func_ov003_0217c158(struct Unk0200cf88 *a0) {
    s32 v1;

    func_0203910c((s32) a0);
    v1 = func_02037130((struct Unk02037130 *) a0, 0x392);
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

// non-matching: size: 80 bytes larger (0x408 vs 0x3b8); 41 words differ (first +0x28)
void func_ov003_0217bda0(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0214da84 *v7;
    s32 v8;
    u16 v9;
    s32 v10;
    struct Unk0214da84 *v11;
    s32 v12;

    v1 = func_020350fc(a0);
    v2 = a0->mUnk_f0 + 3;
    switch (v2) {
        case 0:
        case 1:
        case 2:
            func_02029144((struct Unk02029144 *) a0);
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
    func_02014b14((struct Unk02014b14 *) a0, a1);
    func_ov003_0218414c(a0);
    v6 = a0->mUnk_8b;
    switch (v6) {
        case 5:
            func_02039588((struct Unk020145e8 *) a0);
            break;
        case 4:
            func_020395c4((struct Unk020145e8 *) a0);
            break;
        case 3:
            func_02039600((struct Unk020145e8 *) a0);
            break;
        case 2:
            a0->mUnk_97 = 1;
            func_0203e5ac((struct Unk0202644c *) a0, 2, 0x10);
            break;
        case 1:
            func_0203968c(a0);
            break;
        case 0:
            func_020396cc((struct Unk020145e8 *) a0);
            break;
    }
    if (v1 != 0) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
    }
    if (a0->mUnk_f0 == 4) {
        func_0203e5ac((struct Unk0202644c *) a0, 3, (s16) (data_0213aa2d[a0->mUnk_9e8->mUnk_00].mUnk_00 + 8));
        func_0203e5ac((struct Unk0202644c *) a0, 2, 0);
    }
    if (a0->mUnk_100.mUnk_04 != 0 && (a0->mUnk_f0 == 1 || func_02022e04(a0, 1) != 0)) {
        v7 = data_0214da84;
        v8 = v7->mUnk_00 * 0x10dcd + 1;
        v7->mUnk_00 = v8;
        v9 = (u32) ((u16) v8 * 3) >> 0x10;
        switch (v9) {
            case 0:
                func_02028ec4((struct Unk02028ec4 *) a0, 0x3e, 2);
                break;
            case 1:
                func_02028ec4((struct Unk02028ec4 *) a0, 0x3f, 2);
                break;
            case 2:
                func_02028ec4((struct Unk02028ec4 *) a0, 0x40, 2);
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
        v11 = data_0214da84;
        v12 = v11->mUnk_00 * 0x10dcd + 1;
        v11->mUnk_00 = v12;
        if ((u16) ((u32) ((u16) v12 * 0x14) >> 0x10) != 0) {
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

void func_ov003_0217bd18(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, ((s64) v1 * 0x5d + 0x800) >> 12);
    func_020394f8((struct Unk020145e8 *) a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x354);
}

void func_ov003_0217bc8c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8((struct Unk020145e8 *) a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x354);
}

void func_ov003_0217bc00(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, ((s64) v1 * 0x5d + 0x800) >> 12);
    func_020394f8((struct Unk020145e8 *) a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x355);
}

void func_ov003_0217bb70(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8((struct Unk020145e8 *) a0);
    if (func_0200f8d0(a0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x355);
}

void func_ov003_0217bb5c(struct Unk0200cf88 *a0) {
    func_ov003_0217bda0(a0, 0, -1);
}

void func_ov003_0217ba98(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_ov003_0217bda0(a0, 0, -1);
    v1 = a0->mUnk_95;
    switch (v1) {
        default:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            return;
        case 1:
            v2 = a0->mUnk_152;
            if (v2 == 0x15e) {
                return;
            }
            if (v2 == 0x15f) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15e);
            return;
        case 2:
            v3 = a0->mUnk_152;
            if (v3 == 0x160) {
                return;
            }
            if (v3 == 0x161) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x160);
            return;
    }
}

void func_ov003_0217b9d4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_ov003_0217bda0(a0, 0, -1);
    v1 = a0->mUnk_95;
    switch (v1) {
        default:
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
            return;
        case 1:
            v2 = a0->mUnk_152;
            if (v2 == 0x15e) {
                return;
            }
            if (v2 == 0x15f) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x15e);
            return;
        case 2:
            v3 = a0->mUnk_152;
            if (v3 == 0x160) {
                return;
            }
            if (v3 == 0x161) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x160);
            return;
    }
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
