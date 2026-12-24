#include "main/code_0210de64.h"
#include "code_0200347c.h"
#include "code_020115cc.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02044898.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_0208b340.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c9720.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210e47c.h"
#include "main/code_0210e4ac.h"

static inline void func_0210de64_inline(struct Unk0210de0c *a0, s32 a1, s32 (*a2)()) {
    struct Unk0210e4acC *v1;
    struct Unk0215a070 *v2;

    v1 = a0->mUnk_214;
    func_02081174((s32) (data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0), (s32) v1->mUnk_1c);
    v1->mUnk_1c = 0;
    data_0215a064.mUnk_00 = *(struct Unk0215a064B *) &a0->mUnk_bc;
    data_0215a060 = v1->mUnk_0c >> 5;
    v2 = data_0215a070 ? data_0215a070->mUnk_00.mUnk_00 : 0;
    func_02081208(v2, a1, a2);
    v1->mUnk_04 = 0;
}

static inline s16 func_0210de64_inline2(void) {
    struct Unk021555f8B *v1;
    s32 v2;

    v1 = data_021555f8;
    v2 = v1->mUnk_00[0] * 0x10dcd + 1;
    v1->mUnk_00[0] = v2;
    return (u16) (v2 & 0xfff);
}

static inline s32 func_0210de64_inline4(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_0210de64_inline3(struct Unk0210de0c *a0, struct Unk0210e4acC *a1) {
    void *v1;
    s16 i;
    s32 v2;
    s32 v3;
    Vec3 *p;
    Vec3 b0;
    Vec3 b12;

    i = 0;
    v3 = (s32) (((s64) a1->mUnk_0c * 0x4cd + 0x800) >> 12);
    if (a0->mUnk_90 != 0 && a0->mUnk_90 != 2) {
        p = &b0;
        p->x = i;
        p->y = i;
        p->z = i;
        for (; i < 3; i++) {
            v1 = func_01ffdb08(i);
            if (v1 != 0 && func_020b1f88(v1, &a0->mUnk_bc, v3, p) != 0) {
                func_0210eb1c((struct Unk0210eb1c *) a0);
                func_0202706c(v1, 3);
                return;
            }
        }
    }
    if (a0->mUnk_90 != 0 && a0->mUnk_90 != 2 && a0->mUnk_90 != 3) {
        v2 = a0->mUnk_c0 - v3;
        if (v2 < 0) {
            func_0210eb1c((struct Unk0210eb1c *) a0);
            return;
        }
        if (v2 > 0xef80) {
            a0->mUnk_c0 = 0xef80 - v3;
        }
    }
    if (a0->mUnk_90 != 0 && a0->mUnk_90 != 2 && a0->mUnk_90 != 3) {
        b12.x = 0;
        b12.y = 0;
        b12.z = 0;
        if (func_0210e47c((struct Unk0215a054 *) &a0->mUnk_bc, v3, func_020b1d6c(a0->mUnk_a0, 0x1000),
                          (struct Unk020b1bec *) &b12) != 0) {
            a0->mUnk_b0 = -a0->mUnk_b0;
            a0->mUnk_b8 = -a0->mUnk_b8;
        }
    }
}

static inline void func_0210de64_inline5(struct Unk0210ed0cB *a0, s32 a1) {
    struct Unk0210ed0cD *v1;

    v1 = &a0->mUnk_24;
    a0->mUnk_24.mUnk_00 = a1;
    v1->mUnk_04 = a1;
    v1->mUnk_08 = a1;
}

// non-matching: size: 4 bytes smaller (0x614 vs 0x618); str through sp vs add r7, sp, #12 and str through r7 at +0x41c;
// str through sp vs add r1, sp, #24 and str through r1 at +0x4e0; mov r3, #0 and mov r2, #0x800 before the str run vs
// mov r1, #0 and mov r1, #0x800 after ldr r2, [r4, #12] at +0x550
void func_0210de64(struct Unk0210de0c *a0) {
    struct Unk0210e4acC *v1;
    struct Unk0210ebdc *v2;
    s32 v5;
    s16 v6;
    s16 v7;
    u8 b0[12];

    v1 = a0->mUnk_214;
    if (v1->mUnk_14 != 0) {
        v1->mUnk_14--;
    } else {
        func_0210de64_inline(a0, 0x14, (s32(*)()) func_0210ec74);
        func_020c9bf0(func_020a5fcc(), &a0->mUnk_bc, (struct Unk02089c24 *) b0);
        func_0208b908((struct Unk0208ad24 *) &a0->mUnk_190, 7, b0);
        func_020afc24((struct Unk021249c8 *) a0);
        return;
    }
    if (v1->mUnk_08 != 0) {
        if (v1->mUnk_1c != 0) {
            func_0210de64_inline(a0, 0x11, (s32(*)()) func_0210ebdc);
            func_020afc24((struct Unk021249c8 *) a0);
        }
        func_020afc24((struct Unk021249c8 *) a0);
        return;
    }
    func_02044980(a0->mUnk_9c);
    if ((v1->mUnk_14 & 0xff) == 0) {
        v6 = func_0210de64_inline2();
        v7 = func_0210de64_inline2();
        a0->mUnk_b0 += (s32) (((s64) v6 * 0x80 + 0x800) >> 12) - 0x40;
        a0->mUnk_b8 += (s32) (((s64) v7 * 0x80 + 0x800) >> 12) - 0x40;
        v1->mUnk_18 = v1->mUnk_18 == 0;
    }
    if (v1->mUnk_18 != 0) {
        if ((func_0210de64_inline2() & 1) == 0) {
            a0->mUnk_b4++;
        }
    }
    if (v1->mUnk_18 == 0) {
        if ((func_0210de64_inline2() & 1) == 0) {
            a0->mUnk_b4--;
        }
    }
    if ((func_0210de64_inline2() & 0x11) == 0) {
        a0->mUnk_b4--;
    }
    v5 = a0->mUnk_b0;
    if ((v5 > 0 ? v5 : -v5) > 0x29) {
        a0->mUnk_b0 -= v5 >> 5;
    }
    v5 = a0->mUnk_b4;
    if ((v5 > 0 ? v5 : -v5) > 0x29) {
        a0->mUnk_b4 -= v5 >> 5;
    }
    v5 = a0->mUnk_b8;
    if ((v5 > 0 ? v5 : -v5) > 0x29) {
        a0->mUnk_b8 -= v5 >> 5;
    }
    VEC_Add((Vec3 *) &a0->mUnk_bc, (Vec3 *) &a0->mUnk_b0, (Vec3 *) &a0->mUnk_bc);
    if ((a0->mUnk_88 & 1) == (data_0214cd98->mUnk_28 & 1) && (u32) (0x12c0 - v1->mUnk_14) > 0x1e) {
        func_0210de64_inline3(a0, v1);
    }
    v2 = (struct Unk0210ebdc *) v1->mUnk_1c;
    if (v2 == 0) {
        return;
    }
    v2->mUnk_20 = ((struct Unk0215a064B *) &a0->mUnk_bc)->mUnk_00 + (*v2->mUnk_18)->mUnk_04;
    v2->mUnk_24 = a0->mUnk_c0 + (*v2->mUnk_18)->mUnk_08;
    v2->mUnk_28 = a0->mUnk_c4 + (*v2->mUnk_18)->mUnk_0c;
    a0->mUnk_ac = func_0210de64_inline4(v1->mUnk_0c, 0x333);
    func_0210de64_inline5(a0->mUnk_18c, a0->mUnk_ac);
}
