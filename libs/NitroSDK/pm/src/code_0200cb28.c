#include "code_0200cb28.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02022438.h"
#include "code_020230ec.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0202c55c.h"
#include "code_0202f2dc.h"
#include "code_020325d0.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02040e48.h"
#include "code_02041bfc.h"
#include "code_0208e408.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_02037130.h"

// non-matching: regs, order: 24 words differ (first +0x4)
void func_0200d740(struct Unk02025bfc *a0) {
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
void func_0200d6b0(struct Unk02025bfc *a0) {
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
void func_0200d620(struct Unk02025bfc *a0) {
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

void func_0200d550(struct Unk02025bfc *a0) {
    s32 v1;

    func_0203910c((s32) a0);
    v1 = func_02037130((struct Unk02037130 *) a0, 0x300);
    if (v1 < func_02028114(a0) * 9) {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x90);
        func_02026568(a0);
        a0->mUnk_93 = 2;
    } else {
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x111);
        func_0203e5ac((struct Unk0202644c *) a0, 3, func_02034e44(a0));
        func_02026b9c(a0);
        a0->mUnk_93 = 0;
        if (func_0203535c(a0) != 0) {
            a0->mUnk_464 = 1;
        }
    }
    func_0200da50(a0, 0, a0->mUnk_464);
}

void func_0200d404(struct Unk02035780 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s16 v5;
    struct Unk0214da84 *v6;
    s32 v7;
    s16 v8;

    func_020235f4(a0, 1, 3);
    func_02035978(a0, 1);
    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    if ((u16) ((u32) ((u16) v2 * 0x1f4) >> 0x10) == 0) {
        v3 = data_0214da84;
        v4 = v3->mUnk_00 * 0x10dcd + 1;
        v5 = (u16) (v4 & 0xfff);
        v3->mUnk_00 = v4;
        a0->mUnk_26c = (s32) (((s64) v5 * 0x14000 + 0x800) >> 12) - 0xa000;
        v6 = data_0214da84;
        v7 = v6->mUnk_00 * 0x10dcd + 1;
        v8 = (u16) (v7 & 0xfff);
        v6->mUnk_00 = v7;
        a0->mUnk_274 = (s32) (((s64) v8 * 0x14000 + 0x800) >> 12) - 0xa000;
    }
    func_0203910c((s32) a0);
    func_02037130((struct Unk02037130 *) a0, 0x302);
    func_0202c9f0(a0, 0);
}

void func_0200d20c(struct Unk0200cfc8W *a0) {
    s32 v1;
    struct Unk0200cfc8V *v2;
    struct Unk0214da7c *v3;
    struct Unk0200cfc8Z *v4;
    struct Unk0200cfc8X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0200cfc8T *v12;
    struct Unk0200cfc8T *v16;

    v1 = 0;
    v2 = func_0200c488(0xd, v1);
    if (v2) {
        v3 = data_0214da7c;
        v4 = (struct Unk0200cfc8Z *) ((u8 *) v3->mUnk_18 + (s16) v2->mUnk_20 * (s16) 0x24);
        if (v4 &&
            (v5 = (struct Unk0200cfc8X *) ((u8 *) v3->mUnk_1c + (s16) (v4->mUnk_00 + a0->mUnk_464) * (s16) 0x44))) {
            v6 = a0->mUnk_468 + 0x20;
            a0->mUnk_468 = v6;
            v7 = a0->mUnk_918;
            v8 = v5->mUnk_00.mUnk_04 - v7;
            v9 = a0->mUnk_468;
            a0->mUnk_918 = v7 + (s32) (((s64) v8 * v9 + 0x800) >> 12);
            a0->mUnk_26c = v5->mUnk_00;
            func_0203910c((s32) a0);
            v10 = func_02037130((struct Unk02037130 *) a0, 0x102);
            if (v10 < func_02028114(a0) * 0x24) {
                v11 = a0->mUnk_464 + 1;
                a0->mUnk_464 = v11;
                a0->mUnk_468 = v1;
                switch (v5->mUnk_24) {
                    case 1:
                        v12 = &((struct Unk0200cfc8S *) func_020a5fcc())->mUnk_88;
                        v12->mUnk_6c = 1;
                        func_020a5a1c(0xf, (struct Unk020b89fc *) a0->mUnk_88);
                        a0->mUnk_b5 = a0->mUnk_b5 | 1;
                        break;
                    case 2:
                        func_020a5a1c(1, (struct Unk020b89fc *) (-1));
                        v16 = &((struct Unk0200cfc8S *) func_020a5fcc())->mUnk_88;
                        v16->mUnk_6c = v1;
                        break;
                }
                if (a0->mUnk_464 >= v4->mUnk_02) {
                    v1 = 1;
                }
            }
        }
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
    if (a0->mUnk_f0 != 0x6f && func_02022e04((struct Unk0200cf88 *) a0, 0x4d) == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    if (v1 == 0) {
        return;
    }
    func_0208e824(0x3c);
    func_02029248((struct Unk0202d3cc *) a0);
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x47a);
    if (data_02159e7c->mUnk_00 != 0) {
        return;
    }
    func_02042864(a0->mUnk_88);
}

void func_0200cfc8(struct Unk0200cfc8W *a0) {
    s32 v1;
    struct Unk0200cfc8V *v2;
    struct Unk0214da7c *v3;
    struct Unk0200cfc8Z *v4;
    struct Unk0200cfc8X *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0200cfc8T *v12;
    s8 v13;
    void *v14;
    u8 *v15;
    struct Unk0200cfc8T *v16;

    v1 = 0;
    v2 = func_0200c488(0xc, v1);
    if (v2) {
        v3 = data_0214da7c;
        v4 = (struct Unk0200cfc8Z *) ((u8 *) v3->mUnk_18 + (s16) v2->mUnk_20 * (s16) 0x24);
        if (v4 &&
            (v5 = (struct Unk0200cfc8X *) ((u8 *) v3->mUnk_1c + (s16) (v4->mUnk_00 + a0->mUnk_464) * (s16) 0x44))) {
            v6 = a0->mUnk_468 + 0x20;
            a0->mUnk_468 = v6;
            v7 = a0->mUnk_918;
            v8 = v5->mUnk_00.mUnk_04 - v7;
            v9 = a0->mUnk_468;
            a0->mUnk_918 = v7 + (s32) (((s64) v8 * v9 + 0x800) >> 12);
            a0->mUnk_26c = v5->mUnk_00;
            func_0203910c((s32) a0);
            v10 = func_02037130((struct Unk02037130 *) a0, 0x102);
            if (v10 < func_02028114(a0) * 0x24) {
                v11 = a0->mUnk_464 + 1;
                a0->mUnk_464 = v11;
                a0->mUnk_468 = v1;
                if (v5->mUnk_24 == 1) {
                    v12 = &((struct Unk0200cfc8S *) func_020a5fcc())->mUnk_88;
                    v12->mUnk_6c = 1;
                    func_020a5a1c(0xf, (struct Unk020b89fc *) a0->mUnk_88);
                }
                if (a0->mUnk_464 >= v4->mUnk_02) {
                    v1 = 1;
                }
            }
        }
    }
    a0->mUnk_b0 = a0->mUnk_b0 & ~0x10;
    if (a0->mUnk_f0 != 0x6f && func_02022e04((struct Unk0200cf88 *) a0, 0x4d) == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    if (v1 == 0) {
        return;
    }
    a0->mUnk_918 = 0;
    a0->mUnk_b5 = a0->mUnk_b5 & ~1;
    a0->mUnk_b0 = a0->mUnk_b0 | 0x10;
    func_02029248((struct Unk0202d3cc *) a0);
    for (v13 = 0; v13 < 3; v13++) {
        v14 = func_01ffdb08(v13);
        if (v14 != 0) {
            func_02040e48(v14);
        }
    }
    if (func_020350fc((struct Unk0200cf88 *) a0) != 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x47b);
        return;
    }
    v15 = &a0->mUnk_b5;
    *v15 = a0->mUnk_b5 & ~2;
    *v15 = a0->mUnk_b5 & ~4;
    func_020426b8(a0->mUnk_88);
    func_020a5a1c(1, (struct Unk020b89fc *) (-1));
    v16 = &((struct Unk0200cfc8S *) func_020a5fcc())->mUnk_88;
    v16->mUnk_6c = 0;
    func_0202f9a0((struct Unk0200cf88 *) a0);
}

void func_0200cf88(struct Unk0200cf88 *a0) {
    if (a0->mUnk_f0 != 0x6f && func_02022e04(a0, 0x4d) == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    func_0202c9f0(a0, 0);
}

s32 func_0200cf10(struct Unk02027f7c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = v2 - a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v4 = v2 - a0->mUnk_2e8;
    v5 = v1 - a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v6 = v1 - a0->mUnk_2f0;
    v7 = 0;
    if ((s32) (((s64) v3 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v6 + 0x800) >> 12) <= 0) {
        v7 = 1;
    }
    return v7;
}

// non-matching: size, frame: 4 bytes larger (0xd8 vs 0xd4); 47 words differ (first +0x0)
s32 func_0200ce3c(struct Unk02027f7c *a0) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v2 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2a0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00;
    v4 = func_02028120((struct Unk02027b28 *) a0) >> 1;
    v5 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a0->mUnk_2e8 - (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v6 = 0;
    v7 = a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_08;
    v8 = func_02028120((struct Unk02027b28 *) a0) >> 1;
    v9 = a0->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a0->mUnk_2f0 - (s32) (((s64) v7 * v8 + 0x800) >> 12);
    if ((s32) (((s64) v1 * v5 + 0x800) >> 12) + (s32) (((s64) v2 * v9 + 0x800) >> 12) <= 0) {
        v6 = 1;
    }
    return v6;
}

// non-matching: regs, sched: 7 words differ (first +0x8)
void func_0200cdd4(s32 a0) {
    s16 v1;
    struct Unk02027484X *v2;
    void *v3;

    v1 = 0;
    v2 = (struct Unk02027484X *) (a0 + 0x2a0);
    do {
        if (func_0203278c((struct Unk0200cf88 *) a0, v1) != 0) {
            v3 = func_01ffdb08(v1);
            if (v3 != 0) {
                func_0202706c(v3, 5);
                func_02027484(v3, v2);
            }
        }
        v1++;
    } while (v1 < 3);
}

s32 func_0200ccc4(struct Unk0200cbb4 *a0) {
    s32 v1;
    struct Unk02124e64 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0200ccc4B *v6;
    struct Unk0200ccc4C *v7;
    struct Unk0200ccc4Z b0;

    if (data_02159e7c->mUnk_00 == 9) {
        a0->mUnk_26c = 0;
        a0->mUnk_270 = 0;
        a0->mUnk_274 = 0x2000;
    } else {
        func_020a5c2c((struct Unk0206ab00 *) (&b0));
        v1 = FX_Atan2Idx(b0.mUnk_00, b0.mUnk_08) >> 4 << 1;
        v2 = data_02124e64;
        v3 = data_02159e78->mUnk_0c + 0xffffdff8;
        v4 = v2->mUnk_00[v1];
        a0->mUnk_26c = (s32) (((s64) v3 * v4 + 0x800) >> 12);
        a0->mUnk_270 = 0;
        v5 = v2->mUnk_00[v1 + 1];
        a0->mUnk_274 = (s32) (((s64) v3 * v5 + 0x800) >> 12);
    }
    v6 = &a0->mUnk_278;
    v7 = &a0->mUnk_3b4;
    v6->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    v7->mUnk_00 = v6->mUnk_00;
    return func_02037130((struct Unk02037130 *) a0, 0x300);
}

// non-matching: regs, sched: 7 words differ (first +0x64)
void func_0200cbb4(struct Unk0200cbb4 *a0) {
    s32 v1;
    s16 v2;
    struct Unk0200cbb4B *v3;
    void *v4;

    v1 = func_0200ccc4(a0);
    if (a0->mUnk_f0 != 0x6f && func_02022e04((struct Unk0200cf88 *) a0, 0x47) == 0 &&
        func_02022e04((struct Unk0200cf88 *) a0, 0x46) == 0 && func_02022e04((struct Unk0200cf88 *) a0, 0x4d) == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    v2 = 0;
    v3 = &a0->mUnk_2a0;
    do {
        if (func_0203278c((struct Unk0200cf88 *) a0, v2) != 0) {
            v4 = func_01ffdb08(v2);
            if (v4 != 0) {
                func_0202706c(v4, 5);
                func_02027484(v4, (struct Unk02027484X *) v3);
            }
        }
        v2++;
    } while (v2 < 3);
    if (v1 >= func_02028114(a0) << 4) {
        return;
    }
    if (func_02022e04((struct Unk0200cf88 *) a0, 0x47) != 0) {
        func_02029248((struct Unk0202d3cc *) a0);
        func_020a5828();
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, 0x47c);
}

// non-matching: size: 20 bytes larger (0xa0 vs 0x8c); 11 words differ (first +0x50)
void func_0200cb28(struct Unk0200cf88 *a0) {
    if (a0->mUnk_f0 != 0x6f && func_02022e04(a0, 0x46) == 0 && func_02022e04(a0, 0x4d) == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
    }
    func_0200ccc4((struct Unk0200cbb4 *) a0);
    if (a0->mUnk_fc >= 0x50) {
        func_0203e5e8(a0, 0x47d);
        return;
    }
    if (a0->mUnk_a0 != 0) {
        return;
    }
    if (a0->mUnk_a1 != 0) {
        return;
    }
    func_0203e5e8(a0, 0x47d);
}
