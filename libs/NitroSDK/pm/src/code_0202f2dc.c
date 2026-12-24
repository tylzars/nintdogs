#include "code_0202f2dc.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02028490.h"
#include "code_0202fd60.h"
#include "code_02030d5c.h"
#include "code_020315a8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"
#include "main/code_020300c0.h"
#include "main/code_020306f0.h"
#include "main/code_02031854.h"
#include "main/code_02031f6c.h"
#include "main/code_02037130.h"
#include "ov004/code_02169ec8.h"

// non-matching: size: 20 bytes smaller (0x2e0 vs 0x2f4); 26 words differ (first +0x54)
void func_0202fa6c(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    if (*(u16 *) ((u8 *) a0 + 0x104) != 0) {
        func_0202fd60(a0, a1);
        return;
    }
    v1 = *(s16 *) ((u8 *) a0 + 0x152);
    if (v1 >= 0x14 && v1 <= 0x16) {
        *(u16 *) ((u8 *) a0 + 0xea) = 0x260;
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return;
    }
    v3 = *(s16 *) ((u8 *) a0 + 0xf0);
    v4 = 0;
    if (v3 > 0xc && v3 < 0x6f) {
        v4 = 1;
    }
    if (v4 != 0) {
        v5 = v3 - 0xc;
        v6 = *(u8 *) ((u8 *) a0 + 0xa5);
        v7 = (v5 >= 0x4f && v5 < 0x63) ? v6 * 0xa + *(s32 *) ((u8 *) &data_02138ed4 + 0x13c)
                                       : v6 * 0xa + *(s32 *) ((u8 *) &data_02138ed4 + (v5 << 2));
        if (v7 != 0 && *(s16 *) ((u8 *) a0 + 0xea) == *(s16 *) ((u8 *) v7 + 8) &&
            *(s8 *) ((u8 *) a0 + 0x88) == *(s8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 7) &&
            *(u8 *) ((u8 *) v7 + 4) == 0) {
            *(u16 *) ((u8 *) a0 + 0xea) = a1;
            return;
        }
    }
    v8 = *(s8 *) ((u8 *) a0 + 0x8b);
    switch (v8) {
        default:
            v9 = *(s32 *) ((u8 *) a0 + 0x9e8);
            if (*(s16 *) ((u8 *) v9 + 0x26) < 0x3e8) {
                func_02031854(a0, a1);
                return;
            }
            if (*(s16 *) ((u8 *) v9 + 0x1e) == 0x2710) {
                func_020315a8(a0, a1);
                return;
            }
            func_02031f6c(a0, a1);
            return;
        case 3:
            if (*(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x24) <=
                *(u16 *) ((u8 *) data_02139bbc + (*(s8 *) ((u8 *) a0 + 0x8d) << 1)) + 0xf0) {
                v10 = *(s32 *) ((u8 *) &data_0214da84);
                v11 = *(s32 *) ((u8 *) v10) * 0x10dcd + 1;
                *(s32 *) ((u8 *) v10) = v11;
                if ((u16) ((u32) ((u16) v11 * 0x3e8) >> 0x10) >
                    (u32) * (u16 *) ((u8 *) data_02139be4 + (*(s8 *) ((u8 *) a0 + 0x8d) << 1))) {
                    func_0203114c(a0, a1);
                    return;
                }
                func_02031f6c(a0, a1);
                return;
            }
            v12 = *(s32 *) ((u8 *) &data_0214da84);
            v13 = *(s32 *) ((u8 *) v12) * 0x10dcd + 1;
            *(s32 *) ((u8 *) v12) = v13;
            if ((u16) ((u32) ((u16) v13 * 0x5dc) >> 0x10) >
                (u32) * (u16 *) ((u8 *) data_02139be4 + (*(s8 *) ((u8 *) a0 + 0x8d) << 1))) {
                func_0203114c(a0, a1);
                return;
            }
            func_02031f6c(a0, a1);
            return;
        case 4:
            func_02030d5c(a0, a1);
            return;
        case 5:
            v14 = *(s32 *) ((u8 *) a0 + 0x9e8);
            if (*(s16 *) ((u8 *) v14 + 0x1c) >
                *(u16 *) ((u8 *) data_02139acc + (*(u8 *) ((u8 *) v14 + 0x11) - 1 << 1)) + 0x3e8) {
                func_020300c0(a0, a1);
                return;
            }
            func_020306f0(a0, a1);
            return;
    }
}

void func_0202fa18(void *a0) {
    if (data_02159e7c->mUnk_00 == 9) {
        func_ov004_0216a128(a0);
        return;
    }
    func_0202fa6c(a0, 0);
}

// non-matching: regs: 4 words differ (first +0x4)
void *func_0202f9b4(struct Unk0200cf88 *a0) {
    void *v4;
    s16 v3;
    struct Unk0202f9b4Y *v2;
    s32 v1;

    v1 = a0->mUnk_88;
    v2 = (struct Unk0202f9b4Y *) data_0214da84;
    for (v3 = 0; v3 < 3; v3++) {
        if (v3 != v1) {
            v4 = (void *) (v3 < 0 || v3 >= 3 ? 0 : v2->mUnk_54[v3]);
            if (v4 != 0) {
                return v4;
            }
        }
    }
    return 0;
}

