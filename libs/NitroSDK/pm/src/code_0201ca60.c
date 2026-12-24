#include "code_0201ca60.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020168e0.h"
#include "code_02024d30.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"

// non-matching: size: 4 bytes smaller (0x40 vs 0x44); 5 words differ (first +0x24)
void func_0201d630(struct Unk02025bfc *a0) {
    u8 *v1;

    a0->mUnk_152 = 0x13;
    func_02026a9c(a0);
    func_02025ba0(a0);
    v1 = &a0->mUnk_b5;
    *v1 = a0->mUnk_b5 | 2;
    *v1 = a0->mUnk_b5 | 4;
}

// non-matching: size: 4 bytes smaller (0xac vs 0xb0); 7 words differ (first +0x48)
void func_0201d580(void *a0) {
    void *v1;

    *(u16 *) ((u8 *) a0 + 0x152) = 0x13;
    func_02026a9c(a0);
    func_02025ba0(a0);
    v1 = func_0200c488(0xc, 0);
    if (v1 != 0) {
        *(struct Unk0201d580Z *) ((u8 *) a0 + 0x2a0) = *(struct Unk0201d580Z *) ((u8 *) v1 + 8);
        *(s32 *) ((u8 *) a0 + 0x1a4) = *(s16 *) ((u8 *) data_02124e64 + (*(u16 *) ((u8 *) v1 + 4) >> 4 << 2));
        *(s32 *) ((u8 *) a0 + 0x1a8) = 0;
        *(s32 *) ((u8 *) a0 + 0x1ac) =
            *(s16 *) ((u8 *) data_02124e64 + ((*(u16 *) ((u8 *) v1 + 4) >> 4 << 1) + 1 << 1));
    }
    *(u16 *) ((u8 *) a0 + 0x20) &= ~1;
    func_021153e4(*(s8 *) ((u8 *) a0 + 0x88));
    *(u8 *) ((u8 *) a0 + 0xb5) |= 7;
}

// non-matching: size: 4 bytes smaller (0x54 vs 0x58); 6 words differ (first +0x38)
void func_0201d528(struct Unk02025bfc *a0) {
    u8 *v1;

    a0->mUnk_152 = 0;
    func_02026c14(a0);
    func_020256ec(a0);
    a0->mUnk_20 = a0->mUnk_20 | 1;
    func_021153a0(a0->mUnk_88);
    v1 = &a0->mUnk_b5;
    *v1 = a0->mUnk_b5 | 3;
    *v1 = a0->mUnk_b5 & ~4;
}

