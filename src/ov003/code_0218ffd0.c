#include "ov003/code_0218ffd0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200f0ac.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203b0ac.h"
#include "code_0203de80.h"
#include "code_020ab418.h"
#include "main/code_02037130.h"
#include "ov003/code_0219803c.h"

// non-matching: size: 28 bytes larger (0x2ec vs 0x2d0); 32 words differ (first +0xc8)
void func_ov003_021908d0(void *a0, s32 a1, s32 a2) {
    void *v1;
    s32 v2;
    struct Unk02009bc0 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u16 v11;

    v1 = func_020361ac(a0);
    v2 = 0;
    if (v1 != 0) {
        v3 = (struct Unk02009bc0 *) ((s32) a0 + 0x3b4);
        *(struct Unkov003_021908d0Z *) ((u8 *) v3) = *(struct Unkov003_021908d0Z *) ((u8 *) v1 + 0xbc);
        if (a1 != 0) {
            *(struct Unkov003_021908d0Z *) ((u8 *) a0 + 0x26c) = *(struct Unkov003_021908d0Z *) ((u8 *) v3);
            func_0203910c((s32) a0);
            v2 = func_02037130(a0, a2);
        } else {
            *(struct Unkov003_021908d0Z *) ((u8 *) a0 + 0x278) = *(struct Unkov003_021908d0Z *) ((u8 *) v3);
            func_02039128(a0);
            func_02037130(a0, a2);
            v2 = func_02009bc0(v3, (struct Unk020285d8B *) ((s32) a0 + 0x2a0));
        }
    }
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v1) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v6 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v6 = 0;
    } else if (v1 != 0) {
        v4 = *(s16 *) ((u8 *) v1 + 0x90);
        v5 = (v4 != 0 && v4 != 2) ? *(s16 *) ((u8 *) v1 + 0x94) == 0x35 && func_020abb3c(v1) == 0 : 1;
        if (v5 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v6 = 1;
        } else if (func_02026c30(a0, v1) == 0) {
            v6 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v6 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v6 = 1;
    }
    if (v6 != 0) {
        return;
    }
    if (v1 != 0 && func_020362a8(a0, v1) != 0) {
        func_ov003_02198408(a0);
        return;
    }
    if (v2 < 0x10000) {
        func_ov003_02198408(a0);
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x64) {
        return;
    }
    v7 = *(s32 *) ((u8 *) &data_0214da84);
    v8 = *(s32 *) ((u8 *) v7) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v7) = v8;
    if ((u16) ((u32) ((u16) v8 * 3) >> 0x10) != 0) {
        return;
    }
    v9 = *(s32 *) ((u8 *) &data_0214da84);
    v10 = *(s32 *) ((u8 *) v9) * 0x10dcd + 1;
    *(s32 *) ((u8 *) v9) = v10;
    v11 = (u32) ((u16) v10 * 3) >> 0x10;
    switch (v11) {
        default:
            return;
        case 0:
            func_0203e5e8(a0, 0x3ff);
            return;
        case 1:
            func_0203e5e8(a0, 0x400);
            return;
        case 2:
            func_0203e5e8(a0, 0x401);
            return;
    }
}

void func_ov003_021908bc(struct Unk02026b58 *a0) {
    func_ov003_021908d0(a0, 0, 0x300);
}

void func_ov003_02190884(struct Unk02026b58 *a0) {
    if (a0->mUnk_fc > 0x14) {
        a0->mUnk_244 = 0;
        func_0203b458(a0);
    }
    func_ov003_021908d0(a0, 1, 0x300);
}

void func_ov003_0219084c(struct Unk02026b58 *a0) {
    if (a0->mUnk_fc > 0x14) {
        a0->mUnk_244 = 0;
        func_0203b458(a0);
    }
    func_ov003_021908d0(a0, 1, 0x300);
}

void func_ov003_02190834(struct Unk02026b58 *a0) {
    func_ov003_021908d0(a0, 1, 0x302);
}

