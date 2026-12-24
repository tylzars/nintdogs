#include "main/code_0210c990.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02026bfc.h"
#include "code_02029144.h"
#include "code_02043bbc.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a9624.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"
#include "main/code_0210c014.h"
#include "main/code_0210d5dc.h"

void func_0210d51c(struct Unk020a7400 *a0, Vec3 *a1) {
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    struct Unk0210d178B *v2;
    struct Unk0215a054 *v1;

    v1 = &a0->mUnk_b0.mUnk_0c;
    v2 = a0->mUnk_214;
    VEC_Add((Vec3 *) v1, a1, (Vec3 *) v1);
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + a1->x;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + a1->z;
    v3 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v4 = a0->mUnk_24;
    v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v3 <= 0) {
        v3 = -v3;
    }
    if (v5 <= 0) {
        v5 = -v5;
    }
    v6 = v5 + v3;
    v7 = (s32) (((s64) v6 * v4 + 0x800) >> 12);
    if (v2->mUnk_14 != 0) {
        return;
    }
    func_0208b948(&a0->mUnk_190, 1, (s32) (((s64) v7 * v4 + 0x800) >> 12));
}

// non-matching: size: 4 bytes larger (0x144 vs 0x140); 36 words differ (first +0x8)
void func_0210d3dc(struct Unk020a7400 *a0, s32 a1) {
    s32 v1;
    u32 v2;
    struct Unk021555f8B *v3;
    s32 v4;
    s16 v5;
    s16 v6;
    struct Unk0215a054 *v7;
    void *v8;
    s32 v9;
    s32 v10;
    u8 b0[16];

    *(struct Unk0210d3dcZ *) b0 = *(struct Unk0210d3dcZ *) data_0214a008;
    v1 = 0;
    v2 = a0->mUnk_214->mUnk_10;
    if (v2 > 0x12c) {
        v1 = v2 < 0x258 ? 1 : 2;
    }
    v3 = data_021555f8;
    v4 = v3->mUnk_00[0] * 0x10dcd + 1;
    v5 = (u16) (v4 & 0xfff);
    v3->mUnk_00[0] = v4;
    v6 = 0;
    if (((u32) ((v5 << 0xc) + 0x800) >> 0xc | (s32) ((((s64) v5 << 0xc) + 0x800) >> 32) << 0x14) <
        *(s32 *) ((u8 *) b0 + (v1 << 2))) {
        v7 = &a0->mUnk_b0.mUnk_0c;
        do {
            v8 = func_01ffdb08(v6);
            if (v8 != 0) {
                if (v6 == a1) {
                    func_0202706c(v8, 2);
                } else {
                    func_0202706c(v8, 4);
                    func_020274a8(v8, v7);
                }
            }
            v6++;
        } while (v6 < 3);
        func_0210d9e8(a0);
    }
    v9 = 1;
    v10 = a0->mUnk_16c;
    if (v9 << a1 != 0) {
        v9 = 0;
    }
    a0->mUnk_16c = v10 & v9;
}

// non-matching: size, frame: 8 bytes smaller (0x25c vs 0x264); 93 words differ (first +0x0)
void func_0210d178(struct Unk020a7400 *a0) {
    struct Unk0210d178B *v1;
    s32 v2;
    struct Unk021555f8B *v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0210d178 *v10;
    s32 v11;
    struct Unk0210d178C *v12;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    if ((data_02159e94->mUnk_c4 & 2) != 0) {
        if (v1->mUnk_04 != 0) {
            a0->mUnk_24 = a0->mUnk_24 - 0x29;
            if (a0->mUnk_24 < 0x17b4) {
                v1->mUnk_04 = 0;
                v1->mUnk_08 = v1->mUnk_08 + 1;
            }
        } else {
            v2 = a0->mUnk_24;
            if (v2 < 0x1806) {
                v3 = data_021555f8;
                v4 = 0x10f6 - func_02067ca0(v2, 0x1806);
                v5 = v3->mUnk_00[0] * 0x10dcd + 1;
                v6 = (u16) (v5 & 0xfff);
                v3->mUnk_00[0] = v5;
                v7 = (s32) (((s64) v4 * 0xa4 + 0x800) >> 12) + ((s32) ((((s64) v6 << 0xc) + 0x800) >> 12) >> 0xa);
                a0->mUnk_24 = a0->mUnk_24 + v7;
                a0->mUnk_28 = a0->mUnk_28 + v7;
                a0->mUnk_2c = a0->mUnk_2c + v7;
            } else if (v1->mUnk_08 <= 3) {
                v1->mUnk_04 = 1;
            } else {
                func_0210d9e8(a0);
            }
        }
        func_0208b5c4((struct Unk0208ad24 *) (&a0->mUnk_190), 7);
        v1->mUnk_0c = 0;
    } else {
        v1->mUnk_0c = v1->mUnk_0c + 1;
        if (v1->mUnk_0c >= 0xa) {
            v1->mUnk_0c = 0xa;
            if (a0->mUnk_90 != 3) {
                a0->mUnk_24 = a0->mUnk_24 - 0x29;
                v8 = a0->mUnk_24;
                if (v8 < 0x4ce) {
                    a0->mUnk_24 = 0x4ce;
                } else {
                    func_0208b3dc(&a0->mUnk_190, 8, v8);
                }
            }
            v1->mUnk_04 = 0;
            v1->mUnk_08 = v1->mUnk_08 + 1;
        }
    }
    a0->mUnk_28 = a0->mUnk_24;
    a0->mUnk_2c = a0->mUnk_24;
    v9 = a0->mUnk_24;
    a0->mUnk_ac = (s32) (((s64) v9 * 0xb00 + 0x800) >> 12);
    v10 = a0->mUnk_18c;
    v11 = a0->mUnk_ac;
    v12 = &v10->mUnk_24;
    v10->mUnk_24.mUnk_00 = v11;
    v12->mUnk_04 = v11;
    v12->mUnk_08 = v11;
}

