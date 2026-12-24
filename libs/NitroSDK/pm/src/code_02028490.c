#include "code_02028490.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "ov003/code_0218a244.h"
#include "code_020a54c0.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "registers.h"

// non-matching: size: 8 bytes smaller (0x20 vs 0x28); 4 words differ (first +0x0)
struct Unk02027f7c *func_0202911c(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    a0->mUnk_a8 = 1;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
    return a0;
}

// non-matching: size: 8 bytes smaller (0x10c vs 0x114); 10 words differ (first +0x44)
void func_02029008(struct Unk02027f7c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        v2 = 1;
    } else if (v1 == 0x57) {
        v2 = 1;
    } else {
        v3 = a0->mUnk_ea;
        v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mUnk_ea;
        v4 = (v5 >= 0x478 && v5 <= 0x47e) ? 0 : (v5 >= 0x4c7 && v5 <= 0x4ca) ? 0 : v1 == 0x53 ? 0 : v1 != 0x54;
    }
    if (v4 == 0) {
        return;
    }
    a0->mUnk_a8 = 1;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

void func_02028fd4(void *a0, s32 a1, s32 a2) {
    struct Unk02028ca0 *v1 = a0;

    v1->mUnk_a8 = 0;
    v1->mUnk_112 = 0;
    v1->mUnk_f0 = a1;
    v1->mUnk_a5 = a2;
}

