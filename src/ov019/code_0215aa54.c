#include "ov019/code_0215aa54.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02038ce8.h"
#include "code_02041bfc.h"
#include "code_020681f8.h"
#include "code_02071e20.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020042d8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "registers.h"
#include "code_020080c8.h"
#include "code_02026bfc.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"
#include "code_02067ef8.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_02066fe4.h"
#include "code_0200b890.h"
#include "code_020748c0.h"
#include "main/code_0203ec80.h"

struct Unkov019_0215f6bc *func_ov019_0215f240(void) {
    return (struct Unkov019_0215f6bc *) (&data_ov019_0215f6bc);
}

void (*data_ov019_0215f278[6])() = {func_ov019_0215ed30, func_ov019_0215ed2c, func_ov019_0215ed28,
                                    func_ov019_0215ed24, func_ov019_0215ed20, func_ov019_0215ed1c};
struct Unk020ca3a8 *data_ov019_0215f6b4;
struct Unkov019_0215ee18Z *data_ov019_0215f6b8;
struct Unkov019_0215ef64U data_ov019_0215f6bc;

void func_ov019_0215f23c(void) {}

struct Unk02159e2c *func_ov019_0215ef64(void *a0) {
    void *v9;
    NNSG3dResFileHeader *v4;
    struct Unk02159e2c *v7;
    NNSG3dResFileHeader *v6;
    struct Unk021249c8 *v16;
    struct Unk021249c8 *v17;
    NNSG3dResFileHeader *v3;
    s16 v13;
    NNSG3dResFileHeader *v1;
    NNSG3dResFileHeader *v2;
    s16 v14;
    struct Unk020ca4f4 *v11;
    s32 v18;
    void *v10;
    struct Unk021249c8 *v15;
    void *v12;
    NNSG3dResFileHeader *v5;
    struct Unk020ca604 *v8;
    struct Unk020c90bc b0;

    v1 = func_020c7020(a0, (u8 *) "/Field/Test_Room.nsbmd");
    v2 = func_020c7020(a0, (u8 *) "/Item/Model/Bwlg_b_a.nsbmd");
    v3 = func_020c7020(a0, (u8 *) "/Item/Model/cube_a.nsbmd");
    v4 = func_020c7020(a0, (u8 *) "/Item/Model/domino_a.nsbmd");
    v5 = func_020c7020(a0, (u8 *) "/Item/Model/hoop_a.nsbmd");
    v6 = func_020c7020(a0, (u8 *) "/Shadow/Dg_shadow.nsbmd");
    func_020c9304(a0);
    data_ov019_0215f6b4 = func_020ca3a8(a0, v1);
    data_ov019_0215f6b0 = func_020ca3a8(a0, v2);
    data_ov019_0215f6ac = func_020ca3a8(a0, v3);
    data_ov019_0215f6a8 = func_020ca3a8(a0, v4);
    data_ov019_0215f6a4 = func_020ca3a8(a0, v5);
    data_ov019_0215f6a0 = func_020ca3a8(a0, v6);
    func_020ca2ec();
    func_020c9154(&b0);
    v7 = func_020c90bc(a0, &b0);
    v8 = func_020ca604(v7);
    v8->mUnk_30.x = 0;
    v8->mUnk_30.y = 0x4812;
    v8->mUnk_30.z = 0x8000;
    v8->mUnk_3c.x = 0;
    v8->mUnk_3c.y = 0x4010;
    v8->mUnk_3c.z = 0;
    VEC_Subtract(&v8->mUnk_3c, &v8->mUnk_30, &v8->mUnk_48);
    v9 = &v8->mUnk_48;
    func_02006a20(v9, v9);
    v8->mUnk_6c = data_02124e64[0x200];
    v8->mUnk_6e = data_02124e64[0x201];
    v10 = func_020034f0(a0, 0x7d000);
    data_ov019_0215f6bc.mUnk_cc = v10;
    NNS_FndRecordStateForFrmHeap(v10, 1);
    v11 = func_020ca5d4(v7, 0);
    v12 = func_ov019_0215ac70(a0, 0);
    data_ov019_0215f6bc.mUnk_00 = v12;
    func_020ca4f4(v11, v12);
    for (v13 = 0; v13 < 0x32; v13++) {
        data_ov019_0215f6bc.mUnk_04[v13] = func_ov019_0215b1dc(a0, v13);
        func_020ca4f4(v11, (struct Unk021249c8 *) data_ov019_0215f6bc.mUnk_04[v13]);
        for (v14 = 0; v14 < 0xc; v14++) {
            v15 = data_ov019_0215f6bc.mUnk_04[v13]->mUnk_78[v14];
            if (v15 != 0) {
                func_020ca4f4(v11, v15);
            }
        }
        v16 = data_ov019_0215f6bc.mUnk_04[v13]->mUnk_a8;
        if (v16 != 0) {
            func_020ca4f4(v11, v16);
        }
    }
    v17 = func_020caa6c(a0, 0x88, data_ov019_0215f6b4);
    func_020ca4f4(v11, v17);
    v18 = func_01ff8958(0x20000, 0x10000);
    v17->mUnk_24 = v18;
    v17->mUnk_28 = v18;
    v17->mUnk_2c = v18;
    v17->mUnk_34 = -0x100;
    return v7;
}

void func_ov019_0215ee18(void) {
    void *v1;
    struct Unk0200562c *v2;
    struct Unkov019_0215ee18Z *v3;
    struct Unkov019_0215ee18Y b16;
    struct Unk02005e08 b20;

    v1 = func_02002e48(func_02002e50());
    b16.mUnk_00 = 0xff;
    b16.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b16));
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov019_0215f23c);
    func_02005e08(&b20);
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 8;
    b20.mUnk_16 = 7;
    b20.mUnk_18 = 0x10;
    v2 = func_0200562c(v1, &b20);
    func_020055fc(&v2->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    v3 = func_020038a8(v1, 8);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    data_ov019_0215f6b8 = v3;
    func_020042d8((struct Unk02004270Z *) v2);
    data_ov019_0215f6b8->mUnk_00 = func_ov019_0215ef64(v1);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020058f0();
}

void func_ov019_0215edfc(void) {
    func_020ca618(data_ov019_0215f6b8->mUnk_00);
}

void func_ov019_0215edf8(void) {}

void func_ov019_0215ed38(void) {
    enum { func_ov019_0215ed38_enum } v2;
    s32 v1;

    v1 = 1;
    func_ov019_0215ee18();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) data_ov019_0215f6b8->mUnk_00);
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov019_0215edfc, func_ov019_0215edf8);
    func_020c92d8();
    func_02004270();
    func_02006894();
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    v2 = (s32) &data_ov019_0215f6b8;
    *(s32 *) v2 = 0;
}

void func_ov019_0215ed34(void) {}

void func_ov019_0215ed30(void) {}

void func_ov019_0215ed2c(void) {}

void func_ov019_0215ed28(void) {}

void func_ov019_0215ed24(void) {}

void func_ov019_0215ed20(void) {}

void func_ov019_0215ed1c(void) {}

void func_ov019_0215ecf4(struct Unkov019_0215ecf4 *a0) {
    data_ov019_0215f278[a0->mUnk_1e](a0);
}

void (*data_ov019_0215f2d8[6])() = {func_ov019_0215ecf0, func_ov019_0215ecec, func_ov019_0215ece8,
                                    func_ov019_0215ece4, func_ov019_0215ece0, func_ov019_0215ecdc};
void (*data_ov019_0215f4c8[8])() = {func_ov019_0215eac0, func_ov019_0215eaa8, func_ov019_0215ea34, func_ov019_0215e9e8,
                                    func_ov019_0215e9d0, func_ov019_0215e9b8, func_ov019_0215e994, func_ov019_0215e97c};

void func_ov019_0215ecf0(void) {}

void func_ov019_0215ecec(void) {}

void func_ov019_0215ece8(void) {}

void func_ov019_0215ece4(void) {}

void func_ov019_0215ece0(void) {}

void func_ov019_0215ecdc(void) {}

void func_ov019_0215ecb4(struct Unkov019_0215ecb4 *a0) {
    data_ov019_0215f2d8[a0->mUnk_1e](a0);
}

void func_ov019_0215eb0c(struct Unkov019_0215ad78 *a0, s32 *a1) {
    Vec3 *v1;
    Vec3 *v2;
    Vec3 *v3;
    struct Unkov019_0215ad78B *v4;
    s16 v5;
    s16 v6;
    struct Unkov019_0215b1dc *v7;
    s32 v8;
    s16 v9;
    struct Unkov019_0215b1dc *v10;
    s32 v11;
    s16 v13;
    s32 v14;
    struct Unkov019_0215b1dc *v15;
    s32 v16;

    a0->mUnk_ac = func_020038a8(a1, 0x18);
    v1 = a0->mUnk_ac;
    if (v1 != 0) {
        v1->x = 0;
        a0->mUnk_ac->y = 0;
        a0->mUnk_ac->z = 0;
        v2 = a0->mUnk_ac;
        v2[1].x = 0;
        v3 = &v2[1];
        v3->y = 0;
        v3->z = 0;
    }
    v4 = func_ov019_0215ad78(a0);
    if (v4 != 0) {
        v4->mUnk_24 = 0xb36;
        v4->mUnk_28 = 0xb36;
        v4->mUnk_2c = 0xb36;
    }
    v5 = a0->mUnk_1c;
    v6 = v5 + 1;
    v7 = v6 < 0 || v6 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v6];
    if (v7 != 0 && (v8 = v7 ? v7->mUnk_24 : -1) != 2) {
        v7->mUnk_28 = 2;
        v7->mUnk_1e = 1;
    }
    v9 = v5 + 2;
    v10 = v9 < 0 || v9 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v9];
    if (v10 != 0 && (v11 = v10 ? v10->mUnk_24 : -1) != 3) {
        v10->mUnk_28 = 3;
        v10->mUnk_1e = 1;
    }
    v5 += 3;
    for (v13 = 0; v13 < 0x10; v13++) {
        v14 = v5;
        v5++;
        v15 = v14 < 0 || v14 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v14];
        if (v15 != 0 && (v16 = v15 ? v15->mUnk_24 : -1) != 4) {
            v15->mUnk_28 = 4;
            v15->mUnk_1e = 1;
        }
    }
}

void func_ov019_0215eac0(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_20 = v1->mUnk_20 | 1;
        v1->mUnk_01 = v1->mUnk_01 | 1;
    }
    a0->mUnk_ac->x = 0;
    a0->mUnk_ac->y = 0;
}

void func_ov019_0215eaa8(struct Unkov019_0215eaa8 *a0) {
    a0->mUnk_ac->mUnk_00 = 1;
    a0->mUnk_ac->mUnk_04 = 1;
}

void func_ov019_0215ea34(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0xb36;
        v1->mUnk_28 = 0xb36;
        v1->mUnk_2c = 0xb36;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    MTX_Identity43_(&a0->mUnk_48);
    a0->mUnk_ac->x = 0;
    a0->mUnk_ac->y = 0;
}

void func_ov019_0215e9e8(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_20 = v1->mUnk_20 & ~1;
        v1->mUnk_01 = v1->mUnk_01 & ~1;
    }
    a0->mUnk_ac->x = 0;
    a0->mUnk_ac->y = 0;
}

