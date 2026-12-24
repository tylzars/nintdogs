#include "ov003/code_02190ba0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_020142a4.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02089a4c.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "ov003/code_0219687c.h"
#include "ov003/code_0219803c.h"

// non-matching: order: 19 words differ (first +0x4c)
void func_ov003_0219178c(struct Unkov003_02187774 *a0) {
    u32 v1;

    v1 = a0->mUnk_fc;
    if (v1 == 6 || v1 == 0x12 || v1 == 0x1e) {
        func_0208a2b4((struct Unk0208a2b4 *) a0->mUnk_95c, func_020274c8(a0), 0);
        return;
    }
    if (v1 != 0x32) {
        if (v1 <= 0x5a) {
            return;
        }
        func_0202fa5c(a0);
        return;
    }
    func_0200925c(a0, 0x6a, 3);
    func_0200925c(a0, 0x6b, 3);
    func_0203e5ac((struct Unk0202644c *) a0, 2, 0x14);
    a0->mUnk_97 = 4;
    func_020142a4(a0, 0);
}

// non-matching: size: 28 bytes larger (0x1fc vs 0x1e0); 21 words differ (first +0xa0)
void func_ov003_021915ac(struct Unk02027f7c *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov003_021915acY *v7;
    s32 v8;
    u8 b4[4];
    struct Unkov003_021915acY b8;

    v1 = (struct Unk0203560cB *) func_020361ac(a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            a0->mUnk_3b4 = v1->mUnk_bc;
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v6 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v6 = 0;
    } else if (v1) {
        v4 = v1->mUnk_90;
        v5 = v4 == 0 || v4 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v5 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v6 = 1;
        } else if (func_02026c30(a0, (struct Unk021249c8 *) v1) == 0) {
            v6 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v6 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v6 = 1;
    }
    if (v6 != 0) {
        return;
    }
    if (!v1) {
        return;
    }
    v7 = &b8;
    v8 = v1->mUnk_f8;
    v7->mUnk_00 = v1->mUnk_bc;
    func_ov003_02196c40((struct Unk0200cf88 *) a0,
                        func_02036768(a0, (struct Unk02036768 *) v1, (struct Unk02036768B *) v7,
                                      (struct Unk02036768B *) v7, (s16 *) b4),
                        v8, v1);
}

