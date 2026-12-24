#include "code_020c27d0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_020428cc.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a54c0.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020af390.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b4840.h"
#include "code_020b81d8.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "code_020c1b80.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020a8df4.h"
#include "main/code_0211c2b4.h"
#include "matrix_4x3_basic_2.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

// non-matching: size: 4 bytes smaller (0x49c vs 0x4a0); 27 words differ (first +0x8)
void func_020c2fec(struct Unk020c2d2c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s64 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s64 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s64 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s64 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s64 v44;

    a0->mUnk_2c = a1;
    if (data_02159e78->mUnk_06 != 0x12) {
        v1 = a0->mUnk_2c;
        switch (v1) {
            default:
                return;
            case 1:
                a0->mUnk_34 = data_02140c0c;
                v2 = -data_02140c04;
                v3 = -data_02140c08;
                v4 = rand();
                v5 = v3 - v2;
                v6 = (v4 << 0xc) / 0x7fff;
                v7 = v2 + (s32) (((s64) v5 * v6 + 0x800) >> 12);
                v8 = ((s64) v7 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v8 >> 44);
                a0->mUnk_3c = data_02140c00;
                a0->mUnk_40 = 0x3e8;
                return;
            case 0:
                a0->mUnk_34 = data_02140c0c;
                v9 = data_02140c08;
                v10 = data_02140c04;
                v11 = rand();
                v12 = v10 - v9;
                v13 = (v11 << 0xc) / 0x7fff;
                v14 = v9 + (s32) (((s64) v12 * v13 + 0x800) >> 12);
                v15 = ((s64) v14 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v15 >> 44);
                a0->mUnk_3c = data_02140c00;
                a0->mUnk_40 = 0x3e8;
                return;
            case 2:
                a0->mUnk_34 = data_02140bfc;
                v16 = data_02140bf4;
                v17 = data_02140bf0;
                v18 = rand();
                v19 = v17 - v16;
                v20 = (v18 << 0xc) / 0x7fff;
                v21 = v16 + (s32) (((s64) v19 * v20 + 0x800) >> 12);
                v22 = ((s64) v21 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v22 >> 44);
                a0->mUnk_3c = data_02140bec;
                a0->mUnk_40 = 0x1f4;
                return;
        }
    } else {
        v23 = a0->mUnk_2c;
        switch (v23) {
            default:
                return;
            case 1:
                a0->mUnk_34 = data_02140be8;
                v24 = -data_02140be0;
                v25 = -data_02140be4;
                v26 = rand();
                v27 = v25 - v24;
                v28 = (v26 << 0xc) / 0x7fff;
                v29 = v24 + (s32) (((s64) v27 * v28 + 0x800) >> 12);
                v30 = ((s64) v29 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v30 >> 44);
                a0->mUnk_3c = data_02140bdc;
                a0->mUnk_40 = 0x3e8;
                return;
            case 0:
                a0->mUnk_34 = data_02140be8;
                v31 = data_02140be4;
                v32 = data_02140be0;
                v33 = rand();
                v34 = v32 - v31;
                v35 = (v33 << 0xc) / 0x7fff;
                v36 = v31 + (s32) (((s64) v34 * v35 + 0x800) >> 12);
                v37 = ((s64) v36 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v37 >> 44);
                a0->mUnk_3c = data_02140bdc;
                a0->mUnk_40 = 0x3e8;
                return;
            case 2:
                a0->mUnk_34 = data_02140bd8;
                v38 = data_02140bd0;
                v39 = data_02140bcc;
                v40 = rand();
                v41 = v39 - v38;
                v42 = (v40 << 0xc) / 0x7fff;
                v43 = v38 + (s32) (((s64) v41 * v42 + 0x800) >> 12);
                v44 = ((s64) v43 * 0xb60b60b60bLL + 0x80000000000);
                a0->mUnk_38 = (s32) (v44 >> 44);
                a0->mUnk_3c = data_02140c10;
                a0->mUnk_40 = 0x1f4;
                return;
        }
    }
}

// non-matching: size: 4 bytes larger (0x148 vs 0x144); 7 words differ (first +0x8)
void func_020c2ea8(struct Unk020c2d2c *a0, struct Unk020a561c *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_02159e78->mUnk_06;
    if (v1 != 0x12) {
        a2 = 0x19a;
    }
    v2 = a0->mUnk_2c;
    if (v1 == 0x12) {
        a2 = 0xcd;
    }
    switch (v2) {
        case 1:
            a0->mUnk_38 = a0->mUnk_38 + 8;
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            break;
        case 0:
            a0->mUnk_38 = a0->mUnk_38 - 8;
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            break;
        case 2:
            a0->mUnk_34 = a0->mUnk_34 + a2;
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            a0->mUnk_04.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
                a0->mUnk_04.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + 0x14000;
            break;
    }
    a0->mUnk_40 = a0->mUnk_40 - 1;
    if (a0->mUnk_40 >= 0) {
        return;
    }
    v3 = a0->mUnk_2c;
    switch (v3) {
        default:
            if (v3 == 2) {
                v4 = a0->mUnk_30 != 0;
            }
            break;
        case 1:
            a0->mUnk_30 = 0;
            v4 = 2;
            break;
        case 0:
            a0->mUnk_30 = 1;
            v4 = 2;
            break;
    }
    func_020c2fec(a0, v4);
}