// non-matching: size: 56 bytes larger (0x31c vs 0x2e4); 62 words differ (first +0x10)
void func_ov003_02190550(void *a0) {
    struct Unk021249c8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    void *v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = func_020361ac(a0);
    if (v1 != 0) {
        v2 = (void *) ((s32) a0 + 0x26c);
        *(struct Unkov003_02190550Z *) ((u8 *) v2) = *(struct Unkov003_02190550Z *) ((u8 *) v1 + 0xbc);
        *(struct Unkov003_02190550Z *) ((u8 *) a0 + 0x278) = *(struct Unkov003_02190550Z *) ((u8 *) v2);
        func_02037130(a0, 0x300);
        v3 = func_02036874((s32) a0, v2);
        v4 = *(s32 *) ((u8 *) v1 + 0xf8);
        if (*(s32 *) ((u8 *) a0 + 0x464) != 0) {
            v5 = v4 + 0x4000;
            v6 = func_02028114(a0);
            v7 = (s64) v5 * v6;
            if (v3 < ((u32) ((s32) v7 + 0x800) >> 0xc | (s32) ((v7 + 0x800) >> 32) << 0x14)) {
                *(s32 *) ((u8 *) a0 + 0x464) = 0;
                v8 = func_02028114(a0);
                v9 = (u64) v8 * -0x4c;
                *(s32 *) ((u8 *) a0 + 0x240) =
                    (u32) ((s32) v9 + 0x800) >> 0xc |
                    (s32) ((((s64) ((v8 >> 0x1f) * -0x4c + (v8 * -1 + (s32) (v9 >> 32))) << 32 | (u32) (s32) v9) +
                            0x800) >>
                           32)
                        << 0x14;
                func_0203e5ac(a0, 0, 0x8e);
                func_0203e5ac(a0, 1, 0);
                *(u8 *) ((u8 *) a0 + 0x93) = 2;
                *(u8 *) ((u8 *) a0 + 0xaf) = 1;
            }
        } else {
            v10 = v4 + 0x9000;
            v11 = func_02028114(a0);
            v12 = (s64) v10 * v11;
            if (v3 > ((u32) ((s32) v12 + 0x800) >> 0xc | (s32) ((v12 + 0x800) >> 32) << 0x14)) {
                *(s32 *) ((u8 *) a0 + 0x464) = 1;
                *(s32 *) ((u8 *) a0 + 0x240) = 0;
                func_0203e5ac(a0, 0, 0);
                func_0203e5ac(a0, 1, 1);
                *(u8 *) ((u8 *) a0 + 0x93) = 0;
                *(u8 *) ((u8 *) a0 + 0xaf) = 2;
            }
        }
    }
    v13 = func_020361ac(a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c(a0, v13) != 0) {
        return;
    }
    (*(s32 *) ((u8 *) a0 + 0x488))++;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v16 = 0;
    } else if (*(s16 *) ((u8 *) a0 + 0xfa) == 0x23) {
        v16 = 0;
    } else if (v13 != 0) {
        v14 = *(s16 *) ((u8 *) v13 + 0x90);
        v15 = (v14 != 0 && v14 != 2) ? *(s16 *) ((u8 *) v13 + 0x94) == 0x35 && func_020abb3c(v13) == 0 : 1;
        if (v15 != 0) {
            func_0203e5e8(a0, 0x5d);
            func_02035fd8(a0);
            v16 = 1;
        } else if (func_02026c30(a0, v13) == 0) {
            v16 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v16 = 1;
        }
    } else {
        func_0203e5e8(a0, 0x5d);
        func_02035fd8(a0);
        v16 = 1;
    }
    if (v16 != 0) {
        return;
    }
    if (v13 != 0 && func_020362a8(a0, v13) == 0) {
        func_ov003_02198408(a0);
        return;
    }
    if ((u32) * (u16 *) ((u8 *) a0 + 0xfc) <= 0x64) {
        return;
    }
    func_ov003_02198408(a0);
}

