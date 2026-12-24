#include "ov003/code_0219532c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201d674.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02034430.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_020a54c0.h"
#include "code_020ab418.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"
#include "ov003/code_02195e78.h"
#include "ov003/code_0219687c.h"
#include "ov003/code_02196f4c.h"
#include "ov003/code_0219803c.h"
#include "registers.h"

// non-matching: size: 12 bytes larger (0x168 vs 0x15c); 20 words differ (first +0x8)
void func_ov003_02195d1c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021555f8B *v2;
    struct Unk021249c8 *v3;
    s32 v4;
    s32 v5;

    v1 = data_02159e94->mUnk_7a;
    if (v1 >= 0) {
        v2 = data_021555f8;
        v3 = v2->mUnk_20 > v1 ? v2->mUnk_04[v1] : 0;
    } else {
        v3 = 0;
    }
    if (v3) {
        v4 = v3->mUnk_8c.mUnk_04;
        v5 = v4 == 0 || v4 == 2 ? 1 : v3->mUnk_8c.mUnk_08 == 0x35 && func_020abb3c(v3) == 0;
        if (v5 == 0) {
            if (v3->mUnk_8c.mUnk_0a == 0 && (func_020abb3c(v3) == 0 || func_02027f68(a0, 3) <= 0x12c)) {
                func_0202f9a0(a0);
            } else if (v3->mUnk_8c.mUnk_0a == 1 && (func_020abb3c(v3) == 0 || func_02027f68(a0, 4) <= 0x96)) {
                func_0202f9a0(a0);
            } else {
                func_02035fcc(a0, (s16) (v3->mUnk_88 + 3));
                func_ov003_02198408(a0);
                a0->mUnk_488 = 0;
            }
        } else {
            func_0202f9a0(a0);
        }
    } else {
        func_0202f9a0(a0);
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

// non-matching: size: 12 bytes larger (0x12c vs 0x120); 33 words differ (first +0x8)
void func_ov003_02195bfc(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = func_020350fc(a0);
    if (v1) {
        v2 = v1->mUnk_90;
        v3 = v2 == 0 || v2 == 2 ? 1 : v1->mUnk_94 == 0x35 && func_020abb3c(v1) == 0;
        if (v3 == 0) {
            func_02035fcc(a0, (s16) (v1->mUnk_88 + 3));
            if (func_02034430(a0, v1, 1) != 0) {
                v4 = a0->mUnk_b6;
                if ((v4 & 0x10) != 0) {
                    a0->mUnk_b6 = v4 & ~0x10;
                    v5 = 1;
                } else {
                    v5 = 0;
                }
                if (v5 != 0) {
                    func_02027e54((struct Unk02014188 *) a0, 4, 0x32);
                }
            }
            func_0203e5e8(a0, (s16) (func_02038588(a0, func_02027eb8(a0, 4)) + 0x3ba));
            a0->mUnk_488 = 0;
        } else {
            func_0202f9a0(a0);
        }
    } else {
        func_0202f9a0(a0);
    }
    func_02029248((struct Unk0202d3cc *) a0);
}

void func_ov003_02195b4c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_02195b4cZ *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80((struct Unk02027f7c *) a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &((struct Unkov003_02195b4cY *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_02195a9c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_02195a9cZ *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80((struct Unk02027f7c *) a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &((struct Unkov003_02195a9cY *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_021959ec(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_021959ecZ *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80((struct Unk02027f7c *) a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &((struct Unkov003_021959ecY *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_0219593c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_0219593cZ *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80((struct Unk02027f7c *) a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &((struct Unkov003_0219593cY *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_0219588c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_0219588cZ *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80((struct Unk02027f7c *) a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &((struct Unkov003_0219588cY *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_021957dc(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unkov003_021957dcZ *v2;

    v1 = func_0200ccc4((struct Unk0200cbb4 *) a0);
    func_02037c80((struct Unk02027f7c *) a0, func_02027eb8(a0, 4));
    func_0200cdd4((struct Unk0200cbb4 *) a0);
    if (func_ov003_02195e78(a0) != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        return;
    }
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    v2 = &((struct Unkov003_021957dcY *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_0203e5e8(a0, 0x413);
}

void func_ov003_0219569c(struct Unk02025bfc *a0, struct Unk02036768 *a1) {
    s32 v7;
    s32 v6;
    struct Unk02027f7c *v5;
    s8 v4;
    s32 v3;
    s32 v2;
    struct Unk0214da84 *v1;

    if (a1->mUnk_96 > 1) {
        return;
    }
    if (a0->mUnk_fc <= 0xc8) {
        return;
    }
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x32) >> 0x10) != 0) {
        return;
    }
    v3 = 1;
    for (v4 = 0; v4 < 3; v4++) {
        if (v4 != a0->mUnk_88 && (v5 = func_01ffdb08(v4))) {
            v6 = v5->mUnk_ea;
            v7 = ((v6 < 0x3c0 || v6 > 0x3c6) && (u16) (s16) (v6 + 0xfffffbe3) > 1) || v5->mUnk_af != 2 ? 0 : v3;
            if (v7 != 0) {
                v3 = 0;
                break;
            }
        }
    }
    if (v3 == 0) {
        return;
    }
    func_02025538(a0);
}

// non-matching: size, frame: 24 bytes larger (0x388 vs 0x370); 131 words differ (first +0x0)
void func_ov003_0219532c(struct Unk02027f7c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk02036768 *v6;
    struct Unk02036768B *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 b4;

    v1 = 0;
    v2 = data_02159e7c->mUnk_00;
    v3 = v2 == 0xa ? 1 : v2 == 1;
    v4 = v3 != 0;
    v5 = v4;
    func_020358c8(a0);
    func_02035780((struct Unk02035780 *) a0);
    v6 = (struct Unk02036768 *) func_020361ac(a0);
    if (v6) {
        func_ov003_0219569c((struct Unk02025bfc *) a0, v6);
        v1 = v6->mUnk_f8;
        v7 = &a0->mUnk_26c;
        v7->mUnk_00 = v6->mUnk_bc;
        v8 = func_02036768(a0, v6, v7, v7, &b4);
        func_0203910c(a0);
        func_02037130((struct Unk02037130 *) a0, 0x312);
        if (b4 == 2) {
            a0->mUnk_97 = 1;
        } else {
            a0->mUnk_97 = 0;
        }
        if (v6->mUnk_a4 <= 0xfa && v8 >= func_02027eb8(a0, 1) * 0x19a + 0x384000) {
            a0->mUnk_148 = 0x11;
        } else {
            func_02037c80(a0, func_02027eb8(a0, 1));
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, (struct Unk0203560cB *) v6) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v11 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v11 = 0;
    } else if (v6) {
        v9 = v6->mUnk_90;
        v10 = (v9 != 0 && v9 != 2) ? v6->mUnk_94 == 0x35 && func_020abb3c(v6) == 0 : 1;
        if (v10 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v11 = 1;
        } else if (func_02026c30(a0, (struct Unk021249c8 *) v6) == 0) {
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
    if (v6 && func_020362a8(a0, v6) == 0) {
        func_ov003_02198408((struct Unk0200cf88 *) a0);
        return;
    }
    if (func_0200cf10(a0) != 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x3c6);
        return;
    }
    v12 = v1 + data_ov003_021987c8[v5];
    v13 = func_02028114(a0);
    if (v8 < (s32) (((s64) v12 * v13 + 0x800) >> 12) &&
        func_ov003_02196c40((struct Unk0200cf88 *) a0, v8, v1, (struct Unk0203560cB *) v6) != 0) {
        return;
    }
    v14 = v1 + data_ov003_021987c0[v5];
    v15 = func_02028114(a0);
    if (v8 >= (s32) (((s64) v14 * v15 + 0x800) >> 12)) {
        return;
    }
    func_ov003_02196f4c((struct Unk0200cf88 *) a0, v8, v1, (struct Unk0202a610 *) v6);
}
