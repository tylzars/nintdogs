#include "ov003/code_02178740.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200fd80.h"
#include "code_020135fc.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "ov003/code_02179404.h"

static inline u16 func_ov003_02178740_inline(s32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_ov003_0217935c(struct Unk02025bfc *a0) {
    s32 v1;

    func_ov003_021794dc((struct Unk0200cf88 *) a0, 2, 0x26, 1, 1, func_0203535c(a0), 0x13, 0x13);
    if (func_0203547c((struct Unk02012dc8 *) a0, 1) == 0) {
        return;
    }
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x1e + 0x800) >> 12);
    a0->mUnk_264 = a0->mUnk_25c * -0x12;
}

void func_ov003_02179318(void *a0) {
    func_ov003_021794dc(a0, 5, 0x19, 1, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_021792d0(void *a0) {
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_0203535c(a0), 0x13, 0x13);
}

void func_ov003_02179224(struct Unk02025bfc *a0) {
    s32 v1;

    func_ov003_021794dc((struct Unk0200cf88 *) a0, 0x18, 0x38, 1, 0, func_0203535c(a0), 0x13, 0x13);
    if (func_0203547c((struct Unk02012dc8 *) a0, 0x18) == 0) {
        return;
    }
    v1 = func_02028114(a0);
    a0->mUnk_25c = (s32) (((s64) v1 * -0x40 + 0x800) >> 12);
    a0->mUnk_264 = -(a0->mUnk_25c << 4);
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
    v4 = a0->mUnk_154;
    switch (v4) {
        default:
            return;
        case 0:
            v7 = func_ov003_02178740_inline(0x3c);
            switch (v7) {
                default:
                    return;
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x28);
                    return;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x29);
                    return;
            }
            break;
        case 0x28:
            if (func_02035264((struct Unk02035264Y *) a0, 1) == 0) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x2a);
            return;
        case 0x29:
            if (func_02035264((struct Unk02035264Y *) a0, 1) == 0) {
                return;
            }
            func_0203e5ac((struct Unk0202644c *) a0, 1, 0x2b);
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
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_02035264((struct Unk02035264Y *) a0, 2), 0x13, 0x13);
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
    func_ov003_021794dc(a0, -1, -1, 0, 1, func_02035264((struct Unk02035264Y *) a0, 2), 0x13, 0x13);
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

void func_ov003_021787d0(struct Unk02025bfc *a0) {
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
    func_ov003_021794dc((struct Unk0200cf88 *) a0, -1, -1, 0, 1, v1, 0x14, 0x14);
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