void func_ov019_0215e9d0(struct Unkov019_0215e9d0 *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215e9b8(struct Unkov019_0215e9b8 *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215e994(struct Unkov019_0215e994 *a0) {
    a0->mUnk_ac->mUnk_00 = 1;
    a0->mUnk_ac->mUnk_04 = 1;
    a0->mUnk_ac->mUnk_08 = 0;
}

void func_ov019_0215e97c(struct Unkov019_0215e97c *a0) {
    a0->mUnk_ac->mUnk_00 = 1;
    a0->mUnk_ac->mUnk_04 = 1;
}

void func_ov019_0215e954(struct Unkov019_0215e954 *a0) {
    data_ov019_0215f4c8[a0->mUnk_1e](a0);
}

void func_ov019_0215e950(void) {}

void func_ov019_0215e94c(void) {}

void func_ov019_0215e8d4(struct Unkov019_0215e8d4 *a0) {
    void *v1;
    Vec3 b0;
    Vec3 b12;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab98(v1, &b0);
    func_ov019_0215abb0(v1, &b12);
    func_01ff832c(0x5000, &b0, &b12, &a0->mUnk_3c);
    if (func_ov019_0215aa54(v1, &a0->mUnk_3c, 0x99c) != 0) {
        a0->mUnk_1e = 3;
    }
}

void func_ov019_0215e6d8(struct Unkov019_0215e6d8 *a0) {
    s32 v11;
    s32 v7;
    Vec3 *v6;
    Vec3 *v2;
    void *v1;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab28(v1, &a0->mUnk_3c);
    if (func_ov019_0215ab40(v1) == 0) {
        func_ov019_0215ab74(v1, &b0);
        b12.x = 0;
        b12.y = 0x1000;
        b12.z = 0;
        func_ov019_0215abb0(v1, &b24);
        v6 = &b24;
        VEC_Subtract(&a0->mUnk_3c, v6, v6);
        func_01ff89d0(&b24);
        a0->mUnk_30.x = 0;
        a0->mUnk_30.y = 0;
        a0->mUnk_30.z = 0;
        v7 = func_ov019_0215abc8(v1);
        func_01ff832c(func_ov019_0215ac14(v1) * 0x2e, &b0, &a0->mUnk_30, &a0->mUnk_30);
        func_01ff832c(v7 * 0xe0, &b12, &a0->mUnk_30, &a0->mUnk_30);
        if (v7 < 0) {
            v7 = -v7;
        }
        func_01ff832c(v7 * 0x2e, &b24, &a0->mUnk_30, &a0->mUnk_30);
        v11 = a0->mUnk_30.y;
        if (v11 > 0xc80) {
            a0->mUnk_30.y = 0xc80;
        } else if (v11 < -0xc80) {
            a0->mUnk_30.y = -0xc80;
        }
        a0->mUnk_1e = 1;
    } else {
        if (func_ov019_0215abc8(v1) >= -0xa) {
            return;
        }
        func_ov019_0215ab74(v1, &b36);
        func_ov019_0215ab50(v1, &b48);
        func_ov019_0215abb0(v1, &b60);
        v2 = &b60;
        VEC_Subtract(&a0->mUnk_3c, v2, v2);
        func_01ff89d0(&b60);
        a0->mUnk_30.x = 0;
        a0->mUnk_30.y = 0;
        a0->mUnk_30.z = 0;
        func_01ff832c(func_ov019_0215ac14(v1) * 0x30, &b36, &a0->mUnk_30, &a0->mUnk_30);
        func_01ff832c(-0xd80, &b48, &a0->mUnk_30, &a0->mUnk_30);
        func_01ff832c(-0x10, &b60, &a0->mUnk_30, &a0->mUnk_30);
        a0->mUnk_1e = 6;
    }
}

void func_ov019_0215e6d4(void) {}

void func_ov019_0215e6d0(void) {}

static inline s32 func_ov019_0215e5cc_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_ov019_0215e5cc(struct Unkov019_0215e5ccY *a0) {
    struct Unkov019_0215ab28 *v1;
    Vec3 *v2;
    s32 v3;
    Vec3 b0;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    if (a0->mUnk_30.y > 0) {
        a0->mUnk_ac->mUnk_08 = 1;
    }
    if (a0->mUnk_ac->mUnk_08 == 0) {
        return;
    }
    func_ov019_0215ab28(v1, &b0);
    v2 = &b0;
    VEC_Subtract(v2, &a0->mUnk_3c, v2);
    a0->mUnk_30.x = a0->mUnk_30.x + b0.x >> 2;
    a0->mUnk_30.z = a0->mUnk_30.z + b0.z >> 2;
    v3 = b0.x;
    if (func_ov019_0215e5cc_inline(v3, v3) + func_ov019_0215e5cc_inline(b0.y, b0.y) +
            func_ov019_0215e5cc_inline(b0.z, b0.z) <
        0x802) {
        a0->mUnk_1e = 3;
    }
}

void func_ov019_0215e5c8(void) {}

void (*data_ov019_0215f4e8[8])() = {func_ov019_0215e950, func_ov019_0215e94c, func_ov019_0215e8d4, func_ov019_0215e6d8,
                                    func_ov019_0215e6d4, func_ov019_0215e6d0, func_ov019_0215e5cc, func_ov019_0215e5c8};

static inline void func_ov019_0215ddc8_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov019_0215ddc8(struct Unkov019_0215ad78 *a0) {
    s16 i;
    s32 v1;

    data_ov019_0215f4e8[a0->mUnk_1e](a0);
    if (a0->mUnk_ac->x != 0) {
        s32 v2;

        a0->mUnk_30.y -= 0xcd;
        VEC_Add(&a0->mUnk_3c, &a0->mUnk_30, &a0->mUnk_3c);
        v2 = FX_Sqrt(MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, a0->mUnk_30.x) +
                     MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, a0->mUnk_30.z));
        v2 = MUL_FIXED12_ROUNDED_S64(v2, 0x1aaa);
        if (v2 > 0x10) {
            Vec3 b0;
            Vec3 b1;
            MtxFx43 b2;

            func_ov019_0215ddc8_inline(&b0, 0, 0x1000, 0);
            VEC_CrossProduct(&b0, &a0->mUnk_30, &b1);
            func_01ff89d0(&b1);
            MTX_RotAxis43(&b2, &b1, data_02124e64[(v2 >> 4) * 2], data_02124e64[(v2 >> 4) * 2 + 1]);
            func_01ff810c(&a0->mUnk_48, &b2, &a0->mUnk_48);
        }
    }
    func_ov019_0215ddc8_inline(&a0->mUnk_ac[1], 0, 0, 0);
    v1 = 0;
    for (i = 0; i < 0x10; i++) {
        s32 v3 = i * 0x1000;
        s32 x = MUL_FIXED12_ROUNDED_S64(data_02124e64[(v3 >> 4) * 2], 0x1405);
        s32 z = MUL_FIXED12_ROUNDED_S64(data_02124e64[(v3 >> 4) * 2 + 1], 0x1405) - 0x1ea61;
        s32 b3 = a0->mUnk_3c.y - 0x6000;

        if (b3 < 0xd9c) {
            s32 b4 = a0->mUnk_3c.x - x;

            if (b4 < 0xd9c) {
                s32 b5 = a0->mUnk_3c.z - z;

                if (b5 < 0xd9c) {
                    s32 v4 = MUL_FIXED12_ROUNDED_S64(b4, b4) + MUL_FIXED12_ROUNDED_S64(b3, b3) +
                             MUL_FIXED12_ROUNDED_S64(b5, b5);

                    if (v4 != 0 && v4 < 0xb93) {
                        s32 v5 = FX_Sqrt(v4);
                        s32 v6 = func_01ff8958(0xd9c - v5, v5);

                        a0->mUnk_ac[1].x += MUL_FIXED12_ROUNDED_S64(b4, v6);
                        a0->mUnk_ac[1].y += MUL_FIXED12_ROUNDED_S64(b3, v6);
                        a0->mUnk_ac[1].z += MUL_FIXED12_ROUNDED_S64(b5, v6);
                        v1 = 1;
                    }
                }
            }
        }
    }
    if (v1 != 0) {
        VEC_Add(&a0->mUnk_3c, &a0->mUnk_ac[1], &a0->mUnk_3c);
        a0->mUnk_30.x = a0->mUnk_ac[1].x;
        a0->mUnk_30.y = a0->mUnk_ac[1].y;
        a0->mUnk_30.z = a0->mUnk_ac[1].z;
    }
    if (a0->mUnk_3c.y < 0x99c) {
        a0->mUnk_3c.y = 0x99c;
        if (a0->mUnk_30.y < 0) {
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, -0xb36);
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, 0xe6a);
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, 0xe6a);
            if (a0->mUnk_30.y > 0x400) {
                Vec3 b6;
                Vec3 b7;
                Vec3 b8;

                func_ov019_0215ddc8_inline(&b6, a0->mUnk_48.mRows[0].x, a0->mUnk_48.mRows[0].y, a0->mUnk_48.mRows[0].z);
                func_ov019_0215ddc8_inline(&b7, a0->mUnk_48.mRows[1].x, a0->mUnk_48.mRows[1].y, a0->mUnk_48.mRows[1].z);
                func_ov019_0215ddc8_inline(&b8, a0->mUnk_48.mRows[2].x, a0->mUnk_48.mRows[2].y, a0->mUnk_48.mRows[2].z);
                VEC_CrossProduct(&b6, &b7, &b8);
                VEC_CrossProduct(&b7, &b8, &b6);
                func_01ff89d0(&b6);
                func_01ff89d0(&b7);
                func_01ff89d0(&b8);
                a0->mUnk_48.mRows[0].x = b6.x;
                a0->mUnk_48.mRows[0].y = b6.y;
                a0->mUnk_48.mRows[0].z = b6.z;
                a0->mUnk_48.mRows[1].x = b7.x;
                a0->mUnk_48.mRows[1].y = b7.y;
                a0->mUnk_48.mRows[1].z = b7.z;
                a0->mUnk_48.mRows[2].x = b8.x;
                a0->mUnk_48.mRows[2].y = b8.y;
                a0->mUnk_48.mRows[2].z = b8.z;
            } else if (a0->mUnk_1e != 7) {
                a0->mUnk_1e = 7;
            }
        }
    }
    if (a0->mUnk_3c.z < -0x1f664) {
        a0->mUnk_3c.z = -0x1f664;
        if (a0->mUnk_30.z < 0) {
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, -0x334);
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, 0xe6a);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
        }
    }
    if (a0->mUnk_3c.z > 0x1f664) {
        a0->mUnk_3c.z = 0x1f664;
        if (a0->mUnk_30.z > 0) {
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, -0x334);
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, 0xe6a);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
        }
    }
    if (a0->mUnk_3c.x < -0x1f664) {
        a0->mUnk_3c.x = -0x1f664;
        if (a0->mUnk_30.x < 0) {
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, -0x334);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, 0xe6a);
        }
    }
    if (a0->mUnk_3c.x > 0x1f664) {
        a0->mUnk_3c.x = 0x1f664;
        if (a0->mUnk_30.x > 0) {
            a0->mUnk_30.x = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.x, -0x334);
            a0->mUnk_30.y = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.y, 0xe6a);
            a0->mUnk_30.z = MUL_FIXED12_ROUNDED_S64(a0->mUnk_30.z, 0xe6a);
        }
    }
}

void (*data_ov019_0215f290[6])() = {func_ov019_0215dbb8, func_ov019_0215dbb4, func_ov019_0215dbb0,
                                    func_ov019_0215dbac, func_ov019_0215dba8, func_ov019_0215dba4};
void (*data_ov019_0215f308[6])() = {func_ov019_0215dbf8, func_ov019_0215dbf4, func_ov019_0215dbf0,
                                    func_ov019_0215dbec, func_ov019_0215dbe8, func_ov019_0215dbe4};
void (*data_ov019_0215f320[6])() = {func_ov019_0215da70, func_ov019_0215da6c, func_ov019_0215da68,
                                    func_ov019_0215da64, func_ov019_0215da60, func_ov019_0215da5c};
void (*data_ov019_0215f338[6])() = {func_ov019_0215da30, func_ov019_0215da2c, func_ov019_0215da28,
                                    func_ov019_0215da24, func_ov019_0215da20, func_ov019_0215da1c};
void (*data_ov019_0215f350[6])() = {func_ov019_0215dcdc, func_ov019_0215dcd8, func_ov019_0215dcd4,
                                    func_ov019_0215dcd0, func_ov019_0215dccc, func_ov019_0215dcc8};
