#include "code_02033bf4.h"
#include "code_02038ce8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"

static inline struct Unk021249c8 *func_02034208_inline(s16 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_02033ff0_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u16) ((u32) ((u16) v2 * a0) >> 0x10);
}

s32 func_02034208(struct Unk02027f7c *a0) {
    s32 v2;
    struct Unk021249c8 *v4;
    struct Unk021399dc *v5;
    Vec3 b0;
    struct Unk021399dc b12;

    v2 = a0->mUnk_9e8->mUnk_2e;
    v4 = func_02034208_inline(a0->mUnk_13e - 3);
    if (v4) {
        func_020a5c2c((struct Unk0206ab00 *) &b0);
        v5 = &b12;
        *v5 = v4->mUnk_bc;
        if (func_02009bc0((struct Unk02009bc0 *) &b0, (struct Unk020285d8B *) v5) > 0x17c4000 ||
            v4->mUnk_8c.mUnk_18 < 0x28) {
            if (v2 < 0xbb8) {
                return v2 + 0x1f4 > func_02033ff0_inline(0x1388);
            }
            if (v2 < 0x1388) {
                return v2 + 0xfa0 > func_02033ff0_inline(0x2710);
            }
            return v2 + 0x9c40 > func_02033ff0_inline(0xc350);
        }
        return v2 + 0x1b58 > func_02033ff0_inline(0x2710);
    }
    return 0;
}

s32 func_02033ff0(struct Unk02027f7c *a0) {
    s32 v2;
    struct Unk021249c8 *v4;
    struct Unk021399dc *v5;
    Vec3 b0;
    struct Unk021399dc b12;

    v2 = a0->mUnk_9e8->mUnk_18[10];
    v4 = func_02034208_inline(a0->mUnk_13e - 3);
    if (v4) {
        func_020a5c2c((struct Unk0206ab00 *) &b0);
        v5 = &b12;
        *v5 = v4->mUnk_bc;
        if (func_02009bc0((struct Unk02009bc0 *) &b0, (struct Unk020285d8B *) v5) > 0x900000 ||
            v4->mUnk_8c.mUnk_18 < 0x28) {
            if (v2 < 0x3e8) {
                return v2 + 0x1f4 > func_02033ff0_inline(0x1388);
            }
            if (v2 < 0x1388) {
                return v2 + 0x7d0 > func_02033ff0_inline(0x2710);
            }
            return v2 + 0x1a0a > func_02033ff0_inline(0x411a);
        }
        return v2 + 0x1b58 > func_02033ff0_inline(0x2710);
    }
    return 0;
}

s32 func_02033f30(struct Unk02027f7c *a0) {
    switch (a0->mUnk_ea) {
        case 0x3e3:
        case 0x3e4:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 0xf) {
                return 1;
            }
            return 0;
        case 0x3e5:
        case 0x3e6:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 1) {
                return 1;
            }
            return 0;
        case 0x3e7:
        case 0x3e8:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 1) {
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}

s32 func_02033ee8(struct Unk02027f7c *a0) {
    if (a0->mUnk_ea == 0x3e9) {
        if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 1) {
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 func_02033edc(struct Unk02027f7c *a0) {
    return a0->mUnk_b5 & 1;
}

s32 func_02033ed0(struct Unk02027f7c *a0) {
    return a0->mUnk_b5 & 2;
}

s32 func_02033ec4(struct Unk02027f7c *a0) {
    return a0->mUnk_948 & 1;
}

s32 func_02033eb8(struct Unk02027f7c *a0) {
    return a0->mUnk_948 & 2;
}

s32 func_02033eac(struct Unk02027f7c *a0) {
    return a0->mUnk_948 & 4;
}

s32 func_02033ea0(struct Unk02027f7c *a0) {
    return a0->mUnk_948 & 8;
}

s32 func_02033e94(struct Unk02027f7c *a0) {
    return a0->mUnk_948 & 0x10;
}

void func_02033e78(struct Unk02025bfc *a0) {
    func_020dc2bc(data_0214da80, a0->mUnk_88);
}

void func_02033dd4(struct Unk02025bfc *a0) {
    s8 v2;
    struct Unk02039948Y *v3;
    s32 v1;

    func_020dc250(data_0214da80, a0->mUnk_88);
    if (func_020a5d38() == 0) {
        return;
    }
    v1 = 1;
    for (v2 = 0; v2 < 3; v2++) {
        if (func_020dc3c8(data_0214da80, v2) != -1) {
            v1 = 0;
            break;
        }
    }
    if (v1 == 0) {
        return;
    }
    func_020a5a1c(1, -1);
    v3 = &((struct Unk02039948W *) func_020a5fcc())->mUnk_88;
    v3->mUnk_6c = 0;
}

void func_02033c98(struct Unk02027f7c *a0) {
    s32 v1;
    Vec3 *v2;
    MtxFx43 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;

    if ((a0->mUnk_8b == 2 || a0->mUnk_ea == 0x4ec) && ((v1 = a0->mUnk_95) == 0 || v1 == 4)) {
        func_01ff832c(0x8000, (Vec3 *) &a0->mUnk_1a4, (Vec3 *) &a0->mUnk_3b4, &a0->mUnk_3a8);
        v2 = &a0->mUnk_3a8;
        func_01ff832c(-0x8000, &a0->mUnk_198, v2, v2);
        a0->mUnk_39c = a0->mUnk_3a8;
        return;
    }
    func_020271d8((s32) a0, &b24, 0xb);
    v3 = &b24;
    func_01ff810c(v3, &a0->mUnk_1e0, v3);
    v4 = b24.mRows[0].y;
    v5 = b24.mRows[0].z;
    v6 = b24.mRows[1].x;
    v7 = b24.mRows[1].y;
    b0.x = b24.mRows[0].x;
    v8 = b24.mRows[1].z;
    b0.y = v4;
    b0.z = v5;
    b12.x = v6;
    b12.y = v7;
    b12.z = v8;
    func_01ff832c(0x800, &b0, (Vec3 *) &a0->mUnk_3b4, &a0->mUnk_3a8);
    v9 = &a0->mUnk_3a8;
    func_01ff832c(0x400, &b12, v9, v9);
    func_01ff832c(-0x800, &b0, (Vec3 *) &a0->mUnk_3b4, &a0->mUnk_39c);
    v10 = &a0->mUnk_39c;
    func_01ff832c(-0x400, &b12, v10, v10);
}

static inline struct Unk02027f7c *func_02033bf4_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

s32 func_02033bf4(void) {
    s32 v1;
    s16 v3;
    struct Unk02027f7c *v6;
    s32 v7;

    v1 = 0;
    v3 = 0;
    do {
        v6 = func_02033bf4_inline(v3);
        if (v6 != 0) {
            v7 = v6->mUnk_9e8->mUnk_08;
            v1 += (s32) (((s64) v7 * 0x1004 + 0x800) >> 12);
        }
        v3++;
    } while (v3 < 3);
    return v1 << 1;
}