void func_0210cfec(struct Unk020a7400 *a0) {
    void *v1;
    struct Unk0210cfecZ *v2;
    Vec3 *v3;
    s32 v4;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    struct Unk0210cfecZ b36;

    v1 = func_02044980(a0->mUnk_9c);
    func_020a8128(a0, &a0->mUnk_b0.mUnk_0c);
    func_02044980(a0->mUnk_9c);
    v2 = &b36;
    v2->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    VEC_Subtract((Vec3 *) (&a0->mUnk_b0.mUnk_0c), (Vec3 *) v2, &b12);
    b12.y = 0;
    v3 = &b12;
    func_02006a20(v3, v3);
    b0.x = 0;
    b0.z = 0;
    b0.y = -0x1000;
    VEC_CrossProduct(&b12, &b0, &b24);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b12.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b0.z;
    if (data_021555f8->mUnk_24 != 0) {
        func_020afbc4((struct Unk021249c8 *) a0);
        return;
    }
    if (v1 == 0) {
        return;
    }
    v4 = a0->mUnk_24;
    if (func_020dc3d4(v1, &a0->mUnk_b0.mUnk_0c, (s32) (((s64) v4 * 0x166c + 0x800) >> 12)) != 0) {
        func_020afbf4((struct Unk021249c8 *) a0);
        func_0208b9c8((struct Unk0208ad24 *) (&a0->mUnk_190), 5);
    }
    func_0210d178(a0);
}

// non-matching: order: 59 words differ (first +0x104)
void func_0210cdb8(struct Unk020a7400 *a0) {
    struct Unk020dc250 *v1;
    struct Unk0210cdb8Z *v2;
    Vec3 *v3;
    struct Unk0203b934_108 *v4;
    s32 v5;
    s32 v6;
    struct Unk0210cdb8X b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    struct Unk0210cdb8Z b56;

    v1 = func_02044980(a0->mUnk_9c);
    if (v1 == 0) {
        return;
    }
    a0->mUnk_b0.mUnk_0c = data_02159e94->mUnk_9c;
    func_02044980(a0->mUnk_9c);
    v2 = &b56;
    v2->mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    VEC_Subtract((Vec3 *) (&a0->mUnk_b0.mUnk_0c), (Vec3 *) v2, &b32);
    b32.y = 0;
    v3 = &b32;
    func_02006a20(v3, v3);
    b20.x = 0;
    b20.z = 0;
    b20.y = -0x1000;
    VEC_CrossProduct(&b32, &b20, &b44);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b44.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b44.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b44.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b32.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b32.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b32.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b20.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b20.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b20.z;
    v4 = data_02159e94;
    if ((v4->mUnk_84 & 1) != 0 && data_021555f8->mUnk_24 == 0) {
        func_0210d178(a0);
        return;
    }
    b8.mUnk_00 = v4->mUnk_1c->mUnk_48;
    func_020a9734(v1, &a0->mUnk_b0.mUnk_0c, 0x40, 0x40, 0x80, &a0->mUnk_b0);
    v5 = b8.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + (s32) (((s64) v5 * 0x1ec + 0x800) >> 12);
    v6 = b8.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + (s32) (((s64) v6 * 0x1ec + 0x800) >> 12);
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 > 0x802) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0x802;
    }
    if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0xfffff7fe) {
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = 0xfffff7fe;
    }
    func_020afbc4((struct Unk021249c8 *) a0);
    func_02044838(func_0208b948(&a0->mUnk_190, 4, VEC_Mag((Vec3 *) (&a0->mUnk_b0))));
}