// non-matching: size: 8 bytes smaller (0x108 vs 0x110); 12 words differ (first +0x44)
void func_02028ec4(struct Unk02028ec4 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_f0;
    if (v1 >= 4 && v1 <= 8) {
        v2 = 1;
    } else if (v1 == 0x57) {
        v2 = 1;
    } else {
        v3 = a0->mUnk_ea;
        v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        v5 = a0->mUnk_ea;
        v4 = (v5 >= 0x478 && v5 <= 0x47e) ? 0 : (v5 >= 0x4c7 && v5 <= 0x4ca) ? 0 : v1 == 0x53 ? 0 : v1 != 0x54;
    }
    if (v4 == 0) {
        return;
    }
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

// non-matching: size: 16 bytes smaller (0x214 vs 0x224); 27 words differ (first +0x8)
void func_02028ca0(struct Unk02028ca0 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    if (a0->mUnk_88 != data_0214da84->mUnk_07) {
        v1 = a0->mUnk_f0;
        if (v1 >= 4 && v1 <= 8) {
            v2 = 1;
        } else if (v1 == 0x57) {
            v2 = 1;
        } else {
            v3 = a0->mUnk_ea;
            v2 = (v3 >= 0xf && v3 <= 0x4b) ? 1 : v3 >= 0x119 && v3 <= 0x13c;
        }
        if (v2 != 0) {
            v4 = 0;
        } else {
            v5 = a0->mUnk_ea;
            v4 = (v5 >= 0x478 && v5 <= 0x47e) ? 0 : (v5 >= 0x4c7 && v5 <= 0x4ca) ? 0 : v1 == 0x53 ? 0 : v1 != 0x54;
        }
        if (v4 == 0) {
            return;
        }
        a0->mUnk_a8 = 1;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = a1;
        a0->mUnk_a5 = a2;
        return;
    }
    v6 = a0->mUnk_f0;
    if (v6 >= 4 && v6 <= 8) {
        v7 = 1;
    } else if (v6 == 0x57) {
        v7 = 1;
    } else {
        v8 = a0->mUnk_ea;
        v7 = (v8 >= 0xf && v8 <= 0x4b) ? 1 : v8 >= 0x119 && v8 <= 0x13c;
    }
    if (v7 != 0) {
        v9 = 0;
    } else {
        v10 = a0->mUnk_ea;
        v9 = (v10 >= 0x478 && v10 <= 0x47e) ? 0 : (v10 >= 0x4c7 && v10 <= 0x4ca) ? 0 : v6 == 0x53 ? 0 : v6 != 0x54;
    }
    if (v9 == 0) {
        return;
    }
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = a1;
    a0->mUnk_a5 = a2;
}

// non-matching: size: 68 bytes smaller (0x168 vs 0x1ac); 40 words differ (first +0x2c)
s32 func_02028af4(struct Unk02028af4 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_112 != 0) {
        return 0;
    }
    v1 = a0->mUnk_f0;
    switch (v1) {
        case 0x6f:
            return 0;
        case 0xa:
            v2 = *(s16 *) ((u8 *) data_0213a60c + (a1 << 1) + (s16) a0->mUnk_a5 * (s16) 0x1e);
            if (v2 != -1) {
                v3 = 1;
                a0->mUnk_ea = v2;
            } else {
                v3 = 0;
            }
            if (v3 != 0) {
                return 1;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0x6f;
            a0->mUnk_a5 = 0;
            a0->mUnk_a3 = 0;
            return 1;
        case 0xb:
            a0->mUnk_ea = *(s16 *) ((u8 *) data_0213a25c + (a1 << 1) + (s16) a0->mUnk_a5 * (s16) 0x1e);
            return 1;
        default:
            v4 = a0->mUnk_f0;
            v5 = 0;
            if (v4 > 0xc && v4 < 0x6f) {
                v5 = 1;
            }
            if (v5 != 0) {
                return func_0202d930(a0, 0, a1, (u16) (v4 - 0xc), a0->mUnk_a5, 1);
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0x6f;
            a0->mUnk_a5 = 0;
            a0->mUnk_a3 = 0;
            return 0;
    }
}

static inline u16 func_02028714_inline(u32 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u16) (((u16) v2 * a0) >> 16);
}

static inline void func_02028714_inline2(struct Unk02039948Y *a0, s32 a1) {
    a0->mUnk_6c = a1;
}

static inline void func_02028714_inline3(struct Unk02028ca0 *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_88;
    v2 = 1;
    if (v1 != func_020a5d54() && v1 != data_0214da84->mUnk_07) {
        v2 = 0;
    }
    if (v2 != 0) {
        switch (a1) {
            default:
                func_020a5a1c(5, (struct Unk020b89fc *) v1);
                break;
            case 1:
                if (a0->mUnk_f2 == 0x1c) {
                    func_020a5a1c(0xb, (struct Unk020b89fc *) v1);
                } else {
                    func_020a5a1c(7, (struct Unk020b89fc *) v1);
                }
                break;
            case 2:
                func_020a5a1c(9, (struct Unk020b89fc *) v1);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
                func_020a5a1c(0xd, (struct Unk020b89fc *) v1);
                break;
        }
        if (a0->mUnk_88 == data_0214da84->mUnk_07) {
            func_02028714_inline2(&((struct Unk02039948W *) func_020a5fcc())->mUnk_88, 1);
        } else {
            func_02028714_inline2(&((struct Unk02039948W *) func_020a5fcc())->mUnk_88, 0);
        }
    }
}

static inline void func_02028714_inline4(struct Unk02028ca0 *a0) {
    a0->mUnk_b4 = 1;
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

s32 func_02028714(void *a0, s32 a1, s32 a2) {
    struct Unk02028ca0 *v1 = a0;

    if (v1->mUnk_112 != 0) {
        return 0;
    }
    if (v1->mUnk_a8 != 0) {
        if (a1 == 0xf) {
            return 1;
        }
        if (v1->mUnk_8b == 5 && v1->mUnk_f0 == -1) {
            switch (v1->mUnk_8e) {
                case 3:
                    if (func_02028714_inline(5) == 0) {
                        func_02028714_inline4(v1);
                        return 0;
                    }
                    break;
                case 1:
                    if (func_02028714_inline(2) != 0) {
                        func_02028714_inline4(v1);
                        return 0;
                    }
                case 4:
                    if (func_02028714_inline(5) != 0) {
                        func_02028714_inline4(v1);
                        return 0;
                    }
                    break;
            }
        }
        if (data_02159e7c->mUnk_00 != 0xc) {
            v1->mUnk_142 = v1->mUnk_140;
            v1->mUnk_146 = v1->mUnk_144;
            v1->mUnk_140 = v1->mUnk_13e;
            if (data_02159e7c->mUnk_00 == 3) {
                v1->mUnk_144 = 0x14;
            } else {
                v1->mUnk_144 = ((s16 *) data_02139a90)[v1->mUnk_9e8->mUnk_12 - 1];
            }
            v1->mUnk_13e = -1;
        }
        v1->mUnk_13e = 0xa;
        func_ov003_0218a5a4(a0, a1);
        if (v1->mUnk_f0 == 4) {
            func_02028714_inline3(v1, ((s32 *) &data_02139dd0)[a1]);
        }
        v1->mUnk_a8 = 0;
        return 1;
    }
    if (a2 == 0) {
        return 0;
    }
    return func_02028af4((struct Unk02028af4 *) v1, (s16) a1);
}

// non-matching: pool, regs, order: 56 words differ (first +0x2c)
void func_020285d8(struct Unk02025bfc *a0, struct Unk020285d8B *a1, struct Unk02028490 *a2) {
    s32 v1;
    struct Unk02124e64 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020285d8Z b0;

    if (func_020dc3c8(data_0214da80, a0->mUnk_88) == -1) {
        func_020a5c2c((struct Unk0206ab00 *) (&b0));
        v1 = FX_Atan2Idx(b0.mUnk_00, b0.mUnk_08) >> 4 << 1;
        v2 = data_02124e64;
        v3 = data_02159e78->mUnk_0c + 0xffffdff8;
        v4 = v2->mUnk_00[v1];
        a1->mUnk_00 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
        a1->mUnk_04 = 0;
        v5 = v2->mUnk_00[v1 + 1];
        a1->mUnk_08 = (s32) (((s64) v3 * v5 + 0x800) >> 12);
        if (!a2) {
            return;
        }
        a2->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
        return;
    }
    func_020dc38c(data_0214da80, a1, a0->mUnk_88);
    if (!a2) {
        return;
    }
    func_020dc378((struct Unk020dc378 *) data_0214da80, a2);
}

// non-matching: size, frame: 12 bytes larger (0x154 vs 0x148); 49 words differ (first +0x0)
void func_02028490(struct Unk020138fc *a0, struct Unk02028490 *a1) {
    s32 v1;
    struct Unk01ff8980 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s64 v14;
    struct Unk020dc250 *v15;
    u8 b0[12];
    u8 b12[12];

    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        *(struct Unk02028490Z *) ((u8 *) a1) =
            *(struct Unk02028490Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x30);
        return;
    }
    v1 = *(s32 *) ((u8 *) &data_0214da84);
    if (*(s32 *) ((u8 *) v1 + 0x64) == 0) {
        *(s32 *) ((u8 *) v1 + 0x64) = *(s32 *) ((u8 *) &data_0214da80);
        v2 = (struct Unk01ff8980 *) (*(s32 *) ((u8 *) &data_0214da84) + 0x68);
        *(struct Unk02028490Z *) ((u8 *) v2) =
            *(struct Unk02028490Z *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x1c) + 0x48);
        func_01ff8980(v2);
    }
    *(struct Unk02028490Z *) ((u8 *) b0) = *(struct Unk02028490Z *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x68);
    v3 = -0x3000 - *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0xc);
    v4 = *(s32 *) ((u8 *) b0);
    v5 = *(s32 *) ((u8 *) b0 + 4);
    v6 = (s64) v4 * v3;
    v7 = (s32) v6 + 0x800;
    v8 = (s32) ((v6 + 0x800) >> 32);
    v9 = *(s32 *) ((u8 *) b0 + 8);
    v10 = (s64) v5 * v3;
    v11 = (v7 >> 0xc) | (v8 << 0x14);
    v12 = (s32) v10 + 0x800;
    v13 = (s32) ((v10 + 0x800) >> 32);
    v14 = (s64) v9 * v3;
    v15 = (struct Unk020dc250 *) (*(s32 *) ((u8 *) &data_0214da80));
    *(s32 *) ((u8 *) b12) = v11;
    *(s32 *) ((u8 *) b12 + 4) = (v12 >> 0xc) | (v13 << 0x14);
    *(s32 *) ((u8 *) b12 + 8) = (u32) ((s32) v14 + 0x800) >> 0xc | (s32) ((v14 + 0x800) >> 32) << 0x14;
    func_020dc53c(v15, a1, (void *) ((s32) b12));
}