void (*data_ov019_0215f380[6])() = {func_ov019_0215dd1c, func_ov019_0215dd18, func_ov019_0215dd14,
                                    func_ov019_0215dd10, func_ov019_0215dd0c, func_ov019_0215dd08};

void func_ov019_0215dd20(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0xe07;
        v1->mUnk_28 = 0x29;
        v1->mUnk_2c = 0xe07;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    a0->mUnk_3c.x = 0;
    a0->mUnk_3c.y = 0x6e07;
    a0->mUnk_3c.z = -0x20000;
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
}

void func_ov019_0215dd1c(void) {}

void func_ov019_0215dd18(void) {}

void func_ov019_0215dd14(void) {}

void func_ov019_0215dd10(void) {}

void func_ov019_0215dd0c(void) {}

void func_ov019_0215dd08(void) {}

void func_ov019_0215dce0(struct Unkov019_0215dce0 *a0) {
    data_ov019_0215f380[a0->mUnk_1e](a0);
}

void func_ov019_0215dcdc(void) {}

void func_ov019_0215dcd8(void) {}

void func_ov019_0215dcd4(void) {}

void func_ov019_0215dcd0(void) {}

void func_ov019_0215dccc(void) {}

void func_ov019_0215dcc8(void) {}

void func_ov019_0215dca0(struct Unkov019_0215dca0 *a0) {
    data_ov019_0215f350[a0->mUnk_1e](a0);
}

void func_ov019_0215dbfc(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x503;
        v1->mUnk_28 = 0x400;
        v1->mUnk_2c = 0x503;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    a0->mUnk_3c.x = 0;
    a0->mUnk_3c.y = 0x6000;
    a0->mUnk_3c.z = 0xfffe159f;
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = -0x1000;
    a0->mUnk_48.mRows[1].z = 0;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = 0;
    a0->mUnk_48.mRows[2].z = -0x1000;
}

void func_ov019_0215dbf8(void) {}

void func_ov019_0215dbf4(void) {}

void func_ov019_0215dbf0(void) {}

void func_ov019_0215dbec(void) {}

void func_ov019_0215dbe8(void) {}

void func_ov019_0215dbe4(void) {}

void func_ov019_0215dbbc(struct Unkov019_0215dbbc *a0) {
    data_ov019_0215f308[a0->mUnk_1e](a0);
}

void func_ov019_0215dbb8(void) {}

void func_ov019_0215dbb4(void) {}

void func_ov019_0215dbb0(void) {}

void func_ov019_0215dbac(void) {}

void func_ov019_0215dba8(void) {}

void func_ov019_0215dba4(void) {}

void func_ov019_0215db7c(struct Unkov019_0215db7c *a0) {
    data_ov019_0215f290[a0->mUnk_1e](a0);
}

static inline s32 func_ov019_0215da74_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

void func_ov019_0215da74(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1 != 0) {
        v1->mUnk_24 = 0x29;
        v1->mUnk_28 = 0x29;
        v1->mUnk_2c = 0x29;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2 != 0) {
        v2->mUnk_20 &= ~1;
        v2->mUnk_01 &= ~1;
    }
    a0->mUnk_3c.x = func_ov019_0215da74_inline(data_02124e64[(((a0->mUnk_1c - 3) << 12) >> 4) * 2], 0x1405);
    a0->mUnk_3c.y = 0x6000;
    a0->mUnk_3c.z =
        func_ov019_0215da74_inline(data_02124e64[(((a0->mUnk_1c - 3) << 12) >> 4) * 2 + 1], 0x1405) + 0xfffe159f;
    MTX_Identity43_(&a0->mUnk_48);
}

void func_ov019_0215da70(void) {}

void func_ov019_0215da6c(void) {}

void func_ov019_0215da68(void) {}

void func_ov019_0215da64(void) {}

void func_ov019_0215da60(void) {}

void func_ov019_0215da5c(void) {}

void func_ov019_0215da34(struct Unkov019_0215da34 *a0) {
    data_ov019_0215f320[a0->mUnk_1e](a0);
}

void func_ov019_0215da30(void) {}

void func_ov019_0215da2c(void) {}

void func_ov019_0215da28(void) {}

void func_ov019_0215da24(void) {}

void func_ov019_0215da20(void) {}

void func_ov019_0215da1c(void) {}

void func_ov019_0215d9f4(struct Unkov019_0215d9f4 *a0) {
    data_ov019_0215f338[a0->mUnk_1e](a0);
}

static inline void func_ov019_0215d830_inline3(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline struct Unkov019_0215b1dc *func_ov019_0215d830_inline(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline s32 func_ov019_0215d830_inline2(struct Unkov019_0215b1dc *a0) {
    return a0 ? a0->mUnk_24 : -1;
}

void func_ov019_0215d830(struct Unkov019_0215ad78 *a0, s32 *a1) {
    s16 v1;
    s16 v2;
    struct Unkov019_0215ad78B *v3;
    struct Unkov019_0215ad78B *v4;
    s16 v5;
    struct Unkov019_0215b1dc *v6;

    a0->mUnk_ac = func_020038a8(a1, 0x150);
    if (a0->mUnk_ac) {
        v1 = 0;
        do {
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_00[v1], 0, 0, -0x8000);
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_18[v1], 0, 0, 0);
            v1++;
        } while (v1 < 2);
        v2 = 0;
        do {
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_30[v2], 0, 0,
                                        -(s32) ((u32) v2 << 0xc));
            ((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_90[v2] =
                ((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_30[v2];
            func_ov019_0215d830_inline3(&((struct Unkov019_0215d830U *) a0->mUnk_ac)->mUnk_f0[v2], 0, 0, 0);
            v2++;
        } while (v2 < 8);
    }
    v3 = func_ov019_0215ad78(a0);
    if (v3) {
        v3->mUnk_24 = 0x100;
        v3->mUnk_28 = 0x100;
        v3->mUnk_2c = 0xcd0;
    }
    v4 = func_ov019_0215ad78(a0);
    if (v4) {
        v4->mUnk_20 = v4->mUnk_20 & ~1;
        v4->mUnk_01 = v4->mUnk_01 & ~1;
    }
    for (v5 = a0->mUnk_1c + 1; v5 < 7; v5++) {
        v6 = func_ov019_0215d830_inline(v5);
        if (v6 && func_ov019_0215d830_inline2(v6) != 6) {
            v6->mUnk_28 = 6;
            v6->mUnk_1e = 1;
        }
    }
}

void (*data_ov019_0215f2a8[6])() = {func_ov019_0215d82c, func_ov019_0215d828, func_ov019_0215d824,
                                    func_ov019_0215d820, func_ov019_0215d81c, func_ov019_0215d818};

void func_ov019_0215d82c(void) {}

void func_ov019_0215d828(void) {}

void func_ov019_0215d824(void) {}

void func_ov019_0215d820(void) {}

void func_ov019_0215d81c(void) {}

void func_ov019_0215d818(void) {}

void func_ov019_0215d7f0(struct Unkov019_0215d7f0 *a0) {
    data_ov019_0215f2a8[a0->mUnk_1e](a0);
}

void func_ov019_0215d7ec(void) {}

void func_ov019_0215d7e8(void) {}

void func_ov019_0215d7e4(void) {}

static inline s32 func_ov019_0215cf7c_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_ov019_0215cf7c_inline2(Vec3 *a0, s32 a1) {
    a0->x = func_ov019_0215cf7c_inline(a0->x, a1);
    a0->y = func_ov019_0215cf7c_inline(a0->y, a1);
    a0->z = func_ov019_0215cf7c_inline(a0->z, a1);
}

static inline struct Unkov019_0215b1dc *func_ov019_0215cf7c_inline3(s16 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return NULL;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline void func_ov019_0215cf7c_inline4(struct Unkov019_0215b1dc *a0, const Vec3 *a1) {
    if (a0) {
        a0->mUnk_3c = *a1;
    }
}

static inline void func_ov019_0215cf7c_inline5(struct Unkov019_0215b1dc *a0, const MtxFx43 *a1) {
    if (a0) {
        a0->mUnk_48 = *a1;
    }
}

static inline struct Unk0215cf7cB *func_ov019_0215cf7c_inline7(struct Unkov019_0215ad78 *a0) {
    return (struct Unk0215cf7cB *) a0->mUnk_ac;
}

static inline void func_ov019_0215cf7c_inline6(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov019_0215cf7c(struct Unkov019_0215ad78 *a0) {
    s16 v0;
    s16 i;
    s16 j;
    void *v1;
    Vec3 c0;
    Vec3 c1;
    s32 v3;
    Vec3 c2;
    Vec3 c3;
    s32 v4;
    Vec3 b1;
    Vec3 b5;
    Vec3 b4;
    Vec3 b3;
    Vec3 b2;
    MtxFx43 b6;
    Vec3 b0[8];

    v0 = 0;
    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    for (i = 0; i < 8; i++) {
        func_ov019_0215cf7c_inline7(a0)->mUnk_90[i] = func_ov019_0215cf7c_inline7(a0)->mUnk_30[i];
    }
    if (v1) {
        func_ov019_0215ab28(v1, &func_ov019_0215cf7c_inline7(a0)->mUnk_00);
        func_ov019_0215cf7c_inline7(a0)->mUnk_30[0] = func_ov019_0215cf7c_inline7(a0)->mUnk_00;
        func_ov019_0215cf7c_inline6(&func_ov019_0215cf7c_inline7(a0)->mUnk_18, 0, 0, 0);
        v0 = 1;
    }
    func_ov019_0215cf7c_inline7(a0)->mUnk_0c = func_ov019_0215cf7c_inline7(a0)->mUnk_00;
    func_ov019_0215cf7c_inline2(&func_ov019_0215cf7c_inline7(a0)->mUnk_0c, 0x802);
    func_ov019_0215cf7c_inline7(a0)->mUnk_0c.z = -0xa000;
    func_ov019_0215cf7c_inline7(a0)->mUnk_30[7] = func_ov019_0215cf7c_inline7(a0)->mUnk_0c;
    func_ov019_0215cf7c_inline6(&func_ov019_0215cf7c_inline7(a0)->mUnk_24, 0, 0, 0);
    for (j = v0; j < 7; j++) {
        func_ov019_0215cf7c_inline2(&func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j], 0xff8);
        func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].y -= 0x40;
        VEC_Add(&func_ov019_0215cf7c_inline7(a0)->mUnk_30[j], &func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j],
                &func_ov019_0215cf7c_inline7(a0)->mUnk_30[j]);
        if (func_ov019_0215cf7c_inline7(a0)->mUnk_30[j].y < 0) {
            func_ov019_0215cf7c_inline7(a0)->mUnk_30[j].y = 0;
            if (func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].y < 0) {
                func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].y = 0;
            }
            func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].x =
                func_ov019_0215cf7c_inline(func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].x, 0xf00);
            func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].z =
                func_ov019_0215cf7c_inline(func_ov019_0215cf7c_inline7(a0)->mUnk_f0[j].z, 0xf00);
        }
    }
    for (i = 0; i < 8; i++) {
        b0[i] = func_ov019_0215cf7c_inline7(a0)->mUnk_30[i];
    }
    for (i = v0; i < 7; i++) {
        if (i > 0) {
            c0 = b0[i - 1];
            VEC_Subtract(&b0[i], &c0, &c1);
            v3 = VEC_Mag(&c1);
            if (v3 > 0x267a) {
                s32 v5;

                v5 = func_01ff8958(0x267a, v3);
                c1.x = func_ov019_0215cf7c_inline(c1.x, v5);
                c1.y = func_ov019_0215cf7c_inline(c1.y, v5);
                c1.z = func_ov019_0215cf7c_inline(c1.z, v5);
                VEC_Add(&c0, &c1, &b0[i]);
            }
        }
    }
    for (i = 6; i >= v0; i--) {
        if (i < 7) {
            c2 = b0[i + 1];
            VEC_Subtract(&b0[i], &c2, &c3);
            v4 = VEC_Mag(&c3);
            if (v4 > 0x267a) {
                s32 v5;

                v5 = func_01ff8958(0x267a, v4);
                c3.x = func_ov019_0215cf7c_inline(c3.x, v5);
                c3.y = func_ov019_0215cf7c_inline(c3.y, v5);
                c3.z = func_ov019_0215cf7c_inline(c3.z, v5);
                VEC_Add(&c2, &c3, &b0[i]);
            }
        }
    }
    for (i = v0; i < 7; i++) {
        VEC_Subtract(&b0[i], &func_ov019_0215cf7c_inline7(a0)->mUnk_30[i], &b1);
        func_ov019_0215cf7c_inline2(&b1, 0x668);
        VEC_Add(&func_ov019_0215cf7c_inline7(a0)->mUnk_f0[i], &b1, &func_ov019_0215cf7c_inline7(a0)->mUnk_f0[i]);
        func_ov019_0215cf7c_inline7(a0)->mUnk_30[i] = b0[i];
    }
    for (i = 0; i < 7; i++) {
        struct Unkov019_0215b1dc *v2;

        v2 = func_ov019_0215cf7c_inline3(a0->mUnk_1c + i);
        if (v2) {
            VEC_Add(&func_ov019_0215cf7c_inline7(a0)->mUnk_30[i + 1], &func_ov019_0215cf7c_inline7(a0)->mUnk_30[i],
                    &b2);
            func_ov019_0215cf7c_inline2(&b2, 0x800);
            VEC_Subtract(&func_ov019_0215cf7c_inline7(a0)->mUnk_30[i + 1], &func_ov019_0215cf7c_inline7(a0)->mUnk_30[i],
                         &b3);
            if (b3.x == 0 && b3.z == 0) {
                func_ov019_0215cf7c_inline6(&b4, 0x1000, 0, 0);
            } else {
                func_ov019_0215cf7c_inline6(&b4, 0, 0x1000, 0);
            }
            VEC_CrossProduct(&b4, &b3, &b5);
            VEC_CrossProduct(&b3, &b5, &b4);
            func_01ff89d0(&b5);
            func_01ff89d0(&b4);
            func_01ff89d0(&b3);
            b6.mRows[0].x = b5.x;
            b6.mRows[0].y = b5.y;
            b6.mRows[0].z = b5.z;
            b6.mRows[1].x = b4.x;
            b6.mRows[1].y = b4.y;
            b6.mRows[1].z = b4.z;
            b6.mRows[2].x = b3.x;
            b6.mRows[2].y = b3.y;
            b6.mRows[2].z = b3.z;
            func_ov019_0215cf7c_inline4(v2, &b2);
            func_ov019_0215cf7c_inline5(v2, &b6);
        }
    }
}

