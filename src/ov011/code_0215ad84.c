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
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_ov011_0215b254);
    v1->mUnk_7c = 0x6000;
    return v1;
}

// non-matching: regs: 30 words differ (first +0x4c)
void func_ov011_0215aecc(struct Unk020c4238 *a0) {
    struct Unk020c4abc *v1;
    struct Unkov011_0215b3c4B *v2;
    s32 v3;
    s32 v4;
    struct Unkov011_0215aecc *v5;
    s32 v6;
    struct Unkov011_0215b3c4B *v7;
    s32 v8;
    struct Unk02089ccc *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unkov011_0215b3c4B *v14;
    s32 v15;
    s32 v16;
    struct Unk02089ccc *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unkov011_0215b3c4B *v22;
    s32 v23;
    s32 v24;
    struct Unk02089ccc *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    struct Unkov011_0215b3c4B *v29;
    s32 v30;
    s32 v31;
    struct Unk02089ccc *v32;
    s32 v33;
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
        v7 = data_ov011_0215b3c4;
        v8 = v7->mUnk_864;
        v9 = &v7->mUnk_87c;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v8;
            v13 = data_ov011_0215b3c4->mUnk_866;
            if (v13 < 3 && v10 != v13) {
                v12 = 0;
            }
            func_0208aa80((struct Unk0208aa80Z *) v9, v10, v12, v11);
            v10++;
        } while (v10 < 3);
    }
    if (func_020c7ae4(data_ov011_0215b3c4->mUnk_04, 0) != 0) {
        func_020ca7c8(a0, func_020c7a3c((s32) data_ov011_0215b3c4->mUnk_04, 0));
        v14 = data_ov011_0215b3c4;
        v15 = 0;
        v16 = v14->mUnk_864;
        v17 = &v14->mUnk_87c;
        v18 = 0;
        do {
            v19 = v16;
            v20 = data_ov011_0215b3c4->mUnk_866;
            if (v20 < 3 && v15 != v20) {
                v19 = 0;
            }
            func_0208aa80((struct Unk0208aa80Z *) v17, v15, v19, v18);
            v15++;
        } while (v15 < 3);
        v1->mUnk_14.mUnk_00 = 0;
        func_020c7a6c((s32) data_ov011_0215b3c4->mUnk_04, 0);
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
            v22 = data_ov011_0215b3c4;
            v23 = 0;
            v24 = v22->mUnk_864;
            v25 = &v22->mUnk_87c;
            v26 = 0;
            do {
                v27 = v24;
                v28 = data_ov011_0215b3c4->mUnk_866;
                if (v28 < 3 && v23 != v28) {
                    v27 = 0;
                }
                func_0208aa80((struct Unk0208aa80Z *) v25, v23, v27, v26);
                v23++;
            } while (v23 < 3);
        }
        if ((u16) (data_0214d5fc.mUnk_00 & 0x800) != 0) {
            v29 = data_ov011_0215b3c4;
            v30 = 0;
            v31 = v29->mUnk_864;
            v32 = &v29->mUnk_87c;
            do {
                v33 = v31;
                v34 = data_ov011_0215b3c4->mUnk_866;
                if (v34 < 3 && v30 != v34) {
                    v33 = 0;
                }
                func_0208aa80((struct Unk0208aa80Z *) v32, v30, v33, 1);
                v30++;
            } while (v30 < 3);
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

// non-matching: frame, regs, sched: 28 words differ (first +0x4)
void func_ov011_0215ad94(s32 a0, struct Unkov011_0215ad94 *a1, s32 a2) {
    s32 v1;
    struct Unkov011_0215b3c4B *v2;
    s32 v3;
    s32 v4;
    struct Unk02027418 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u16 v11;
    struct Unk02124e64 *v12;
    struct Unk02124e64 *v13;
    struct Unkov011_0215ad94Z b0;
    struct Unkov011_0215ad94Y b12;
    u8 b24[48];
    u8 b72[48];

    v1 = a1->mUnk_2c;
    v2 = data_ov011_0215b3c4;
    v3 = a1->mUnk_28;
    v4 = a1->mUnk_24;
    v5 = data_027c0b64;
    v6 = a1->mUnk_14;
    v7 = a1->mUnk_10;
    b0.mUnk_00 = a1->mUnk_0c;
    b0.mUnk_04 = v7;
    b0.mUnk_08 = v6;
    v8 = a1->mUnk_1c;
    v9 = a1->mUnk_18;
    b12.mUnk_08 = a1->mUnk_20;
    b12.mUnk_04 = v8;
    b12.mUnk_00 = v9;
    v10 = (u16) v5->mUnk_9c;
    v11 = v5->mUnk_a0 + func_02044788(v2->mUnk_04->mUnk_7a, v2->mUnk_878, a2);
    if (a2 == 0) {
        v10 = (u32) (v10 << 0x10 >> 1) >> 0x10;
    }
    v12 = data_02124e64;
    MTX_RotAxis43((MtxFx43 *) b24, (Vec3 *) (&b0), v12->mUnk_00[v10 >> 4 << 1], v12->mUnk_00[(v10 >> 4 << 1) + 1]);
    v13 = data_02124e64;
    MTX_RotAxis43((MtxFx43 *) b72, (Vec3 *) (&b12), v13->mUnk_00[v11 >> 4 << 1], v13->mUnk_00[(v11 >> 4 << 1) + 1]);
    func_020670dc((const MtxFx43 *) a1, (const MtxFx43 *) b72, (MtxFx43 *) a1);
    func_020670dc((const MtxFx43 *) a1, (const MtxFx43 *) b24, (MtxFx43 *) a1);
    a1->mUnk_24 = v4;
    a1->mUnk_28 = v3;
    a1->mUnk_2c = v1;
}

void func_ov011_0215ad84(s32 a0, struct Unkov011_0215ad94 *a1) {
    func_ov011_0215ad94(a0, a1, 0);
}