struct Unk02027f7c *func_0202f9a0(struct Unk0200cf88 *a0) {
    a0->mUnk_ea = 0x257;
    return (struct Unk02027f7c *) 1;
}

// non-matching: size: 4 bytes larger (0x18c vs 0x188); 33 words differ (first +0x3c)
s32 func_0202f818(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0214da84 *v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    struct Unk02135154B *v8;
    s32 v9;

    v1 = a0->mUnk_152;
    if (v1 >= 0x14 && v1 <= 0x16) {
        a0->mUnk_ea = 0x260;
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0) {
        return 1;
    }
    v3 = data_0214da84;
    v4 = v3->mUnk_00 * 0x10dcd + 1;
    v5 = data_02139ffc[data_02159e78->mUnk_06];
    v3->mUnk_00 = v4;
    v6 = (u16) ((u32) ((u16) v4 * 0x64) >> 0x10);
    v7 = 0;
    v8 = &data_02135154[v5].mUnk_00[a0->mUnk_8d];
    do {
        v6 -= v8->mUnk_00[v7];
        if (v6 < 0) {
            break;
        }
        v7 = (s16) (v7 + 1);
    } while (v7 < 4);
    v9 = a0->mUnk_8b;
    switch (v9) {
        default:
            if (v9 == 5) {
                v7 = 0;
            }
            break;
        case 4:
            v7 = 0;
            break;
        case 1:
            v7++;
            if (v7 >= 4) {
                v7--;
            }
            break;
    }
    switch (v7) {
        case 0:
            a0->mUnk_ea = 0x46c;
            return 1;
        case 1:
            a0->mUnk_ea = 0x46d;
            return 1;
        case 2:
        case 3:
            a0->mUnk_ea = 0x46e;
            return 1;
        default:
            return 0;
    }
}

// non-matching: size: 24 bytes smaller (0x118 vs 0x130); 18 words differ (first +0x8)
s32 func_0202f6e8(struct Unk0202f6e8 *a0) {
    s32 v1;
    struct Unk0214da84 *v2;
    s32 v3;
    u16 v4;

    v1 = a0->mUnk_f0;
    if (v1 == 0x34) {
        a0->mUnk_ea = 0x473;
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 0x6f;
        a0->mUnk_a5 = 0;
        a0->mUnk_a3 = 0;
        return 1;
    }
    if (v1 == 0x35) {
        a0->mUnk_ea = 0x472;
        a0->mUnk_a8 = 0;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = 0x6f;
        a0->mUnk_a5 = 0;
        a0->mUnk_a3 = 0;
        return 1;
    }
    v2 = data_0214da84;
    v3 = v2->mUnk_00 * 0x10dcd + 1;
    v4 = (u32) (v3 << 0x10) >> 0x1e;
    v2->mUnk_00 = v3;
    switch (v4) {
        case 0:
            a0->mUnk_ea = 0x470;
            return 1;
        case 1:
            a0->mUnk_ea = 0x471;
            return 1;
        case 2:
            a0->mUnk_ea = 0x472;
            return 1;
        case 3:
            a0->mUnk_ea = 0x473;
            return 1;
        default:
            return 0;
    }
}

s32 func_0202f694(void *a0) {
    *(struct Unk0202f694Z *) ((u8 *) a0 + 0x26c) = *(struct Unk0202f694Z *) ((u8 *) a0 + 0x2a0);
    *(struct Unk0202f694Z *) ((u8 *) a0 + 0x278) =
        *(struct Unk0202f694Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
    return func_02037130(a0, 0x300);
}

// non-matching: size, frame: 4 bytes larger (0xf0 vs 0xec); 26 words differ (first +0x0)
void func_0202f5a8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk01ff8980 *v4;
    struct Unk020285d8B *v5;
    void *v6;
    u8 b0[12];
    u8 b12[12];

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    *(s32 *) ((u8 *) b0 + 4) = v2;
    *(s32 *) ((u8 *) b0 + 8) = v3;
    if (*(s32 *) ((u8 *) v1 + 0x64) == 0) {
        *(s32 *) ((u8 *) v1 + 0x64) = *(s32 *) ((u8 *) &data_0214da80);
        v4 = (struct Unk01ff8980 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x68);
        *(struct Unk0202f5a8Z *) ((u8 *) v4) =
            *(struct Unk0202f5a8Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
        func_01ff8980(v4);
    }
    v5 = (struct Unk020285d8B *) ((s32) a0 + 0x278);
    *(struct Unk0202f5a8Z *) ((u8 *) b12) = *(struct Unk0202f5a8Z *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68);
    func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) ((s32) b0),
                  (struct Unk020285d8B *) ((s32) a0 + 0x2a0), v5);
    v6 = (void *) ((s32) a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x5000), (struct Unk0206ab00 *) ((s32) b12), v6, v6);
    *(struct Unk0202f5a8Z *) ((u8 *) a0 + 0x26c) = *(struct Unk0202f5a8Z *) ((u8 *) a0 + 0x2a0);
    func_02037130(a0, 0x200);
}

