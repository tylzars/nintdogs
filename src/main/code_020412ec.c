#include "main/code_020412ec.h"
#include "code_02006724.h"
#include "code_0203b0ac.h"
#include "code_02041914.h"

static inline s16 func_020412ec_inline(s64 x) {
    if (x < -20000) {
        x = -20000;
    }
    if (x > 20000) {
        x = 20000;
    }
    return x;
}

static inline void func_020412ec_inline2(struct Unk02040ea8 *a0, s32 i, s16 v) {
    a0->mUnk_d2 = 1;
    if (v < 0) {
        v = 0;
    }
    if (v > 0x2710) {
        v = 0x2710;
    }
    (&a0->mUnk_9e8->mUnk_18)[(s16) i] = v;
}

static inline s16 func_020412ec_inline3(struct Unk02040ea8 *a0, s32 i) {
    return (&a0->mUnk_9e8->mUnk_18)[(s16) i];
}

static inline struct Unk02028490B *func_020412ec_inline4(struct Unk02040ea8 *a0, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return &a0->mUnk_9e8->mUnk_90[(s16) i];
}

static inline s32 func_020412ec_inline6(struct Unk02040ea8 *a0, s32 i, s64 x) {
    s16 d = func_020412ec_inline(x);
    s16 v = func_020412ec_inline3(a0, i);
    s32 r = (0x2710 - v) / 8;

    func_020412ec_inline2(a0, i, v + d);
    return r;
}

static inline void func_020412ec_inline5(struct Unk02041a2cB *p, s16 v) {
    p->mUnk_88 = v;
    if (p->mUnk_88 < 0) {
        p->mUnk_88 = 0;
    } else if (p->mUnk_88 > 0x2710) {
        p->mUnk_88 = 0x2710;
    }
}

// non-matching: regs, order: ldr fp at +0x4c vs ldr r2; strh fp at +0x184 vs strh ip; lsl sl at +0x23c vs ldrsh r2; r3
// at +0x31c vs r2; lsl #1 at +0x4b4 vs asr #15
void func_020412ec(struct Unk02040ea8 *a0, s64 a1) {
    s64 v1 = a1 / 60;
    s64 v2 = v1 / 60;
    s32 q2;
    s32 q1;

    {
        struct Unk020070b0B *q = &data_0214d750->mUnk_2c;
        struct Unk02041a2cB *p = a0->mUnk_9e8;
        s16 h = q->mUnk_00 - p->mUnk_75;
        s16 m = q->mUnk_04 - p->mUnk_74;
        struct Unk02139a78 t = data_02139a78;

        if (m < 0) {
            m += 60;
            h--;
        }
        if (h < 0) {
            h += 24;
        }
        if ((s16) (h * 60 + m) < ((s16 *) &t)[a0->mUnk_8e]) {
            a0->mUnk_d2 = 1;
            a0->mUnk_9e8->mUnk_1c = 0x2710;
        }
    }
    func_020412ec_inline6(a0, 7, -v1);
    q1 = func_020412ec_inline6(a0, 3, v1 * 8);
    q2 = func_020412ec_inline6(a0, 4, v1 * 8);
    func_020412ec_inline6(a0, 6, a1 * 4);
    if (q1 < v1 || q2 < v1) {
        s64 x;
        s16 v;

        if (q1 < q2) {
            x = (v1 - q1) * 3;
        } else {
            x = (v1 - q2) * 3;
        }
        if (x < 0) {
            x = 0;
        }
        if (x > 20000) {
            x = 20000;
        }
        a0->mUnk_d2 = 1;
        v = a0->mUnk_9e8->mUnk_88 + (s16) x;
        if (v < 0) {
            func_020412ec_inline5(a0->mUnk_9e8, 0);
        } else if (v >= 0x2710) {
            func_020412ec_inline5(a0->mUnk_9e8, 0x2710);
        } else {
            func_020412ec_inline5(a0->mUnk_9e8, v);
        }
    }
    {
        s64 w = v2 * 6;
        s16 i;

        for (i = 0; i < 6; i++) {
            s32 j = i + 8;
            s16 v = func_020412ec_inline3(a0, j);

            if (v > 2500) {
                if (w > 7500) {
                    v = 2500;
                } else {
                    v -= w;
                }
                if (v < 2500) {
                    v = 2500;
                }
                func_020412ec_inline2(a0, j, v);
            }
        }
        for (i = 0; i < 4; i++) {
            s32 j = i + 14;
            s16 v = func_020412ec_inline3(a0, j);

            if (v > 2500) {
                if (w > 7500) {
                    v = 2500;
                } else {
                    v -= w;
                }
                if (v < 2500) {
                    v = 2500;
                }
                func_020412ec_inline2(a0, j, v);
            }
        }
        for (i = 0; i < 20; i++) {
            struct Unk02028490B *p = func_020412ec_inline4(a0, i);

            if (p != 0) {
                s16 v = p->mUnk_02;

                if (v > 2500) {
                    if (w > 7500) {
                        v = 2500;
                    } else {
                        v -= w;
                    }
                    a0->mUnk_d2 = 1;
                    if (v < 2500) {
                        v = 2500;
                    }
                    p->mUnk_02 = v;
                }
            }
        }
    }
}
