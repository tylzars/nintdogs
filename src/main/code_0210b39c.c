#include "main/code_0210b39c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_0208cc84.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020a85bc.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "fixed_arctangent.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_0210a7a4.h"
#include "main/code_0210c014.h"

// non-matching: size, frame: 20 bytes larger (0x2fc vs 0x2e8); 45 words differ (first +0x0)
void func_0210bd2c(struct Unk021249c8 *a0) {
    struct Unk0210c360B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    void *v15;
    void *v16;
    Vec3 *v17;
    struct Unk0210c360B *v18;
    s32 v19;
    Vec3 b24;
    Vec3 b36;
    u8 b48[48];
    u8 b96[44];
    u8 b140[44];
    Vec3 b184;
    Vec3 b196;
    u8 b208[16];

    v1 = (struct Unk0210c360B *) a0->mUnk_214;
    v2 = (s32) &b24;
    *(s32 *) v2 = 0;
    *(s32 *) ((u8 *) v2 + 4) = 0;
    *(s32 *) ((u8 *) v2 + 8) = 0;
    a0->mUnk_8c.mUnk_28 += v1->mUnk_00->mUnk_00;
    if (v1->mUnk_10 != 0 && v1->mUnk_14 != 0 && (v3 = v1->mUnk_04) > 0) {
        v4 = (s32) a0->mUnk_3c;
        v5 = (s32) b48;
        *(struct Unk0210bd2cZ *) v5 = *(struct Unk0210bd2cZ *) v4;
        *(struct Unk0210bd2cY *) v5 = *(struct Unk0210bd2cY *) v4;
        *(struct Unk0210bd2cX *) b96 = *(struct Unk0210bd2cX *) data_02149fb4;
        v6 = *(s32 *) ((u8 *) b96 + (v3 / v1->mUnk_08 << 2));
        v7 = *(s32 *) ((u8 *) b48 + 0x18);
        v8 = (s64) v7 * v6;
        v9 = *(s32 *) ((u8 *) b48 + 0x20);
        b24.x = (u32) ((s32) v8 + 0x800) >> 0xc | (s32) ((v8 + 0x800) >> 32) << 0x14;
        v10 = (s64) v9 * v6;
        b24.z = (u32) ((s32) v10 + 0x800) >> 0xc | (s32) ((v10 + 0x800) >> 32) << 0x14;
    }
    *(struct Unk0210bd2cW *) &v1->mUnk_1c = *(struct Unk0210bd2cW *) &b24;
    if (v1->mUnk_10 == 0) {
        func_020a7ea0((struct Unk020a7400 *) a0, v1->mUnk_00->mUnk_5c);
        v11 = a0->mUnk_d0;
        v12 = a0->mUnk_cc;
        b184.x = a0->mUnk_c8;
        b184.y = v12;
        b184.z = v11;
        v13 = a0->mUnk_dc;
        v14 = a0->mUnk_d8;
        b196.x = a0->mUnk_d4;
        b196.y = v14;
        b196.z = v13;
        VEC_CrossProduct(&b184, &b196, (Vec3 *) ((s32) b208));
        v15 = &b184;
        func_02006a20(v15, v15);
        v16 = b208;
        func_02006a20(v16, v16);
        VEC_CrossProduct((Vec3 *) ((s32) b208), &b184, &b196);
        a0->mUnk_c8 = b184.x;
        a0->mUnk_cc = b184.y;
        a0->mUnk_d0 = b184.z;
        a0->mUnk_d4 = b196.x;
        a0->mUnk_d8 = b196.y;
        a0->mUnk_dc = b196.z;
        a0->mUnk_e0 = *(s32 *) b208;
        a0->mUnk_e4 = *(s32 *) ((u8 *) b208 + 4);
        a0->mUnk_e8 = *(s32 *) ((u8 *) b208 + 8);
    }
    VEC_Add((Vec3 *) &a0->mUnk_8c.mUnk_24, &b24, &b36);
    v17 = (Vec3 *) &a0->mUnk_bc;
    VEC_Add(v17, &b36, v17);
    func_0210c360((struct Unk0210c360 *) a0);
    v18 = (struct Unk0210c360B *) a0->mUnk_214;
    *(struct Unk0210bd2cX *) b140 = *(struct Unk0210bd2cX *) data_02149f88;
    v19 = *(s32 *) ((u8 *) b140 + (v18->mUnk_04 / v18->mUnk_08 << 2));
    v18->mUnk_04 -= v19;
    if (v18->mUnk_04 < 0x78000) {
        a0->mUnk_8c.mUnk_1a = 1;
    }
    if (v18->mUnk_04 < 0) {
        v18->mUnk_04 = 0;
        a0->mUnk_8c.mUnk_1a = 2;
    }
    if (v18->mUnk_04 > 0) {
        func_0208d030(v19);
    } else {
        func_0208d030(0);
    }
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, (void *) ((s32) a0 + 0xfc), (u8 *) ((s32) a0 + 0x108),
                  func_020b1d6c(a0->mUnk_8c.mUnk_14, a0->mUnk_f8), (s32(*)())((s32) func_0210c558), 0,
                  (s32(*)())((s32) func_0210c4f0), (s32(*)())((s32) func_0210c4d4), (s32(*)())((s32) func_0210c4b4));
}

