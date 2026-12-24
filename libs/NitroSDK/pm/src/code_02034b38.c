#include "code_02034b38.h"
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
#include "ov003/code_021985b0.h"

s32 func_0203571c(struct Unk0201f49c *a0) {
    return a0->mUnk_9e8->mUnk_24 > data_02139bbc[a0->mUnk_8d] + 0x168;
}

s32 func_020356ec(struct Unk0201f49c *a0) {
    return a0->mUnk_9e8->mUnk_24 > data_02139bbc[a0->mUnk_8d] + 0xf0;
}

// non-matching: size: 8 bytes larger (0xe8 vs 0xe0); 3 words differ (first +0x0)
s32 func_0203560c(struct Unk02027f7c *a0, struct Unk0203560cB *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_02159e7c->mUnk_00;
    if (v1 == 1 || v1 == 4 || v1 == 0x11) {
        return 0;
    }
    if (a1) {
        v2 = a1->mUnk_96;
        switch (v2) {
            case 0:
            case 1:
            case 2:
            case 0x11:
                v3 = 1;
                break;
            default:
                v3 = 0;
                break;
        }
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        return 0;
    }
    if (a0->mUnk_104 != 0) {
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

// non-matching: size: 20 bytes larger (0x178 vs 0x164); 33 words differ (first +0xc)
s32 func_020354a8(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02027f7c *v4;

    if (a1 == 0) {
        v1 = a0->mUnk_13e;
        if (v1 < 3 || v1 >= 0xa) {
            return 0;
        }
        a0->mUnk_488 = 0;
        a0->mUnk_ea = 0x3f0;
        return 1;
    }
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
    if (v2 < 3) {
        if (v2 < 0) {
            return 0;
        }
        v3 = a0->mUnk_13e;
        v4 = v3 < 0 || v3 >= 3 ? 0 : data_0214da84->mUnk_54[v3];
        if (!v4 || (v4->mUnk_b5 & 2) != 0) {
            v4 = 0;
        }
        if (!v4) {
            return 0;
        }
        if (data_02159e7c->mUnk_00 == 0xc) {
            func_020554bc(a0, (struct Unk0200cf88 *) v4);
            return 1;
        }
        func_0204e860(a0);
        return 1;
    }
    a0->mUnk_488 = 0;
    a0->mUnk_ea = 0x3f0;
    return 1;
}

s32 func_0203547c(struct Unk02012dc8 *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e == a1) {
        return 1;
    }
    return 0;
}

s32 func_02035450(struct Unk02012dc8 *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= a1) {
        return 1;
    }
    return 0;
}

s32 func_02035424(struct Unk02012dc8 *a0, s32 a1) {
    if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e <= a1) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0x6c vs 0x68); 12 words differ (first +0x10)
s32 func_020353bc(struct Unk020353bc *a0, s32 a1) {
    struct Unk020353bcB *v1;

    if (a0->mUnk_162 != a0->mUnk_152 || !(v1 = a0->mUnk_74)) {
        return 0;
    }
    if (a0->mUnk_be <= 0) {
        if (a0->mUnk_14e <= a1 + 1) {
            return 1;
        }
        return 0;
    }
    if (a0->mUnk_14e >= v1->mUnk_18 - 1 - a1) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0x64 vs 0x60); 11 words differ (first +0x10)
s32 func_0203535c(struct Unk02025bfc *a0) {
    struct Unk0203535cB *v1;

    if (a0->mUnk_162 != a0->mUnk_152 || !(v1 = a0->mUnk_74)) {
        return 0;
    }
    if (a0->mUnk_be <= 0) {
        if (a0->mUnk_14e <= 1) {
            return 1;
        }
        return 0;
    }
    if (a0->mUnk_14e >= v1->mUnk_18 - 1) {
        return 1;
    }
    return 0;
}