void (*data_ov019_0215f260[6])() = {func_ov019_0215d7ec, func_ov019_0215d7e8, func_ov019_0215d7e4,
                                    func_ov019_0215cf7c, func_ov019_0215cf78, func_ov019_0215cf74};
void (*data_ov019_0215f2c0[6])() = {func_ov019_0215ceac, func_ov019_0215cea8, func_ov019_0215cea4,
                                    func_ov019_0215cea0, func_ov019_0215ce9c, func_ov019_0215ce98};
void (*data_ov019_0215f368[6])() = {func_ov019_0215ceec, func_ov019_0215cee8, func_ov019_0215cee4,
                                    func_ov019_0215cee0, func_ov019_0215cedc, func_ov019_0215ced8};
void (*data_ov019_0215f508[8])() = {func_ov019_0215cd58, func_ov019_0215cd54, func_ov019_0215cd50, func_ov019_0215cb6c,
                                    func_ov019_0215cb68, func_ov019_0215cb64, func_ov019_0215cb4c, func_ov019_0215cb48};

void func_ov019_0215cf78(void) {}

void func_ov019_0215cf74(void) {}

void func_ov019_0215cf4c(struct Unkov019_0215cf4c *a0) {
    data_ov019_0215f260[a0->mUnk_1e](a0);
}

void func_ov019_0215cef0(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x100;
        v1->mUnk_28 = 0x100;
        v1->mUnk_2c = 0xcd0;
    }
    v2 = func_ov019_0215ad78(a0);
    if (!v2) {
        return;
    }
    v2->mUnk_20 = v2->mUnk_20 & ~1;
    v2->mUnk_01 = v2->mUnk_01 & ~1;
}

void func_ov019_0215ceec(void) {}

void func_ov019_0215cee8(void) {}

void func_ov019_0215cee4(void) {}

void func_ov019_0215cee0(void) {}

void func_ov019_0215cedc(void) {}

void func_ov019_0215ced8(void) {}

void func_ov019_0215ceb0(struct Unkov019_0215ceb0 *a0) {
    data_ov019_0215f368[a0->mUnk_1e](a0);
}

void func_ov019_0215ceac(void) {}

void func_ov019_0215cea8(void) {}

void func_ov019_0215cea4(void) {}

void func_ov019_0215cea0(void) {}

void func_ov019_0215ce9c(void) {}

void func_ov019_0215ce98(void) {}

void func_ov019_0215ce70(struct Unkov019_0215ce70 *a0) {
    data_ov019_0215f2c0[a0->mUnk_1e](a0);
}

static inline void func_ov019_0215cd9c_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_ov019_0215cd9c(struct Unkov019_0215ad78 *a0, s32 *a1) {
    struct Unkov019_0215b1dc *v1;
    s16 v2;
    struct Unkov019_0215ad78B *v10;

    v1 = (struct Unkov019_0215b1dc *) a0;
    v1->mUnk_ac = func_020038a8(a1, 0x3c);
    if (v1->mUnk_ac != 0) {
        v2 = 0;
        v1->mUnk_ac->mUnk_00 = v2;
        v1->mUnk_ac->mUnk_04 = v2;
        v1->mUnk_ac->mUnk_06 = v2;
        do {
            v1->mUnk_ac->mUnk_08[v2] = -1;
            v2++;
        } while (v2 < 8);
        func_ov019_0215cd9c_inline(&v1->mUnk_ac->mUnk_18, 0, 0, 0);
        func_ov019_0215cd9c_inline(&v1->mUnk_ac->mUnk_24, 0, 0, 0);
        func_ov019_0215cd9c_inline(&v1->mUnk_ac->mUnk_30, 0, 0, 0);
    }
    v10 = func_ov019_0215ad78(a0);
    if (v10 == 0) {
        return;
    }
    v10->mUnk_24 = 0x200;
    v10->mUnk_28 = 0x400;
    v10->mUnk_2c = 0x80;
}

void func_ov019_0215cd58(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;

    v1 = func_ov019_0215ad78(a0);
    if (!v1) {
        return;
    }
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v1->mUnk_01 = v1->mUnk_01 | 1;
}

void func_ov019_0215cd54(void) {}

void func_ov019_0215cd50(void) {}

