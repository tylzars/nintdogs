#include "code_0203820c.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_0202f2dc.h"
#include "code_02037a8c.h"
#include "code_020ab418.h"
#include "code_02006724.h"
#include "code_02038ce8.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"

static inline struct Unk02027f7c *func_020387f0_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[i];
}

// non-matching: regs, order: 4 bytes larger (0xbc vs 0xb8); 18 words differ
void func_020387f0(struct Unk02037130 *a0, s32 *a1, s32 *a2, s32 *a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unk02038ce8 b1;
    struct Unk02027f7c *v4;
    struct Unk02036164B *v5;
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v6;
    u16 v7;
    s16 i;

    b1.mUnk_00 = a0->mUnk_26c;
    if (a7 & 1) {
        v6 = data_02159e78->mUnk_0c - 0x3000;
        if (MUL_FIXED12_ROUNDED_S64(a0->mUnk_2a0, a0->mUnk_2a0) + MUL_FIXED12_ROUNDED_S64(a0->mUnk_2a8, a0->mUnk_2a8) >
            MUL_FIXED12_ROUNDED_S64(v6, v6)) {
            b1.mUnk_00.mUnk_00 = 0;
            b1.mUnk_00.mUnk_04 = 0;
            b1.mUnk_00.mUnk_08 = 0;
        }
    }
    if (a7 & 0x76) {
        v7 = FX_Atan2Idx(a4, a5);
        v1 = FX_Sqrt(a6);
        v3 = ((s16 *) data_02124e64)[(v7 >> 4) * 2 + 1];
        v2 = ((s16 *) data_02124e64)[(v7 >> 4) * 2];
        if (a7 & 2) {
            for (i = 0; i < 3; i++) {
                if (i == a0->mUnk_88) {
                    continue;
                }
                v4 = func_020387f0_inline(i);
                if (v4 == 0) {
                    continue;
                }
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v4->mUnk_2a0, v3, v2, v1, a6, 8);
            }
        } else if (a7 & 4) {
            for (i = 0; i < 3; i++) {
                if (i == a0->mUnk_88) {
                    continue;
                }
                v4 = func_020387f0_inline(i);
                if (v4 == 0) {
                    continue;
                }
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v4->mUnk_2a0, v3, v2, v1, a6, 5);
            }
        }
        if (a7 & 0x10) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v5->mUnk_08, v3, v2, v1, a6, 8);
            }
        } else if (a7 & 0x20) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v5->mUnk_08, v3, v2, v1, a6, 3);
            }
        } else if (a7 & 0x40) {
            for (i = 0; i < data_0214da7c->mUnk_20[10].mUnk_02; i++) {
                v5 = func_0200c488(10, i);
                func_02039294((Vec3 *) &b1.mUnk_00, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &v5->mUnk_08, v3, v2, v1, a6, 2);
            }
        }
    }
    if (a7 & 0x200) {
        v6 = data_02159e78->mUnk_0c - MUL_FIXED12_ROUNDED_S64(a0->mUnk_9e8->mUnk_08, 0x14cc);
        if (MUL_FIXED12_ROUNDED_S64(b1.mUnk_00.mUnk_00, b1.mUnk_00.mUnk_00) +
                MUL_FIXED12_ROUNDED_S64(b1.mUnk_00.mUnk_08, b1.mUnk_00.mUnk_08) >
            MUL_FIXED12_ROUNDED_S64(v6, v6)) {
            v7 = FX_Atan2Idx(b1.mUnk_00.mUnk_00, b1.mUnk_00.mUnk_08);
            b1.mUnk_00.mUnk_00 = MUL_FIXED12_ROUNDED_S64(v6, ((s16 *) data_02124e64)[(v7 >> 4) * 2]);
            b1.mUnk_00.mUnk_08 = MUL_FIXED12_ROUNDED_S64(v6, ((s16 *) data_02124e64)[(v7 >> 4) * 2 + 1]);
        }
    }
    func_02038ce8(a0, &b1, a1, a2, a3);
}

// non-matching: size: 8 bytes larger (0x1d8 vs 0x1d0); 29 words differ (first +0x84)
s32 func_02038620(struct Unk02027f7c *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;

    v1 = 0;
    if (*(s16 *) ((u8 *) a1 + 0x96) == 0 &&
        (func_020abb3c(a1) == 0 || *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x1e) <= 0x12c)) {
        return 0;
    }
    if (*(s16 *) ((u8 *) a1 + 0x96) == 1 &&
        (func_020abb3c(a1) == 0 || *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x20) <= 0x96)) {
        return 0;
    }
    v2 = *(s8 *) ((u8 *) a0 + 0x8e);
    v3 = *(s8 *) ((u8 *) data_0213ef80 + v2 + (s16) * (s16 *) ((u8 *) a1 + 0x94) * (s16) 0xc);
    if (v3 != 0) {
        v1 += v3 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + ((s16) v2 << 1) + 0x50);
    }
    v4 = (s16) * (s16 *) ((u8 *) a1 + 0x94) * (s16) 0xc + (s32) data_0213ef80;
    for (v5 = 5; v5 < 0xc; v5++) {
        v6 = *(s8 *) ((u8 *) v4 + v5);
        if (v6 != 0) {
            switch (v5) {
                case 5:
                    v1 += v6 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x5a);
                    break;
                case 6:
                    v1 += v6 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x5c);
                    break;
                case 7:
                    v1 += v6 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x5e);
                    break;
                case 8:
                    v1 += v6 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x60);
                    break;
                case 9:
                    v1 += v6 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x1e);
                    break;
                case 0xa:
                    v1 += v6 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x20);
                    break;
                case 0xb:
                    v1 += v6 * 0x29 * (*(s32 *) ((u8 *) a1 + 0xa8) >> 0xc);
                    break;
            }
        }
    }
    return v1;
}