s32 func_020352ec(struct Unk02027b28 *a0, s32 a1, s32 a2) {
    struct Unk020352ecZ *v1;

    v1 = (struct Unk020352ecZ *) ((u8 *) a0->mUnk_74 + (s16) data_02139b78[a1].mUnk_00 * (s16) 0x24);
    if (a0->mUnk_162[a1] == a0->mUnk_152[a1] && v1 && v1->mUnk_20 >> 0xc >= a2) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0x8c vs 0x88); 13 words differ (first +0x14)
s32 func_02035264(struct Unk02035264Y *a0, s32 a1) {
    struct Unk02035264Z *v1;

    if (a0->mUnk_162[a1] != a0->mUnk_152[a1] ||
        !(v1 = (struct Unk02035264Z *) ((u8 *) a0->mUnk_74 +
                                        (s16) ((struct Unk02035264X *) data_02139b78)[a1].mUnk_00 * (s16) 0x24))) {
        return 0;
    }
    if (a0->mUnk_be[a1] <= 0) {
        if (v1->mUnk_20 >> 0xc <= 1) {
            return 1;
        }
        return 0;
    }
    if (v1->mUnk_20 >> 0xc >= v1->mUnk_18 - 1) {
        return 1;
    }
    return 0;
}

s32 func_02035250(struct Unk02027f7c *a0) {
    return a0->mUnk_8b == 5;
}

s32 func_0203523c(struct Unk02027f7c *a0) {
    return a0->mUnk_8b == 4;
}

// non-matching: size: 4 bytes larger (0xa0 vs 0x9c); 7 words differ (first +0x28)
s32 func_020351a0(struct Unk020351a0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_8b != 5) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    v2 = (v1 >= 1 && v1 <= 0xc) ? 1 : v1 == 0x261;
    if (v2 != 0) {
        return 1;
    }
    if (v1 < 0x318 || v1 > 0x33b) {
        return 0;
    }
    v3 = a0->mUnk_ee;
    v4 = (v3 >= 1 && v3 <= 0xc) ? 1 : v3 == 0x261;
    if (v4 != 0) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0xa0 vs 0x9c); 7 words differ (first +0x28)
s32 func_02035104(struct Unk02035104 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_8b != 4) {
        return 0;
    }
    v1 = a0->mUnk_ea;
    v2 = (v1 >= 1 && v1 <= 0xc) ? 1 : v1 == 0x262;
    if (v2 != 0) {
        return 1;
    }
    if (v1 < 0x318 || v1 > 0x33b) {
        return 0;
    }
    v3 = a0->mUnk_ee;
    v4 = (v3 >= 1 && v3 <= 0xc) ? 1 : v3 == 0x262;
    if (v4 != 0) {
        return 1;
    }
    return 0;
}

void *func_020350fc(struct Unk0200cf88 *a0) {
    return a0->mUnk_94c;
}

void func_02034fc0(struct Unk020138fc *a0) {
    s32 v1;
    struct Unk02124e64 *v2;
    s32 v3;
    struct Unk0202a610 *v4;
    struct Unk02034fc0Z b0;

    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_48;
    v1 = FX_Atan2Idx(b0.mUnk_00.mUnk_00.mUnk_00, b0.mUnk_00.mUnk_00.mUnk_08) >> 4 << 1;
    v2 = data_02124e64;
    a0->mUnk_2a0 = (s16) v2->mUnk_00[v1] * (s16) 0xc + a0->mUnk_2a0;
    a0->mUnk_2a8 = (s16) v2->mUnk_00[v1 + 1] * (s16) 0xc + a0->mUnk_2a8;
    v3 = a0->mUnk_ea;
    if (v3 >= 0x35e && v3 <= 0x37b) {
        func_ov003_0218c730((struct Unk0200cf88 *) a0);
        return;
    }
    if (v3 >= 0x386 && v3 <= 0x39b) {
        func_ov003_0218c730((struct Unk0200cf88 *) a0);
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
    func_ov003_02198730((struct Unk0200cf88 *) a0, v4);
}

void func_02034f60(void) {
    s8 v1;
    struct Unk02027f7c *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = v1 < 0 || v1 >= 3 ? 0 : data_0214da84->mUnk_54[v1];
        if (v2) {
            func_02034fc0((struct Unk020138fc *) v2);
        }
    }
}