static inline struct Unkov019_0215b1dc *func_ov019_0215cb6c_inline(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline s32 func_ov019_0215cb6c_inline2(struct Unkov019_0215b1dc *a0) {
    return a0 != 0 ? a0->mUnk_1e : -1;
}

static inline s32 func_ov019_0215cb6c_inline3(struct Unkov019_0215b1dc *a0) {
    return a0 != 0 ? a0->mUnk_24 : -1;
}

static inline s32 func_ov019_0215cb6c_inline4(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov019_0215cb6c_inline5(Vec3 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->x;
    v1 -= a1->x;
    v2 = a0->z;
    v2 -= a1->z;
    return func_ov019_0215cb6c_inline4(v1, v1) + func_ov019_0215cb6c_inline4(v2, v2);
}

static inline void func_ov019_0215cb6c_inline6(s32 a0, void *a1) {
    s16 v1;
    struct Unkov019_0215c3a4B *v2 = a1;

    for (v1 = 0; v1 < 8; v1++) {
        if (v2->mUnk_08[v1] == -1) {
            v2->mUnk_08[v1] = a0;
            break;
        }
    }
}

void func_ov019_0215cb6c(struct Unkov019_0215ad78 *a0) {
    void *v1;
    struct Unkov019_0215ad78B *v2;
    s16 v3;
    struct Unkov019_0215b1dc *v4;
    Vec3 b0;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    v2 = func_ov019_0215ad78(a0);
    if (v2 != 0) {
        v2->mUnk_20 &= ~1;
        v2->mUnk_01 &= ~1;
    }
    if (v1 == 0) {
        return;
    }
    func_ov019_0215aac8(v1, &a0->mUnk_3c);
    a0->mUnk_1e = 3;
    for (v3 = 0; v3 < 0x32; v3++) {
        v4 = func_ov019_0215cb6c_inline(v3);
        if (v3 != a0->mUnk_1c && v4 != 0 && func_ov019_0215cb6c_inline3(v4) == 7) {
            if (func_ov019_0215cb6c_inline2(v4) == 1 || func_ov019_0215cb6c_inline2(v4) == 3) {
                if (v4 != 0) {
                    b0 = v4->mUnk_3c;
                }
                if (func_ov019_0215cb6c_inline5(&b0, &a0->mUnk_3c) < 0x2400) {
                    func_ov019_0215cb6c_inline6(v4->mUnk_1c, a0->mUnk_ac);
                    func_ov019_0215cb6c_inline6(a0->mUnk_1c, v4->mUnk_ac);
                }
            }
        }
    }
}

void func_ov019_0215cb68(void) {}

void func_ov019_0215cb64(void) {}

void func_ov019_0215cb4c(struct Unkov019_0215cb4c *a0) {
    a0->mUnk_ac->mUnk_00 = 0;
    a0->mUnk_ac->mUnk_04 = 0;
}

void func_ov019_0215cb48(void) {}

void func_ov019_0215cb20(struct Unkov019_0215cb20 *a0) {
    data_ov019_0215f508[a0->mUnk_1e](a0);
}

void func_ov019_0215cb1c(void) {}

void func_ov019_0215ca4c(struct Unkov019_0215ca4c *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    if (func_ov019_0215aa54(v1, &a0->mUnk_ac->mUnk_18, 0x19a) == 0) {
        return;
    }
    if (func_ov019_0215ac60(v1) != 3) {
        return;
    }
    func_ov019_0215abb0(v1, &b0);
    v2 = a0->mUnk_68;
    v3 = a0->mUnk_64;
    b12.x = a0->mUnk_60;
    b12.y = v3;
    b12.z = v2;
    VEC_Subtract(&a0->mUnk_3c, &b0, &b24);
    if (func_02009ea8(&b12, &b24) != 0) {
        a0->mUnk_ac->mUnk_06 = 0x200;
    } else {
        a0->mUnk_ac->mUnk_06 = 0xfe00;
    }
    a0->mUnk_1e = 6;
}

void func_ov019_0215ca48(void) {}

void func_ov019_0215c88c(struct Unkov019_0215c88cV *a0) {
    struct Unkov019_0215ab40 *v1;
    s32 v2;
    struct Unkov019_0215c88cW *v3;
    Vec3 *v4;
    struct Unkov019_0215c88cW *v5;
    Vec3 *v6;
    struct Unkov019_0215c88cW *v7;
    Vec3 *v8;
    Vec3 *v9;
    Vec3 *v10;
    Vec3 *v11;
    Vec3 *v12;
    Vec3 *v13;
    Vec3 *v14;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215aac8(v1, &b0);
    v2 = b0.z - a0->mUnk_3c.z;
    b36.x = b0.x - a0->mUnk_3c.x;
    b36.y = 0;
    b36.z = v2;
    b24.x = 0;
    b24.y = 0x1000;
    b24.z = 0;
    VEC_CrossProduct(&b24, &b36, &b12);
    func_01ff89d0(&b12);
    func_01ff89d0(&b36);
    a0->mUnk_48 = b12.x;
    a0->mUnk_4c = b12.y;
    a0->mUnk_50 = b12.z;
    a0->mUnk_54 = b24.x;
    a0->mUnk_58 = b24.y;
    a0->mUnk_5c = b24.z;
    a0->mUnk_60 = b36.x;
    a0->mUnk_64 = b36.y;
    a0->mUnk_68 = b36.z;
    if (func_ov019_0215ab40(v1) != 0) {
        return;
    }
    v3 = a0->mUnk_ac;
    v3->mUnk_18.x = 0;
    v4 = &v3->mUnk_18;
    v4->y = 0x1800;
    v4->z = 0;
    v5 = a0->mUnk_ac;
    v5->mUnk_24.x = -0x600;
    v6 = &v5->mUnk_24;
    v6->y = 0x1800;
    v6->z = 0;
    v7 = a0->mUnk_ac;
    v7->mUnk_30.x = 0x600;
    v8 = &v7->mUnk_30;
    v8->y = 0x1800;
    v8->z = 0;
    v9 = &a0->mUnk_ac->mUnk_18;
    func_01ff8058(v9, (MtxFx43 *) &a0->mUnk_48, v9);
    v10 = &a0->mUnk_ac->mUnk_24;
    func_01ff8058(v10, (MtxFx43 *) &a0->mUnk_48, v10);
    v11 = &a0->mUnk_ac->mUnk_30;
    func_01ff8058(v11, (MtxFx43 *) &a0->mUnk_48, v11);
    v12 = &a0->mUnk_ac->mUnk_18;
    VEC_Add(&a0->mUnk_3c, v12, v12);
    v13 = &a0->mUnk_ac->mUnk_24;
    VEC_Add(&a0->mUnk_3c, v13, v13);
    v14 = &a0->mUnk_ac->mUnk_30;
    VEC_Add(&a0->mUnk_3c, v14, v14);
    a0->mUnk_1e = 1;
}

void func_ov019_0215c888(void) {}

void func_ov019_0215c884(void) {}

static inline s32 func_ov019_0215c3a4_inline(s64 a0, s64 a1) {
    return (s32) ((a0 * a1 + 0x800) >> 12);
}

static inline s32 func_ov019_0215c3a4_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline void func_ov019_0215c3a4_inline2(s32 a0, struct Unkov019_0215c3a4B *a1) {
    s16 v1;

    for (v1 = 0; v1 < 8; v1++) {
        if (a0 == a1->mUnk_08[v1]) {
            a1->mUnk_08[v1] = -1;
            break;
        }
    }
}

static inline void func_ov019_0215c3a4_inline4(void *a0, s32 a1) {
    s16 v1;
    struct Unkov019_0215c3a4B *v2 = a0;

    for (v1 = 0; v1 < 8; v1++) {
        if (a1 == v2->mUnk_08[v1]) {
            v2->mUnk_08[v1] = -1;
            break;
        }
    }
}

void func_ov019_0215c3a4(struct Unkov019_0215b1dc *a0) {
    struct Unkov019_0215b1dc *v1;
    s16 v4;
    s32 v3;
    s32 v5;
    s32 v7;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v10;
    s32 v12;
    s32 v2;
    Vec3 b80;
    MtxFx43 b92;
    Vec3 b140;
    Vec3 b152;
    Vec3 b164;
    Vec3 b176;
    Vec3 b188;
    Vec3 b200;

    func_ov019_0215cd9c_inline(&b80, a0->mUnk_48.mRows[0].x, a0->mUnk_48.mRows[0].y, a0->mUnk_48.mRows[0].z);
    v3 = a0->mUnk_ac->mUnk_06 >> 4 << 1;
    MTX_RotAxis43(&b92, &b80, data_02124e64[v3], data_02124e64[v3 + 1]);
    func_01ff810c(&a0->mUnk_48, &b92, &a0->mUnk_48);
    a0->mUnk_ac->mUnk_04 += a0->mUnk_ac->mUnk_06;
    v2 = 0;
    for (v4 = 0; v4 < 8; v4++) {
        v3 = a0->mUnk_ac->mUnk_08[v4];
        if (v3 == -1) {
            continue;
        }
        v1 = func_ov019_0215cb6c_inline(v3);
        if (v1 == 0 || func_ov019_0215cb6c_inline3(v1) != 7 || func_ov019_0215cb6c_inline2(v1) != 1) {
            continue;
        }
        if (v2 == 0) {
            func_ov019_0215cd9c_inline(&b176, 0, 0xc00, 0);
            func_01ff8058(&b176, &a0->mUnk_48, &b176);
            VEC_Add(&a0->mUnk_3c, &b176, &b176);
            v5 = func_ov019_0215c3a4_inline(data_02124e64[(a0->mUnk_ac->mUnk_04 >> 4) * 2], 0x400) * 6;
            if (v5 < 0) {
                v5 = -v5;
            }
            if (a0->mUnk_ac->mUnk_06 < 0x8000) {
                v7 = -b80.z;
                v6 = b80.x;
            } else {
                v7 = b80.z;
                v6 = -b80.x;
            }
            v8 = -v7;
            v9 = b176.x + func_ov019_0215c3a4_inline(v6, 0x600) + func_ov019_0215c3a4_inline3(v7, v5 >> 1);
            v10 = b176.x - func_ov019_0215c3a4_inline(v6, 0x600) - func_ov019_0215c3a4_inline3(v7, v5 >> 1);
            v11 = b176.z + func_ov019_0215c3a4_inline(v8, 0x600) + func_ov019_0215c3a4_inline3(v6, v5 >> 1);
            v12 = b176.z - func_ov019_0215c3a4_inline(v8, 0x600) - func_ov019_0215c3a4_inline3(v6, v5 >> 1);
            v2 = 1;
        }
        if (v1 != 0) {
            b140 = v1->mUnk_ac->mUnk_18;
        }
        if (v1 != 0) {
            b152 = v1->mUnk_ac->mUnk_24;
        }
        if (v1 != 0) {
            b164 = v1->mUnk_ac->mUnk_30;
        }
        if (func_0200b0bc(&b140, v6, v8, v7, v6, v9, v11, v10, v12) != 0 ||
            func_0200b0bc(&b152, v6, v8, v7, v6, v9, v11, v10, v12) != 0 ||
            func_0200b0bc(&b164, v6, v8, v7, v6, v9, v11, v10, v12) != 0) {
            a0->mUnk_ac->mUnk_00 = 1;
            func_ov019_0215cd9c_inline(&b188, v1->mUnk_48.mRows[2].x, v1->mUnk_48.mRows[2].y, v1->mUnk_48.mRows[2].z);
            VEC_Subtract(&v1->mUnk_3c, &a0->mUnk_3c, &b200);
            if (func_02009ea8(&b188, &b200) != 0) {
                v1->mUnk_ac->mUnk_06 = 0x200;
            } else {
                v1->mUnk_ac->mUnk_06 = 0xfe00;
            }
            v1->mUnk_1e = 6;
            func_ov019_0215c3a4_inline2(v1->mUnk_1c, a0->mUnk_ac);
            func_ov019_0215c3a4_inline4(v1->mUnk_ac, a0->mUnk_1c);
        }
    }
    if (a0->mUnk_ac->mUnk_06 < 0x8000 && a0->mUnk_ac->mUnk_04 >= 0x4000) {
        a0->mUnk_1e = 7;
        return;
    }
    if (a0->mUnk_ac->mUnk_06 > 0x8000 && a0->mUnk_ac->mUnk_04 <= 0xc000) {
        a0->mUnk_1e = 7;
    }
}

void (*data_ov019_0215f2f0[6])() = {func_ov019_0215c290, func_ov019_0215c28c, func_ov019_0215c218,
                                    func_ov019_0215bee0, func_ov019_0215bedc, func_ov019_0215bed8};
void (*data_ov019_0215f398[6])() = {func_ov019_0215c2d0, func_ov019_0215c2cc, func_ov019_0215c2c8,
                                    func_ov019_0215c2c4, func_ov019_0215c2c0, func_ov019_0215c2bc};
void (*data_ov019_0215f3cc[7])() = {func_ov019_0215bc78, func_ov019_0215bc74, func_ov019_0215bc70, func_ov019_0215bc6c,
                                    func_ov019_0215bc68, func_ov019_0215bc64, func_ov019_0215bc60};
void (*data_ov019_0215f3e8[7])() = {func_ov019_0215bc34, func_ov019_0215bc30, func_ov019_0215bc2c, func_ov019_0215bc28,
                                    func_ov019_0215bc24, func_ov019_0215bc20, func_ov019_0215bc1c};
void (*data_ov019_0215f420[7])() = {func_ov019_0215baa8, func_ov019_0215baa4, func_ov019_0215baa0, func_ov019_0215ba9c,
                                    func_ov019_0215ba98, func_ov019_0215ba94, func_ov019_0215ba90};
void (*data_ov019_0215f43c[7])() = {func_ov019_0215ba64, func_ov019_0215ba58, func_ov019_0215ba54, func_ov019_0215ba50,
                                    func_ov019_0215ba4c, func_ov019_0215ba48, func_ov019_0215ba44};
void (*data_ov019_0215f474[7])() = {func_ov019_0215b8c4, func_ov019_0215b8c0, func_ov019_0215b8bc, func_ov019_0215b8b8,
                                    func_ov019_0215b8b4, func_ov019_0215b8b0, func_ov019_0215b8ac};
void (*data_ov019_0215f4ac[7])() = {func_ov019_0215b880, func_ov019_0215b874, func_ov019_0215b870, func_ov019_0215b86c,
                                    func_ov019_0215b868, func_ov019_0215b864, func_ov019_0215b860};
void (*data_ov019_0215f528[8])() = {func_ov019_0215cb1c, func_ov019_0215ca4c, func_ov019_0215ca48, func_ov019_0215c88c,
                                    func_ov019_0215c888, func_ov019_0215c884, func_ov019_0215c3a4, func_ov019_0215c3a0};

void func_ov019_0215c3a0(void) {}

void func_ov019_0215c378(struct Unkov019_0215c378 *a0) {
    data_ov019_0215f528[a0->mUnk_1e](a0);
}

void func_ov019_0215c2d4(struct Unkov019_0215ad78 *a0, struct Unk0207d42cB **a1) {
    Vec3 *v1;
    struct Unkov019_0215ad78B *v2;
    struct Unkov019_0215ad78B *v3;

    a0->mUnk_ac = func_020038a8(a1, 0x3c);
    v1 = a0->mUnk_ac;
    if (v1) {
        v1->x = 0;
        v1->y = 0;
        v1->z = 0;
        MTX_Identity43_((MtxFx43 *) (a0->mUnk_ac + 1));
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_24 = 0x19a;
        v2->mUnk_28 = 0x1806;
        v2->mUnk_2c = 0x19a;
    }
    v3 = func_ov019_0215ad78(a0);
    if (v3) {
        v3->mUnk_20 = v3->mUnk_20 & ~1;
        v3->mUnk_01 = v3->mUnk_01 & ~1;
    }
    MTX_Identity43_(&a0->mUnk_48);
}

void func_ov019_0215c2d0(void) {}

void func_ov019_0215c2cc(void) {}

void func_ov019_0215c2c8(void) {}

void func_ov019_0215c2c4(void) {}

void func_ov019_0215c2c0(void) {}

void func_ov019_0215c2bc(void) {}

void func_ov019_0215c294(struct Unkov019_0215c294 *a0) {
    data_ov019_0215f398[a0->mUnk_1e](a0);
}

void func_ov019_0215c290(void) {}

void func_ov019_0215c28c(void) {}

void func_ov019_0215c218(struct Unkov019_0215c218 *a0) {
    void *v1;
    Vec3 b0;
    Vec3 b12;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    func_ov019_0215ab98(v1, &b0);
    func_ov019_0215abb0(v1, &b12);
    func_01ff832c(0x5000, &b0, &b12, &a0->mUnk_3c);
    if (func_ov019_0215aa54(v1, &a0->mUnk_3c, 0x1000) != 0) {
        a0->mUnk_1e = 3;
    }
}

void func_ov019_0215c08c(struct Unkov019_0215c08c *a0, struct Unkov019_0215c08cB *a1, struct Unkov019_0215c08c *a2,
                         s32 a3) {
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
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_00;
    v2 = a1->mUnk_00 - v1;
    b0.x = v1 + (s32) (((s64) v2 * a3 + 0x800) >> 12);
    v3 = a0->mUnk_04;
    v4 = a1->mUnk_04 - v3;
    b0.y = v3 + (s32) (((s64) v4 * a3 + 0x800) >> 12);
    v5 = a0->mUnk_08;
    v6 = a1->mUnk_08 - v5;
    b0.z = v5 + (s32) (((s64) v6 * a3 + 0x800) >> 12);
    v7 = a0->mUnk_0c;
    v8 = a1->mUnk_0c - v7;
    b12.x = v7 + (s32) (((s64) v8 * a3 + 0x800) >> 12);
    v9 = a0->mUnk_10;
    v10 = a1->mUnk_10 - v9;
    b12.y = v9 + (s32) (((s64) v10 * a3 + 0x800) >> 12);
    v11 = a0->mUnk_14;
    v12 = a1->mUnk_14 - v11;
    b12.z = v11 + (s32) (((s64) v12 * a3 + 0x800) >> 12);
    VEC_CrossProduct(&b0, &b12, &b24);
    VEC_CrossProduct(&b24, &b0, &b12);
    func_01ff89d0(&b0);
    func_01ff89d0(&b12);
    func_01ff89d0(&b24);
    a2->mUnk_00 = b0.x;
    a2->mUnk_04 = b0.y;
    a2->mUnk_08 = b0.z;
    a2->mUnk_0c = b12.x;
    a2->mUnk_10 = b12.y;
    a2->mUnk_14 = b12.z;
    a2->mUnk_18 = b24.x;
    a2->mUnk_1c = b24.y;
    a2->mUnk_20 = b24.z;
}

void func_ov019_0215bee0(struct Unkov019_0215bee0W *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 *v8;
    Vec3 *v9;
    struct Unkov019_0215c08cB *v11;
    s32 *v12;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = func_ov019_0215ad48(a0->mUnk_2c);
    if (v1 == 0) {
        return;
    }
    if (func_ov019_0215ab40(v1) == 0) {
        return;
    }
    b0 = a0->mUnk_ac->mUnk_00;
    func_ov019_0215ab28(v1, &a0->mUnk_ac->mUnk_00);
    v2 = a0->mUnk_50;
    v3 = a0->mUnk_4c;
    b12.x = a0->mUnk_48;
    b12.y = v3;
    b12.z = v2;
    v4 = a0->mUnk_5c;
    v5 = a0->mUnk_58;
    b24.x = a0->mUnk_54;
    b24.y = v5;
    b24.z = v4;
    v6 = a0->mUnk_68;
    v7 = a0->mUnk_64;
    b36.x = a0->mUnk_60;
    b36.y = v7;
    b36.z = v6;
    func_ov019_0215abb0(v1, &b48);
    v8 = &b48;
    VEC_Subtract(&a0->mUnk_ac->mUnk_00, v8, v8);
    v9 = &b0;
    VEC_Subtract(v9, &a0->mUnk_ac->mUnk_00, v9);
    if (VEC_Mag(&b0) > 0x148) {
        func_01ff832c(0xfffcdf38, &b0, &b48, &b24);
        VEC_CrossProduct(&b24, &b36, &b12);
        VEC_CrossProduct(&b12, &b24, &b36);
        func_01ff89d0(&b12);
        func_01ff89d0(&b24);
        func_01ff89d0(&b36);
        v11 = &a0->mUnk_ac->mUnk_0c;
        v11->mUnk_00 = b12.x;
        v11->mUnk_04 = b12.y;
        v11->mUnk_08 = b12.z;
        v11->mUnk_0c = b24.x;
        v11->mUnk_10 = b24.y;
        v11->mUnk_14 = b24.z;
        v11->mUnk_18 = b36.x;
        v11->mUnk_1c = b36.y;
        v11->mUnk_20 = b36.z;
    }
    v12 = &a0->mUnk_48;
    func_ov019_0215c08c((struct Unkov019_0215c08c *) v12, &a0->mUnk_ac->mUnk_0c, (struct Unkov019_0215c08c *) v12,
                        0x100);
    a0->mUnk_3c = a0->mUnk_ac->mUnk_00;
}

void func_ov019_0215bedc(void) {}

void func_ov019_0215bed8(void) {}

void func_ov019_0215beb0(struct Unkov019_0215beb0 *a0) {
    data_ov019_0215f2f0[a0->mUnk_1e](a0);
}

void func_ov019_0215bc7c(struct Unkov019_0215ad78 *a0, struct Unk0207d42cB **a1) {
    Vec3 *v1;
    struct Unkov019_0215ad78B *v2;
    struct Unkov019_0215ad78B *v3;
    s32 v4;
    s16 v5;
    struct Unkov019_0215b1dc *v6;
    s32 v7;
    s16 v8;
    struct Unkov019_0215b1dc *v9;
    s32 v10;
    s16 v11;
    struct Unkov019_0215b1dc *v12;
    s32 v13;
    s16 v14;
    struct Unkov019_0215b1dc *v15;
    s32 v16;

    a0->mUnk_ac = func_020038a8(a1, 0xc);
    v1 = a0->mUnk_ac;
    if (v1) {
        v1->x = 0;
        v1->y = 0;
        v1->z = 0;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_24 = 0x40;
        v2->mUnk_28 = 0x800;
        v2->mUnk_2c = 0x40;
    }
    v3 = func_ov019_0215ad78(a0);
    if (v3) {
        v3->mUnk_20 = v3->mUnk_20 & ~1;
        v3->mUnk_01 = v3->mUnk_01 & ~1;
    }
    a0->mUnk_3c.x = 0;
    a0->mUnk_3c.y = 0x1000;
    a0->mUnk_3c.z = 0;
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
    v4 = a0->mUnk_1c;
    v5 = v4 + (s16) (v4 + 1);
    v6 = v5 < 0 || v5 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v5];
    if (v6) {
        v7 = a0->mUnk_2c;
        if (v6) {
            v6->mUnk_2c = v7;
        }
        v6->mUnk_28 = 0xa;
        v6->mUnk_1e = 1;
    }
    v8 = a0->mUnk_1c + (s16) (v4 + 2);
    v9 = v8 < 0 || v8 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v8];
    if (v9) {
        v10 = a0->mUnk_2c;
        if (v9) {
            v9->mUnk_2c = v10;
        }
        v9->mUnk_28 = 0xb;
        v9->mUnk_1e = 1;
    }
    v11 = a0->mUnk_1c + (s16) (v4 + 3);
    v12 = v11 < 0 || v11 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v11];
    if (v12) {
        v13 = a0->mUnk_2c;
        if (v12) {
            v12->mUnk_2c = v13;
        }
        v12->mUnk_28 = 0xc;
        v12->mUnk_1e = 1;
    }
    v14 = a0->mUnk_1c + (s16) (v4 + 4);
    v15 = v14 < 0 || v14 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v14];
    if (!v15) {
        return;
    }
    v16 = a0->mUnk_2c;
    if (v15) {
        v15->mUnk_2c = v16;
    }
    v15->mUnk_28 = 0xd;
    v15->mUnk_1e = 1;
}