// non-matching: size: 4 bytes larger (0x9c vs 0x98); 20 words differ (first +0x0)
s32 func_02038588(void *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0xc);
    v2 = *(s32 *) ((u8 *) data_02139ffc + (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 6) << 2));
    v3 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    v4 = (s16) v3 * (s16) 0xc + (v2 * 0x24 + (s32) data_02135014);
    for (v5 = 5; v5 > 0; v5--) {
        v6 = *(s16 *) ((u8 *) v4 + (v5 << 1));
        if (v6 >= 0 && v6 <= a1) {
            return v5;
        }
    }
    return v5;
}

s32 func_02038514(struct Unk02027e3c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk02038514Z *v3;
    s16 v4;
    s32 v5;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    v3 = (struct Unk02038514Z *) ((u8 *) data_02135014 + (s16) v2 * (s16) 0xc);
    for (v4 = 5; v4 > 0; v4--) {
        v5 = v3->mUnk_48[v4];
        if (v5 >= 0 && v5 <= a1) {
            return v4;
        }
    }
    return v4;
}

s32 func_020384a0(struct Unk020384a0 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020384a0Z *v3;
    s16 v4;
    s32 v5;

    v1 = a0->mUnk_9e8->mUnk_0c;
    v2 = v1 < 0xccd ? 0 : v1 <= 0x119a ? 1 : 2;
    v3 = (struct Unk020384a0Z *) ((u8 *) data_02135014 + (s16) v2 * (s16) 0xc);
    for (v4 = 5; v4 > 0; v4--) {
        v5 = v3->mUnk_6c[v4];
        if (v5 >= 0 && v5 <= a1) {
            return v4;
        }
    }
    return v4;
}

// non-matching: size: 4 bytes larger (0xf4 vs 0xf0); 33 words differ (first +0x4)
s32 func_020383b0(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    struct Unk02135154B *v6;
    s32 v7;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = data_02139ffc[data_02159e78->mUnk_06];
    v1->mUnk_00 = v2;
    v4 = (u16) ((u32) ((u16) v2 * 0x64) >> 0x10);
    v5 = 0;
    v6 = &data_02135154[v3 + 2].mUnk_00[a0->mUnk_8d];
    do {
        v4 -= v6->mUnk_00[v5];
        if (v4 < 0) {
            break;
        }
        v5 = (s16) (v5 + 1);
    } while (v5 < 4);
    v7 = a0->mUnk_8b;
    switch (v7) {
        default:
            if (v7 == 5) {
                v5 = 0;
            }
            break;
        case 4:
            v5 = 0;
            break;
        case 1:
            v5++;
            if (v5 >= 4) {
                v5--;
            }
            break;
    }
    return v5;
}

// non-matching: size: 4 bytes larger (0xf0 vs 0xec); 32 words differ (first +0x4)
s32 func_020382c4(struct Unk0200cf88 *a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    struct Unk02135154B *v6;
    s32 v7;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v3 = data_02139ffc[data_02159e78->mUnk_06];
    v1->mUnk_00 = v2;
    v4 = (u16) ((u32) ((u16) v2 * 0x64) >> 0x10);
    v5 = 0;
    v6 = &data_02135154[v3].mUnk_00[a0->mUnk_8d];
    do {
        v4 -= v6->mUnk_00[v5];
        if (v4 < 0) {
            break;
        }
        v5 = (s16) (v5 + 1);
    } while (v5 < 4);
    v7 = a0->mUnk_8b;
    switch (v7) {
        default:
            if (v7 == 5) {
                v5 = 0;
            }
            break;
        case 4:
            v5 = 0;
            break;
        case 1:
            v5++;
            if (v5 >= 4) {
                v5--;
            }
            break;
    }
    return v5;
}

// non-matching: size: 4 bytes larger (0xbc vs 0xb8); 17 words differ (first +0x8)
s32 func_0203820c(struct Unk020138fc *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_8b;
    switch (v1) {
        default:
            if (v1 == 5) {
                return 1;
            }
            v2 = a0->mUnk_8d;
            switch (v2) {
                case 3:
                    return 2;
                case 4:
                case 7:
                case 8:
                    return 1;
            }
            return data_02139ffc[data_02159e78->mUnk_06] == 0 ? 2 : 3;
        case 4:
            return 1;
        case 1:
            return data_02139ffc[data_02159e78->mUnk_06] == 0 ? 2 : 3;
    }
}