void func_0210bcb8(struct Unk020aff08 *a0) {
    func_020aff08(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                  (s32(*)()) func_0210c558, 0, (s32(*)()) func_0210c4f0, (s32(*)()) func_0210c4d4,
                  (s32(*)()) func_0210c4b4);
}

// non-matching: size: 8 bytes larger (0x2d8 vs 0x2d0); 31 words differ (first +0x18)
void func_0210b9e8(struct Unk021249c8 *a0) {
    s32 v1;
    struct Unk0210c360B *v2;
    struct Unk020dc250 *v3;
    struct Unk0210c360B *v4;
    struct Unk0203b934_108 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk020b23f4 *v11;
    struct Unk0210c360B *v12;
    s32 v13;
    struct Unk0210c360B *v14;
    s32 v15;
    struct Unk0210c360B *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u8 b0[24];
    u8 b24[44];
    u8 b68[44];

    v1 = a0->mUnk_8c.mUnk_04;
    switch (v1) {
        case 2:
            v2 = (struct Unk0210c360B *) a0->mUnk_214;
            v3 = func_02044980(a0->mUnk_8c.mUnk_10);
            func_020a8128((struct Unk020a7400 *) a0, &a0->mUnk_bc);
            a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 += 0xfffffccd;
            func_020a7fdc(a0, (struct Unk020a7fdc *) &a0->mUnk_c8);
            v2->mUnk_40 = *(struct Unk0210b9e8Z *) &a0->mUnk_c8;
            if (v3 != 0) {
                func_020afbf4(a0);
                v4 = (struct Unk0210c360B *) a0->mUnk_214;
                func_02044980(a0->mUnk_8c.mUnk_10);
                v5 = data_02159e94;
                v6 = v5->mUnk_86;
                v7 = v5->mUnk_88;
                v8 = v6 > 0 ? v6 : -v6;
                if (v8 < 2) {
                    v9 = v7 > 0 ? v7 : -v7;
                    v10 = v9 < 2 ? v4->mUnk_18 : FX_Atan2Idx(v7, v6);
                } else {
                    v10 = FX_Atan2Idx(v7, v6);
                }
                v2->mUnk_18 = v10;
            }
            break;
        case 3:
            func_0210c014(a0);
            break;
        case 1:
            func_0210bd2c(a0);
            break;
        case 4:
            v11 = (struct Unk020b23f4 *) ((s32) b0);
            *(struct Unk0210b9e8Y *) v11 = *(struct Unk0210b9e8Y *) data_02149f44;
            func_020b23f4(a0, (s32(*)())((s32) func_0210bcb8), v11);
            v12 = (struct Unk0210c360B *) a0->mUnk_214;
            *(struct Unk0210b9e8X *) b24 = *(struct Unk0210b9e8X *) data_02149f88;
            v13 = *(s32 *) ((u8 *) b24 + (v12->mUnk_04 / v12->mUnk_08 << 2));
            v12->mUnk_04 -= v13;
            if (v12->mUnk_04 < 0x78000) {
                a0->mUnk_8c.mUnk_1a = 1;
            }
            if (v12->mUnk_04 < 0) {
                v12->mUnk_04 = 0;
                a0->mUnk_8c.mUnk_1a = 2;
            }
            if (v12->mUnk_04 > 0) {
                func_0208d030(v13);
            } else {
                func_0208d030(0);
            }
            break;
        case 5:
            func_020b2360(a0, 0x1000);
            v14 = (struct Unk0210c360B *) a0->mUnk_214;
            *(struct Unk0210b9e8X *) b68 = *(struct Unk0210b9e8X *) data_02149f88;
            v15 = *(s32 *) ((u8 *) b68 + (v14->mUnk_04 / v14->mUnk_08 << 2));
            v14->mUnk_04 -= v15;
            if (v14->mUnk_04 < 0x78000) {
                a0->mUnk_8c.mUnk_1a = 1;
            }
            if (v14->mUnk_04 < 0) {
                v14->mUnk_04 = 0;
                a0->mUnk_8c.mUnk_1a = 2;
            }
            if (v14->mUnk_04 > 0) {
                func_0208d030(v15);
            } else {
                func_0208d030(0);
            }
            break;
        case 8:
            func_020b2274(a0);
            break;
    }
    v16 = (struct Unk0210c360B *) a0->mUnk_214;
    v17 = v16->mUnk_04 % v16->mUnk_08;
    v18 = 0;
    v16->mUnk_a4->mUnk_0c = v17;
    v19 = a0->mUnk_8c.mUnk_04;
    if (v19 != 2 && v19 != 3) {
        v20 = v16->mUnk_08;
        for (v18 = v17 << 3; v18 >= v20; v18 -= v20) {
        }
    }
    v16->mUnk_a0->mUnk_0c = v18;
}