// non-matching: size, frame: 4 bytes larger (0xf4 vs 0xf0); 33 words differ (first +0x0)
void func_0202f4b8(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk01ff8980 *v4;
    void *v5;
    u8 b0[12];
    u8 b12[12];

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    *(s32 *) ((u8 *) b0 + 4) = v2;
    *(s32 *) ((u8 *) b0 + 8) = v3;
    if (*(s32 *) ((u8 *) v1 + 0x64) == 0) {
        *(s32 *) ((u8 *) v1 + 0x64) = *(s32 *) ((u8 *) &data_0214da80);
        v4 = (struct Unk01ff8980 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x68);
        *(struct Unk0202f4b8Z *) ((u8 *) v4) =
            *(struct Unk0202f4b8Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
        func_01ff8980(v4);
    }
    *(struct Unk0202f4b8Z *) ((u8 *) b12) = *(struct Unk0202f4b8Z *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x5000), (struct Unk0206ab00 *) ((s32) b0),
                  (struct Unk020285d8B *) ((s32) a0 + 0x2a0), (struct Unk020285d8B *) ((s32) a0 + 0x278));
    v5 = (void *) ((s32) a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x5000), (struct Unk0206ab00 *) ((s32) b12), v5, v5);
    *(struct Unk0202f4b8Z *) ((u8 *) a0 + 0x26c) = *(struct Unk0202f4b8Z *) ((u8 *) a0 + 0x2a0);
    func_02037130(a0, 0x200);
}

// non-matching: size, frame: 4 bytes larger (0xf0 vs 0xec); 26 words differ (first +0x0)
void func_0202f3cc(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk01ff8980 *v4;
    struct Unk020285d8B *v5;
    void *v6;
    u8 b0[12];
    u8 b12[12];

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    *(s32 *) ((u8 *) b0 + 4) = v2;
    *(s32 *) ((u8 *) b0 + 8) = v3;
    if (*(s32 *) ((u8 *) v1 + 0x64) == 0) {
        *(s32 *) ((u8 *) v1 + 0x64) = *(s32 *) ((u8 *) &data_0214da80);
        v4 = (struct Unk01ff8980 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x68);
        *(struct Unk0202f3ccZ *) ((u8 *) v4) =
            *(struct Unk0202f3ccZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
        func_01ff8980(v4);
    }
    v5 = (struct Unk020285d8B *) ((s32) a0 + 0x278);
    *(struct Unk0202f3ccZ *) ((u8 *) b12) = *(struct Unk0202f3ccZ *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68);
    func_01ff832c((struct Unkov003_0218927cY *) 0x5000, (struct Unk0206ab00 *) ((s32) b0),
                  (struct Unk020285d8B *) ((s32) a0 + 0x2a0), v5);
    v6 = (void *) ((s32) a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x3000), (struct Unk0206ab00 *) ((s32) b12), v6, v6);
    *(struct Unk0202f3ccZ *) ((u8 *) a0 + 0x26c) = *(struct Unk0202f3ccZ *) ((u8 *) a0 + 0x2a0);
    func_02037130(a0, 0x200);
}

// non-matching: size, frame: 4 bytes larger (0xf4 vs 0xf0); 33 words differ (first +0x0)
void func_0202f2dc(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk01ff8980 *v4;
    void *v5;
    u8 b0[12];
    u8 b12[12];

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x58);
    v3 = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x64);
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) &NNS_G3dGlb + 0x4c);
    *(s32 *) ((u8 *) b0 + 4) = v2;
    *(s32 *) ((u8 *) b0 + 8) = v3;
    if (*(s32 *) ((u8 *) v1 + 0x64) == 0) {
        *(s32 *) ((u8 *) v1 + 0x64) = *(s32 *) ((u8 *) &data_0214da80);
        v4 = (struct Unk01ff8980 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x68);
        *(struct Unk0202f2dcZ *) ((u8 *) v4) =
            *(struct Unk0202f2dcZ *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
        func_01ff8980(v4);
    }
    *(struct Unk0202f2dcZ *) ((u8 *) b12) = *(struct Unk0202f2dcZ *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x5000), (struct Unk0206ab00 *) ((s32) b0),
                  (struct Unk020285d8B *) ((s32) a0 + 0x2a0), (struct Unk020285d8B *) ((s32) a0 + 0x278));
    v5 = (void *) ((s32) a0 + 0x278);
    func_01ff832c((struct Unkov003_0218927cY *) (-0x3000), (struct Unk0206ab00 *) ((s32) b12), v5, v5);
    *(struct Unk0202f2dcZ *) ((u8 *) a0 + 0x26c) = *(struct Unk0202f2dcZ *) ((u8 *) a0 + 0x2a0);
    func_02037130(a0, 0x200);
}
