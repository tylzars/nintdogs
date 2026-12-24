#include "main/code_0210de64.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c9720.h"
#include "main/code_0210d5dc.h"
#include "main/code_0210e47c.h"
#include "main/code_0210e4ac.h"

static inline void func_0210de64_inline(struct Unk021249c8 *a0, s32 a1, s32 (*a2)()) {
    struct Unk0210e4acC *v1;
    struct Unk0215a070 *v2;

    v1 = a0->mUnk_214;
    func_02081174(data_0215a070 ? data_0215a070->mUnk_00 : 0, v1->mUnk_1c);
    v1->mUnk_1c = 0;
    data_0215a064.mUnk_00 = a0->mUnk_b0.mUnk_0c;
    data_0215a060 = v1->mUnk_0c >> 5;
    v2 = data_0215a070 ? data_0215a070->mUnk_00 : 0;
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

static inline void func_0210de64_inline3(struct Unk021249c8 *a0, struct Unk0210e4acC *a1) {
    void *v1;
    s16 i;
    s32 v2;
    s32 v3;
    Vec3 *v4;
    Vec3 *v5;
    Vec3 b0;
    Vec3 b12;

    i = 0;
    v3 = (s32) (((s64) a1->mUnk_0c * 0x4cd + 0x800) >> 12);
    if (a0->mUnk_8c.mUnk_04 != 0 && a0->mUnk_8c.mUnk_04 != 2) {
        v4 = (Vec3 *) &b0.x;
        v4->x = i;
        v4->y = i;
        v4->z = i;
        for (; i < 3; i++) {
            v1 = func_01ffdb08(i);
            if (v1 != 0 && func_020b1f88(v1, &a0->mUnk_b0.mUnk_0c, v3, v4) != 0) {
                func_0210eb1c(a0);
                func_0202706c(v1, 3);
                return;
            }
        }
    }
    if (a0->mUnk_8c.mUnk_04 != 0 && a0->mUnk_8c.mUnk_04 != 2 && a0->mUnk_8c.mUnk_04 != 3) {
        v2 = a0->mUnk_b0.mUnk_0c.y - v3;
        if (v2 < 0) {
            func_0210eb1c(a0);
            return;
        }
        if (v2 > 0xef80) {
            a0->mUnk_b0.mUnk_0c.y = 0xef80 - v3;
        }
    }
    if (a0->mUnk_8c.mUnk_04 != 0 && a0->mUnk_8c.mUnk_04 != 2 && a0->mUnk_8c.mUnk_04 != 3) {
        v5 = (Vec3 *) &b12.x;
        v5->x = 0;
        v5->y = 0;
        v5->z = 0;
        if (func_0210e47c(&a0->mUnk_b0.mUnk_0c, v3, func_020b1d6c(a0->mUnk_8c.mUnk_14, 0x1000), &b12) != 0) {
            a0->mUnk_b0.mUnk_00.x = -a0->mUnk_b0.mUnk_00.x;
            a0->mUnk_b0.mUnk_00.z = -a0->mUnk_b0.mUnk_00.z;
        }
    }
}

static inline void func_0210de64_inline5(struct Unk021249c8 *a0, s32 a1) {
    Vec3 *v1;

    v1 = &a0->mUnk_00.mUnk_24;
    v1->x = a1;
    v1->y = a1;
    v1->z = a1;
}

void func_0210de64(struct Unk021249c8 *a0) {
    struct Unk0210e4acC *v1;
    struct Unk02081174 *v2;
    s32 v5;
    s16 v6;
    s16 v7;
    u8 b0[12];

    v1 = a0->mUnk_214;
    if (v1->mUnk_14 != 0) {
        v1->mUnk_14--;
    } else {
        func_0210de64_inline(a0, 0x14, (s32(*)()) func_0210ec74);
        func_020c9bf0(func_020a5fcc(), &a0->mUnk_b0.mUnk_0c, (Vec3 *) b0);
        func_0208b908((struct Unk0208ad24 *) &a0->mUnk_190, 7, b0);
        func_020afc24(a0);
        return;
    }
    if (v1->mUnk_08 != 0) {
        if (v1->mUnk_1c != 0) {
            func_0210de64_inline(a0, 0x11, (s32(*)()) func_0210ebdc);
            func_020afc24(a0);
        }
        func_020afc24(a0);
        return;
    }
    func_02044980(a0->mUnk_8c.mUnk_10);
    if ((v1->mUnk_14 & 0xff) == 0) {
        v6 = func_0210de64_inline2();
        v7 = func_0210de64_inline2();
        a0->mUnk_b0.mUnk_00.x += (s32) (((s64) v6 * 0x80 + 0x800) >> 12) - 0x40;
        a0->mUnk_b0.mUnk_00.z += (s32) (((s64) v7 * 0x80 + 0x800) >> 12) - 0x40;
        v1->mUnk_18 = v1->mUnk_18 == 0;
    }
    if (v1->mUnk_18 != 0) {
        if ((func_0210de64_inline2() & 1) == 0) {
            a0->mUnk_b0.mUnk_00.y++;
        }
    }
    if (v1->mUnk_18 == 0) {
        if ((func_0210de64_inline2() & 1) == 0) {
            a0->mUnk_b0.mUnk_00.y--;
        }
    }
    if ((func_0210de64_inline2() & 0x11) == 0) {
        a0->mUnk_b0.mUnk_00.y--;
    }
    v5 = a0->mUnk_b0.mUnk_00.x;
    if ((v5 > 0 ? v5 : -v5) > 0x29) {
        a0->mUnk_b0.mUnk_00.x -= v5 >> 5;
    }
    v5 = a0->mUnk_b0.mUnk_00.y;
    if ((v5 > 0 ? v5 : -v5) > 0x29) {
        a0->mUnk_b0.mUnk_00.y -= v5 >> 5;
    }
    v5 = a0->mUnk_b0.mUnk_00.z;
    if ((v5 > 0 ? v5 : -v5) > 0x29) {
        a0->mUnk_b0.mUnk_00.z -= v5 >> 5;
    }
    VEC_Add(&a0->mUnk_b0.mUnk_0c, &a0->mUnk_b0.mUnk_00, &a0->mUnk_b0.mUnk_0c);
    if ((a0->mUnk_88 & 1) == (data_0214cd98->mUnk_28 & 1) && (u32) (0x12c0 - v1->mUnk_14) > 0x1e) {
        func_0210de64_inline3(a0, v1);
    }
    v2 = v1->mUnk_1c;
    if (v2 != 0) {
        v2->mUnk_20.x = a0->mUnk_b0.mUnk_0c.x + v2->mUnk_18->mHeader->mPositionOffset.x;
        v2->mUnk_20.y = a0->mUnk_b0.mUnk_0c.y + v2->mUnk_18->mHeader->mPositionOffset.y;
        v2->mUnk_20.z = a0->mUnk_b0.mUnk_0c.z + v2->mUnk_18->mHeader->mPositionOffset.z;
    } else {
        return;
    }
    a0->mUnk_8c.mUnk_20 = func_0210de64_inline4(v1->mUnk_0c, 0x333);
    func_0210de64_inline5(a0->mUnk_18c, a0->mUnk_8c.mUnk_20);
}