// non-matching: frame, regs: 14 words differ (first +0x4)
void func_020c2d2c(struct Unk020c2d2c *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk020b2d2c *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk020c2d2cZ b8;
    u8 b20[44];

    v1 = a0->mUnk_00;
    switch (v1) {
        case 0:
            func_020c2ea8(a0, a1, v1);
            break;
        case 1:
            v2 = func_020a7e24();
            v3 = func_020a7e14();
            b8.mUnk_00 = 0;
            b8.mUnk_08 = v2;
            b8.mUnk_04 = v3;
            v4 = a0->mUnk_44;
            switch (v4) {
                case 0:
                    func_020b50d0((struct Unk02067cbcB *) b20, (struct Unk020b4840 *) (&b8), a0->mUnk_42);
                    break;
                case 1:
                    func_020b4840((struct Unk02067cbcB *) b20, (struct Unk020b4840 *) (&b8), a0->mUnk_42);
                    break;
                case 2:
                    func_020b4eac((struct Unk02067cbcB *) b20, (struct Unk020b4840 *) (&b8), a0->mUnk_42);
                    break;
                case 3:
                    func_020b4c88((struct Unk02067cbcB *) b20, (struct Unk020b4840 *) (&b8), a0->mUnk_42);
                    break;
                case 4:
                    func_020b4a64((struct Unk02067cbcB *) b20, (struct Unk020b4840 *) (&b8), a0->mUnk_42);
                    break;
            }
            v5 = &a0->mUnk_04;
            func_020ba16c((struct Unk020ba16c *) v5, (struct Unk020ba16cB *) v5, (struct Unk020b31c4 *) b20, 0x200,
                          0x200, 0x100);
            break;
        case 2:
            if (data_02159e78->mUnk_06 != 0x12) {
                v6 = 0x19a;
                v7 = data_02140bf8;
            } else {
                v6 = 0xcd;
                v7 = data_02140bd4;
            }
            v8 = a0->mUnk_34;
            if (v8 < v7) {
                a0->mUnk_34 = v8 + v6;
            }
            func_020b2d2c(&a0->mUnk_04, a0->mUnk_34, a0->mUnk_38, a0->mUnk_3c);
            a0->mUnk_04.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
                a0->mUnk_04.mUnk_0c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + 0x14000;
            break;
    }
    func_020ba364((struct Unk020ba364 *) (&a0->mUnk_04), a1);
}

void func_020c2d14(s32 a0, s32 a1) {
    func_020ba164((void *) (a0 + 4), (a1 + 3) & 0xff);
}

void func_020c2d10(void) {}

void func_020c2ce4(void *a0, struct Unk020a561c *a1) {
    func_020b313c(a0);
    func_020ba364(a0, a1);
}

void func_020c2cd0(u8 *a0, s32 a1) {
    func_020ba164(a0, (a1 + 1) & 0xff);
}

void func_020c2c3c(struct Unk0206ab00 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = VEC_Mag((Vec3 *) a0);
    if (a1 >= v1) {
        return;
    }
    v2 = func_02067ca0(a1, v1);
    v3 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) v3 * v2 + 0x800) >> 12);
    v4 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_04 = (s32) (((s64) v4 * v2 + 0x800) >> 12);
    v5 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) v5 * v2 + 0x800) >> 12);
}

void func_020c2be8(struct Unk020a7fdc *a0, void *a1, s32 a2) {
    struct Unk02124e64 *v1;
    u8 b0[48];

    v1 = data_02124e64;
    MTX_RotAxis43((MtxFx43 *) b0, a1, v1->mUnk_00[a2 >> 4 << 1], v1->mUnk_00[(a2 >> 4 << 1) + 1]);
    func_01ff810c(b0, a0, a0);
}

// non-matching: size: 4 bytes larger (0x60 vs 0x5c); 6 words differ (first +0x4)
s32 func_020c2b8c(s32 a0) {
    s16 v1;

    v1 = a0 + 1;
    if (func_01ffdb08(v1) != 0) {
        return v1;
    }
    do {
        v1++;
        if (v1 >= 3) {
            return -1;
        }
    } while (func_01ffdb08(v1) == 0);
    return v1;
}

s32 func_020c2b08(struct Unk0202755c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020c2b08Z b0;
    struct Unk020c2b08Y b48;
    struct Unk020c2b08X b60;

    func_0202755c(a0, (struct Unk0202755cB *) (&b0));
    v1 = NNS_G3dGlb.mUnk_4c;
    v2 = NNS_G3dGlb.mUnk_58;
    v3 = NNS_G3dGlb.mUnk_64;
    v4 = b0.mUnk_18;
    v5 = b0.mUnk_1c;
    v6 = b0.mUnk_20;
    b60.mUnk_00 = v1;
    b60.mUnk_04 = v2;
    b60.mUnk_08 = v3;
    b48.mUnk_00 = v4;
    b48.mUnk_04 = v5;
    b48.mUnk_08 = v6;
    b60.mUnk_00 = -v1;
    b60.mUnk_04 = -v2;
    b60.mUnk_08 = -v3;
    return VEC_DotProduct((Vec3 *) (&b60), (Vec3 *) (&b48)) > 0;
}

