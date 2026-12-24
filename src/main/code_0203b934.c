#include "main/code_0203b934.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02029144.h"
#include "code_0203d0cc.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020208f4.h"
#include "main/code_0203d4b0.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "data_02134fa8.h"
#include "code_020073e4.h"

static inline u16 func_0203b934_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) ((u16) b * a0) >> 0x10;
}

static inline BOOL func_0203b934_inline2(struct Unk02028ca0 *a0, s16 a1) {
    if (a1 >= 0 && a1 < 20 && (a0->mUnk_940 & (1 << a1)) != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline struct Unk020208f4K *func_0203b934_inline3(struct Unk02028ca0 *a0, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) i];
}

static inline u8 *func_0203b934_inline4(s32 a, s32 b) {
    return &data_02134fa8[a][b];
}

static inline s32 func_0203b934_inline5(struct Unk02028ca0 *a0, struct Unk020208f4K *a1) {
    struct Unk02023674B *v1;
    u16 v2;

    if (a1 == 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    if (v2 == 0) {
        return 0;
    }
    if (a1->mUnk_02 == 0) {
        return 0;
    }
    v1 = (v2 >= 0x4f && v2 < 0x63) ? data_02138ed4.mUnk_13c : data_02138ed4.mUnk_00[v2];
    return a1->mUnk_02 < *func_0203b934_inline4(v1->mUnk_02 - 1, a0->mUnk_9e8->mUnk_13 - 1) ? 1 : 2;
}

static inline BOOL func_0203b934_inline6(struct Unk02028ca0 *a0, u16 a1) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *p = func_0203b934_inline3(a0, i);

        if (func_0203b934_inline5(a0, p) == 2 && p->mUnk_00 == a1) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline7(const struct Unk02028ca0 *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return TRUE;
    }
    if (a0->mUnk_f0 == 0x57) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline8(const struct Unk02028ca0 *a0) {
    if (func_0203b934_inline7(a0)) {
        return FALSE;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return FALSE;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x53) {
        return FALSE;
    }
    if (a0->mUnk_f0 == 0x54) {
        return FALSE;
    }
    return TRUE;
}

static inline void func_0203b934_inline9(struct Unk02028ca0 *a0, s16 a1, u8 a2, u8 a3) {
    if (func_0203b934_inline8(a0)) {
        a0->mUnk_a8 = a3;
        a0->mUnk_112 = 0;
        a0->mUnk_f0 = a1;
        a0->mUnk_a5 = a2;
    }
}

static inline void func_0203b934_inline10(struct Unk02028ca0 *a0, s32 a1, s32 a2, s16 a3) {
    if (func_0203b934_inline8(a0)) {
        func_02029190((struct Unk02029144 *) a0, a1, a2, a3);
    }
}

static inline struct Unk021249c8 *func_0203b934_inline11(s16 i) {
    if (i < 0 || data_021555f8->mUnk_20 <= i) {
        return 0;
    }
    return data_021555f8->mUnk_04[i];
}

static inline BOOL func_0203b934_inline12(struct Unk02028ca0 *a0) {
    if (a0->mUnk_ea >= 0x4dd && a0->mUnk_ea <= 0x4ee) {
        return TRUE;
    }
    return FALSE;
}

static inline void func_0203b934_inline13(struct Unk02028ca0 *a0) {
    s16 i;

    for (i = 0; i < 2; i++) {
        a0->mUnk_140[i] = -1;
    }
}

static inline s16 func_0203b934_inline14(struct Unk02028ca0 *a0) {
    switch (a0->mUnk_8d) {
        default:
            return func_0203b934_inline(5);
        case 3:
            return func_0203b934_inline(5) + 10;
        case 4:
            return func_0203b934_inline(5) + 20;
    }
}

static inline BOOL func_0203b934_inline15(struct Unk02028ca0 *a0) {
    return a0->mUnk_ea >= 0x3ba && a0->mUnk_ea <= 0x3bf;
}

static inline BOOL func_0203b934_inline16(struct Unk02028ca0 *a0) {
    return a0->mUnk_f0 == 0x4b || a0->mUnk_ea == 0x3b9 || func_0203b934_inline15(a0);
}

static inline BOOL func_0203b934_inline17(struct Unk02028ca0 *a0) {
    return a0->mUnk_ea >= 0x413 && a0->mUnk_ea <= 0x41c;
}

static inline BOOL func_0203b934_inline18(struct Unk02028ca0 *a0) {
    return func_0203b934_inline16(a0) || func_0203b934_inline17(a0);
}

static inline BOOL func_0203b934_inline19(struct Unk02028ca0 *a0) {
    return a0->mUnk_ea >= 0x3c0 && a0->mUnk_ea <= 0x412;
}

static inline BOOL func_0203b934_inline20(struct Unk02028ca0 *a0) {
    return a0->mUnk_f0 == 0x4b || a0->mUnk_ea == 0x3b8 || func_0203b934_inline19(a0);
}

static inline BOOL func_0203b934_inline21(s16 a0) {
    if (a0 >= 1 && a0 <= 12) {
        return TRUE;
    }
    return a0 == 0x261;
}

static inline BOOL func_0203b934_inline22(struct Unk02028ca0 *a0) {
    if (a0->mUnk_8b != 5) {
        return FALSE;
    }
    if (func_0203b934_inline21(a0->mUnk_ea)) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0x318 && a0->mUnk_ea <= 0x33b && func_0203b934_inline21(a0->mUnk_ee)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline23(s16 a0) {
    if (a0 >= 1 && a0 <= 12) {
        return TRUE;
    }
    return a0 == 0x262;
}

static inline BOOL func_0203b934_inline24(struct Unk02028ca0 *a0) {
    if (a0->mUnk_8b != 4) {
        return FALSE;
    }
    if (func_0203b934_inline23(a0->mUnk_ea)) {
        return TRUE;
    }
    if (a0->mUnk_ea >= 0x318 && a0->mUnk_ea <= 0x33b && func_0203b934_inline23(a0->mUnk_ee)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_0203b934_inline25(const struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_04 == 4 || a0->mUnk_8c.mUnk_04 == 5) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_0203b934_inline26(struct Unk0203b934_108 *a0) {
    return a0->mUnk_34;
}

static inline BOOL func_0203b934_inline27(const struct Unk02028ca0 *a0, s16 a1, u8 a2) {
    return a0->mUnk_f0 == a1 && a0->mUnk_a5 == a2;
}

void func_0203b934(struct Unk02028ca0 *a0) {
    s8 v1 = func_020a5d54();
    struct Unk0203b934_108 *p = data_02159e94;
    s32 v2 = func_0203b934_inline26(p);
    s16 v3 = p->mUnk_3a;
    s32 v5 = (p->mUnk_38 & (1 << a0->mUnk_88)) ? 1 : 0;

    if (data_0214da84->mUnk_0d != 1) {
        return;
    }
    switch (data_02159e7c->mUnk_00) {
        case 2:
        case 6:
        case 7:
        case 8:
        case 13:
        case 14:
        case 15:
        case 16:
        default:
            return;
        case 9:
            if (func_0203b934_inline2(a0, v2)) {
                a0->mUnk_488 = 0;
            }
        case 12:
            return;
        case 17:
            if (!func_0203b934_inline6(a0, 3)) {
                return;
            }
            if (a0->mUnk_f0 == 0xf) {
                return;
            }
            if (v2 < 0 || v2 >= 20) {
                return;
            }
            a0->mUnk_aa = 2;
            func_0203d4b0(a0, v2, 0);
            break;
        case 3:
            if (v2 != -2 && v2 != -5) {
                return;
            }
            if (func_0203b934_inline12(a0)) {
                return;
            }
            a0->mUnk_aa = 2;
            func_0203b934_inline9(a0, 9, 0, 0);
            break;
        case 1: {
            struct Unk021249c8 *q;
            s32 b;

            if (v2 != -2 && v2 != -5 && !func_0203b934_inline2(a0, v2)) {
                return;
            }
            b = 0;
            q = func_0203b934_inline11(p->mUnk_7a);
            if (q != 0 && func_0203b934_inline25(q) && a0->mUnk_88 == q->mUnk_8c.mUnk_0c) {
                b = 1;
            }
            if (a0->mUnk_ea >= 0x35e && a0->mUnk_ea <= 0x3af) {
                a0->mUnk_aa = 2;
                func_0203b934_inline9(a0, 0x4b, 1, 1);
            } else if (b != 0) {
                s32 c = 0;

                if (func_0203b934_inline2(a0, v2)) {
                    c = 1;
                }
                a0->mUnk_aa = 2;
                func_0203b934_inline10(a0, 3, c, 0);
            } else {
                func_0203b934_inline13(a0);
            }
            break;
        }
        case 4:
            if (v2 == -1) {
                return;
            }
            if (data_0214da80 == 0) {
                return;
            }
            if (v1 != -1 && v1 != a0->mUnk_88) {
                return;
            }
            if (!func_0203b934_inline8(a0)) {
                return;
            }
            if (v2 < 0 || v2 >= 20) {
                return;
            }
            if (func_0203b934_inline2(a0, v2)) {
                return;
            }
            a0->mUnk_aa = 2;
            func_0203d4b0(a0, v2, 0);
            break;
        case 0:
        case 5:
        case 10:
        case 11:
        case 18:
            if (v2 == -1) {
                return;
            }
            if (data_0214da80 == 0) {
                return;
            }
            if (v1 != -1 && v1 != a0->mUnk_88) {
                return;
            }
            if (!func_0203b934_inline8(a0)) {
                return;
            }
            if (data_0214da84->mUnk_04 == 2) {
                s32 b = 0;
                s32 c = 0;
                s32 d = 0;
                s32 e = 0;
                struct Unk021249c8 *q = func_0203b934_inline11(p->mUnk_7a);

                if (q != 0) {
                    if (q->mUnk_8c.mUnk_04 == 3) {
                        d = 1;
                    }
                    if (func_0203b934_inline25(q)) {
                        b = 1;
                        if (a0->mUnk_88 == q->mUnk_8c.mUnk_0c) {
                            c = 1;
                        }
                    }
                }
                if (func_0203b934_inline2(a0, v2) && v5 != 0) {
                    e = 1;
                }
                if (v2 != -2 && v2 != -5 && e == 0) {
                    return;
                }
                if (c != 0) {
                    a0->mUnk_aa = 2;
                    if (func_0203b934_inline18(a0)) {
                        return;
                    }
                    func_0203b934_inline10(a0, 3, e, func_0203b934_inline14(a0));
                } else if (b != 0) {
                    a0->mUnk_aa = 2;
                    func_0203b934_inline10(a0, 0, 0, func_0203b934_inline14(a0));
                } else if (d != 0 || func_0203b934_inline22(a0) || func_0203b934_inline24(a0)) {
                    a0->mUnk_aa = 2;
                    if (func_0203b934_inline20(a0)) {
                        return;
                    }
                    func_0203b934_inline10(a0, 2, e, func_0203b934_inline14(a0));
                } else {
                    func_0203b934_inline13(a0);
                }
            } else if (v2 == -2 || v2 == -5) {
                if (a0->mUnk_88 != data_0214da84->mUnk_07 && (a0->mUnk_f0 == 0x6f || a0->mUnk_f0 <= 0)) {
                    if (v3 > 0) {
                        a0->mUnk_aa = 2;
                        func_0203d0cc((struct Unk02029144 *) a0);
                    } else {
                        a0->mUnk_aa = 2;
                        func_0203b934_inline10(a0, 0, 0, func_0203b934_inline14(a0));
                    }
                } else if (func_0203b934_inline27(a0, 0xd, 1)) {
                    if (v1 == a0->mUnk_88) {
                        a0->mUnk_aa = 2;
                        func_0203b934_inline9(a0, 0xd, 3, 0);
                    } else {
                        a0->mUnk_aa = 2;
                        func_0203b934_inline9(a0, 0xd, 2, 0);
                    }
                }
            } else {
                if (v5 == 0) {
                    return;
                }
                if (v2 < 0 || v2 >= 20) {
                    return;
                }
                a0->mUnk_aa = 2;
                func_0203d4b0(a0, v2, 0);
            }
            break;
    }
}
