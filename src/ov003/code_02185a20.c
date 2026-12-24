#include "ov003/code_02185a20.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02022438.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202ba94.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "main/code_020298c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02187360.h"
#include "ov003/code_02189794.h"

// non-matching: size, frame: 28 bytes larger (0x128 vs 0x10c); 52 words differ (first +0x0)
void func_ov003_02186574(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;

    v1 = 0;
    if (a0->mUnk_fc > 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v4);
    a0->mUnk_100.mUnk_1c = 1;
    if (v4 != 0) {
        v5 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v4 != 0) {
        *v5 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 3) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 3, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x16f);
}

// non-matching: size, frame: 28 bytes larger (0x124 vs 0x108); 51 words differ (first +0x0)
void func_ov003_0218646c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;

    v1 = 0;
    if (a0->mUnk_fc > 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v4);
    a0->mUnk_100.mUnk_1c = 1;
    if (v4 != 0) {
        v5 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v4 != 0) {
        *v5 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 3) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 3, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x170);
}

// non-matching: size, frame: 28 bytes larger (0x128 vs 0x10c); 52 words differ (first +0x0)
void func_ov003_02186360(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;

    v1 = 0;
    if (a0->mUnk_fc > 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v4);
    a0->mUnk_100.mUnk_1c = 1;
    if (v4 != 0) {
        v5 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v4 != 0) {
        *v5 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 4) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 4, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x171);
}

// non-matching: size, frame: 28 bytes larger (0x128 vs 0x10c); 52 words differ (first +0x0)
void func_ov003_02186254(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    s32 v4;
    u8 *v5;
    s32 v6;

    v1 = 0;
    if (a0->mUnk_fc > 0x3c) {
        v2 = data_0214da84;
        v3 = v2->mUnk_00 * 0x10dcd + 1;
        v2->mUnk_00 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x1e) >> 0x10) == 0) {
            v1 = 1;
        }
    }
    func_02022b6c(a0);
    v4 = func_02026e58(a0);
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, v4);
    a0->mUnk_100.mUnk_1c = 1;
    if (v4 != 0) {
        v5 = &a0->mUnk_b9;
    }
    a0->mUnk_100.mUnk_1e = 0;
    if (v4 != 0) {
        *v5 = 1;
    } else {
        a0->mUnk_b9 = 0;
    }
    v6 = func_0202c2b8(a0, 4) != 0 ? 1 : func_020298c0((struct Unk020298c0 *) a0, 4, 0x1f, 0) != 0;
    if (v6 != 0) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    func_0203e5e8(a0, 0x172);
}

void func_ov003_0218622c(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02186204(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 1, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_021861dc(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 3, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_021861b4(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 3, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0218618c(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 4, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02186164(struct Unk0200cf88 *a0) {
    func_ov003_0218758c(a0, 4, 0x1f, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_02186124(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02186118(s32 a0) {
    func_ov003_0218079c(a0);
}

void func_ov003_0218610c(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_021860d0(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02186094(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_02186050(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_02186014(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02185fd8(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02185f9c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

void func_ov003_02185f5c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 0, 0x1ff, v1);
}

void func_ov003_02185f50(s32 a0) {
    func_ov003_021805a8(a0);
}

void func_ov003_02185f44(s32 a0) {
    func_ov003_0218012c(a0);
}

void func_ov003_02185f08(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 3, 0x1f, v1);
}

void func_ov003_02185ecc(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 4, 0x1f, v1);
}

void func_ov003_02185e90(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 5, 0x57, v1);
}

void func_ov003_02185e4c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_fc > 0x28;
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 6, 0x2f, v1);
}

void func_ov003_02185e10(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 7, 0x7f, v1);
}

void func_ov003_02185dd4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_0203535c((struct Unk02025bfc *) a0);
    func_02022b6c(a0);
    func_ov003_0218758c(a0, 8, 0x7f, v1);
}

// non-matching: size, frame: 8 bytes larger (0x3bc vs 0x3b4); 108 words differ (first +0x4)
void func_ov003_02185a20(struct Unk02027b28 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8,
                         s32 a9) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;
    s64 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s64 v14;
    struct Unk0203b934_108 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = 0;
    v2 = a0->mUnk_a3 != 0 && func_02022ddc((struct Unk0200cf88 *) a0, a2, a3) != 0;
    v3 = 0;
    if (v2 == 0 && func_02022dc0((struct Unk0200cf88 *) a0) != 0) {
        v3 = 1;
    }
    func_ov003_0218a0f0((struct Unk02028ec4 *) a0, 1);
    v4 = func_02028120(a0);
    v5 = func_02028120(a0);
    v6 = (void *) ((u8 *) a0 + ((s16) a6 * (s16) 0xc + 0x30c));
    v7 = (s64) v5 * v4;
    v8 = (u32) ((s32) v7 + 0x800) >> 0xc;
    v9 = v8;
    v10 = v8 | (s32) ((v7 + 0x800) >> 32) << 0x14;
    v9 = v10;
    v11 = 0xcd;
    v12 = v9;
    v13 = 0xcd;
    v14 = (u64) v12 * v13;
    if (func_020dc448(
            (struct Unk020dc448 *) data_0214da80, v6,
            (u32) ((s32) v14 + 0x800) >> 0xc |
                (s32) ((((s64) ((v10 >> 0x1f) * v11 + (v12 * 0 + (s32) (v14 >> 32))) << 32 | (u32) (s32) v14) +
                        0x800) >>
                       32)
                    << 0x14) == 0) {
        a0->mUnk_11c = a0->mUnk_11c + 1;
    } else {
        a0->mUnk_11c = 0;
    }
    v15 = data_02159e94;
    v16 = v15->mUnk_98;
    v17 = v15->mUnk_94;
    if (v16 <= 0) {
        v16 = -v16;
    }
    if (v17 <= 0) {
        v17 = -v17;
    }
    if (v17 + v16 > 2) {
        a0->mUnk_11e = a0->mUnk_11e + 1;
    } else {
        v18 = a0->mUnk_11e;
        if (v18 != 0) {
            a0->mUnk_11e = v18 - 1;
        }
    }
    v19 = a0->mUnk_464;
    switch (v19) {
        case 0:
            if (func_02035450((struct Unk02012dc8 *) a0, a7) != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, a8);
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
            break;
        case 1:
            v20 = func_02022bac(a0);
            a0->mUnk_468 = a0->mUnk_468 + 1;
            if (a0->mUnk_468 > v20 || v3 != 0) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, a9);
                a0->mUnk_464 = a0->mUnk_464 + 1;
            }
            break;
        case 2:
            if (func_0203535c((struct Unk02025bfc *) a0) != 0) {
                v1 = 1;
            }
            break;
    }
    if (func_020298c0((struct Unk020298c0 *) a0, a1, a4, a5) != 0) {
        return;
    }
    if (v1 != 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0xec));
        return;
    }
    if (v2 == 0) {
        if (v3 != 0) {
            return;
        }
        if (a0->mUnk_fc <= 1) {
            return;
        }
        if (a0->mUnk_11c != 0) {
            if (a6 == 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x173));
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x17c));
            return;
        }
        if (a6 == 0) {
            func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x199));
            return;
        }
        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x1a2));
        return;
    }
    a0->mUnk_122 = a0->mUnk_122 + 1;
    if (a0->mUnk_11c != 0) {
        return;
    }
    if (a6 == 0) {
        func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x199));
        return;
    }
    func_0203e5e8((struct Unk0200cf88 *) a0, (s16) (a1 + 0x1a2));
}