s32 func_0210b9e0(void) {
    return 0;
}

// non-matching: size, frame: 36 bytes larger (0x20c vs 0x1e8); 104 words differ (first +0x0)
void func_0210b7f8(struct Unk0210b39c *a0, struct Unk0210b7f8 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0210b7f8Z *v6;
    s32 v7;
    s32 v8;
    struct Unk0210b7f8B *v9;
    struct Unk0210b7f8B *v10;
    struct Unk0210b7f8B *v11;
    s32 v12;
    s32 v13;
    s64 v14;
    void *v15;
    s32 v16;
    s64 v17;
    s32 v18;
    s64 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s64 v23;
    s32 v24;
    s64 v25;
    s32 v26;
    s64 v27;
    struct Unk0210b7f8Z b0;
    Vec3 b12;

    b0.mUnk_00 = data_02149f38.mUnk_00;
    v1 = a1->mUnk_10;
    v2 = *(s32 *) a1;
    v3 = a1->mUnk_20;
    v4 = v3 + (v2 + v1);
    if (v4 <= 0) {
        v5 = 0;
        if (v1 > v2) {
            v5 = 1;
        }
        v6 = &b0;
        if (v3 > *(s32 *) ((u8 *) a1 + v5 * 0xc + (v5 << 2))) {
            v5 = 2;
        }
        v7 = *(s32 *) ((u8 *) v6 + (v5 << 2));
        v8 = *(s32 *) ((u8 *) v6 + (v7 << 2));
        v9 = &a1->mUnk_00[v7];
        v10 = &a1->mUnk_00[v5];
        v11 = &a1->mUnk_00[v8];
        v12 = FX_Sqrt(*(s32 *) ((u8 *) v10 + (v5 << 2)) -
                      (*(s32 *) ((u8 *) v9 + (v7 << 2)) + *(s32 *) ((u8 *) v11 + (v8 << 2))) + 0x1000);
        *(s32 *) ((u8 *) &b12 + (v5 << 2)) = v12 >> 1;
        if (v12 != 0) {
            v12 = func_02067ca0(0x800, v12);
        }
        v13 = *(s32 *) ((u8 *) v9 + (v8 << 2)) - *(s32 *) ((u8 *) v11 + (v7 << 2));
        v14 = (s64) v13 * v12;
        a0->mUnk_00 = (u32) ((s32) v14 + 0x800) >> 0xc | (s32) ((v14 + 0x800) >> 32) << 0x14;
        v15 = &b12;
        v16 = *(s32 *) ((u8 *) v9 + (v5 << 2)) + *(s32 *) ((u8 *) v10 + (v7 << 2));
        v17 = (s64) v16 * v12;
        *(s32 *) ((u8 *) v15 + (v7 << 2)) = (u32) ((s32) v17 + 0x800) >> 0xc | (s32) ((v17 + 0x800) >> 32) << 0x14;
        v18 = *(s32 *) ((u8 *) v11 + (v5 << 2)) + *(s32 *) ((u8 *) v10 + (v8 << 2));
        v19 = (s64) v18 * v12;
        *(s32 *) ((u8 *) v15 + (v8 << 2)) = (u32) ((s32) v19 + 0x800) >> 0xc | (s32) ((v19 + 0x800) >> 32) << 0x14;
        a0->mUnk_04 = b12.x;
        a0->mUnk_08 = b12.y;
        a0->mUnk_0c = b12.z;
        return;
    }
    v20 = FX_Sqrt(v4 + 0x1000);
    a0->mUnk_00 = v20 >> 1;
    v21 = func_02067ca0(0x800, v20);
    v22 = a1->mUnk_14 - a1->mUnk_1c;
    v23 = (s64) v22 * v21;
    a0->mUnk_04 = (u32) ((s32) v23 + 0x800) >> 0xc | (s32) ((v23 + 0x800) >> 32) << 0x14;
    v24 = a1->mUnk_18 - *(s32 *) ((u8 *) a1 + 8);
    v25 = (s64) v24 * v21;
    a0->mUnk_08 = (u32) ((s32) v25 + 0x800) >> 0xc | (s32) ((v25 + 0x800) >> 32) << 0x14;
    v26 = *(s32 *) ((u8 *) a1 + 4) - a1->mUnk_0c;
    v27 = (s64) v26 * v21;
    a0->mUnk_0c = (u32) ((s32) v27 + 0x800) >> 0xc | (s32) ((v27 + 0x800) >> 32) << 0x14;
}