void func_ov019_0215bc78(void) {}

void func_ov019_0215bc74(void) {}

void func_ov019_0215bc70(void) {}

void func_ov019_0215bc6c(void) {}

void func_ov019_0215bc68(void) {}

void func_ov019_0215bc64(void) {}

void func_ov019_0215bc60(void) {}

void func_ov019_0215bc38(struct Unkov019_0215bc38 *a0) {
    data_ov019_0215f3cc[a0->mUnk_1e](a0);
}

void func_ov019_0215bc34(void) {}

void func_ov019_0215bc30(void) {}

void func_ov019_0215bc2c(void) {}

void func_ov019_0215bc28(void) {}

void func_ov019_0215bc24(void) {}

void func_ov019_0215bc20(void) {}

void func_ov019_0215bc1c(void) {}

void func_ov019_0215bbf4(struct Unkov019_0215bbf4 *a0) {
    data_ov019_0215f3e8[a0->mUnk_1e](a0);
}

void func_ov019_0215bb08(struct Unkov019_0215ad78 *a0) {
    s16 v1;
    struct Unkov019_0215b1dc *v2;
    s32 v3;
    MtxFx43 *v4;
    MtxFx43 *v5;
    Vec3 b0;

    v1 = a0->mUnk_1c - 1;
    v2 = v1 < 0 || v1 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v1];
    if (!v2) {
        return;
    }
    v3 = v2 ? v2->mUnk_24 : -1;
    if (v3 != 9) {
        return;
    }
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    v4 = &a0->mUnk_48;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
    func_02066fe4(v4, v4);
    v5 = &a0->mUnk_48;
    func_01ff810c(v5, &v2->mUnk_48, v5);
    b0.x = 0;
    b0.y = 0x1000;
    b0.z = 0x802;
    func_01ff8058(&b0, &a0->mUnk_48, &a0->mUnk_3c);
}

void func_ov019_0215baac(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x1000;
        v1->mUnk_28 = 0x1000;
        v1->mUnk_2c = 0x1000;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    func_ov019_0215bb08(a0);
}

void func_ov019_0215baa8(void) {}

void func_ov019_0215baa4(void) {}

void func_ov019_0215baa0(void) {}

void func_ov019_0215ba9c(void) {}

void func_ov019_0215ba98(void) {}

void func_ov019_0215ba94(void) {}

void func_ov019_0215ba90(void) {}

void func_ov019_0215ba68(struct Unkov019_0215ba68 *a0) {
    data_ov019_0215f420[a0->mUnk_1e](a0);
}

void func_ov019_0215ba64(void) {}

void func_ov019_0215ba58(struct Unkov019_0215ad78 *a0) {
    func_ov019_0215bb08(a0);
}

void func_ov019_0215ba54(void) {}

void func_ov019_0215ba50(void) {}

void func_ov019_0215ba4c(void) {}

void func_ov019_0215ba48(void) {}

void func_ov019_0215ba44(void) {}

void func_ov019_0215ba1c(struct Unkov019_0215ba1c *a0) {
    data_ov019_0215f43c[a0->mUnk_1e](a0);
}

void func_ov019_0215b930(struct Unkov019_0215ad78 *a0) {
    s16 v1;
    struct Unkov019_0215b1dc *v2;
    s32 v3;
    MtxFx43 *v4;
    MtxFx43 *v5;
    Vec3 b0;

    v1 = a0->mUnk_1c - 2;
    v2 = v1 < 0 || v1 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v1];
    if (!v2) {
        return;
    }
    v3 = v2 ? v2->mUnk_24 : -1;
    if (v3 != 9) {
        return;
    }
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    v4 = &a0->mUnk_48;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
    func_02066fe4(v4, v4);
    v5 = &a0->mUnk_48;
    func_01ff810c(v5, &v2->mUnk_48, v5);
    b0.x = 0;
    b0.y = 0x1000;
    b0.z = 0x2b3e;
    func_01ff8058(&b0, &a0->mUnk_48, &a0->mUnk_3c);
}

void func_ov019_0215b8c8(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x100;
        v1->mUnk_28 = 0x1000;
        v1->mUnk_2c = 0x40;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    func_ov019_0215b930(a0);
}

void func_ov019_0215b8c4(void) {}

void func_ov019_0215b8c0(void) {}

void func_ov019_0215b8bc(void) {}

void func_ov019_0215b8b8(void) {}

void func_ov019_0215b8b4(void) {}

void func_ov019_0215b8b0(void) {}

void func_ov019_0215b8ac(void) {}

void func_ov019_0215b884(struct Unkov019_0215b884 *a0) {
    data_ov019_0215f474[a0->mUnk_1e](a0);
}

void func_ov019_0215b880(void) {}

void func_ov019_0215b874(struct Unkov019_0215ad78 *a0) {
    func_ov019_0215b930(a0);
}

void func_ov019_0215b870(void) {}

