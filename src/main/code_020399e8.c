#include "main/code_020399e8.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02028490.h"
#include "code_02041914.h"
#include "code_0203de80.h"
#include "main/code_020208f4.h"
#include "main/code_020ce6d0.h"
#include "code_02099940.h"

s8 data_0213fc58[137][12] = {{0x19, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, -25, -25, 0x19, -25, 0x19, -25, 0x19, -25, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, 0x19, -25, 0x19, -25, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {-25, 0x19, 0x19, 0x19, 0x19, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, -25, 0x19, 0x19, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, 0x19, -25, -25, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, 0x19, 0x19, -25, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, 0x19, -25, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, 0x19, 0x19, -25, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, 0x19, -25, -25, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0x19, -25, -25, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, -25, -25, 0x19, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, 0x19, -25, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, 0x19, -25, -25, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, 0x19, -25, -25, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, -25, 0x19, -25, 0x19, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, -25, -25, 0x19, 0x19, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0x19, 0x19, -25, -25, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, -25, -25, -25, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, -25, -25, 0x19, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {-25, -25, 0x19, 0x19, 0x19, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0x19, 0x19, -25, 0x19, -25, 0x19, -25, -25, 0x19, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {-25, -25, 0x19, 0x19, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, 0x19, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {-25, -25, -25, -25, -25, -25, -25, -25, -25, 0, 0, 0},
                             {-25, -25, -25, -25, -25, -25, -25, -25, -25, 0, 0, 0},
                             {-25, -25, -25, -25, -25, -25, -25, -25, -25, 0, 0, 0},
                             {-25, -25, -25, -25, -25, -25, -25, -25, -25, 0, 0, 0},
                             {0x19, -25, -25, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {-25, 0x19, -25, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, -25, 0x19, -25, -25, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, -25, 0x19, -25, -25, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {-25, 0x19, 0x19, -25, -25, 0, 0, 0, 0, 0, 0, 0},
                             {-25, 0x19, 0x19, -25, -25, 0, 0, 0, 0, 0, 0, 0},
                             {-25, -25, -25, -25, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {-25, -25, -25, -25, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {-25, -25, -25, -25, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, -25, -25, -25, 0x19, 0x19, 0, 0, 0},
                             {-25, -25, 0x19, 0x19, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {-25, 0x19, -25, 0x19, 0x19, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {-25, 0x19, 0x19, 0x19, -25, 0x19, 0x19, -25, -25, 0, 0, 0},
                             {0, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0x19, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0x19, 0, 0x19, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0x19, 0x19, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, -25, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0},
                             {0, 0, 0, -25, 0, 0, 0, 0, 0x19, 0, 0, 0},
                             {-25, 0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, 0x19, 0, 0, 0, 0x19, 0, 0, 0},
                             {-25, -25, -25, -25, -25, 0, 0, 0, -25, 0, 0, 0},
                             {0x19, 0x19, 0x19, 0x19, 0x19, -25, -25, 0x19, 0x19, 0, 0, 0},
                             {0, 0, 0x19, 0, -25, 0, 0, 0x19, 0, 0, 0, 0},
                             {0x19, -25, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {-25, 0, 0, 0x19, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, -25, 0x19, 0, 0, 0x19, 0, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {-25, 0x19, -25, 0x19, -25, -25, -25, 0x19, 0x19, 0, 0, 0},
                             {0x19, -25, 0x19, 0x19, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {-25, 0x19, -25, -25, -25, 0, 0, 0x19, 0, 0, 0, 0},
                             {0x19, -25, -25, -25, -25, 0, 0, 0x19, 0, 0, 0, 0},
                             {-25, -25, 0x19, -25, -25, 0, 0, 0x19, 0, 0, 0, 0},
                             {-25, -25, -25, 0x19, -25, 0, 0, 0x19, 0, 0, 0, 0},
                             {-25, -25, -25, -25, 0x19, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0x19, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0x19, -25, 0x19, -25, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0x19, -25, 0x19, -25, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0x19, -25, 0x19, -25, -25, -25, 0x19, -25, 0x19, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                             {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

struct Unk02139a78 data_02139a78 = {{420, 540, 480, 720, 840}};

static inline u16 func_020399e8_inline(u16 a0) {
    struct Unk0214da84 *a = data_0214da84;
    s32 b = a->mUnk_00 * 0x10dcd + 1;

    a->mUnk_00 = b;
    return (u32) (a0 * (u16) b) >> 0x10;
}

static inline void func_020399e8_inline2(struct Unk02028ca0 *a0, s32 i, s16 v) {
    a0->mUnk_d2 = 1;
    if (v < 0) {
        v = 0;
    }
    if (v > 0x2710) {
        v = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[(s16) i] = v;
}

static inline s16 func_020399e8_inline3(struct Unk02028ca0 *a0, u32 i) {
    return a0->mUnk_9e8->mUnk_18[(s16) i];
}

static inline struct Unk020208f4K *func_020399e8_inline4(struct Unk02028ca0 *a0, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) i];
}

static inline u8 *func_020399e8_inline5(s32 a, s32 b) {
    return &data_02134fa8[a][b];
}

static inline s32 func_020399e8_inline6(struct Unk02028ca0 *a0, struct Unk020208f4K *a1) {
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
    return a1->mUnk_02 < *func_020399e8_inline5(v1->mUnk_02 - 1, a0->mUnk_9e8->mUnk_13 - 1) ? 1 : 2;
}

static inline BOOL func_020399e8_inline7(struct Unk02028ca0 *a0, u16 a1) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Unk020208f4K *p = func_020399e8_inline4(a0, i);

        if (func_020399e8_inline6(a0, p) == 2 && p->mUnk_00 == a1) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline struct Unk02028ca0 *func_020399e8_inline8(struct Unk0214da84 *p, s16 i) {
    if (i < 0 || i >= 3) {
        return 0;
    }
    return (struct Unk02028ca0 *) p->mUnk_54[i];
}

static inline struct Unk02028ca0 *func_020399e8_inline9(struct Unk0214da84 *p, const struct Unk02028ca0 *a1) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (i != a1->mUnk_88) {
            struct Unk02028ca0 *q = func_020399e8_inline8(p, i);

            if (q != 0) {
                return q;
            }
        }
    }
    return 0;
}

static inline struct Unk021249c8 *func_020399e8_inline10(s16 i) {
    if (i < 0 || data_021555f8->mUnk_20 <= i) {
        return 0;
    }
    return data_021555f8->mUnk_04[i];
}

static inline struct Unk021249c8 *func_020399e8_inline11(struct Unk02028ca0 *a0) {
    return func_020399e8_inline10(a0->mUnk_13e - 3);
}

static inline s16 func_020399e8_inline12(struct Unk020cf098 *p, s32 i) {
    return p->mUnk_50[(s16) i];
}

static inline s32 func_020399e8_inline13(struct Unk02028ca0 *a0, struct Unk021249c8 *p, u32 i) {
    s32 v;
    s8 *q;

    q = data_0213fc58[p->mUnk_8c.mUnk_08];
    v = q[(s16) i];
    v += func_020399e8_inline12(a0->mUnk_9e8, i);
    return v;
}

static inline void func_020399e8_inline14(struct Unk02028ca0 *a0, s32 i, s32 v) {
    s32 v1;
    s32 v2;

    a0->mUnk_d2 = 1;
    v1 = a0->mUnk_9e8->mUnk_3c[(s16) i] - 5000;
    v2 = a0->mUnk_9e8->mUnk_3c[(s16) i] + 5000;
    if (v < v1) {
        v = v1;
    }
    if (v > v2) {
        v = v2;
    }
    if (v < 0) {
        v = 0;
    }
    if (v > 0x2710) {
        v = 0x2710;
    }
    a0->mUnk_9e8->mUnk_50[(s16) i] = v;
}

static inline void func_020399e8_inline15(struct Unk020cf098 *p, s16 v) {
    p->mUnk_88 = v;
    if (p->mUnk_88 < 0) {
        p->mUnk_88 = 0;
    } else if (p->mUnk_88 > 0x2710) {
        p->mUnk_88 = 0x2710;
    }
}

static inline BOOL func_020399e8_inline16(struct Unk020cf098 *p) {
    return p->mUnk_18[3] >= 0x2710 ? 1 : p->mUnk_18[4] >= 0x2710;
}

static inline s16 func_020399e8_inline17(struct Unk020208f4K *p) {
    return p->mUnk_02;
}

static inline s32 func_020399e8_inline18(struct Unk020cf098 *p) {
    s8 i;
    s32 v1 = 0;
    s32 v2 = 0;

    for (i = 0; i < 5; i++) {
        if (v2 <= func_020399e8_inline12(p, i)) {
            v2 = func_020399e8_inline12(p, i);
            v1 = i;
        }
    }
    return v1;
}

static inline u16 func_020399e8_inline19(struct Unk020cf098 *p, s16 i) {
    return p->mUnk_7e8[i];
}

static inline u16 func_020399e8_inline20(struct Unk02028ca0 *a0, s16 i) {
    return func_020399e8_inline19(a0->mUnk_9e8, i);
}

static inline u16 func_020399e8_inline21(struct Unk02028ca0 *a0, s16 i) {
    return func_020399e8_inline20(a0, i);
}

static inline s32 func_020399e8_inline22(struct RTCTime *a, struct Unk020cf098 *b) {
    s32 v;

    v = b->mUnk_74;
    v = a->mMinute - v;
    return v;
}

void func_020399e8(struct Unk02028ca0 *a0) {
    func_020399e8_inline2(a0, 3, func_020399e8_inline3(a0, 3) + 8);
    func_020399e8_inline2(a0, 4, func_020399e8_inline3(a0, 4) + 8);
    switch (data_02159e7c->mUnk_00) {
        case 3:
        case 10:
            func_020399e8_inline2(a0, 7, func_020399e8_inline3(a0, 7) - 50);
            break;
        case 7:
            func_020399e8_inline2(a0, 7, func_020399e8_inline3(a0, 7) - 10);
            break;
        case 8:
        case 16:
            break;
        default:
            func_020399e8_inline2(a0, 7, func_020399e8_inline3(a0, 7) - 1);
            break;
    }
    {
        struct RTCTime *q = &data_0214d750->mUnk_2c;
        struct Unk020cf098 *p = a0->mUnk_9e8;
        s16 h = q->mHour - p->mUnk_75;
        s16 m = func_020399e8_inline22(q, p);
        struct Unk02139a78 t = data_02139a78;

        if (m < 0) {
            m += 60;
            h--;
        }
        if (h < 0) {
            h += 24;
        }
        if ((s16) (h * 60 + m) < t.mUnk_00[a0->mUnk_8e]) {
            func_020399e8_inline2(a0, 2, p->mUnk_18[2] + 1000);
        } else {
            func_020399e8_inline2(a0, 2, p->mUnk_18[2] + 100);
        }
    }
    if (func_020399e8_inline16(a0->mUnk_9e8)) {
        struct Unk020cf098 *p;
        s16 v;

        a0->mUnk_d2 = 1;
        p = a0->mUnk_9e8;
        v = p->mUnk_88 + 3;
        if (v < 0) {
            func_020399e8_inline15(p, 0);
        } else if (v >= 0x2710) {
            func_020399e8_inline15(p, 0x2710);
        } else {
            func_020399e8_inline15(p, v);
        }
    }
    a0->mUnk_114 = a0->mUnk_114 + 1;
    if (a0->mUnk_114 >= 60) {
        s16 i;

        a0->mUnk_114 = 0;
        for (i = 0; i < 6; i++) {
            s16 v = func_020399e8_inline3(a0, i + 8);

            if (v > 2500) {
                v -= 6;
                if (v < 2500) {
                    v = 2500;
                }
                func_020399e8_inline2(a0, i + 8, v);
            }
        }
        for (i = 0; i < 4; i++) {
            s16 v = func_020399e8_inline3(a0, i + 14);

            if (v > 2500) {
                v -= 6;
                if (v < 2500) {
                    v = 2500;
                }
                func_020399e8_inline2(a0, i + 14, v);
            }
        }
        for (i = 0; i < 20; i++) {
            struct Unk020208f4K *p = func_020399e8_inline4(a0, i);

            if (p != 0 && func_020399e8_inline17(p) > 2500) {
                s16 v = func_020399e8_inline17(p) - 6;

                if (v < 2500) {
                    v = 2500;
                }
                a0->mUnk_d2 = 1;
                p->mUnk_02 = v;
            }
        }
        if (a0->mUnk_9e8->mUnk_88 >= 0x2710 && data_0214da84->mUnk_1c[a0->mUnk_88] == 0) {
            func_020ce8e0(-2);
        }
        if (a0->mUnk_9e8->mUnk_18[7] <= 0 && data_0214da84->mUnk_1c[a0->mUnk_88] == 0) {
            func_020ce8e0(-1);
        }
    }
    {
        struct Unk021249c8 *p = func_020399e8_inline11(a0);

        if (p != 0) {
            s16 i;

            for (i = 0; i < 5; i++) {
                func_020399e8_inline14(a0, i, func_020399e8_inline13(a0, p, i));
            }
            for (i = 0; i < 4; i++) {
                func_020399e8_inline14(a0, i + 5, func_020399e8_inline13(a0, p, i + 5));
            }
            func_0203dfa0((struct Unk02025bfc *) a0, 0);
        }
    }
    {
        a0->mUnk_8e = func_020399e8_inline18(a0->mUnk_9e8);
        a0->mUnk_8d = a0->mUnk_8e;
    }
    switch (a0->mUnk_9e8->mUnk_72) {
        case 0:
        case 1:
        case 2:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 5;
            } else {
                a0->mUnk_8d = 7;
            }
            break;
        case 3:
        case 4:
            if (a0->mUnk_8e != 3 && a0->mUnk_8e != 4) {
                a0->mUnk_8d = 6;
            } else {
                a0->mUnk_8d = 8;
            }
            break;
    }
    if (a0->mUnk_ea >= 0x3b0 && a0->mUnk_ea <= 0x3b7) {
        func_020399e8_inline2(a0, 11, func_020399e8_inline3(a0, 11) + 50);
    }
    if (a0->mUnk_10c != 0) {
        a0->mUnk_10c--;
    }
    if (data_02159e7c->mUnk_00 == 11) {
        struct Unk02028ca0 *v3 = func_020399e8_inline9(data_0214da84, a0);
        s16 i;
        s32 v4;

        if (data_0214da84->mUnk_1c[a0->mUnk_88] == 0) {
            return;
        }
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        for (i = 0; i < 8; i++) {
            u16 v5 = func_020399e8_inline21(a0, i);

            if (v5 != 0 && v5 < 99 && func_020399e8_inline7(a0, v5) && !func_020399e8_inline7(v3, v5)) {
                v4 = v5;
                if (func_020399e8_inline(2) != 0) {
                    break;
                }
            }
        }
        if (v4 == 0) {
            return;
        }
        func_02028ca0(a0, (s16) (v4 + 12), 1);
    } else if (data_02159e7c->mUnk_00 == 0) {
        s16 i;
        s32 v4;
        struct Unk020208f4K b0;

        if (func_020399e8_inline(10) != 0) {
            return;
        }
        v4 = 0;
        for (i = 0; i < 8; i++) {
            u16 v5 = func_020399e8_inline21(a0, i);

            if (v5 != 0 && v5 < 99 && !func_020399e8_inline7(a0, v5)) {
                v4 = v5;
                if (func_020399e8_inline(2) != 0) {
                    break;
                }
            }
        }
        if (v4 != 0) {
            func_02028ca0(a0, (s16) (v4 + 12), 1);
            return;
        }
        for (b0.mUnk_00 = 0x4f; b0.mUnk_00 < 0x63; b0.mUnk_00++) {
            if (func_020399e8_inline7(a0, b0.mUnk_00) && func_020399e8_inline(2) != 0) {
                break;
            }
        }
        if (!func_020399e8_inline7(a0, b0.mUnk_00)) {
            return;
        }
        func_02028ca0(a0, (s16) (b0.mUnk_00 + 12), 3);
    }
}
