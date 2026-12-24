#include "code_02034b38.h"
#include "code_02038ce8.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_0200fd80.h"
#include "code_020135fc.h"
#include "code_02015c04.h"
#include "code_0201d674.h"
#include "code_0201f014.h"
#include "code_0201fcf8.h"
#include "code_0202f2dc.h"
#include "code_0204e4c4.h"
#include "fixed_arctangent.h"
#include "main/code_020554bc.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_021985b0.h"
#include "main/data_0213aa1c.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

struct Unk02139b78 data_02139b78[4] = {{0, -1}, {1, -1}, {2, -1}, {3, 4}};

s32 func_0203571c(struct Unk0200cf88 *a0) {
    return a0->mUnk_9e8->mUnk_18[6] > data_02139bbc[a0->mUnk_8d] + 0x168;
}

s32 func_020356ec(struct Unk0200cf88 *a0) {
    return a0->mUnk_9e8->mUnk_18[6] > data_02139bbc[a0->mUnk_8d] + 0xf0;
}

static inline s32 func_0203560c_inline(struct Unk0203560cB *a0) {
    if (a0) {
        switch (a0->mUnk_96) {
            case 0:
            case 1:
            case 2:
            case 0x11:
                return 1;
        }
    }
    return 0;
}

s32 func_0203560c(struct Unk0200cf88 *a0, struct Unk0203560cB *a1) {
    s32 v1;
    s32 v4;
    s32 v5;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4 || v1 == 0x11) {
        return 0;
    }
    if (func_0203560c_inline(a1)) {
        return 0;
    }
    if (a0->mUnk_100.mUnk_04 != 0) {
        a0->mUnk_ea = 0x263;
        return 1;
    }
    v4 = a0->mUnk_8b;
    if (v4 == 5) {
        a0->mUnk_ea = 0x261;
        return 1;
    }
    if (v4 == 4) {
        a0->mUnk_ea = 0x262;
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}

static inline s32 func_020354a8_inline3(const struct Unk0200cf88 *a0) {
    return a0->mUnk_13e;
}

static inline struct Unk0200cf88 *func_020354a8_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline struct Unk0200cf88 *func_020354a8_inline2(s32 a0) {
    struct Unk0200cf88 *v1;

    v1 = func_020354a8_inline(a0);
    if (v1 && (v1->mUnk_b5 & 2) == 0) {
        return v1;
    }
    return 0;
}

s32 func_020354a8(struct Unk0200cf88 *a0, s32 a1) {
    s32 v2;
    struct Unk0200cf88 *v4;

    if (a1) {
        v2 = a0->mUnk_13e;
        if (v2 >= 0x2d) {
            return 0;
        }
        if (v2 >= 0xd) {
            func_0202f818(a0);
            return 1;
        }
        if (v2 >= 0xa) {
            return 0;
        }
        if (v2 >= 3) {
            a0->mUnk_488 = 0;
            a0->mUnk_ea = 0x3f0;
            return 1;
        }
        if (v2 >= 0) {
            v4 = func_020354a8_inline2(func_020354a8_inline3(a0));
            if (v4) {
                if (data_02159e7c->mUnk_00 == 0xc) {
                    func_020554bc(a0, v4);
                    return 1;
                }
                func_0204e860(a0);
                return 1;
            }
        }
    } else if (a0->mUnk_13e >= 3 && a0->mUnk_13e < 0xa) {
        a0->mUnk_488 = 0;
        a0->mUnk_ea = 0x3f0;
        return 1;
    }
    return 0;
}

s32 func_0203547c(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_162[0] == a0->mUnk_152[0] && a0->mUnk_14e == a1) {
        return 1;
    }
    return 0;
}

s32 func_02035450(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_162[0] == a0->mUnk_152[0] && a0->mUnk_14e >= a1) {
        return 1;
    }
    return 0;
}

s32 func_02035424(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_162[0] == a0->mUnk_152[0] && a0->mUnk_14e <= a1) {
        return 1;
    }
    return 0;
}

