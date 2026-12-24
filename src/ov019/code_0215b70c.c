#include "ov019/code_0215b70c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02026bfc.h"
#include "code_02038ce8.h"
#include "code_02066fe4.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "ov019/code_0215aa54.h"
#include "ov019/code_0215ecf4.h"
#include "ov019/code_0215c3a4.h"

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
    struct Unkov019_0215eb0c *v1;
    struct Unkov019_0215ad78B *v2;
    struct Unkov019_0215ad78B *v3;

    a0->mUnk_ac = func_020038a8((s32 *) a1, 0x3c);
    v1 = a0->mUnk_ac;
    if (v1) {
        v1->mUnk_00.mUnk_00 = 0;
        v1->mUnk_00.mUnk_04 = 0;
        v1->mUnk_00.mUnk_08 = 0;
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
    func_01ff832c(0x5000, &b0, &b12, (Vec3 *) a0->mUnk_3c);
    if (func_ov019_0215aa54(v1, a0->mUnk_3c, 0x1000) != 0) {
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
    struct Unkov019_0215bee0V *v9;
    struct Unkov019_0215c08cB *v11;
    s32 *v12;
    struct Unkov019_0215bee0V b0;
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
    b0.mUnk_00 = a0->mUnk_ac->mUnk_00;
    func_ov019_0215ab28(v1, (struct Unkov019_0215ab28B *) a0->mUnk_ac);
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
    VEC_Subtract((Vec3 *) a0->mUnk_ac, v8, v8);
    v9 = &b0;
    VEC_Subtract((Vec3 *) v9, (Vec3 *) a0->mUnk_ac, (Vec3 *) v9);
    if (VEC_Mag((Vec3 *) (&b0)) > 0x148) {
        func_01ff832c(0xfffcdf38, (Vec3 *) &b0, &b48, &b24);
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
    struct Unkov019_0215eb0c *v1;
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

    a0->mUnk_ac = func_020038a8((s32 *) a1, 0xc);
    v1 = a0->mUnk_ac;
    if (v1) {
        v1->mUnk_00.mUnk_00 = 0;
        v1->mUnk_00.mUnk_04 = 0;
        v1->mUnk_00.mUnk_08 = 0;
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
