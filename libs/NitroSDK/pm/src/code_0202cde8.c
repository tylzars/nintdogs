#include "code_0202cde8.h"
#include "code_0202dabc.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02028490.h"
#include "code_020a54c0.h"
#include "main/code_020208f4.h"

static inline s32 func_0202d804_inline(s32 a0) {
    s32 v1 = 1;

    if (a0 != func_020a5d54() && a0 != data_0214da84->mUnk_07) {
        v1 = 0;
    }
    return v1;
}

static inline void func_0202cde8_inline(struct Unk02027f7c *a0) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x6f;
    a0->mUnk_a5 = 0;
    a0->mUnk_a3 = 0;
}

static inline s32 func_0202cde8_inline2(struct Unk02027f7c *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_0202cde8_inline3(struct Unk02027f7c *a0) {
    if (func_0202cde8_inline2(a0)) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline void func_0202cde8_inline4(struct Unk02027f7c *a0, s32 a1) {
    a0->mUnk_a8 = 0;
    a0->mUnk_112 = 0;
    a0->mUnk_f0 = 0x4b;
    a0->mUnk_a5 = a1;
}

static inline void func_0202cde8_inline5(struct Unk02027f7c *a0, s32 a1) {
    s32 v1 = a0->mUnk_88;
    struct Unk020b89fc *v2;

    if (!func_0202d804_inline(v1)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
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
        v2 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v2->mUnk_6c = 1;
    } else {
        v2 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v2->mUnk_6c = 0;
    }
}

// non-matching: size: 20 bytes smaller (0x178 vs 0x18c); 45 words differ (first +0x0)
s32 func_0202d930(void *a0, s32 a1, s32 a2, u32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (*(u8 *) ((u8 *) a0 + 0xa4) != 0 && *(u16 *) ((u8 *) a0 + 0xf2) == a3 && *(u8 *) ((u8 *) a0 + 0xa6) == a4) {
        return 0;
    }
    if (a5 == 0) {
        return 1;
    }
    v1 = (a3 >= 0x4f && a3 < 0x63) ? a4 * 0xa + *(s32 *) ((u8 *) &data_02138ed4 + 0x13c)
                                   : a4 * 0xa + *(s32 *) ((u8 *) &data_02138ed4 + (a3 << 2));
    if (v1 != 0) {
        v2 = *(u8 *) ((u8 *) v1 + 5);
        if (*(u8 *) ((u8 *) v1 + 4) == a1) {
            if (a1 == 0) {
                v4 = *(s16 *) ((u8 *) data_0213a60c + (a2 << 1) + (s16) v2 * (s16) 0x1e);
                if (v4 != -1) {
                    *(u16 *) ((u8 *) a0 + 0xea) = v4;
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            } else {
                v5 = *(s16 *) ((u8 *) data_0213a100 + (a2 << 1) + (s16) v2 * (s16) 0x12);
                if (v5 != -1) {
                    *(u16 *) ((u8 *) a0 + 0xea) = v5;
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            }
        } else if (a1 == 0) {
            v3 = 1;
            *(u16 *) ((u8 *) a0 + 0xea) = *(s16 *) ((u8 *) data_0213a25c + (a2 << 1) + (s16) v2 * (s16) 0x1e);
        } else {
            v3 = 1;
            *(u16 *) ((u8 *) a0 + 0xea) = *(s16 *) ((u8 *) data_0213a36c + (a2 << 1) + (s16) v2 * (s16) 0x12);
        }
        if (v3 == 0 && (v6 = *(s16 *) ((u8 *) v1 + 6)) != -1) {
            *(u16 *) ((u8 *) a0 + 0xea) = v6;
        }
    }
    return 1;
}

// non-matching: regs: the mUnk_88 value in r5 vs r4; the flag in r4 vs r5
void func_0202d804(void *a0, s32 a1) {
    struct Unk02025bfc *v1 = a0;
    s32 v2 = v1->mUnk_88;
    struct Unk020b89fc *v3;

    if (!func_0202d804_inline(v2)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
        default:
            if (v2 == data_0214da84->mUnk_07) {
                func_020a5a1c(3, (struct Unk020b89fc *) v2);
            } else {
                func_020a5a1c(2, (struct Unk020b89fc *) v2);
            }
            break;
        case 1:
            func_020a5a1c(6, (struct Unk020b89fc *) v2);
            break;
        case 2:
            func_020a5a1c(8, (struct Unk020b89fc *) v2);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_020a5a1c(0xc, (struct Unk020b89fc *) v2);
            break;
    }
    if (v1->mUnk_88 == data_0214da84->mUnk_07) {
        v3 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v3->mUnk_6c = 1;
    } else {
        v3 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v3->mUnk_6c = 0;
    }
}

// non-matching: regs: the mUnk_88 value in r5 vs r4; the flag in r4 vs r5
void func_0202d6e0(struct Unk02025bfc *a0, s32 a1) {
    s32 v1 = a0->mUnk_88;
    struct Unk020b89fc *v3;

    if (!func_0202d804_inline(v1)) {
        return;
    }
    switch (a1) {
        case 0:
        case 3:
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
        v3 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v3->mUnk_6c = 1;
    } else {
        v3 = &((struct Unk021555f4 *) func_020a5fcc())->mUnk_88;
        v3->mUnk_6c = 0;
    }
}

s32 func_0202d6c0(struct Unk02027f7c *a0) {
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        return 1;
    }
    return 0;
}

// non-matching: size: 24 bytes smaller (0x2dc vs 0x2f4); 39 words differ (first +0x8)
void func_0202d3cc(struct Unk0202d3cc *a0) {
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = a0->mUnk_a5;
    switch (v1) {
        default:
            return;
        case 2:
            v2 = a0->mUnk_f0;
            if (v2 >= 4 && v2 <= 8) {
                v3 = 1;
            } else if (v2 == 0x57) {
                v3 = 1;
            } else {
                v4 = a0->mUnk_ea;
                v3 = (v4 >= 0xf && v4 <= 0x4b) ? 1 : v4 >= 0x119 && v4 <= 0x13c;
            }
            if (v3 != 0) {
                v5 = 0;
            } else {
                v6 = a0->mUnk_ea;
                v5 = (v6 >= 0x478 && v6 <= 0x47e) ? 0 : (v6 >= 0x4c7 && v6 <= 0x4ca) ? 0 : v2 == 0x53 ? 0 : v2 != 0x54;
            }
            if (v5 == 0) {
                return;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0xd;
            a0->mUnk_a5 = 3;
            return;
        case 1:
            v7 = a0->mUnk_f0;
            if (v7 >= 4 && v7 <= 8) {
                v8 = 1;
            } else if (v7 == 0x57) {
                v8 = 1;
            } else {
                v9 = a0->mUnk_ea;
                v8 = (v9 >= 0xf && v9 <= 0x4b) ? 1 : v9 >= 0x119 && v9 <= 0x13c;
            }
            if (v8 != 0) {
                v10 = 0;
            } else {
                v11 = a0->mUnk_ea;
                v10 = (v11 >= 0x478 && v11 <= 0x47e)   ? 0
                      : (v11 >= 0x4c7 && v11 <= 0x4ca) ? 0
                      : v7 == 0x53                     ? 0
                                                       : v7 != 0x54;
            }
            if (v10 == 0) {
                return;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0xd;
            a0->mUnk_a5 = 2;
            return;
        case 0:
            v12 = a0->mUnk_f0;
            if (v12 >= 4 && v12 <= 8) {
                v13 = 1;
            } else if (v12 == 0x57) {
                v13 = 1;
            } else {
                v14 = a0->mUnk_ea;
                v13 = (v14 >= 0xf && v14 <= 0x4b) ? 1 : v14 >= 0x119 && v14 <= 0x13c;
            }
            if (v13 != 0) {
                v15 = 0;
            } else {
                v16 = a0->mUnk_ea;
                v15 = (v16 >= 0x478 && v16 <= 0x47e)   ? 0
                      : (v16 >= 0x4c7 && v16 <= 0x4ca) ? 0
                      : v12 == 0x53                    ? 0
                                                       : v12 != 0x54;
            }
            if (v15 == 0) {
                return;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0xd;
            a0->mUnk_a5 = 1;
            return;
    }
}

// non-matching: size: 8 bytes smaller (0x5dc vs 0x5e4); the switch value in lr vs r4; cmp lr vs ldrsh r2 and cmp r2 for
// mUnk_f0 in cases 2 and 3
s32 func_0202cde8(void *a0, s32 a1, struct Unk0202a610 *a2, s32 a3) {
    struct Unk02027f7c *v1 = a0;
    s32 v2;

    if (v1->mUnk_112 != 0) {
        return 0;
    }
    switch (((struct Unk0202d3cc *) a0)->mUnk_f0) {
        case 111:
            return 0;
        case 1:
            if (a3) {
                func_0202d3cc(a0);
            }
            return 1;
        case 2:
            if (a3) {
                if (func_0202cde8_inline3(v1)) {
                    func_0202cde8_inline4(v1, 1);
                }
            }
            return 1;
        case 3:
            if (a3) {
                if (a2 != 0) {
                    if (func_0202cde8_inline3(v1)) {
                        func_0202cde8_inline4(v1, 2);
                    }
                } else {
                    func_0202cde8_inline(v1);
                }
            }
            return 1;
        case 4:
            if (a3) {
                func_0202cde8_inline5(v1, ((s32 *) &data_02139dd0)[a1]);
                v1->mUnk_ea = 0x224;
            }
            return 1;
        case 5:
            if (a3) {
                v1->mUnk_ea = a1 + 0x1f;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 6:
            if (a3) {
                v1->mUnk_ea = a1 + 0x2e;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 7:
            if (a3) {
                v1->mUnk_ea = a1 + 0x3d;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 8:
            if (a3) {
                v1->mUnk_ea = a1 + 0x10;
                func_0202cde8_inline(v1);
            }
            return 1;
        case 10:
        case 11:
            if (a3) {
                v1->mUnk_ea = 0x224;
            }
            return 1;
    }
    v2 = 0;
    if (v1->mUnk_f0 > 0xc && v1->mUnk_f0 < 0x6f) {
        v2 = 1;
    }
    if (v2) {
        return func_0202d930(v1, 0, a1, (u16) (v1->mUnk_f0 - 0xc), v1->mUnk_a5, a3);
    }
    if (a3) {
        func_0202cde8_inline(v1);
    }
    return 0;
}
