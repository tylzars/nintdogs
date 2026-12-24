#include "ov011/code_0215ad84.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_0203de80.h"
#include "code_02041bfc.h"
#include "code_02043bbc.h"
#include "code_02067028.h"
#include "code_0208a664.h"
#include "code_020aa73c.h"
#include "itcm/code_01ffde40.h"
#include "main/code_0203ec80.h"
#include "main/code_020c729c.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "matrix_4x3_basic_2.h"
#include "ov008/code_0215a0a0_ov008.h"
#include "ov011/code_0215a0a0_ov011.h"

void func_ov011_0215b324(void) {}

void func_ov011_0215b254(struct Unkov020_0215a4a8 *a0) {
    if (data_ov011_0215b3c4->mUnk_874 != 0) {
        if ((u16) (data_0214d5fc.mUnk_02 & 0x40) != 0 && (a0->mUnk_80 = a0->mUnk_80 + 0x100) == 0x4000) {
            a0->mUnk_80 = 0x3f00;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x80) != 0 && (a0->mUnk_80 = a0->mUnk_80 - 0x100) == 0xc000) {
            a0->mUnk_80 = 0xc100;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x20) != 0) {
            a0->mUnk_82 = a0->mUnk_82 - 0x200;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0x10) != 0) {
            a0->mUnk_82 = a0->mUnk_82 + 0x200;
        }
    }
    func_020c9ad4(a0);
}

struct Unk020c9990 *func_ov011_0215b214(s32 *a0) {
    struct Unk020c9990 *v1;

    v1 = (struct Unk020c9990 *) func_020c9990(a0);
    v1->mUnk_3c = 0;
    v1->mUnk_40 = 0x2000;
    v1->mUnk_44 = 0;
    func_020ca4b0((struct Unk021249c8 *) v1, func_ov011_0215b254);
    v1->mUnk_7c = 0x6000;
    return v1;
}

static inline void func_ov011_0215aecc_inline(s32 a0) {
    struct Unkov011_0215b3c4B *v1;
    struct Unk02089ccc *v3;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = data_ov011_0215b3c4;
    v4 = 0;
    v2 = v1->mUnk_864;
    v3 = &v1->mUnk_87c;
    do {
        v5 = v2;
        v6 = data_ov011_0215b3c4->mUnk_866;
        if (v6 < 3 && v4 != v6) {
            v5 = 0;
        }
        func_0208aa80((struct Unk0208aa80Z *) v3, v4, v5, a0);
        v4++;
    } while (v4 < 3);
}

void func_ov011_0215aecc(struct Unk020c4238 *a0) {
    struct Unk020c4abc *v1;
    struct Unkov011_0215b3c4B *v2;
    s32 v3;
    s32 v4;
    struct Unkov011_0215aecc *v5;
    s32 v6;
    s32 v21;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;

    v1 = a0->mUnk_74;
    v2 = data_ov011_0215b3c4;
    v3 = v2->mUnk_866;
    v4 = v2->mUnk_868;
    v5 = &v1->mUnk_14;
    v6 = 0x1000;
    if (v4 != v3) {
        v2->mUnk_868 = v3;
        func_ov011_0215aecc_inline(0);
    }
    if (func_020c7ae4(data_ov011_0215b3c4->mUnk_04, 0) != 0) {
        func_020ca7c8(a0, func_020c7a3c(data_ov011_0215b3c4->mUnk_04, 0));
        func_ov011_0215aecc_inline(0);
        v1->mUnk_14.mUnk_00 = 0;
        func_020c7a6c(data_ov011_0215b3c4->mUnk_04, 0);
        func_020c7ab8(data_ov011_0215b3c4->mUnk_04, 0);
    }
    if (data_ov011_0215b3c4->mUnk_870 != 0) {
        v21 = data_0214d5fc.mUnk_06;
        v6 = 0;
        if ((u16) (v21 & 0x400) != 0) {
            v6 = 0x1000;
        }
        if ((u16) (v21 & 0x800) != 0) {
            v6 = -0x1000;
        }
        if ((u16) (data_0214d5fc.mUnk_00 & 0x400) != 0) {
            func_ov011_0215aecc_inline(0);
        }
        if ((u16) (data_0214d5fc.mUnk_00 & 0x800) != 0) {
            func_ov011_0215aecc_inline(1);
        }
    }
    v5->mUnk_08 = v6;
    v35 = a0->mUnk_9c;
    v36 = -v35;
    v37 = a0->mUnk_98;
    a0->mUnk_9c = v35 + (s32) (((s64) v36 * v37 + 0x800) >> 12);
    v38 = a0->mUnk_a0;
    v39 = -v38;
    v40 = a0->mUnk_98;
    a0->mUnk_a0 = v38 + (s32) (((s64) v39 * v40 + 0x800) >> 12);
    a0->mUnk_94 = a0->mUnk_94 + 1;
    a0->mUnk_34 = -data_ov011_0215b3c0;
    func_01ffe160(a0);
}

static inline void func_ov011_0215ad94_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

// non-matching: regs: saved row 3 z and data pointer: r8, r5 vs r5, r8; 7 words differ (first +0x10)
void func_ov011_0215ad94(s32 a0, struct Unkov011_0215ad94 *a1, s32 a2) {
    s32 v10;
    struct Unkov011_0215b3c4B *v2;
    s32 v1;
    s32 v4;
    struct Unk02027418 *v5;
    s32 v3;
    u16 v11;
    struct Unk02124e64 *v12;
    struct Unk02124e64 *v13;
    Vec3 b0;
    Vec3 b12;
    MtxFx43 b24;
    MtxFx43 b72;

    v1 = a1->mUnk_2c;
    v2 = data_ov011_0215b3c4;
    v3 = a1->mUnk_28;
    v4 = a1->mUnk_24;
    v5 = data_027c0b64;
    func_ov011_0215ad94_inline(&b0, a1->mUnk_0c, a1->mUnk_10, a1->mUnk_14);
    func_ov011_0215ad94_inline(&b12, a1->mUnk_18, a1->mUnk_1c, a1->mUnk_20);
    v10 = (u16) v5->mUnk_9c;
    v11 = v5->mUnk_a0 + func_02044788(v2->mUnk_04->mUnk_7a, v2->mUnk_878, a2);
    if (a2 == 0) {
        v10 = (u32) (v10 << 0x10 >> 1) >> 0x10;
    }
    v12 = data_02124e64;
    MTX_RotAxis43(&b24, &b0, v12->mUnk_00[v10 >> 4 << 1], v12->mUnk_00[(v10 >> 4 << 1) + 1]);
    v13 = data_02124e64;
    MTX_RotAxis43(&b72, &b12, v13->mUnk_00[v11 >> 4 << 1], v13->mUnk_00[(v11 >> 4 << 1) + 1]);
    func_020670dc((const MtxFx43 *) a1, &b72, (MtxFx43 *) a1);
    func_020670dc((const MtxFx43 *) a1, &b24, (MtxFx43 *) a1);
    a1->mUnk_24 = v4;
    a1->mUnk_28 = v3;
    a1->mUnk_2c = v1;
}

void func_ov011_0215ad84(s32 a0, struct Unkov011_0215ad94 *a1) {
    func_ov011_0215ad94(a0, a1, 0);
}
