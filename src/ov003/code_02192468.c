#include "ov003/code_02192468.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219803c.h"

void func_ov003_02192fe8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v4;
    struct Unk021399dc *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026048((struct Unk02025f3c *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 8) != 0) {
        func_02025f3c((struct Unk02025f3c *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02192eac(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v4;
    struct Unk021399dc *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 0x15) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0x18) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x50 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02192d70(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v4;
    struct Unk021399dc *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 8) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x41 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_25c * -0x11;
    }
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02192c34(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v4;
    struct Unk021399dc *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 8) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xa) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x40 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = -(a0->mUnk_25c << 4);
    }
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02192af8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0203560cB *v2;
    s32 v3;
    s32 v4;
    struct Unk021399dc *v5;

    if (a0->mUnk_a0 == 0) {
        func_02026348((struct Unk02025964 *) a0);
    } else if (func_02035450((struct Unk02012dc8 *) a0, 9) != 0) {
        func_0202614c((struct Unk02025964 *) a0);
    }
    if (func_0203547c((struct Unk02012dc8 *) a0, 0xb) != 0) {
        v1 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v1 * -0x42 + 0x800) >> 12;
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_25c * -0x15;
    }
    v2 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v2) {
        v3 = v2->mUnk_90;
        v4 = v3 == 0 || v3 == 2 ? 1 : v2->mUnk_94 == 0x35 && func_020abb3c(v2) == 0;
        if (v4 == 0) {
            v5 = &a0->mUnk_26c;
            (*v5) = v2->mUnk_bc;
            a0->mUnk_278 = (*v5);
            a0->mUnk_3b4 = (*v5);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

// non-matching: order: 11 words differ (first +0xcc)
void func_ov003_0219299c(struct Unk0202517c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0203560cB *v4;
    s32 v5;
    s32 v6;
    struct Unk021399dc *v7;

    v1 = a0->mUnk_a0 == 0 ? 0x100 : func_02035424((struct Unk02012dc8 *) a0, 0xa) != 0 ? 0x112 : 0x100;
    v2 = func_02028114(a0);
    if (func_0202517c(a0, 0x12, ((s64) v2 * 0x500 + 0x800) >> 12) == 0) {
        v3 = func_02028114(a0);
        func_0202517c(a0, 0x22, ((s64) v3 * 0x140 + 0x800) >> 12);
    }
    v4 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v4) {
        v5 = v4->mUnk_90;
        v6 = (v5 != 0 && v5 != 2) ? v4->mUnk_94 == 0x35 && func_020abb3c(v4) == 0 : 1;
        if (v6 == 0) {
            v7 = &a0->mUnk_26c;
            *v7 = v4->mUnk_bc;
            a0->mUnk_278 = *v7;
            a0->mUnk_3b4 = *v7;
            func_02037130((struct Unk02037130 *) a0, v1);
        }
    }
    func_ov003_02196034((struct Unk0200cf88 *) a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_021928ec(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc *v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0219283c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc *v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0219278c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc *v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_021926dc(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc *v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0219262c(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    struct Unk021399dc *v4;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            v4 = &a0->mUnk_26c;
            (*v4) = v1->mUnk_bc;
            a0->mUnk_278 = (*v4);
            a0->mUnk_3b4 = (*v4);
            func_02037130((struct Unk02037130 *) a0, 0x100);
        }
    }
    func_ov003_02196034(a0, func_0203535c((struct Unk02025bfc *) a0));
}

// non-matching: size: 28 bytes larger (0x1e0 vs 0x1c4); 25 words differ (first +0x70)
void func_ov003_02192468(struct Unk0200cf88 *a0) {
    struct Unk0203560cB *v1;
    s32 v2;
    struct Unk021399dc *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    v2 = a0->mUnk_fc;
    if (v1 != 0) {
        func_02039128((struct Unk02024f08 *) a0);
        v3 = &a0->mUnk_278;
        *v3 = v1->mUnk_bc;
        a0->mUnk_3b4 = *v3;
        func_02037130((struct Unk02037130 *) a0, 0x300);
        v4 = v1->mUnk_a4;
        if (v4 != 0) {
            v2 = v4;
        }
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v1) != 0) {
        return;
    }
    (a0->mUnk_488)++;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v7 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v7 = 0;
    } else if (v1 != 0) {
        v5 = v1->mUnk_90;
        v6 = (v5 != 0 && v5 != 2) ? v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v6 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v7 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v1) == 0) {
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
    v8 = a0->mUnk_88 == v1->mUnk_98 || a0->mUnk_fa == 0x23;
    if (func_ov003_02196034(a0, v8) != 0) {
        return;
    }
    if (v2 <= 0x3c - (func_02027eb8(a0, 0) * 0xf6 >> 0xc)) {
        return;
    }
    func_ov003_02198408(a0);
}
