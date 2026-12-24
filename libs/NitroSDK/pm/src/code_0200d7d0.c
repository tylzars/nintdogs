#include "code_0200d7d0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02022438.h"
#include "code_02024d30.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "main/code_020554bc.h"
#include "ov003/code_02195e78.h"

void func_0200e2ec(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, (s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8((struct Unk020145e8 *) a0);
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e1e0(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_02028114(a0);
    func_02024e30((struct Unk0200e790 *) a0, 0xb, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12));
    func_020394f8((struct Unk020145e8 *) a0);
    v2 = func_020350fc(a0);
    if (v2) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v3 = v2->mUnk_90;
        switch (v3) {
            case 4:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v5 = a0->mUnk_8b;
                if (v5 != 5 && v5 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        v6 = func_ov003_02196338(a0);
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e1b4(struct Unk0200e1b4 *a0) {
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200e008(struct Unk0202517c *a0) {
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

    v1 = func_02028114(a0);
    if (func_0202517c(a0, 5, (s32) (((s64) v1 * -0x28f + 0x800) >> 12)) != 0) {
        if (func_02035424((struct Unk02012dc8 *) a0, 1) != 0) {
            v2 = func_02028114(a0);
            v3 = (s32) (((s64) v2 * 0x5df + 0x800) >> 12);
            v4 = a0->mUnk_198;
            a0->mUnk_260 = (s32) (((s64) v4 * v3 + 0x800) >> 12);
            v5 = a0->mUnk_19c;
            a0->mUnk_264 = (s32) (((s64) v5 * v3 + 0x800) >> 12);
            v6 = a0->mUnk_1a0;
            a0->mUnk_268 = (s32) (((s64) v6 * v3 + 0x800) >> 12);
        } else {
            v7 = func_02028114(a0);
            v8 = (s32) (((s64) v7 * -0x177 + 0x800) >> 12);
            v9 = a0->mUnk_198;
            a0->mUnk_260 = (s32) (((s64) v9 * v8 + 0x800) >> 12);
            v10 = a0->mUnk_19c;
            a0->mUnk_264 = (s32) (((s64) v10 * v8 + 0x800) >> 12);
            v11 = a0->mUnk_1a0;
            a0->mUnk_268 = (s32) (((s64) v11 * v8 + 0x800) >> 12);
        }
    }
    func_02022b6c((struct Unk0200cf88 *) a0);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200df78(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (a0->mUnk_fc > 1 && a0->mUnk_464 == 0 && a0->mUnk_2a0.mUnk_00.mUnk_04 == 0) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530(a0), 0x44);
        func_0208a56c((struct Unk0208a56cZ *) func_02027530(a0), 0x43);
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    if (a0->mUnk_2a0.mUnk_00.mUnk_04 != 0) {
        return;
    }
    func_0203e5e8(a0, 0x412);
}

void func_0200dee8(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (a0->mUnk_fc > 1 && a0->mUnk_464 == 0 && a0->mUnk_2a0.mUnk_00.mUnk_04 == 0) {
        func_0208a56c((struct Unk0208a56cZ *) func_02027530(a0), 0x44);
        func_0208a56c((struct Unk0208a56cZ *) func_02027530(a0), 0x43);
        a0->mUnk_464 = 1;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    if (a0->mUnk_2a0.mUnk_00.mUnk_04 != 0) {
        return;
    }
    func_0203e5e8(a0, 0x412);
}

void func_0200dec0(struct Unk02025bfc *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202fa5c(a0);
}

void func_0200ddd8(void *a0) {
    s16 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x2e) > 0) {
        do {
            if (func_0200c488(0xb, v1) != 0) {
                func_02035fcc(a0, (s16) (v1 + 0xd));
                v2 = *(s32 *) ((u8 *) &data_0214da84);
                v3 = *(s32 *) ((u8 *) v2) * 0x10dcd + 1;
                *(s32 *) ((u8 *) v2) = v3;
                if ((u16) ((u32) ((u16) v3 * 5) >> 0x10) == 0) {
                    break;
                }
            }
            v1++;
        } while (v1 < *(s16 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da7c) + 0x20) + 0x2e));
    }
    if (func_02036164(a0) != 0) {
        func_0202f6e8(a0);
        return;
    }
    func_0202f9a0(a0);
}

// non-matching: regs, order: 84 words differ (first +0x44)
void func_0200db3c(struct Unk0200cf88 *a0) {
    struct Unk02036164B *v1;
    s32 v2;
    struct Unk0200cf88 *v3;
    s8 v4;
    void *v5;
    struct Unk0200db3c *v6;
    struct Unk0206ab00 *v7;
    void *v8;
    u8 b0[12];

    v1 = func_02036164(a0);
    v2 = -1;
    v3 = 0;
    if (v1) {
        a0->mUnk_26c = v1->mUnk_08;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x302);
    }
    v4 = 0;
    v5 = b0;
    v6 = &a0->mUnk_2a0;
    v7 = &a0->mUnk_1a4;
    do {
        if (func_0203278c(a0, v4) != 0) {
            v8 = func_01ffdb08(v4);
            v3 = v8;
            if (v3 != 0) {
                func_02027658(v8, v5);
                VEC_Subtract(v5, (Vec3 *) v6, v5);
                if (func_02009f28(v5, v7) != 0) {
                    v2 = v4;
                    break;
                }
            }
        }
        v4++;
    } while (v4 < 3);
    if (func_02028714(a0, 0, 1) == 0) {
        if (func_0203560c((struct Unk02027f7c *) a0, 0) == 0) {
            if (v2 == -1) {
                if (v1) {
                    if (a0->mUnk_a0 == 0) {
                        func_0202f6e8((struct Unk0202f6e8 *) a0);
                        return;
                    }
                    if (a0->mUnk_fc <= 0x190) {
                        return;
                    }
                    if (func_02022e04(a0, 0x28) != 0 || func_02022e04(a0, 0x29) != 0) {
                        func_02029248((struct Unk0202d3cc *) a0);
                    }
                    func_0202fa5c(a0);
                    return;
                }
                if (func_02022e04(a0, 0x28) != 0 || func_02022e04(a0, 0x29) != 0) {
                    func_02029248((struct Unk0202d3cc *) a0);
                }
                func_0202fa5c(a0);
                return;
            }
            if (func_02022e04(a0, 0x28) != 0 || func_02022e04(a0, 0x29) != 0) {
                func_02029248((struct Unk0202d3cc *) a0);
            }
            func_02035fcc(a0, (s16) v2);
            func_020554bc(a0, v3);
            return;
        }
        if (func_02022e04(a0, 0x28) == 0 && func_02022e04(a0, 0x29) == 0) {
            return;
        }
        func_02029248((struct Unk0202d3cc *) a0);
        return;
    }
    if (func_02022e04(a0, 0x28) == 0 && func_02022e04(a0, 0x29) == 0) {
        return;
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

void func_0200db30(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200db24(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200db18(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200db0c(struct Unk0200cf88 *a0) {
    func_0200db3c(a0);
}

void func_0200da50(struct Unk02025bfc *a0, s32 a1, s32 a2) {
    func_02035978((struct Unk02035780 *) a0, 0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return;
    }
    if (func_020354a8((struct Unk0200cf88 *) a0, 0) != 0) {
        return;
    }
    if (a1 != 0 && a0->mUnk_fc > 0x3c) {
        func_0202f6e8((struct Unk0202f6e8 *) a0);
        return;
    }
    if (a2 == 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x3c) {
        return;
    }
    func_02035fd8(a0);
    func_0202fa5c(a0);
}

// non-matching: regs, order: 24 words differ (first +0x4)
void func_0200d9c0(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    u32 v7;
    s32 v8;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 0xc8) >> 0x10;
    v6 = (u32) ((u16) v2 * 0xc8) >> 0x10;
    if (v5 == 0) {
        v5 = 1;
    }
    v7 = v6 << 0x10;
    if (v5 != 0) {
        v5 = 0;
    }
    if (v7 >> 0x10 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v3->mUnk_00 = v4;
    func_0200da50(a0, v5, v8);
}

// non-matching: regs, order: 24 words differ (first +0x4)
void func_0200d930(struct Unk02025bfc *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    u16 v5;
    s32 v6;
    u32 v7;
    s32 v8;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = (u32) ((u16) v4 * 0xc8) >> 0x10;
    v6 = (u32) ((u16) v2 * 0xc8) >> 0x10;
    if (v5 == 0) {
        v5 = 1;
    }
    v7 = v6 << 0x10;
    if (v5 != 0) {
        v5 = 0;
    }
    if (v7 >> 0x10 == 0) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    v3->mUnk_00 = v4;
    func_0200da50(a0, v5, v8);
}

// non-matching: size: 4 bytes larger (0x164 vs 0x160); 7 words differ (first +0x54)
void func_0200d7d0(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s32 v8;
    struct Unk0214da84 *v9;
    s32 v10;

    v1 = 0;
    v2 = func_02028114(a0);
    if (func_0202507c(a0, 0x4d, 0x60, (s32) (((s64) v2 * 0x81 + 0x800) >> 12)) == 0) {
        v3 = func_02028114(a0);
        if (func_0202507c(a0, 0x74, 0x87, (s32) (((s64) v3 * 0x81 + 0x800) >> 12)) != 0) {
            v1 = 1;
        }
    } else {
        v1 = 1;
    }
    v4 = 0;
    v5 = v1 == 0;
    if (v5 != 0) {
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v6->mUnk_00 = v7;
        if ((u16) ((u32) ((u16) v7 * 0xc8) >> 0x10) == 0) {
            v4 = 1;
        }
    }
    v8 = 0;
    if (v5 != 0) {
        v9 = data_0214da84;
        v10 = v9->mUnk_00 * 0x10dcd + 1;
        v9->mUnk_00 = v10;
        if ((u16) ((u32) ((u16) v10 * 0xc8) >> 0x10) == 0) {
            v8 = 1;
        }
    }
    func_0200da50(a0, v8, v4);
}