s32 func_020353bc(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02039708Z *v1;

    if (a0->mUnk_162[0] == a0->mUnk_152[0] && (v1 = a0->mUnk_74)) {
        if (a0->mUnk_be[0] > 0) {
            if (a0->mUnk_14e >= v1->mUnk_18 - 1 - a1) {
                return 1;
            }
        } else if (a0->mUnk_14e <= a1 + 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_0203535c(struct Unk0200cf88 *a0) {
    struct Unk02039708Z *v1;

    if (a0->mUnk_162[0] == a0->mUnk_152[0] && (v1 = a0->mUnk_74)) {
        if (a0->mUnk_be[0] > 0) {
            if (a0->mUnk_14e >= v1->mUnk_18 - 1) {
                return 1;
            }
        } else if (a0->mUnk_14e <= 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_020352ec(struct Unk0200cf88 *a0, s32 a1, s32 a2) {
    struct Unk02039708Z *v1;

    v1 = (struct Unk02039708Z *) ((u8 *) a0->mUnk_74 + (s16) data_02139b78[a1].mUnk_00 * (s16) 0x24);
    if (a0->mUnk_162[a1] == a0->mUnk_152[a1] && v1 && v1->mUnk_20 >> 0xc >= a2) {
        return 1;
    }
    return 0;
}

s32 func_02035264(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02039708Z *v1;

    if (a0->mUnk_162[a1] == a0->mUnk_152[a1] && (v1 = &a0->mUnk_74[data_02139b78[a1].mUnk_00])) {
        if (a0->mUnk_be[a1] > 0) {
            if (v1->mUnk_20 >> 0xc >= v1->mUnk_18 - 1) {
                return 1;
            }
        } else if (v1->mUnk_20 >> 0xc <= 1) {
            return 1;
        }
    }
    return 0;
}

s32 func_02035250(struct Unk0200cf88 *a0) {
    return a0->mUnk_8b == 5;
}

s32 func_0203523c(struct Unk0200cf88 *a0) {
    return a0->mUnk_8b == 4;
}

static inline s32 func_02035104_inline(s32 a0, s32 a1) {
    if (a0 >= 1 && a0 <= 0xc) {
        return 1;
    }
    return a0 == a1;
}

s32 func_020351a0(struct Unk020351a0 *a0) {
    s32 v1;
    s32 v3;

    if (a0->mUnk_8b != 5) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    if (func_02035104_inline(v1, 0x261)) {
        return 1;
    }
    if (v1 >= 0x318 && v1 <= 0x33b) {
        v3 = a0->mUnk_ee;
        if (func_02035104_inline(v3, 0x261)) {
            return 1;
        }
    }
    return 0;
}

s32 func_02035104(struct Unk020351a0 *a0) {
    s32 v1;
    s32 v3;

    if (a0->mUnk_8b != 4) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    if (func_02035104_inline(v1, 0x262)) {
        return 1;
    }
    if (v1 >= 0x318 && v1 <= 0x33b) {
        v3 = a0->mUnk_ee;
        if (func_02035104_inline(v3, 0x262)) {
            return 1;
        }
    }
    return 0;
}

void *func_020350fc(struct Unk0200cf88 *a0) {
    return a0->mUnk_94c;
}

void func_02034fc0(struct Unk0200cf88 *a0) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    struct Unk0202a610 *v4;
    struct Unk02034fc0Z b0;

    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    v1 = FX_Atan2Idx(b0.mUnk_00.x, b0.mUnk_00.z) >> 4 << 1;
    v2 = data_02124e64;
    a0->mUnk_2a0.x = (s16) v2[v1] * (s16) 0xc + a0->mUnk_2a0.x;
    a0->mUnk_2a0.z = (s16) v2[v1 + 1] * (s16) 0xc + a0->mUnk_2a0.z;
    v3 = a0->mUnk_ea;
    if (v3 >= 0x35e && v3 <= 0x37b) {
        func_ov003_0218c730(a0);
        return;
    }
    if (v3 >= 0x386 && v3 <= 0x39b) {
        func_ov003_0218c730(a0);
        return;
    }
    if (v3 < 0x413) {
        return;
    }
    if (v3 > 0x41c) {
        return;
    }
    v4 = a0->mUnk_94c;
    if (v4 == 0) {
        return;
    }
    func_ov003_02198730(a0, v4);
}

void func_02034f60(void) {
    s8 v1;
    struct Unk0200cf88 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = v1 < 0 || v1 >= 3 ? 0 : data_0214da84->mUnk_54[v1];
        if (v2) {
            func_02034fc0(v2);
        }
    }
}

s32 func_02034e8c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x309 && v1 <= 0x30e) {
        return a0->mUnk_aa == 2;
    }
    if (v1 >= 0x360 && v1 <= 0x37b) {
        return a0->mUnk_aa == 2;
    }
    if (v1 >= 0x3ba && v1 <= 0x3bf) {
        return a0->mUnk_aa == 2;
    }
    if (v1 >= 0x413 && v1 <= 0x41c) {
        return a0->mUnk_aa == 2;
    }
    return 0;
}

s32 func_02034e44(void *a0) {
    s32 v1;
    struct Unk0200cf88 *v2;

    v2 = a0;
    v1 = data_0213aa1c[v2->mUnk_9e8->mUnk_00].mUnk_11;
    switch (v1) {
        case 2:
            return 4;
        case 3:
            return 5;
        default:
            return 0;
    }
}

s32 func_02034e14(struct Unk0200cf88 *a0) {
    return (u16) (s16) (a0->mUnk_ea + 0xfffffc22) <= 2;
}

s32 func_02034d9c(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x413 && v1 <= 0x414) {
        return 1;
    }
    if (v1 >= 0x416 && v1 <= 0x41c) {
        return 1;
    }
    if (v1 >= 0x47c && v1 <= 0x47d) {
        return 1;
    }
    return 0;
}

static inline s32 func_02034cf8_inline(struct Unk0200cf88 *a0, s32 a1) {
    if (a0->mUnk_162[0] == a0->mUnk_152[0] && a0->mUnk_14e == a1) {
        return 1;
    }
    return 0;
}

s32 func_02034cf8(struct Unk0200cf88 *a0) {
    if (a0->mUnk_ea == 0x3d9) {
        if (func_02034cf8_inline(a0, 0x12) || func_02034cf8_inline(a0, 0x21) || func_02034cf8_inline(a0, 0x2e)) {
            return 1;
        }
    }
    return 0;
}

s32 func_02034ca4(struct Unk0200cf88 *a0) {
    switch (a0->mUnk_ea) {
        case 0x3d6:
            return 0;
        case 0x3d7:
            return 1;
        case 0x3d8:
            return 2;
        case 0x3d9:
            return 3;
        default:
            return -1;
    }
}

s32 func_02034c74(struct Unk0200cf88 *a0) {
    return (u16) (s16) (a0->mUnk_ea + 0xfffffbd6) <= 3;
}

s32 func_02034c44(struct Unk0200cf88 *a0) {
    return (u16) (s16) (a0->mUnk_ea + 0xfffffbd4) <= 1;
}

s32 func_02034be4(struct Unk0200cf88 *a0) {
    if ((u16) (s16) (a0->mUnk_ee + 0xfffffbd4) <= 1 && (u16) (s16) (a0->mUnk_ea + 0xfffffbd4) > 1 && a0->mUnk_fc == 1) {
        return 1;
    }
    return 0;
}

static inline struct Unk021249c8 *func_02034b38_inline(s16 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

s32 func_02034b38(struct Unk0200cf88 *a0) {
    s32 v1;
    struct Unk021249c8 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x41d && v1 <= 0x427) {
        return 1;
    }
    if (v1 >= 0x3c0 && v1 <= 0x3c6) {
        v4 = func_02034b38_inline(a0->mUnk_13e - 3);
        if (v4) {
            v5 = v4->mUnk_8c.mUnk_0a;
            v6 = 1;
            if (v5 != 0 && v5 != 1) {
                v6 = 0;
            }
            return v6;
        }
    }
    return 0;
}
