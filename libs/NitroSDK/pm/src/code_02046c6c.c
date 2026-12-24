#include "code_02046c6c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020168e0.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202dabc.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02048360.h"
#include "code_0204f8b0.h"
#include "main/code_02037130.h"

void func_0204788c(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 1);
}

void func_0204787c(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 7);
}

void func_0204786c(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 8);
}

void func_02047808(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 7, v3);
}

void func_020477a4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 7, v3);
}

void func_020476f8(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x16, -(s32) (((s64) v1 * 0x5d + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x17, 0x2c, -(s32) (((s64) v2 * 0xba + 0x800) >> 12));
    }
    func_020485c4(a0, 1);
}

void func_020476e8(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 4);
}

void func_020476d8(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 4);
}

void func_02047674(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 8, v3);
}

void func_02047610(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = (u16) ((u32) ((u16) v2 * 0x32) >> 0x10) == 0;
    v1->mUnk_00 = v2;
    func_02048360(a0, 8, v3);
}

void func_0204756c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x16, (s32) (((s64) v1 * 0x5d + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x17, 0x2c, (s32) (((s64) v2 * 0xba + 0x800) >> 12));
    }
    func_020485c4(a0, 1);
}

void func_0204755c(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 4);
}

void func_0204754c(struct Unk0200cf88 *a0) {
    func_020485c4(a0, 4);
}

// non-matching: size: 24 bytes smaller (0x308 vs 0x320); 44 words differ (first +0x104)
struct Unk02027f7c *func_0204722c(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02027f7c *v5;
    struct Unk02027f7c *v6;
    struct Unk0214da84 *v7;
    s32 v8;
    s32 v9;
    struct Unk0214da84 *v10;
    s32 v11;
    s32 v12;

    v1 = func_02036258(a0);
    v2 = 0;
    if (v1) {
        func_02039128((struct Unk02024f08 *) a0);
        if (a0->mUnk_464 == 0) {
            func_02027644((struct Unk02027644Y *) v1, (struct Unk02027644X *) (&a0->mUnk_278));
        } else {
            func_020275cc(v1, (struct Unk020275ccX *) (&a0->mUnk_278));
        }
        func_02037130((struct Unk02037130 *) a0, 0x300);
        v2 = func_02009bc0((struct Unk02009bc0 *) (&a0->mUnk_278), &a0->mUnk_2dc);
        if (a0->mUnk_93 == 5) {
            a0->mUnk_3b4 = a0->mUnk_278;
        }
    }
    func_020358c8((s32) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (a1 != 0 && func_0203560c((struct Unk02027f7c *) a0, 0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (a1 != 0 && func_020354a8(a0, 0) != 0) {
        return (struct Unk02027f7c *) 1;
    }
    if (!v1) {
        return func_0202f9a0(a0);
    }
    if (a1 != 0) {
        v3 = v1->mUnk_ea;
        v4 = v3 >= 0x2d9 && v3 <= 0x2fc;
        if (v4 == 0 || v2 > func_02028120((struct Unk02027b28 *) a0) << 4) {
            return func_0202f9a0(a0);
        }
    }
    if (a1 != 0) {
        v5 = func_02036258(a0);
        if (a0->mUnk_fc > 0x1f4) {
            func_02035fd8(a0);
            v6 = func_0202fa5c(a0);
        } else if (!v5) {
            func_02035fd8(a0);
            v6 = func_0202f9a0(a0);
        } else {
            v7 = data_0214da84;
            v8 = v7->mUnk_00 * 0x10dcd + 1;
            v7->mUnk_00 = v8;
            if ((u16) ((u32) ((u16) v8 * 0x64) >> 0x10) == 0) {
                if (func_0202dfe4(a0) != 0) {
                    v6 = 0;
                } else {
                    v9 = func_02027700(a0, v5);
                    if (v9 != -1 && v9 != 0) {
                        v6 = (struct Unk02027f7c *) (v9 == 1 ? 0 : 0);
                    } else {
                        func_02035fcc((struct Unk0200cf88 *) v5, (s16) a0->mUnk_88);
                        func_0202706c((struct Unk0200cf88 *) v5, 0x1f);
                        v6 = (struct Unk02027f7c *) 1;
                    }
                }
            } else {
                v10 = data_0214da84;
                v11 = v10->mUnk_00 * 0x10dcd + 1;
                v10->mUnk_00 = v11;
                if ((u16) ((u32) ((u16) v11 * 0x1f4) >> 0x10) == 0 &&
                    ((v12 = func_02027700(a0, v5)) == -1 || v12 == 0 || v12 == 1)) {
                    func_02035fd8(a0);
                    v6 = func_0202fa5c(a0);
                } else {
                    v6 = 0;
                }
            }
        }
        if (v6 != 0) {
            return (struct Unk02027f7c *) 1;
        }
    }
    if (a0->mUnk_fa == 0x1e) {
        func_0203e5e8(a0, 0x2d8);
        a0->mUnk_fa = 0;
    }
    return 0;
}

void func_020471e4(struct Unk0200cf88 *a0) {
    if (func_0204722c(a0, 0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0x2ce);
}

// non-matching: size: 8 bytes smaller (0x140 vs 0x148); 15 words differ (first +0x14)
void func_0204709c(struct Unk0200cf88 *a0) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;

    v1 = func_02036258(a0);
    if (v1 && func_0203278c(a0, func_020276f8((struct Unk0200cf88 *) v1)) != 0 &&
        func_02035424((struct Unk02012dc8 *) a0, 0x28) != 0 && a0->mUnk_468 == 0) {
        a0->mUnk_468 = 1;
        func_02035fcc((struct Unk0200cf88 *) v1, (s16) a0->mUnk_88);
        func_0202706c((struct Unk0200cf88 *) v1, 0x12);
    }
    v2 = func_02028114(a0);
    if (func_0202517c((struct Unk0202517c *) a0, 0x12, (s32) (((s64) v2 * 0x500 + 0x800) >> 12)) == 0) {
        v3 = func_02028114(a0);
        func_0202517c((struct Unk0202517c *) a0, 0x22, (s32) (((s64) v3 * 0x140 + 0x800) >> 12));
    }
    if (func_0204722c(a0, 0) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02047024(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02025254((struct Unk02025bfc *) a0, 9, (s32) ((((s64) v1 << 9) + 0x800) >> 12));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046f9c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 9, 0x11, (s32) (((s64) v1 * -0x276 + 0x800) >> 12));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046f18(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08((struct Unk02024f08 *) a0, 1, (s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046e90(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024f08((struct Unk02024f08 *) a0, 1, -(s32) (((s64) v1 * 0x1eb + 0x800) >> 12));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046e50(struct Unk0200cf88 *a0) {
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046ddc(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046d54(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202507c((struct Unk02025bfc *) a0, 0x10, 0x26, (s32) (((s64) v1 * 0x117 + 0x800) >> 12));
    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046ce0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    func_0204f918(a0);
}

void func_02046c6c(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    if (func_0204722c(a0, 1) != 0) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    func_0204f918(a0);
}