void func_0210b580(struct Unk0210b39cB *a0, struct Unk0210b580 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    a1->mUnk_00 = 0x1000 - ((s32) (((s64) v1 * v1 + 0x800) >> 12) << 1) - ((s32) (((s64) v2 * v2 + 0x800) >> 12) << 1);
    v3 = a0->mUnk_04;
    v4 = a0->mUnk_08;
    v5 = a0->mUnk_00;
    v6 = a0->mUnk_0c;
    a1->mUnk_0c = (s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v5 * v6 + 0x800) >> 12) << 1;
    v7 = a0->mUnk_04;
    v8 = a0->mUnk_0c;
    v9 = a0->mUnk_00;
    v10 = a0->mUnk_08;
    a1->mUnk_18 = (s32) (((s64) v7 * v8 + 0x800) >> 12) + (s32) (((s64) v9 * v10 + 0x800) >> 12) << 1;
    v11 = a0->mUnk_04;
    v12 = a0->mUnk_08;
    v13 = a0->mUnk_00;
    v14 = a0->mUnk_0c;
    a1->mUnk_04 = (s32) (((s64) v11 * v12 + 0x800) >> 12) + (s32) (((s64) v13 * v14 + 0x800) >> 12) << 1;
    v15 = a0->mUnk_04;
    v16 = a0->mUnk_0c;
    a1->mUnk_10 =
        0x1000 - ((s32) (((s64) v15 * v15 + 0x800) >> 12) << 1) - ((s32) (((s64) v16 * v16 + 0x800) >> 12) << 1);
    v17 = a0->mUnk_08;
    v18 = a0->mUnk_0c;
    v19 = a0->mUnk_00;
    v20 = a0->mUnk_04;
    a1->mUnk_1c = (s32) (((s64) v17 * v18 + 0x800) >> 12) - (s32) (((s64) v19 * v20 + 0x800) >> 12) << 1;
    v21 = a0->mUnk_04;
    v22 = a0->mUnk_0c;
    v23 = a0->mUnk_00;
    v24 = a0->mUnk_08;
    a1->mUnk_08 = (s32) (((s64) v21 * v22 + 0x800) >> 12) - (s32) (((s64) v23 * v24 + 0x800) >> 12) << 1;
    v25 = a0->mUnk_08;
    v26 = a0->mUnk_0c;
    v27 = a0->mUnk_00;
    v28 = a0->mUnk_04;
    a1->mUnk_14 = (s32) (((s64) v25 * v26 + 0x800) >> 12) + (s32) (((s64) v27 * v28 + 0x800) >> 12) << 1;
    v29 = a0->mUnk_08;
    v30 = a0->mUnk_04;
    a1->mUnk_20 =
        0x1000 - ((s32) (((s64) v30 * v30 + 0x800) >> 12) << 1) - ((s32) (((s64) v29 * v29 + 0x800) >> 12) << 1);
    a1->mUnk_24 = 0;
    a1->mUnk_28 = 0;
    a1->mUnk_2c = 0;
}