// non-matching: size: 8 bytes smaller (0x5c vs 0x64); 9 words differ (first +0x14)
void func_0201d4c4(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x13;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026a9c(a0);
    func_02025594(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
    func_020dc2bc(data_0214da80, a0->mUnk_88);
}

// non-matching: size: 8 bytes smaller (0x48 vs 0x50); 8 words differ (first +0x14)
void func_0201d474(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x11;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026688(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 1;
}

// non-matching: size: 8 bytes smaller (0x48 vs 0x50); 8 words differ (first +0x14)
void func_0201d424(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0x91;
    a0->mUnk_156 = 1;
    a0->mUnk_93 = 5;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
    a0->mUnk_948 = a0->mUnk_948 | 2;
}

// non-matching: size: 4 bytes smaller (0x30 vs 0x34); 4 words differ (first +0x14)
void func_0201d3f0(struct Unk02025bfc *a0) {
    a0->mUnk_152 = 0xa6;
    a0->mUnk_98 = 1;
    func_02026b9c(a0);
    func_02025d04(a0);
}

void func_0201d370(struct Unk02025bfc *a0) {
    s32 v1;
    struct Unk0201d370Y *v2;

    a0->mUnk_152 = 0;
    func_02026c14(a0);
    func_02025538(a0);
    v1 = -1;
    v2 = (struct Unk0201d370Y *) data_02159eb4;
    if (v2->mUnk_b8 == 0x1d) {
        v1 = v2->mUnk_e0;
    }
    switch (v1) {
        default:
            if (v1 == 2) {
                a0->mUnk_464 = 3;
            }
            return;
        case 0:
            a0->mUnk_464 = 1;
            return;
        case 1:
            a0->mUnk_464 = 2;
            return;
    }
}

// non-matching: size: 12 bytes smaller (0x184 vs 0x190); 17 words differ (first +0x14)
void func_0201d1e0(struct Unk020145e8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_8b;
    switch (v1) {
        case 5:
            func_02039588(a0);
            if (func_0203574c(a0) == 0) {
                return;
            }
            a0->mUnk_97 = 6;
            a0->mUnk_94 = 0;
            a0->mUnk_93 = a0->mUnk_94;
            return;
        case 4:
            func_020395c4(a0);
            return;
        case 3:
            func_02039600(a0);
            v2 = a0->mUnk_93;
            switch (v2) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0x14:
                    break;
                case 0:
                case 1:
                case 2:
                case 3:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                default:
                    return;
            }
            v3 = a0->mUnk_154;
            if (v3 <= 0xa) {
                if (v3 >= 7) {
                    if (v3 != 7 && v3 != 0xa) {
                        return;
                    }
                } else if (v3 != 1) {
                    return;
                }
            } else if (v3 <= 0x32) {
                if (v3 != 0x32) {
                    return;
                }
            } else if (v3 != 0x33) {
                return;
            }
            a0->mUnk_94 = 0;
            a0->mUnk_93 = a0->mUnk_94;
            return;
        case 2:
            func_0203964c(a0);
            return;
        case 1:
            func_0203968c(a0);
            return;
        case 0:
            func_020396cc(a0);
            return;
        default:
            return;
    }
}

void func_0201d1dc(void) {}

void func_0201d1a0(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d164(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d128(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d0ec(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d0b0(void *a0) {
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201d030(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202517c(a0, 0x12, -(s32) (((s64) v1 * -0x111 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cfb0(void *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_0202517c(a0, 0x12, -(s32) (((s64) v1 * -0x111 + 0x800) >> 12));
    func_0201d1e0(a0);
    func_02035978(a0, 1);
    if (func_0203535c(a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cf28(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cea4(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cdd4(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x18, -(s32) (((s64) v1 * 0x55 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x18, 0x25, -(s32) (((s64) v2 * 0x7e + 0x800) >> 12));
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cd0c(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024e30((struct Unk0200e790 *) a0, 0x18, (s32) (((s64) v1 * 0x55 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x18, 0x25, (s32) (((s64) v2 * 0x7e + 0x800) >> 12));
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cc84(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x1e, 0x31, -(s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cc00(struct Unk0200cf88 *a0) {
    s32 v1;

    v1 = func_02028114(a0);
    func_02024d30((struct Unk02024d30Z *) a0, 0x1e, 0x31, (s32) (((s64) v1 * 0x102 + 0x800) >> 12));
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201cb34(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 0xb, 0x24, (s32) (((s64) v1 * 0xa3 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x2e, 0x50, (s32) (((s64) v2 * 0x5e + 0x800) >> 12));
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}

void func_0201ca60(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02028114(a0);
    if (func_02024d30((struct Unk02024d30Z *) a0, 0xb, 0x24, -(s32) (((s64) v1 * 0xa3 + 0x800) >> 12)) == 0) {
        v2 = func_02028114(a0);
        func_02024d30((struct Unk02024d30Z *) a0, 0x2e, 0x50, -(s32) (((s64) v2 * 0x5e + 0x800) >> 12));
    }
    func_0201d1e0((struct Unk020145e8 *) a0);
    func_02035978((struct Unk02035780 *) a0, 1);
    if (func_0203535c((struct Unk02025bfc *) a0) == 0) {
        return;
    }
    func_0202f9a0(a0);
}