void func_ov019_0215b86c(void) {}

void func_ov019_0215b868(void) {}

void func_ov019_0215b864(void) {}

void func_ov019_0215b860(void) {}

void func_ov019_0215b838(struct Unkov019_0215b838 *a0) {
    data_ov019_0215f4ac[a0->mUnk_1e](a0);
}

void func_ov019_0215b70c(struct Unkov019_0215ad78 *a0) {
    s16 v1;
    struct Unkov019_0215b1dc *v2;
    s32 v3;
    MtxFx43 *v4;
    MtxFx43 *v5;
    Vec3 b0;
    MtxFx43 b12;
    MtxFx43 b60;

    v1 = a0->mUnk_1c - 3;
    v2 = v1 < 0 || v1 >= 0x32 ? 0 : func_ov019_0215f240()->mUnk_04[v1];
    if (!v2) {
        return;
    }
    v3 = v2 ? v2->mUnk_24 : -1;
    if (v3 != 9) {
        return;
    }
    v4 = &b60;
    b60.mRows[0].x = 0x1000;
    b60.mRows[0].y = 0;
    b60.mRows[0].z = 0;
    b60.mRows[1].x = 0;
    b60.mRows[1].y = 0;
    b60.mRows[1].z = 0x1000;
    b60.mRows[2].x = 0;
    b60.mRows[2].y = -0x1000;
    b60.mRows[2].z = 0;
    func_02066fe4(v4, v4);
    v5 = &b60;
    func_01ff810c(v5, &v2->mUnk_48, v5);
    b0.x = 0;
    b0.y = 0x14d2;
    b0.z = 0x2b3e;
    b12.mRows[0].x = 0;
    b12.mRows[0].y = -0x1000;
    b12.mRows[0].z = 0;
    b12.mRows[1].x = 0x1000;
    b12.mRows[1].y = 0;
    b12.mRows[1].z = 0;
    b12.mRows[2].x = 0;
    b12.mRows[2].y = 0;
    b12.mRows[2].z = 0x1000;
    func_01ff810c(&b12, &b60, &a0->mUnk_48);
    func_01ff8058(&b0, &b60, &a0->mUnk_3c);
}

void (*data_ov019_0215f3b0[7])() = {func_ov019_0215b6a8, func_ov019_0215b6a4, func_ov019_0215b6a0, func_ov019_0215b69c,
                                    func_ov019_0215b698, func_ov019_0215b694, func_ov019_0215b690};
void (*data_ov019_0215f404[7])() = {func_ov019_0215b664, func_ov019_0215b658, func_ov019_0215b654, func_ov019_0215b650,
                                    func_ov019_0215b64c, func_ov019_0215b648, func_ov019_0215b644};
void (*data_ov019_0215f458[7])() = {func_ov019_0215b4a4, func_ov019_0215b4a0, func_ov019_0215b49c, func_ov019_0215b498,
                                    func_ov019_0215b494, func_ov019_0215b490, func_ov019_0215b48c};
void (*data_ov019_0215f490[7])() = {func_ov019_0215b460, func_ov019_0215b454, func_ov019_0215b450, func_ov019_0215b44c,
                                    func_ov019_0215b448, func_ov019_0215b444, func_ov019_0215b440};
void (*data_ov019_0215f548[14])() = {func_ov019_0215ed34, func_ov019_0215eb0c, func_ov019_0215dd20, func_ov019_0215dbfc,
                                     func_ov019_0215da74, func_ov019_0215d830, func_ov019_0215cef0, func_ov019_0215cd9c,
                                     func_ov019_0215c2d4, func_ov019_0215bc7c, func_ov019_0215baac, func_ov019_0215b8c8,
                                     func_ov019_0215b6ac, func_ov019_0215b4a8};
void (*data_ov019_0215f580[14])() = {func_ov019_0215ecf4, func_ov019_0215e954, func_ov019_0215dce0, func_ov019_0215dbbc,
                                     func_ov019_0215da34, func_ov019_0215d7f0, func_ov019_0215ceb0, func_ov019_0215cb20,
                                     func_ov019_0215c294, func_ov019_0215bc38, func_ov019_0215ba68, func_ov019_0215b884,
                                     func_ov019_0215b668, func_ov019_0215b464};
void (*data_ov019_0215f5b8[14])() = {func_ov019_0215ecb4, func_ov019_0215ddc8, func_ov019_0215dca0, func_ov019_0215db7c,
                                     func_ov019_0215d9f4, func_ov019_0215cf4c, func_ov019_0215ce70, func_ov019_0215c378,
                                     func_ov019_0215beb0, func_ov019_0215bbf4, func_ov019_0215ba1c, func_ov019_0215b838,
                                     func_ov019_0215b61c, func_ov019_0215b418};

void func_ov019_0215b6ac(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x40;
        v1->mUnk_28 = 0x1000;
        v1->mUnk_2c = 0x40;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    func_ov019_0215b70c(a0);
}

void func_ov019_0215b6a8(void) {}

void func_ov019_0215b6a4(void) {}

void func_ov019_0215b6a0(void) {}

void func_ov019_0215b69c(void) {}

void func_ov019_0215b698(void) {}

void func_ov019_0215b694(void) {}

void func_ov019_0215b690(void) {}

void func_ov019_0215b668(struct Unkov019_0215b668 *a0) {
    data_ov019_0215f3b0[a0->mUnk_1e](a0);
}

void func_ov019_0215b664(void) {}

void func_ov019_0215b658(struct Unkov019_0215ad78 *a0) {
    func_ov019_0215b70c(a0);
}

void func_ov019_0215b654(void) {}

void func_ov019_0215b650(void) {}

void func_ov019_0215b64c(void) {}

void func_ov019_0215b648(void) {}

void func_ov019_0215b644(void) {}

void func_ov019_0215b61c(struct Unkov019_0215b61c *a0) {
    data_ov019_0215f404[a0->mUnk_1e](a0);
}

