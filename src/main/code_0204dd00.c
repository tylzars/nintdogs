#include "main/code_0204dd00.h"
#include "code_02006724.h"
#include "code_0200c0d8.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_020362a8.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_02037130.h"

static inline s32 func_0204dd00_inline(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s16 func_0204dd00_inline2(struct Unk0200cf88 *a0, void *a1) {
    Vec3 b0;

    func_02027658(a1, (struct Unk02027658 *) &b0);
    return func_0204dd00_inline((b0.x - a0->mUnk_2a0.mUnk_00.mUnk_00), ((Vec3 *) a0->mUnk_18c)->x) +
               func_0204dd00_inline((b0.z - a0->mUnk_2a0.mUnk_00.mUnk_08), ((Vec3 *) a0->mUnk_18c)->z) <=
           0;
}

static inline s32 func_0204dd00_inline3(struct Unk0200cf88 *a0) {
    if (a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 > func_0204dd00_inline(func_02028120((struct Unk02027b28 *) a0), 0x300c)) {
        return 2;
    }
    if (a0->mUnk_3b4.mUnk_00.mUnk_00.mUnk_04 > func_0204dd00_inline(func_02028120((struct Unk02027b28 *) a0), 0x2008)) {
        return 1;
    }
    return 0;
}

void func_0204dd00(struct Unk0200cf88 *a0, void *a1, s32 a2, s32 a3, s32 a4) {
    Vec3 b0;
    Vec3 b1;
    Vec3 b2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s32 v9;
    s32 v10;

    if (!a1) {
        return;
    }
    if (a2) {
        func_020275cc(a1, (struct Unk020275ccX *) &a0->mUnk_3b4);
    } else {
        func_020275b8(a1, (struct Unk020275b8X *) &a0->mUnk_3b4);
    }
    switch (a3) {
        case 0:
            a0->mUnk_26c = a0->mUnk_3b4;
            func_0203910c((s32) a0);
            func_02037130((struct Unk02037130 *) a0, 0x304);
            break;
        case 1:
            func_02027658(a1, (struct Unk02027658 *) &b0);
            func_0202766c(a1, (struct Unk0206ab00 *) &b1);
            func_02027680(a1, (struct Unk0206ab00 *) &b2);
            v1 = b0.x - a0->mUnk_2a0.mUnk_00.mUnk_00;
            v2 = b0.z - a0->mUnk_2a0.mUnk_00.mUnk_08;
            v3 = func_0204dd00_inline(v1, v1) + func_0204dd00_inline(v2, v2);
            v4 = func_0204dd00_inline(func_02028120(a1), 0x2000);
            if (!func_0204dd00_inline2(a0, a1)) {
                v1 += func_0204dd00_inline(b1.x, v4);
                v2 += func_0204dd00_inline(b1.z, v4);
            } else {
                v1 -= func_0204dd00_inline(b1.x, v4);
                v2 -= func_0204dd00_inline(b1.z, v4);
            }
            v5 = func_02028114(a0) * 9;
            if (v3 > v5) {
                v6 = FX_Atan2Idx(v1, v2);
                a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 += func_0204dd00_inline(
                    func_0204dd00_inline((((s16 *) data_02124e64)[(v6 >> 4) * 2] * (s16) 3), func_02028114(a0)), 0x29);
                a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 += func_0204dd00_inline(
                    func_0204dd00_inline((((s16 *) data_02124e64)[(v6 >> 4) * 2 + 1] * (s16) 3), func_02028114(a0)),
                    0x29);
            } else {
                a0->mUnk_260.mUnk_00.mUnk_00.mUnk_00 += func_0204dd00_inline(v1, 0x29);
                a0->mUnk_260.mUnk_00.mUnk_00.mUnk_08 += func_0204dd00_inline(v2, 0x29);
            }
            func_02039128((struct Unk02024f08 *) a0);
            func_01ff832c((struct Unkov003_0218927cY *) -0x4000, (struct Unk0206ab00 *) &b2,
                          (struct Unk020285d8B *) &a0->mUnk_2a0, (struct Unk020285d8B *) &a0->mUnk_278);
            func_02037130((struct Unk02037130 *) a0, 0x300);
            if (v3 > func_02028114(a0) * 25) {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x12);
                a0->mUnk_464 = 0;
            } else if (v3 <= v5) {
                a0->mUnk_464 = 1;
            } else {
                func_0203e5ac((struct Unk0202644c *) a0, 0, 0x11);
                a0->mUnk_464 = 0;
            }
            break;
        case 2:
            func_02039128((struct Unk02024f08 *) a0);
            func_0203910c((s32) a0);
            func_02037130((struct Unk02037130 *) a0, 0x300);
            a0->mUnk_464 = 1;
            break;
    }
    v9 = func_02036874((s32) a0, &a0->mUnk_3b4);
    if (a0->mUnk_464) {
        v10 = func_0204dd00_inline3(a0);
        if (!a0->mUnk_a1) {
            if (a4) {
                if (!func_0204dd00_inline2(a0, a1)) {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x88);
                } else {
                    func_0203e5ac((struct Unk0202644c *) a0, 0, 0x89);
                }
                switch (v10) {
                    case 2:
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 0x1f);
                        break;
                    case 1:
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 0x20);
                        break;
                    case 0:
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 0x21);
                        break;
                }
            } else {
                switch (v10) {
                    case 2:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x85);
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                        break;
                    case 1:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x86);
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                        break;
                    case 0:
                        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x87);
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                        break;
                }
            }
        } else {
            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x8a);
            switch (v10) {
                case 2:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x1f);
                    break;
                case 1:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x20);
                    break;
                case 0:
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0x21);
                    break;
            }
        }
        if (v9 < func_0204dd00_inline(func_02028120((struct Unk02027b28 *) a0), 0x300c)) {
            a0->mUnk_93 = 16;
        } else {
            a0->mUnk_93 = 7;
        }
        if (a3) {
            return;
        }
        if (v9 <= 0x6000) {
            return;
        }
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0x12);
        func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
        func_0202674c((struct Unk02025bfc *) a0);
        a0->mUnk_93 = 7;
        a0->mUnk_464 = 0;
    } else {
        if (v9 >= 0x3000) {
            return;
        }
        func_0203e5ac((struct Unk0202644c *) a0, 0, 0);
        func_02026b9c((struct Unk02025bfc *) a0);
        a0->mUnk_464 = 1;
    }
}