// non-matching: size: 32 bytes larger (0x208 vs 0x1e8); 34 words differ (first +0x1c)
void func_ov003_021913c4(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_02028114(a0);
    func_02025254((struct Unk02025bfc *) a0, 9,
                  (u32) ((v1 << 9) + 0x800) >> 0xc | ((((s64) v1 << 9) + 0x800) >> 32) << 0x14);
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2 != 0) {
        v3 = v2->mUnk_90;
        v4 = (v3 != 0 && v3 != 2) ? v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0 : 1;
        if (v4 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v2->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v2) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v7 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v7 = 0;
    } else if (v2 != 0) {
        v5 = v2->mUnk_90;
        v6 = (v5 != 0 && v5 != 2) ? v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0 : 1;
        if (v6 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v7 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v2) == 0) {
            v7 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v7 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v7 = 1;
    }
    if (v7 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 64 bytes larger (0x280 vs 0x240); 62 words differ (first +0x14)
void func_ov003_02191184(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;
    s32 v3;
    s64 v4;
    struct Unk0203560cB *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = func_02028114(a0);
    v2 = (u64) v1 * 0xb8;
    if (func_0202507c(
            (struct Unk02025bfc *) a0, 0xf, 0x1e,
            (u32) ((s32) v2 + 0x800) >> 0xc |
                ((((s64) ((v1 >> 0x1f) * 0xb8 + (v1 * 0 + (s32) (v2 >> 32))) << 32 | (u32) (s32) v2) + 0x800) >> 32)
                    << 0x14) == 0) {
        v3 = func_02028114(a0);
        v4 = (u64) v3 * -0xb8;
        func_0202507c(
            (struct Unk02025bfc *) a0, 0x29, 0x38,
            (u32) ((s32) v4 + 0x800) >> 0xc |
                ((((s64) ((v3 >> 0x1f) * -0xb8 + (v3 * -1 + (s32) (v4 >> 32))) << 32 | (u32) (s32) v4) + 0x800) >> 32)
                    << 0x14);
    }
    v5 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v5 != 0) {
        v6 = v5->mUnk_90;
        v7 = (v6 != 0 && v6 != 2) ? v5->mUnk_94 == 0x35 && func_020abb3c(v5) == 0 : 1;
        if (v7 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v5->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v5) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v10 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v10 = 0;
    } else if (v5 != 0) {
        v8 = v5->mUnk_90;
        v9 = (v8 != 0 && v8 != 2) ? v5->mUnk_94 == 0x35 && func_020abb3c(v5) == 0 : 1;
        if (v9 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v10 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v5) == 0) {
            v10 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v10 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v10 = 1;
    }
    if (v10 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 48 bytes larger (0x228 vs 0x1f8); 46 words differ (first +0x10)
void func_ov003_02190f8c(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;
    struct Unk0203560cB *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    v2 = (u64) v1 * 0xfffffd8a;
    func_0202507c(
        (struct Unk02025bfc *) a0, 5, 0x11,
        (u32) ((s32) v2 + 0x800) >> 0xc |
            ((((s64) ((v1 >> 0x1f) * 0xfffffd8a + (v1 * -1 + (s32) (v2 >> 32))) << 32 | (u32) (s32) v2) + 0x800) >> 32)
                << 0x14);
    v3 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3 != 0) {
        v4 = v3->mUnk_90;
        v5 = (v4 != 0 && v4 != 2) ? v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v5 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v8 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v8 = 0;
    } else if (v3 != 0) {
        v6 = v3->mUnk_90;
        v7 = (v6 != 0 && v6 != 2) ? v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v7 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v8 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v3) == 0) {
            v8 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v8 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v8 = 1;
    }
    if (v8 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 44 bytes larger (0x220 vs 0x1f4); 44 words differ (first +0x10)
void func_ov003_02190d98(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;
    struct Unk0203560cB *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    v2 = (u64) v1 * 0x1eb;
    func_02024f08((struct Unk02024f08 *) a0, 1,
                  (u32) ((s32) v2 + 0x800) >> 0xc |
                      ((((s64) ((v1 >> 0x1f) * 0x1eb + (v1 * 0 + (s32) (v2 >> 32))) << 32 | (u32) (s32) v2) + 0x800) >>
                       32) << 0x14);
    v3 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3 != 0) {
        v4 = v3->mUnk_90;
        v5 = (v4 != 0 && v4 != 2) ? v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v5 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v8 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v8 = 0;
    } else if (v3 != 0) {
        v6 = v3->mUnk_90;
        v7 = (v6 != 0 && v6 != 2) ? v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v7 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v8 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v3) == 0) {
            v8 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v8 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v8 = 1;
    }
    if (v8 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 44 bytes larger (0x224 vs 0x1f8); 45 words differ (first +0x10)
void func_ov003_02190ba0(struct Unk0200cf88 *a0) {
    s32 v1;
    s64 v2;
    struct Unk0203560cB *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_02028114(a0);
    v2 = (u64) v1 * 0x1eb;
    func_02024f08(
        (struct Unk02024f08 *) a0, 1,
        -((u32) ((s32) v2 + 0x800) >> 0xc |
          (s32) ((((s64) ((v1 >> 0x1f) * 0x1eb + (v1 * 0 + (s32) (v2 >> 32))) << 32 | (u32) (s32) v2) + 0x800) >> 32)
              << 0x14));
    v3 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v3 != 0) {
        v4 = v3->mUnk_90;
        v5 = (v4 != 0 && v4 != 2) ? v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v5 == 0) {
            func_02039128((struct Unk02024f08 *) a0);
            a0->mUnk_278 = v3->mUnk_bc;
            func_02037130((struct Unk02037130 *) a0, 0x300);
        }
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v3) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v8 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v8 = 0;
    } else if (v3 != 0) {
        v6 = v3->mUnk_90;
        v7 = (v6 != 0 && v6 != 2) ? v3->mUnk_94 == 0x35 && func_020abb3c(v3) == 0 : 1;
        if (v7 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v8 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v3) == 0) {
            v8 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v8 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v8 = 1;
    }
    if (v8 != 0) {
        return;
    }
    func_ov003_02198408(a0);
}