// non-matching: order: 40 words differ (first +0xc)
s32 func_02034e8c(struct Unk02034e8c *a0) {
    s32 v1;

    v1 = a0->mUnk_ea;
    if (v1 < 0x309 || v1 > 0x30e) {
        if (v1 < 0x360 || v1 > 0x37b) {
            if (v1 < 0x3ba || v1 > 0x3bf) {
                if (v1 < 0x413 || v1 > 0x41c) {
                    return 0;
                }
                return a0->mUnk_aa == 2;
            }
            return a0->mUnk_aa == 2;
        }
        return a0->mUnk_aa == 2;
    }
    return a0->mUnk_aa == 2;
}

s32 func_02034e44(void *a0) {
    s32 v1;

    v1 = *(s8 *) ((u8 *) data_0213aa2d + *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8)) * 0x64);
    switch (v1) {
        case 2:
            return 4;
        case 3:
            return 5;
        default:
            return 0;
    }
}

s32 func_02034e14(struct Unk02034e14 *a0) {
    return (u16) (s16) (a0->mUnk_ea + 0xfffffc22) <= 2;
}

s32 func_02034d9c(struct Unk02034d9c *a0) {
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

// non-matching: size: 4 bytes larger (0xa8 vs 0xa4); 9 words differ (first +0x4)
s32 func_02034cf8(struct Unk02034cf8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_ea != 0x3d9) {
        return 0;
    }
    v1 = a0->mUnk_152;
    v2 = a0->mUnk_162;
    if (v2 == v1 && a0->mUnk_14e == 0x12) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 != 0) {
        return 1;
    }
    if (v2 == v1 && a0->mUnk_14e == 0x21) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v4 != 0) {
        return 1;
    }
    if (v2 == v1 && a0->mUnk_14e == 0x2e) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    if (v5 != 0) {
        return 1;
    }
    return 0;
}

// non-matching: order: 2 words differ (first +0x8)
s32 func_02034ca4(struct Unk02034ca4 *a0) {
    s32 v1;

    v1 = a0->mUnk_ea - 0x3d6;
    switch (v1) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            return 2;
        case 3:
            return 3;
        default:
            return -1;
    }
}

s32 func_02034c74(struct Unk02034c74 *a0) {
    return (u16) (s16) (a0->mUnk_ea + 0xfffffbd6) <= 3;
}

s32 func_02034c44(struct Unk02034c44 *a0) {
    return (u16) (s16) (a0->mUnk_ea + 0xfffffbd4) <= 1;
}

s32 func_02034be4(struct Unk02034be4 *a0) {
    if ((u16) (s16) (a0->mUnk_ee + 0xfffffbd4) <= 1 && (u16) (s16) (a0->mUnk_ea + 0xfffffbd4) > 1 && a0->mUnk_fc == 1) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes larger (0xb0 vs 0xac); 13 words differ (first +0x4)
s32 func_02034b38(struct Unk02034b38 *a0) {
    s32 v1;
    s16 v2;
    struct Unk021555f8B *v3;
    struct Unk021249c8 *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_ea;
    if (v1 >= 0x41d && v1 <= 0x427) {
        return 1;
    }
    if (v1 < 0x3c0 || v1 > 0x3c6) {
        return 0;
    }
    v2 = a0->mUnk_13e - 3;
    if (v2 >= 0) {
        v3 = data_021555f8;
        v4 = v3->mUnk_20 <= v2 ? 0 : v3->mUnk_04[v2];
    } else {
        v4 = 0;
    }
    if (!v4) {
        return 0;
    }
    v5 = v4->mUnk_8c.mUnk_0a;
    v6 = 1;
    if (v5 == 0) {
        return v6;
    }
    if (v5 != 1) {
        v6 = 0;
    }
    return v6;
}