s32 func_0210cd5c(struct Unk0206ab00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v1 > a1) {
        return 1;
    }
    v2 = -a1;
    if (v1 < v2) {
        return 1;
    }
    v3 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v3 > a1) {
        return 1;
    }
    if (v3 < v2) {
        return 1;
    }
    v4 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    if (v4 > a1) {
        return 1;
    }
    return v4 < v2;
}

// non-matching: order: 111 words differ (first +0x1a4)
void func_0210c990(struct Unk020a7400 *a0) {
    struct Unk0210d178B *v1;
    s32 v2;
    struct Unk0215a054 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 *v13;
    s32 v14;
    s16 v15;
    s32 *v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    Vec3 *v23;
    Vec3 *v24;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v1->mUnk_10 = v1->mUnk_10 + 1;
    v2 = 8;
    if (func_0210cd5c((struct Unk0206ab00 *) (&a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00), 0x19a) != 0) {
        v2 = 4;
    } else if (func_0210cd5c((struct Unk0206ab00 *) (&a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00), 0x29) != 0) {
        v2 = 6;
    }
    v3 = &a0->mUnk_b0.mUnk_0c;
    v4 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = v4 - (v4 >> v2);
    v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = v5 - (v5 >> v2);
    v6 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v6 - (v6 >> v2);
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 - 4;
    VEC_Add((Vec3 *) v3, (Vec3 *) &a0->mUnk_b0, (Vec3 *) v3);
    if ((a0->mUnk_88 & 1) == (data_0214cd98->mUnk_28 & 1)) {
        v7 = a0->mUnk_24;
        v8 = (s32) (((s64) v7 * 0x166c + 0x800) >> 12);
        func_0210d788(a0, v8);
        a0->mUnk_f8 = v8;
        a0->mUnk_fc = v8;
        a0->mUnk_100 = v8;
        a0->mUnk_104 = v8;
        func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, 0, 0, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                      (s32(*)()) func_0210d688, (s32(*)()) func_0210d5dc, 0, (s32(*)()) func_0210d51c,
                      (s32(*)()) func_0210d3dc);
    }
    v9 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    if (v9 > 0x10) {
        v10 = 1;
    } else if (v9 < -0x10) {
        v10 = 1;
    } else {
        v11 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        if (v11 > 0x10) {
            v10 = 1;
        } else if (v11 < -0x10) {
            v10 = 1;
        } else {
            v12 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
            v10 = v12 > 0x10 ? 1 : v12 < -0x10;
        }
    }
    if (v10 == 0) {
        if ((a0->mUnk_88 & 0x1f) != ((data_0214cd98->mUnk_28 + 1) & 0x1f)) {
            return;
        }
        v13 = (s32 *) data_021555f8;
        v14 = *v13 * 0x10dcd + 1;
        v15 = (u16) (v14 & 0xfff);
        *v13 = v14;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v15 * 0x6000 + 0x800) >> 12) - 0x3000 >> 7;
        v16 = (s32 *) data_021555f8;
        v17 = *v16 * 0x10dcd + 1;
        v18 = (u16) (v17 & 0xfff);
        *v16 = v17;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v18 * 0x6000 + 0x800) >> 12) - 0x3000 >> 7;
        return;
    }
    if ((a0->mUnk_88 & 0x1f) != ((data_0214cd98->mUnk_28 + 1) & 0x1f)) {
        func_020a7ea0(a0, 0x800);
        return;
    }
    func_020a7ea0(a0, 0x800);
    v19 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v20 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.y = v20;
    b24.z = v19;
    v21 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v22 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b36.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b36.y = v22;
    b36.z = v21;
    VEC_CrossProduct(&b24, &b36, &b48);
    v23 = &b24;
    func_02006a20(v23, v23);
    v24 = &b48;
    func_02006a20(v24, v24);
    VEC_CrossProduct(&b48, &b24, &b36);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.z;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b36.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b36.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b36.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b48.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b48.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b48.z;
}