static inline struct Unkov019_0215b1dc *func_ov019_0215b510_inline(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

static inline s32 func_ov019_0215b510_inline2(struct Unkov019_0215b1dc *a0) {
    return a0 ? a0->mUnk_24 : -1;
}

void func_ov019_0215b510(struct Unkov019_0215ad78 *a0) {
    s16 v1;
    struct Unkov019_0215b1dc *v2;
    MtxFx43 *v4;
    MtxFx43 *v5;
    Vec3 b0;

    v1 = a0->mUnk_1c - 4;
    v2 = func_ov019_0215b510_inline(v1);
    if (!v2) {
        return;
    }
    if (func_ov019_0215b510_inline2(v2) != 9) {
        return;
    }
    if (v2) {
        a0->mUnk_48 = v2->mUnk_48;
    }
    a0->mUnk_48.mRows[0].x = 0x1000;
    a0->mUnk_48.mRows[0].y = 0;
    a0->mUnk_48.mRows[0].z = 0;
    a0->mUnk_48.mRows[1].x = 0;
    a0->mUnk_48.mRows[1].y = 0;
    a0->mUnk_48.mRows[1].z = 0x1000;
    v4 = &a0->mUnk_48;
    a0->mUnk_48.mRows[2].x = 0;
    a0->mUnk_48.mRows[2].y = -0x1000;
    a0->mUnk_48.mRows[2].z = 0;
    func_02066fe4(v4, v4);
    v5 = &a0->mUnk_48;
    func_01ff810c(v5, &v2->mUnk_48, v5);
    b0.x = 0;
    b0.y = 0x1000;
    b0.z = 0;
    func_01ff8058(&b0, &a0->mUnk_48, &a0->mUnk_3c);
}

void func_ov019_0215b4a8(struct Unkov019_0215ad78 *a0) {
    struct Unkov019_0215ad78B *v1;
    struct Unkov019_0215ad78B *v2;

    v1 = func_ov019_0215ad78(a0);
    if (v1) {
        v1->mUnk_24 = 0x200;
        v1->mUnk_28 = 0x1000;
        v1->mUnk_2c = 0x80;
    }
    v2 = func_ov019_0215ad78(a0);
    if (v2) {
        v2->mUnk_20 = v2->mUnk_20 & ~1;
        v2->mUnk_01 = v2->mUnk_01 & ~1;
    }
    func_ov019_0215b510(a0);
}

void func_ov019_0215b4a4(void) {}

void func_ov019_0215b4a0(void) {}

void func_ov019_0215b49c(void) {}

void func_ov019_0215b498(void) {}

void func_ov019_0215b494(void) {}

void func_ov019_0215b490(void) {}

void func_ov019_0215b48c(void) {}

void func_ov019_0215b464(struct Unkov019_0215b464 *a0) {
    data_ov019_0215f458[a0->mUnk_1e](a0);
}

void func_ov019_0215b460(void) {}

void func_ov019_0215b454(struct Unkov019_0215ad78 *a0) {
    func_ov019_0215b510(a0);
}

void func_ov019_0215b450(void) {}

void func_ov019_0215b44c(void) {}

void func_ov019_0215b448(void) {}

void func_ov019_0215b444(void) {}

void func_ov019_0215b440(void) {}

void func_ov019_0215b418(struct Unkov019_0215b418 *a0) {
    data_ov019_0215f490[a0->mUnk_1e](a0);
}

struct Unkov019_0215b1dc *func_ov019_0215b3e4(s32 a0) {
    if (a0 < 0 || a0 >= 0x32) {
        return 0;
    }
    return func_ov019_0215f240()->mUnk_04[a0];
}

struct Unk020ca530 *func_ov019_0215b1dc(s32 *a0, s32 a1) {
    s32 v1;
    struct Unk020ca530 *v2;
    struct Unk020ca3a8 *v3;
    struct Unk020ca3a8 *v4;
    struct Unk020ca3a8 *v5;
    struct Unk020ca3a8 *v6;
    s16 v7;
    struct Unk021249c8 *v10;
    struct Unk021249c8 *v11;
    struct Unk021249c8 *v12;
    struct Unk021249c8 *v13;
    struct Unk021249c8 *v14;
    struct Unkov019_0215b1dcX b4;

    v1 = a1;
    v2 = func_020038a8(a0, 0xb0);
    if (v2) {
        v3 = data_ov019_0215f6b0;
        v4 = data_ov019_0215f6ac;
        v5 = data_ov019_0215f6a8;
        v6 = data_ov019_0215f6a4;
        b4.mUnk_00[0] = v3;
        b4.mUnk_04 = v4;
        b4.mUnk_08 = v6;
        b4.mUnk_0c = v4;
        b4.mUnk_10 = v4;
        b4.mUnk_14 = v5;
        b4.mUnk_18 = v5;
        b4.mUnk_1c = v5;
        b4.mUnk_20 = v4;
        b4.mUnk_24 = v4;
        b4.mUnk_28 = v4;
        b4.mUnk_2c = v3;
        func_020ca530(v2, 0xff);
        v7 = 0;
        do {
            v2->mUnk_78[v7] = 0;
            v2->mUnk_78[v7] = func_020caa6c(a0, 0x88, b4.mUnk_00[v7]);
            v10 = v2->mUnk_78[v7];
            if (v10) {
                func_020ca750(v10, 0x5294);
                func_020ca764(v2->mUnk_78[v7], 0x7fff);
                func_020ca73c((struct Unk020ca73c *) v2->mUnk_78[v7], 3);
                v11 = v2->mUnk_78[v7];
                v11->mUnk_20 = v11->mUnk_20 | 1;
                v12 = v2->mUnk_78[v7];
                v12->mUnk_01 = v12->mUnk_01 | 1;
            }
            v7++;
        } while (v7 < 0xc);
        v2->mUnk_a8 = 0;
        v2->mUnk_a8 = func_020caa6c(a0, 0x88, data_ov019_0215f6a0);
        v13 = v2->mUnk_a8;
        if (v13) {
            func_020ca7ac(v13, 0x14);
            func_020ca7a0(v2->mUnk_a8, (v1 + 0x1e) & 0xff);
            v14 = v2->mUnk_a8;
            v14->mUnk_20 = v14->mUnk_20 | 1;
        }
        v2->mUnk_1c = v1;
        v2->mUnk_1e = 0;
        v2->mUnk_20 = 0;
        v2->mUnk_22 = 0;
        v2->mUnk_24 = 0;
        v2->mUnk_26 = 0;
        v2->mUnk_28 = 0xe;
        v2->mUnk_2a = -1;
        v2->mUnk_2c = -1;
        v2->mUnk_3c = 0;
        v2->mUnk_40 = 0;
        v2->mUnk_44 = 0;
        v2->mUnk_30 = 0;
        v2->mUnk_34 = 0;
        v2->mUnk_38 = 0;
        MTX_Identity43_((MtxFx43 *) v2->mUnk_48);
        func_020ca4b0((struct Unk021249c8 *) v2, func_ov019_0215ae78);
    }
    return v2;
}

void func_ov019_0215b1d4(struct Unkov019_0215b1d4 *a0, s32 a1) {
    a0->mUnk_28 = a1;
}

void func_ov019_0215b1cc(struct Unkov019_0215b1cc *a0, s32 a1) {
    a0->mUnk_1e = a1;
}

static inline s32 func_ov019_0215ae78_inline(s32 a0) {
    return func_ov019_0215f240()->mUnk_cc[a0];
}

static inline void func_ov019_0215ae78_inline2(struct Unkov019_0215ae78U *a0, s32 a1) {
    Vec3 *v1;

    a0->mUnk_a8->mUnk_20 = a0->mUnk_a8->mUnk_20 & ~1;
    a0->mUnk_a8->mUnk_30 = a0->mUnk_3c;
    a0->mUnk_a8->mUnk_30.y = 0;
    v1 = &a0->mUnk_a8->mUnk_24;
    v1->x = a1;
    v1->y = a1;
    v1->z = a1;
}

void func_ov019_0215ae78(struct Unkov019_0215ae78U *a0) {
    struct Unkov019_0215ae78T *v2;
    struct Unkov019_0215ae78T *v4;
    s16 v5;
    struct Unkov019_0215ae78X *v6;

    a0->mUnk_22 = a0->mUnk_20;
    if (a0->mUnk_28 != 0xe) {
        a0->mUnk_24 = a0->mUnk_28;
        v2 = func_ov019_0215ad78((struct Unkov019_0215ad78 *) a0);
        if (v2) {
            v2->mUnk_01 = v2->mUnk_01 & ~1;
        }
        data_ov019_0215f548[a0->mUnk_24](a0, func_ov019_0215ae78_inline(a0->mUnk_2c));
        data_ov019_0215f580[a0->mUnk_24](a0);
        a0->mUnk_26 = a0->mUnk_24;
        a0->mUnk_20 = a0->mUnk_1e;
    } else if (a0->mUnk_1e != a0->mUnk_20) {
        data_ov019_0215f580[a0->mUnk_24](a0);
        a0->mUnk_20 = a0->mUnk_1e;
    }
    a0->mUnk_28 = 0xe;
    data_ov019_0215f5b8[a0->mUnk_24](a0);
    v4 = func_ov019_0215ad78((struct Unkov019_0215ad78 *) a0);
    v5 = 0;
    do {
        v6 = a0->mUnk_78[v5];
        v5++;
        v6->mUnk_01 = v6->mUnk_01 | 1;
    } while (v5 < 0xc);
    if (v4) {
        v4->mUnk_01 = v4->mUnk_01 & ~1;
        v4->mUnk_30 = a0->mUnk_3c;
        v4->mUnk_3c = a0->mUnk_48;
    }
    if (!a0->mUnk_a8) {
        return;
    }
    if (a0->mUnk_1e == 0) {
        a0->mUnk_a8->mUnk_20 = a0->mUnk_a8->mUnk_20 | 1;
        return;
    }
    if (a0->mUnk_24 == 1) {
        func_ov019_0215ae78_inline2(a0, 0x7d0);
    } else if (a0->mUnk_24 == 3) {
        func_ov019_0215ae78_inline2(a0, 0x960);
    } else if (a0->mUnk_24 == 4) {
        func_ov019_0215ae78_inline2(a0, 0xc8);
    } else if (a0->mUnk_24 == 5) {
        func_ov019_0215ae78_inline2(a0, 0xc8);
    } else if (a0->mUnk_24 == 6) {
        func_ov019_0215ae78_inline2(a0, 0xc8);
    }
}

s32 func_ov019_0215ae68(struct Unkov019_0215ae68 *a0) {
    return a0 ? a0->mUnk_1e : -1;
}

void func_ov019_0215ae5c(struct Unkov019_0215ae5c *a0, s32 a1) {
    if (a0) {
        a0->mUnk_2c = a1;
    }
}

enum func_ov019_0215ae38_inline_enum { func_ov019_0215ae38_inline_enum_0, func_ov019_0215ae38_inline_enum_1 };

enum func_ov019_0215ae38_inline2_enum { func_ov019_0215ae38_inline2_enum_0, func_ov019_0215ae38_inline2_enum_1 };

void func_ov019_0215ae38(struct Unkov019_0215ae38 *a0) {
    enum func_ov019_0215ae38_inline_enum a;
    s32 b;
    enum func_ov019_0215ae38_inline2_enum c;
    if (!a0) {
        return;
    }
    a0->mUnk_28 = 0;
    a0->mUnk_1e = 0;
    a = -1;
    a0->mUnk_2a = a;
    b = -1;
    c = b;
    b = (s16) c;
    a0->mUnk_2c = b;
}

void *func_ov019_0215ad78(struct Unkov019_0215ad78 *a0) {
    if (a0) {
        switch (a0->mUnk_24) {
            case 1:
                return a0->mUnk_78;
            case 2:
                return a0->mUnk_7c;
            case 3:
                return a0->mUnk_80;
            case 4:
                return a0->mUnk_84;
            case 5:
            case 6:
                return a0->mUnk_88;
            case 7:
                return a0->mUnk_8c;
            case 8:
                return a0->mUnk_90;
            case 9:
                return a0->mUnk_94;
            case 0xa:
                return a0->mUnk_98;
            case 0xb:
                return a0->mUnk_9c;
            case 0xc:
                return a0->mUnk_a0;
            case 0xd:
                return a0->mUnk_a4;
            default:
                return 0;
        }
    }
    return 0;
}

void *func_ov019_0215ad48(s32 a0) {
    if (a0 < 0 || a0 >= 1) {
        return 0;
    }
    return (void *) (&func_ov019_0215f240()->mUnk_00)[a0];
}

struct Unkov019_0215ac70 *func_ov019_0215ac70(struct Unk0207d42cB **a0, s16 a1) {
    struct Unkov019_0215ac70 *v1;

    v1 = func_020038a8(a0, 0xc4);
    if (v1) {
        func_020ca530((struct Unk020ca530 *) v1, 0xff);
        v1->mUnk_1c = a1;
        v1->mUnk_1e = 0;
        v1->mUnk_20 = -1;
        v1->mUnk_22 = a1;
        v1->mUnk_24 = a1;
        v1->mUnk_26 = 0xe;
        v1->mUnk_28 = 0;
        v1->mUnk_2c = 0;
        v1->mUnk_30 = 0;
        v1->mUnk_34 = 0;
        v1->mUnk_38 = 0;
        v1->mUnk_3c = 0;
        v1->mUnk_40 = 0;
        v1->mUnk_44 = 0;
        v1->mUnk_48 = 0;
        v1->mUnk_4c = 0;
        v1->mUnk_50 = 0;
        v1->mUnk_54 = 0;
        v1->mUnk_58 = 0;
        v1->mUnk_5c = 0;
        v1->mUnk_60 = 0;
        v1->mUnk_64 = 0;
        v1->mUnk_68 = 0;
        v1->mUnk_6c = 0;
        v1->mUnk_70 = 0;
        v1->mUnk_74 = 0;
        v1->mUnk_78 = 0;
        v1->mUnk_7c = 0;
        v1->mUnk_80 = 0;
        v1->mUnk_84 = 0;
        v1->mUnk_88 = 0;
        v1->mUnk_bc = 0;
        v1->mUnk_be = 0;
        v1->mUnk_c0 = 0;
        func_020ca4b0((struct Unk021249c8 *) v1, func_ov019_0215a0a0);
    }
    return v1;
}

s32 func_ov019_0215ac60(struct Unkov019_0215ac60 *a0) {
    return a0 ? a0->mUnk_28 : -1;
}

s32 func_ov019_0215ac14(struct Unkov019_0215ac14 *a0) {
    s32 v1;

    if (!a0) {
        return 0;
    }
    v1 = a0->mUnk_3c - a0->mUnk_4c;
    return ((s64) v1 * 0xb36 + 0x800) >> 12;
}

s32 func_ov019_0215abc8(struct Unkov019_0215abc8 *a0) {
    s32 v1;

    if (!a0) {
        return 0;
    }
    v1 = a0->mUnk_40 - a0->mUnk_50;
    return ((s64) v1 * 0xb36 + 0x800) >> 12;
}

void func_ov019_0215abb0(struct Unkov019_0215abb0 *a0, Vec3 *a1) {
    if (a0) {
        *a1 = a0->mUnk_68;
    }
}

void func_ov019_0215ab98(struct Unkov019_0215ab98 *a0, Vec3 *a1) {
    if (a0) {
        *a1 = a0->mUnk_80;
    }
}

void func_ov019_0215ab74(struct Unkov019_0215ab74 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    if (!a0) {
        return;
    }
    v1 = a0->mUnk_a4;
    v2 = a0->mUnk_98;
    a1->x = a0->mUnk_8c;
    a1->y = v2;
    a1->z = v1;
}

void func_ov019_0215ab50(struct Unkov019_0215ab50 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;

    if (!a0) {
        return;
    }
    v1 = a0->mUnk_a8;
    v2 = a0->mUnk_9c;
    a1->x = a0->mUnk_90;
    a1->y = v2;
    a1->z = v1;
}

s32 func_ov019_0215ab40(struct Unkov019_0215ab40 *a0) {
    return a0 ? a0->mUnk_2c : 0;
}

void func_ov019_0215ab28(struct Unkov019_0215ab28 *a0, Vec3 *a1) {
    if (a0) {
        *a1 = a0->mUnk_5c;
    }
}

void func_ov019_0215aac8(void *a0, Vec3 *a1) {
    struct Unkov019_0215aa54Y *v1 = a0;
    Vec3 b4;
    Vec3 b16;

    if (a0 == 0) {
        return;
    }
    b4.x = 0;
    b4.y = 0;
    b4.z = 0;
    b16.x = 0;
    b16.y = 0x1000;
    b16.z = 0;
    func_0200b634(a1, v1->mUnk_68, &v1->mUnk_5c, &b4, &b16);
}

static inline s32 func_ov019_0215aa54_inline(struct Unkov019_0215aa54Y *a0) {
    return a0 ? a0->mUnk_2c : 0;
}

static inline void func_ov019_0215aa54_inline2(struct Unkov019_0215aa54Y *a0, struct Unkov019_0215aa54X *a1) {
    if (a0) {
        a1->mUnk_00 = a0->mUnk_5c;
    }
}

s32 func_ov019_0215aa54(struct Unkov019_0215aa54Y *a0, Vec3 *a1, s32 a2) {
    struct Unkov019_0215aa54X b0;

    if (a0 && func_ov019_0215aa54_inline(a0)) {
        func_ov019_0215aa54_inline2(a0, &b0);
        if (func_0200b890(a1, a0->mUnk_68, &b0) < a2) {
            return 1;
        }
    }
    return 0;
}

struct Unk020ca3a8 *data_ov019_0215f6a0;
struct Unk020ca3a8 *data_ov019_0215f6a4;
struct Unk020ca3a8 *data_ov019_0215f6a8;
struct Unk020ca3a8 *data_ov019_0215f6ac;
struct Unk020ca3a8 *data_ov019_0215f6b0;