void func_020c2a5c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1, s32 a2) {
    s32 *v1;

    func_020a7924(a0, (s16) a2);
    a0->mUnk_1f4 = (s32(*)()) func_020c27d0;
    a0->mUnk_1f8 = (s32(*)()) func_020c26bc;
    a0->mUnk_1f0 = (s32(*)()) func_020c2a38;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    v1 = (s32 *) a0->mUnk_214;
    if (v1) {
        *v1 = 0;
    }
    a0->mUnk_24 = 0x800;
    a0->mUnk_28 = 0x800;
    a0->mUnk_2c = 0x800;
    a0->mUnk_124 = 0x28f;
    a0->mUnk_ac = 0x4b0;
    a0->mUnk_f8 = 0x5ec;
    a0->mUnk_120 = 0x5ec;
    a0->mUnk_128 = 0x5ec;
    a0->mUnk_12c = 1;
}

void func_020c2a4c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020c2a5c(a0, a1, 0x70);
}

void func_020c2a3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    func_020c2a5c(a0, a1, 0x71);
}

void func_020c2a38(void) {}

// non-matching: regs: 8 words differ (first +0x100)
void func_020c2890(struct Unk021249c8 *a0) {
    struct Unk021249c8 *v1;
    struct Unk02159e7cB *v2;
    s32 v3;
    struct Unk02027f7c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk020c2890Z b0;
    struct Unk020c2890Y b12;
    struct Unk020c2890X b24;
    struct Unk020c2890W b36;

    func_020a7460(a0);
    v1 = a0->mUnk_18c;
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v2 = data_02159e7c;
    v3 = v2->mUnk_00;
    switch (v3) {
        case 9:
            if (func_ov004_0215a758() != 0) {
                func_020afbc4(a0);
                return;
            }
            func_020afb54(a0, data_02159ea8->mUnk_02);
            v4 = func_01ffdb08(data_02159ea8->mUnk_02);
            break;
        case 7:
            func_020afb54(a0, v2->mUnk_0e);
            v4 = func_01ffdb08(data_02159e7c->mUnk_0e);
            break;
        case 0xb:
            func_020afb54(a0, v2->mUnk_1c);
            v4 = func_01ffdb08(data_02159e7c->mUnk_1c);
            break;
        default:
            func_020afb54(a0, func_02042a2c());
            v4 = func_01ffdb08(func_02042a2c());
            break;
    }
    func_02027168((s32) v4, (struct Unk02027168 *) (&b36), 0xc);
    v5 = b36.mUnk_18;
    v6 = b36.mUnk_1c;
    v7 = b36.mUnk_20;
    v8 = b36.mUnk_00;
    v9 = b36.mUnk_04;
    v10 = b36.mUnk_08;
    b0.mUnk_04 = v6;
    b0.mUnk_08 = v7;
    b0.mUnk_00 = v5;
    b0.mUnk_00 = -v5;
    b12.mUnk_00 = v8;
    b12.mUnk_04 = v9;
    b12.mUnk_08 = v10;
    b0.mUnk_04 = -v6;
    b0.mUnk_08 = -v7;
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
    a0->mUnk_c8 = b0.mUnk_00;
    a0->mUnk_cc = b0.mUnk_04;
    a0->mUnk_d0 = b0.mUnk_08;
    a0->mUnk_d4 = b12.mUnk_00;
    a0->mUnk_d8 = b12.mUnk_04;
    a0->mUnk_dc = b12.mUnk_08;
    a0->mUnk_e0 = b24.mUnk_00;
    a0->mUnk_e4 = b24.mUnk_04;
    a0->mUnk_e8 = b24.mUnk_08;
}

void func_020c27d0(void *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = *(s16 *) ((u8 *) a0 + 0x90);
    switch (v1) {
        default:
            return;
        case 2:
            func_020c2890(a0);
            return;
        case 1:
            func_020a7470(a0);
            v2 = *(s32 *) ((u8 *) a0 + 0x18c);
            *(u16 *) ((u8 *) v2 + 0x20) &= ~1;
            *(s32 *) ((u8 *) a0 + 0xbc) = func_0211c9dc();
            *(s32 *) ((u8 *) a0 + 0xc0) = 0x5ec;
            return;
        case 4:
            func_020a7470(a0);
            v3 = *(s32 *) ((u8 *) a0 + 0x18c);
            *(u16 *) ((u8 *) v3 + 0x20) &= ~1;
            func_020a8df4(a0);
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 9 && func_ov004_0215a758() != 0) {
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x162) = 0;
            return;
    }
}