// non-matching: size: 28 bytes larger (0x2a4 vs 0x288); 32 words differ (first +0x38)
void func_ov003_021902c8(struct Unk02025bfc *a0) {
    struct Unkov003_021902c8Z *v1;
    struct Unk021399dc *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_021902c8Z *v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = (struct Unkov003_021902c8Z *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        v2 = &a0->mUnk_26c;
        v2->mUnk_00 = v1->mUnk_bc;
        a0->mUnk_3b4 = v2->mUnk_00;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x312);
        v3 = func_02036874((s32) a0, v2);
        v4 = v1->mUnk_f8;
        if (a0->mUnk_464 != 0) {
            v5 = v4 + 0x10000;
            v6 = func_02028114(a0);
            if (v3 > (s32) (((s64) v5 * v6 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x11);
                func_020266e8(a0);
                a0->mUnk_af = 1;
            }
        } else {
            v7 = v4 + 0x9000;
            v8 = func_02028114(a0);
            if (v3 < (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
                a0->mUnk_464 = 1;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
                func_02026b9c(a0);
                a0->mUnk_af = 2;
            }
        }
    }
    v9 = (struct Unkov003_021902c8Z *) func_020361ac((struct Unk02027f7c *) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, (struct Unk0203560cB *) v9) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v12 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v12 = 0;
    } else if (v9) {
        v10 = v9->mUnk_90;
        v11 = v10 == 0 || v10 == 2 ? 1 : v9->mUnk_94 == 0x35 && func_020abb3c(v9) == 0;
        if (v11 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v12 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v9) == 0) {
            v12 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v12 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v12 = 1;
    }
    if (v12 != 0) {
        return;
    }
    if (v9 && func_020362a8(a0, v9) == 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408((struct Unk02027f7c *) a0);
}

// non-matching: size: 28 bytes larger (0x314 vs 0x2f8); 35 words differ (first +0x34)
void func_ov003_0218ffd0(struct Unk02025bfc *a0, s32 a1) {
    struct Unk0203560cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0203560cB *v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (v1) {
        a0->mUnk_26c = v1->mUnk_bc;
        func_0203910c((s32) a0);
        func_02037130((struct Unk02037130 *) a0, 0x312);
        v2 = func_02036874((s32) a0, &a0->mUnk_26c);
        v3 = v1->mUnk_f8;
        if (a0->mUnk_464 != 0) {
            v4 = v3 + 0x10000;
            v5 = func_02028114(a0);
            if (v2 > (s32) (((s64) v4 * v5 + 0x800) >> 12)) {
                a0->mUnk_464 = 0;
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x11);
                func_020266e8(a0);
                a0->mUnk_af = 1;
            }
        } else {
            v6 = v3 + 0x9000;
            v7 = func_02028114(a0);
            if (v2 < (s32) (((s64) v6 * v7 + 0x800) >> 12)) {
                a0->mUnk_464 = 1;
                func_0203e5ac((struct Unk0202644c *) a0, 0, a1);
                func_02026b9c(a0);
                a0->mUnk_af = 2;
            }
        }
    }
    if (a0->mUnk_464 != 0 && func_02035450((struct Unk02012dc8 *) a0, 0x32) != 0) {
        v8 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_920 = (s32) (((s64) v8 * 0x233c + 0x800) >> 12);
    }
    v9 = (struct Unk0203560cB *) func_020361ac((struct Unk02027f7c *) a0);
    if (func_02028714(a0, 0, 1) != 0) {
        return;
    }
    if (func_0203560c((struct Unk02027f7c *) a0, v9) != 0) {
        return;
    }
    a0->mUnk_488 = a0->mUnk_488 + 1;
    if (data_02159e7c->mUnk_00 == 0x8003) {
        v12 = 0;
    } else if (a0->mUnk_fa == 0x23) {
        v12 = 0;
    } else if (v9) {
        v10 = v9->mUnk_90;
        v11 = v10 == 0 || v10 == 2 ? 1 : v9->mUnk_94 == 0x35 && func_020abb3c(v9) == 0;
        if (v11 != 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
            func_02035fd8(a0);
            v12 = 1;
        } else if (func_02026c30((struct Unk02027f7c *) a0, (struct Unk021249c8 *) v9) == 0) {
            v12 = 0;
        } else {
            func_0202fa5c(a0);
            func_02035fd8(a0);
            v12 = 1;
        }
    } else {
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x5d);
        func_02035fd8(a0);
        v12 = 1;
    }
    if (v12 != 0) {
        return;
    }
    if (v9 && func_020362a8(a0, v9) == 0) {
        func_ov003_02198408((struct Unk02027f7c *) a0);
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    func_ov003_02198408((struct Unk02027f7c *) a0);
}
