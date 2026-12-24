#include "code_020135fc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_02009688.h"
#include "code_02022438.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_02195e78.h"

static inline u16 func_02014188_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

void func_02014188(struct Unk02014188 *a0, s32 a1) {
    if (a1 != 0) {
        switch (func_02014188_inline(0x1e)) {
            case 0:
            case 1:
            case 2:
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0x15);
                break;
            case 3:
            case 4:
            case 5:
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0x16);
                break;
            case 6:
                func_0203e5ac((struct Unk0202644c *) a0, 1, 0x17);
                break;
            case 7:
                a0->mUnk_12e = 0;
                break;
            case 8:
                a0->mUnk_12e = 0x800;
                break;
            case 9:
                a0->mUnk_12e = 0xf800;
                break;
        }
    } else {
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
        a0->mUnk_12e = 0;
    }
}

void func_0201408c(struct Unk02025bfc *a0, s32 a1) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_152 == 0x113 && func_0203547c((struct Unk02012dc8 *) a0, 0x13) != 0 && func_02027f68(a0, 7) >> 9 < 5 &&
        (v1 = func_020093f8(a0, 0x3e, 2, 0, 0)) != -1) {
        v2 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_8fc[v1]->mUnk_44 = (s32) (((s64) v2 * 0xe66 + 0x800) >> 12);
    }
    if (a1 == 0 && func_0203547c((struct Unk02012dc8 *) a0, 0x45) == 0) {
        return;
    }
    func_0200925c(a0, 0x3e, 2);
}

void func_02013f50(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02013e14(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02013be8(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v7 != 0) {
        v8 = 1;
    } else if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        v8 = 0;
    } else {
        func_0203e5e8(a0, 0);
        v8 = 1;
    }
    if (a0->mUnk_152 == 0x113 && func_0203547c((struct Unk02012dc8 *) a0, 0x13) != 0 && func_02027f68(a0, 7) >> 9 < 5 &&
        (v9 = func_020093f8(a0, 0x3e, 2, 0, 0)) != -1) {
        v10 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_8fc[v9]->mUnk_44 = (s32) (((s64) v10 * 0xe66 + 0x800) >> 12);
    }
    if (v8 == 0 && func_0203547c((struct Unk02012dc8 *) a0, 0x45) == 0) {
        return;
    }
    func_0200925c(a0, 0x3e, 2);
}

void func_02013aac(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0) != 0;
    if (v7 != 0) {
        return;
    }
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0203e5e8(a0, 0);
}

void func_02013a6c(struct Unk02025bfc *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    a0->mUnk_104 = 0;
    func_02027f30((struct Unk02027aac *) a0, 2, 0);
    func_ov003_0218c730((struct Unk0200cf88 *) a0);
}

void func_02013a2c(struct Unk02025bfc *a0) {
    if (func_0203535c(a0) == 0) {
        return;
    }
    a0->mUnk_104 = 0;
    func_02027f30((struct Unk02027aac *) a0, 2, 0);
    func_ov003_0218c730((struct Unk0200cf88 *) a0);
}

void func_020138fc(struct Unk02012dc8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        v1 = 0;
    } else {
        a0->mUnk_104 = 0;
        func_02027f30((struct Unk02027aac *) a0, 2, 0);
        func_ov003_0218c730((struct Unk0200cf88 *) a0);
        v1 = 1;
    }
    if (a0->mUnk_152 == 0x113 && func_0203547c(a0, 0x13) != 0 && func_02027f68(a0, 7) >> 9 < 5 &&
        (v2 = func_020093f8(a0, 0x3e, 2, 0, 0)) != -1) {
        v3 = func_02028120((struct Unk02027b28 *) a0);
        a0->mUnk_8fc[v2]->mUnk_44 = (s32) (((s64) v3 * 0xe66 + 0x800) >> 12);
    }
    if (v1 == 0 && func_0203547c(a0, 0x45) == 0) {
        return;
    }
    func_0200925c(a0, 0x3e, 2);
}

void func_0201377c(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0xd, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0xd) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xd);
}

void func_020135fc(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk0202a610 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0214da84 *v8;
    s32 v9;

    func_02022b6c(a0);
    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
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
    v7 = v6 != 0 ? 1 : func_02028714(a0, 0xe, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, 0xe) != 0;
    if (v7 != 0) {
        return;
    }
    if (a0->mUnk_fc <= 0x64) {
        return;
    }
    v8 = data_0214da84;
    v9 = v8->mUnk_00 * 0x10dcd + 1;
    v8->mUnk_00 = v9;
    if ((u16) ((u32) ((u16) v9 * 0x64) >> 0x10) != 0) {
        return;
    }
    func_0203e5e8(a0, 0xe);
}