void func_0210b39c(struct Unk0210b39c *a0, struct Unk0210b39c *a1, struct Unk0210b39cB *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v1 = 0x1000 - a3;
    v2 = a0->mUnk_00;
    v3 = a1->mUnk_00;
    a2->mUnk_00 = (s32) (((s64) v1 * v2 + 0x800) >> 12) + (s32) (((s64) a3 * v3 + 0x800) >> 12);
    v4 = a0->mUnk_04;
    v5 = a1->mUnk_04;
    a2->mUnk_04 = (s32) (((s64) v1 * v4 + 0x800) >> 12) + (s32) (((s64) a3 * v5 + 0x800) >> 12);
    v6 = a0->mUnk_08;
    v7 = a1->mUnk_08;
    a2->mUnk_08 = (s32) (((s64) v1 * v6 + 0x800) >> 12) + (s32) (((s64) a3 * v7 + 0x800) >> 12);
    v8 = a1->mUnk_0c;
    v9 = a0->mUnk_0c;
    a2->mUnk_0c = (s32) (((s64) v1 * v9 + 0x800) >> 12) + (s32) (((s64) a3 * v8 + 0x800) >> 12);
    v10 = a2->mUnk_00;
    v11 = a2->mUnk_04;
    v12 = a2->mUnk_08;
    v13 = a2->mUnk_0c;
    v14 = FX_Sqrt(func_02067ca0(
        0x1000, (s32) (((s64) v13 * v13 + 0x800) >> 12) +
                    ((s32) (((s64) v12 * v12 + 0x800) >> 12) +
                     ((s32) (((s64) v10 * v10 + 0x800) >> 12) + (s32) (((s64) v11 * v11 + 0x800) >> 12)))));
    v15 = a2->mUnk_00;
    a2->mUnk_00 = (s32) (((s64) v15 * v14 + 0x800) >> 12);
    v16 = a2->mUnk_04;
    a2->mUnk_04 = (s32) (((s64) v16 * v14 + 0x800) >> 12);
    v17 = a2->mUnk_08;
    a2->mUnk_08 = (s32) (((s64) v17 * v14 + 0x800) >> 12);
    v18 = a2->mUnk_0c;
    a2->mUnk_0c = (s32) (((s64) v18 * v14 + 0x800) >> 12);
}
