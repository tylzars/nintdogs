#include "code_02037a8c.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_0203820c.h"
#include "main/code_02037130.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"

static inline s32 func_02038094_inline2(s32 a0) {
    if (a0 < 0xccd) {
        return 0;
    }
    if (a0 <= 0x119a) {
        return 1;
    }
    return 2;
}

static inline s32 func_0203801c_inline(void) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return v2;
}

static inline s32 func_02037fb8_inline(s32 a0) {
    s32 v2;

    v2 = func_02038094_inline2(a0);
    switch (v2) {
        case 0:
            return 0x16;
        case 1:
        default:
            return 0x15;
        case 2:
            return 0x14;
    }
}

static inline struct Unk021249c8 *func_02038094_inline(s16 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s16 *func_02038094_inline3(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1 = func_02038094_inline2(a0->mUnk_9e8->mUnk_0c);

    return data_02135014[a1][(s16) v1];
}

s32 func_02038094(struct Unk0200cf88 *a0) {
    struct Unk021249c8 *v3;
    s32 v5;
    s16 *v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v3 = func_02038094_inline(a0->mUnk_13e - 3);
    if (v3) {
        v5 = func_02038620(a0, v3) << 4 >> 0x10;
        v8 = func_02038094_inline3(a0, data_02139ffc[data_02159e78->mUnk_06]);
        for (v9 = 5; v9 > 0; v9--) {
            v10 = v8[v9];
            if (v10 >= 0 && v10 <= v5) {
                break;
            }
        }
        switch (v9) {
            case 0:
                v11 = 0;
                break;
            case 1:
                v11 = 1;
                break;
            case 2:
                v11 = 2;
                break;
            default:
                v11 = 3;
                break;
        }
        v12 = a0->mUnk_8b;
        switch (v12) {
            default:
                return v11;
            case 4:
            case 5:
                return 0;
            case 1:
                v13 = v11 + 1;
                if (v13 >= 4) {
                    v13--;
                }
                return v13;
        }
    }
    return 0;
}

s32 func_02038060(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    return func_02038094_inline2(v1);
}

s32 func_0203801c(void) {
    return (s16) ((u16) ((u32) (func_0203801c_inline() << 0x10) >> 0x1f) + 0x154);
}

s32 func_02037fb8(struct Unk0200cf88 *a0) {
    return func_02037fb8_inline(a0->mUnk_9e8->mUnk_0c);
}

s32 func_02037f70(void) {
    return (s16) ((u16) ((u32) (func_0203801c_inline() << 0x10) >> 0x1f) + 0x13f);
}

s32 func_02037f28(void) {
    return (s16) ((u16) ((u32) (func_0203801c_inline() << 0x10) >> 0x1f) + 0x141);
}

void func_02037ed0(struct Unk02037ed0 *a0) {
    s32 v1;

    v1 = a0->mUnk_148;
    if (v1 < 0x11) {
        return;
    }
    if (v1 > 0x16) {
        return;
    }
    a0->mUnk_152 = v1;
    data_02139cb4[a0->mUnk_148 - 0x11](a0);
}

void func_02037e18(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    switch (a1) {
        case 0:
            a0->mUnk_148 = 0x11;
            return;
        case 1:
            a0->mUnk_148 = 0x12;
            return;
        case 2:
            a0->mUnk_148 = 0x13;
            return;
        case 3:
            a0->mUnk_148 = func_02037fb8_inline(a0->mUnk_9e8->mUnk_0c);
            return;
    }
}

void func_02037e08(struct Unk0200cf88 *a0, s32 a1) {
    a0->mUnk_148 = a1 + 0x11;
}

void func_02037d34(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_0203820c(a0);
    switch (v1) {
        case 0:
            a0->mUnk_148 = 0x11;
            return;
        case 1:
            a0->mUnk_148 = 0x12;
            return;
        case 2:
            a0->mUnk_148 = 0x13;
            return;
        case 3:
            a0->mUnk_148 = func_02037fb8_inline(a0->mUnk_9e8->mUnk_0c);
            return;
        default:
            return;
    }
}

static inline s16 *func_02037c80_inline(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = data_02139ffc[data_02159e78->mUnk_06];
    v2 = func_02038094_inline2(a0);
    return data_02135014[v1][(s16) v2];
}

void func_02037c80(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v5;
    s32 v6;

    v2 = data_02139ffc[data_02159e78->mUnk_06];
    v1 = a0->mUnk_9e8->mUnk_0c;
    v3 = func_02038094_inline2(v1);
    for (v5 = 5; v5 > 0; v5--) {
        v6 = data_02135014[v2][(s16) v3][v5];
        if (v6 >= 0 && v6 <= a1) {
            break;
        }
    }
    a0->mUnk_148 = v5 + 0x11;
}

void func_02037c00(struct Unk0200cf88 *a0, s32 a1) {
    s32 v5;
    s16 v4;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = func_02038094_inline2(v1);
    for (v4 = 5; v4 > 0; v4--) {
        v5 = data_02135014[3][(s16) v2][v4];
        if (v5 >= 0 && v5 <= a1) {
            break;
        }
    }
    a0->mUnk_148 = v4 + 0x11;
}

void func_02037b2c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_02038094(a0);
    switch (v1) {
        case 0:
            a0->mUnk_148 = 0x11;
            return;
        case 1:
            a0->mUnk_148 = 0x12;
            return;
        case 2:
            a0->mUnk_148 = 0x13;
            return;
        case 3:
            a0->mUnk_148 = func_02037fb8_inline(a0->mUnk_9e8->mUnk_0c);
            return;
        default:
            return;
    }
}

void func_02037a8c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v3;
    s32 v5;

    v1 = a0->mUnk_254;
    if (v1 == 0) {
        v3 = -a0->mUnk_818;
        if (v3 < -0x111) {
            a0->mUnk_818 -= 0x111;
        } else if (v3 > 0x111) {
            a0->mUnk_818 = a0->mUnk_818 + 0x111;
        } else {
            a0->mUnk_818 = 0;
        }
    } else {
        v5 = a1 - a0->mUnk_818;
        if (v5 < -v1 * 3) {
            a0->mUnk_818 = a0->mUnk_818 - v1 * 3;
        } else if (v5 > v1 * 3) {
            a0->mUnk_818 = a0->mUnk_818 + v1 * 3;
        } else {
            a0->mUnk_818 = a1;
        }
    }
    a0->mUnk_9c = 1;
}
