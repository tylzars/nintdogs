#include "main/code_02048fe4.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_02050aa4.h"
#include "code_02050fb8.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020327bc.h"
#include "main/code_02037130.h"

static inline u16 func_02048fe4_inline(u32 n) {
    struct Unk0214da84 *p = data_0214da84;

    u32 v = p->mUnk_00 * 0x10dcd + 1;

    p->mUnk_00 = v;
    return (u16) (((u16) v * n) >> 16);
}

static inline s32 func_02048fe4_inline2(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline BOOL func_02048fe4_inline3(s16 a) {
    if (a >= 0x295 && a <= 0x299) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL func_02048fe4_inline4(s16 a) {
    if (a == 0x2ab || a == 0x2b5 || a == 0x2bf) {
        return FALSE;
    }
    return a >= 0x2a1 && a <= 0x2cc;
}

static inline s32 func_02048fe4_inline5(struct Unk0200cf88 *a0, s32 a1) {
    struct Unk02027f7c *p = func_02036258(a0);
    u32 n = a0->mUnk_fc;

    if (n > 0x1c20) {
        func_0203e5e8(a0, a1);
        return 1;
    }
    if (p == 0) {
        func_0203e5e8(a0, a1);
        return 1;
    }
    if (n == 250) {
        return func_02050aa4(a0, p, a1);
    }
    if (n == 1000) {
        switch (func_02027700(a0, p)) {
            case 1:
                return 0;
            case -1:
            case 0:
                func_0203e5e8(a0, a1);
                return 1;
            default:
                return 0;
        }
    }
    return 0;
}

static inline s32 func_02048fe4_inline6(struct Unk02027f7c *p, u16 n) {
    if (p != 0) {
        switch ((s8) p->mUnk_484) {
            case 2:
                return n < 100 ? 3 : 4;
            case 1:
                return n < 500 ? 5 : 6;
            case 0:
                return 1;
        }
    }
    return 1;
}

s32 func_02048fe4(struct Unk0200cf88 *a0, s32 *a1, s32 a2, s32 a3, s16 a4, s32 a5) {
    struct Unk02027f7c *p = func_02036258(a0);
    s32 d = 0;

    if (p != 0) {
        Vec3 v5;
        Vec3 v6;
        Vec3 v7;
        Vec3 v8;
        s32 v9;
        s16 v1;
        s16 v2;
        s32 v3;
        s32 x;
        s32 z;
        s32 s2;
        s32 v4;

        func_02027680(p, (struct Unk0206ab00 *) &v5);
        func_0202766c((struct Unk0202766c *) p, (struct Unk0206ab00 *) &v6);
        func_02027658((struct Unk0200cf88 *) p, (struct Unk02027658 *) &v7);
        func_01ff832c(0x5000, &v5, (Vec3 *) &a0->mUnk_2a0, (Vec3 *) &a0->mUnk_278);
        if (v6.x * (v7.x - a0->mUnk_2a0.mUnk_00.mUnk_00) + v6.z * (v7.z - a0->mUnk_2a0.mUnk_00.mUnk_08) > 0) {
            func_01ff832c(0x4000, &v6, (Vec3 *) &a0->mUnk_278, (Vec3 *) &a0->mUnk_278);
            v9 = 1;
        } else {
            func_01ff832c(-0x4000, &v6, (Vec3 *) &a0->mUnk_278, (Vec3 *) &a0->mUnk_278);
            v9 = 0;
        }
        v4 = func_02051220((struct Unk02012dc8 *) p, a0);
        if (v4 != 4) {
            if (func_02048fe4_inline(2) != 0) {
                a5 = 0x29d;
            }
        }
        switch (v4) {
            case 4:
                a0->mUnk_af = 4;
                v1 = v9 + 15;
                v2 = v9 + 17;
                a0->mUnk_93 = 22;
                v3 = 10;
                break;
            case 3:
                a0->mUnk_af = 4;
                v1 = v9 + 11;
                v2 = v9 + 13;
                a0->mUnk_93 = 21;
                v3 = 1;
                break;
            case 1:
                a0->mUnk_af = 4;
                v1 = v9 + 2;
                v2 = v9 + 4;
                a0->mUnk_93 = 21;
                v3 = 0;
                break;
            case 2:
                a0->mUnk_af = 4;
                v1 = v9 + 6;
                v2 = v9 + 8;
                a0->mUnk_93 = 21;
                v3 = 0;
                break;
            case 0:
                a0->mUnk_af = 3;
                v1 = v9 + 11;
                v2 = v9 + 13;
                a0->mUnk_93 = 21;
                v3 = 0;
                break;
        }
        a0->mUnk_91[v9] = 4;
        a0->mUnk_91[1 - v9] = 0;
        func_020327bc((struct Unk02051444 *) p, &((Vec3 *) &a0->mUnk_3f0)[v9], v2);
        func_020327bc((struct Unk02051444 *) p, (Vec3 *) &a0->mUnk_3b4, v1);
        *a1 = ((Vec3 *) &a0->mUnk_3b4)->y;
        func_02033c98((struct Unk02033c98Y *) a0);
        func_020327bc((struct Unk02051444 *) p, (Vec3 *) &a0->mUnk_3b4, v3);
        func_02027608((struct Unk02027608Y *) p, (struct Unk02027608X *) &v8);
        x = v8.x - a0->mUnk_2c4.x;
        z = v8.z - a0->mUnk_2c4.z;
        if (v3 == 1) {
            v3 = func_02048fe4_inline2(func_02028120((struct Unk02027b28 *) p), -0x600);
        } else {
            v3 = func_02048fe4_inline2(func_02028120((struct Unk02027b28 *) p), -0x200);
        }
        s2 = func_02048fe4_inline2(func_02028120((struct Unk02027b28 *) p), 0xa00);
        if (v9 == 0) {
            x += func_02048fe4_inline2(v5.x, v3);
            z += func_02048fe4_inline2(v5.z, v3);
            x += func_02048fe4_inline2(v6.x, s2);
            z += func_02048fe4_inline2(v6.z, s2);
        } else {
            x += func_02048fe4_inline2(v5.x, v3);
            z += func_02048fe4_inline2(v5.z, v3);
            x -= func_02048fe4_inline2(v6.x, s2);
            z -= func_02048fe4_inline2(v6.z, s2);
        }
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 += func_02048fe4_inline2(x, 0xcd);
        a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 += func_02048fe4_inline2(z, 0xcd);
        if (a2 == 0) {
            d = func_02048fe4_inline2(x, x) + func_02048fe4_inline2(z, z);
        }
        func_02039128((struct Unk02024f08 *) a0);
        func_02037130((struct Unk02037130 *) a0, 0x300);
        switch (a0->mUnk_154) {
            case 34:
            case 35:
            case 36:
                if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                }
                break;
            case 0:
                if (func_02048fe4_inline(100) == 0) {
                    func_0203e5ac((struct Unk0202644c *) a0, 1, (s16) (func_02048fe4_inline(2) + 34));
                }
                break;
        }
        if (func_02048fe4_inline(80) == 0) {
            if (v9 == 1) {
                a0->mUnk_12e = 0xf000;
            } else {
                a0->mUnk_12e = 0x1000;
            }
            a0->mUnk_12e += (u16) ((func_02048fe4_inline(7) << 11) + 0xe800);
        }
        v3 = func_02048fe4_inline2(func_02028114(a0), 0x10);
        if ((a0->mUnk_2b8.x > 0 ? a0->mUnk_2b8.x : -a0->mUnk_2b8.x) +
                (a0->mUnk_2b8.z > 0 ? a0->mUnk_2b8.z : -a0->mUnk_2b8.z) >
            v3) {
            func_0203e5ac((struct Unk0202644c *) a0, 0, a4);
        } else {
            func_0203e5ac((struct Unk0202644c *) a0, 0, a3);
        }
    }
    a0->mUnk_97 = func_02048fe4_inline6(p, a0->mUnk_fc);
    if (func_02028714(a0, 15, 0) != 0) {
        func_0203e5e8(a0, a5);
        return 1;
    }
    if (p == 0 || (!func_02048fe4_inline3(p->mUnk_ea) && !func_02048fe4_inline4(p->mUnk_ea))) {
        func_0203e5e8(a0, a5);
        return 1;
    }
    if (d > func_02048fe4_inline2(func_02028114(a0), 0x2008)) {
        func_0203e5e8(a0, a5);
        return 1;
    }
    if (p->mUnk_ea == 0x2a9) {
        if (func_02048fe4_inline(100) == 0) {
            func_0203e5e8(a0, 0x29d);
            return 1;
        }
    }
    return func_02048fe4_inline5(a0, a5) != 0;
}
